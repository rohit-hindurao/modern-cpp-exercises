# Modern C++ Exercises

C++ practice for robotics software engineering (ROS 2, autonomous robots). Every line written from scratch by me.

## Setup

| Item | Details |
| --- | --- |
| Language | C++17 |
| Compiler | g++ 13 |
| OS | Ubuntu 24.04 (WSL2) |
| Build | `g++ -std=c++17 -Wall -Wextra -Wpedantic -Wshadow -Wconversion file.cpp -o main` |
| Run | `./main` |

## Learning path

| Stage | Resource | Status |
| --- | --- | --- |
| Foundations | LearnCpp.com (ch. 0–2) | ✅ |
| Main course | [Modern C++ for Computer Vision and Image Processing](https://www.ipb.uni-bonn.de/teaching/modern-cpp/) — University of Bonn, 2018 (Bogoslavskyi & Stachniss) | ⏳ In Progress |
| Concept videos | The Cherno (C++ series) | Backup |
| Reference | cppreference.com | Lookups |

## C++ topics (following Bonn 2018 lectures)

| # | Folder | Topic | Status |
| --- | --- | --- | --- |
| 0 | `ch00-01_basics/` | Compiling, variables, I/O, initialization (LearnCpp) | ✅ Done |
| 0 | `ch02_functions/` | Functions and files (LearnCpp) | ✅ Done |
| CPP-01 | `cpp01_variables_control/` | Variables, arithmetic types, strings, arrays, vectors, control structures | ✅ Done |
| CPP-02 | `cpp02_functions_cmake/` | Compilation, debugging, functions, header/source, libraries, CMake | ✅ Done |
| CPP-03 | `cpp03_gtest_classes/` | Google Test, namespaces, classes | ⏳ In Progress |
| CPP-04 | `cpp04_move_semantics/` | Move semantics, classes | ⏳ |
| CPP-05 | `cpp05_polymorphism_io/` | Polymorphism, I/O, stringstreams, CMake find | ⏳ |
| CPP-06 | `cpp06_static_pointers/` | Static, numbers, arrays, non-owning pointers, classes | ⏳ |
| CPP-07 | `cpp07_memory/` | Pointers, const with pointers, stack vs heap, memory leaks | ⏳ |
| CPP-08 | `cpp08_smart_pointers/` | unique_ptr, shared_ptr, associative containers | ⏳ |
| CPP-09+ | `cpp09_templates/` | Templates, iterators, error handling | ⏳ |
| + | `extra_concurrency/` | std::thread, mutex, atomics (my addition) | ⏳ |

ROS 2 work (nodes, launch, services, actions, TF2) lives in a separate ROS 2 repo, not here.

## Folder layout

| File | Purpose |
| --- | --- |
| `*.cpp` | Exercises, written by me |
| `NOTES.md` | Key ideas, in my own words |

Course credit: topics follow the University of Bonn Modern C++ course (2018). All code in this repo is my own.