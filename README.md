# CMake Student App

A simple C++ calculator project built using **CMake and Ninja** to understand multi-directory projects, libraries, targets, and out-of-source builds.

## Project Structure

```text
cmake-student-app/
├── CMakeLists.txt
├── include/
│   └── calculator.h
├── lib/
│   ├── CMakeLists.txt
│   └── calculator.cpp
└── src/
    └── main.cpp
```

## Prerequisites

- CMake 3.20+
- Ninja
- GCC/G++ compiler

## Build and Run

**Default configuration:**

```bash
cmake -S . -B build -G Ninja
cmake --build build
./build/calc_app
```

**Enable debug logging:**

```bash
cmake -S . -B build-debug -G Ninja -DENABLE_LOGGING=ON
cmake --build build-debug
./build-debug/calc_app
```

When logging is enabled, the application displays:

```text
[DEBUG] Calculation complete.
```

## Concepts Covered

- CMake configuration using `CMakeLists.txt`.
- Creating libraries and executable targets.
- Managing subdirectories using `add_subdirectory()`.
- Header inclusion using `target_include_directories()`.
- Linking targets using `target_link_libraries()`.
- Build options using `option()` and `target_compile_definitions()`.
- Out-of-source builds using Ninja.
