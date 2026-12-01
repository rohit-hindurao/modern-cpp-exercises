# CPP-01 — Variables, Basic Types, Control Structures

Bonn Modern C++ 2018, Lecture 1 · my notes

## Variables

- Pattern: `TYPE name = value;`. The type can never change.
- Always initialize: `int x;` holds garbage.
- Naming (Google style): `snake_case`, start with a letter, meaningful names.
- Don't put the type in the name (`int_count`) or use negatives (`is_not_ready`).
- Case sensitive: `some_var` ≠ `some_Var`.

## Built-in types

```cpp
bool ready = false;
char c = '\n';
int count = 42;
short small = 42;
long big = 42;
float f = 0.01f;     // f suffix = float
double d = 0.01;     // default for decimals
auto a = 13;         // int
auto b = 13.0f;      // float
auto e = 13.0;       // double
```

## Operations

- Arithmetic: `+ - * /`. Comparison: `< > <= >= == !=` returns bool.
- `a += 1` = `a = a + 1` (same for `-= *= /=`).
- Logic: `&&` and, `||` or, `!` not.
- `7 / 3 == 2` (int division), `7 % 3 == 1` (remainder).
- `a++`, `++a`, `a += 1` are the same on their own line.
- Don't use `++` inside bigger expressions: `a = (a++) + ++b` is unreadable and buggy.
- Avoid `==` on floats.

## Strings

```cpp
#include <string>
std::string hello = "Hello";
std::string name = "";
std::cin >> name;
std::cout << hello + ", " + name + "!" << std::endl;
```

- `+` joins strings. `str.empty()` checks if empty.

## std::array — fixed size

```cpp
#include <array>
std::array<float, 3> arr = {1.0f, 2.0f, 3.0f};
arr[0];        // first item, index starts at 0
arr.size();    // 3
arr.front();   // = arr[0]
arr.back();    // = arr[arr.size() - 1]
```

## std::vector — size unknown

```cpp
#include <vector>
std::vector<int> nums = {1, 2, 3};
nums.emplace_back(4);   // preferred (C++11)
nums.push_back(5);      // older, also fine
nums.clear();           // remove everything
```

- Default container for collections.
- If you know the size, `reserve(n)` first so the vector doesn't keep resizing:

```cpp
std::vector<std::string> vec;
const int kIterNum = 100;
vec.reserve(kIterNum);
for (int i = 0; i < kIterNum; ++i) {
  vec.emplace_back("hello");
}
```

## Scope

- Variables live inside the `{ }` where they're declared and die at the closing `}`.

```cpp
int main() {
  float a = 13.13f;
  {
    auto b = a;   // b exists only in here
  }               // b dies
  return 0;
}                 // a dies
```

## const

- `const` = the compiler won't let it change.
- Constant names: `k` + CamelCase → `kMaxSpeed`, `kWheelRadius`.
- Tip: make everything `const` unless it has to change.

## References

- `&` makes an **alias**, another name for the same variable. No copy.

```cpp
int num = 42;
int& ref = num;          // ref IS num
const int& kRef = num;   // read-only alias
ref = 0;                 // num is now 0, kRef shows 0
```

- Changes through the reference change the original.
- Used to avoid copying big data (fast). Same idea as Python names pointing to one list.

## Control structures

```cpp
if (battery > 50) {
  // ...
} else if (battery > 20) {
  // ...
} else {
  // ...
}

switch (mode) {          // int or enum
  case 1:
    // ...
    break;               // without break it falls into the next case
  case 2:
    // ...
    break;
  default:
    // nothing matched
}

while (condition) { }    // unknown number of loops, watch for endless loops

for (int i = 0; i < count; ++i) { }   // known number of loops

for (const auto& value : container) { }   // range-based: every item, no index mistakes
```

- `break` exits the loop. `continue` skips to the next iteration.

## References used

C++ Core Guidelines · Google C++ Style Guide · cppreference.com