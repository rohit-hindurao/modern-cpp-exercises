# CPP-02 — Compilation, Debugging, Functions, Headers, Libraries, CMake

Bonn Modern C++ 2018, Lecture 2 · my notes

## 1. Compiler flags

| Flag | Meaning |
|---|---|
| `-std=c++17` | C++ standard |
| `-o name` | output file name |
| `-Wall -Wextra` | more warnings |
| `-Werror` | warnings become errors |  
| `-O0` | no optimization (debugging) |
| `-O2` / `-O3` | optimize (release) |
| `-g` | keep debug symbols (needed for gdb) |
| `-c` | compile only, make a `.o` object file, don't link |

Try flags online: godbolt.org (Compiler Explorer).

## 2. Debugging

- `gdb` = the standard debugger (terminal only). Compile with `-g -O0` first.
- `gdbgui` = browser GUI for gdb.
- VS Code debugger also works on top of gdb.

## 3. Functions

```cpp
ReturnType FunctionName(ParamType param_1, ParamType param_2) {
  // code
  return value;
}
```

- One function = one job. Short, with a name that says what it does.
- Google style: functions in `CamelCase`, arguments in `snake_case`.
- Returns one value, takes any number of inputs.

### Declaration vs definition

```cpp
void PrintStatus(int battery);          // declaration: the interface

void PrintStatus(int battery) {         // definition: the implementation
  std::cout << battery << "%\n";
}
```

### Passing arguments

| Way | Example | Copy? | Can change original? |
|---|---|---|---|
| By value | `void F(std::string s)` | yes (slow for big data) | no |
| By reference | `void F(std::string& s)` | no | **yes** (hidden from the caller) |
| By const reference | `void F(const std::string& s)` | no | no ✅ |

Rule: small types (`int`, `double`) by value, big things (`string`, `vector`) by `const&`. Avoid non-const references (Google style).

### Overloading

Same name, different parameter types. Compiler picks by the arguments.

```cpp
std::string Describe(int num) { return "int"; }
std::string Describe(const std::string& text) { return "string"; }
```

Can't overload by return type only.

### Default arguments

```cpp
std::string SayHello(const std::string& to_whom = "world");
SayHello();             // Hello world!
SayHello("students");   // Hello students!
```

Defaults go in the **declaration** only. Use sparingly.

### Use the standard library

```cpp
#include <algorithm>
#include <numeric>
std::sort(v.begin(), v.end());
float sum = std::accumulate(v.begin(), v.end(), 0.0f);
```

Prefer `<algorithm>` over hand-written loops.

## 4. Header and source files

```
tools.h     → declarations (the interface)
tools.cpp   → definitions (the code)
main.cpp    → uses them
```

```cpp
// tools.h
#pragma once          // include only once
void MakeItRain();

// tools.cpp
#include "tools.h"
void MakeItRain() { std::cout << "Rain\n"; }

// main.cpp
#include "tools.h"
int main() { MakeItRain(); }
```

`g++ main.cpp -o main` alone fails with **undefined reference** → `tools.cpp` was never compiled/linked.

## 5. Libraries and linking

```bash
g++ -std=c++17 -c tools.cpp -o tools.o        # compile to object file
ar rcs libtools.a tools.o                      # pack into static library
g++ -std=c++17 main.cpp -L . -ltools -o main   # link it
```

- `-L .` = where to look, `-ltools` = link `libtools`.
- **Static** (`lib*.a`): copied into the final binary.
- **Shared/dynamic** (`lib*.so`): loaded at runtime, can be shared.
- Linking = connecting a declaration to its compiled code. To use a library you need its **header + compiled library**.

## 6. CMake

CMake doesn't compile anything. It **generates** build files (Makefiles), then `make` builds.

```cmake
cmake_minimum_required(VERSION 3.16)
project(robot_tools)
set(CMAKE_CXX_STANDARD 17)

add_library(tools src/tools.cpp)
target_include_directories(tools PUBLIC src)

add_executable(main src/main.cpp)
target_link_libraries(main tools)
```

Build:

```bash
mkdir build && cd build
cmake ..
make -j4
./main
```

- After editing code: just `make` again in `build/`.
- Clean build: delete everything inside `build/`.
- Variables: `set(VAR value)`, read with `${VAR}`. Print: `message(STATUS "text")`.
- Build type: `-DCMAKE_BUILD_TYPE=Debug` (adds `-g`) or `Release` (optimized).

Note: the 2018 slides use `include_directories()` and global `CMAKE_CXX_FLAGS`. Modern CMake prefers **target_** commands (`target_include_directories`, `target_compile_options`) — that's what ROS 2 packages use.

## Why this matters for ROS 2

Every C++ ROS 2 package has a `CMakeLists.txt` with `add_executable`, `target_link_libraries` and headers in `include/`. This lecture is the base of all of it.