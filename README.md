# physics-core

A small C++17 physics library for learning, where every result is checked against a known answer.

**Status:** slice 1. It can drop a ball. See [docs/SPEC.md](docs/SPEC.md).

## Build and test
You need CMake and a C++ compiler (on Windows, Visual Studio Build Tools with "Desktop development with C++").

```
cmake -B build
cmake --build build --config Release
ctest --test-dir build -C Release --output-on-failure
```

## AI use
Built with Claude. The owner reviews every change and merges only what he can explain.

## Licence
MIT
