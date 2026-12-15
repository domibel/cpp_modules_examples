# C++ Modules Examples

All this is experimental.

C++20 added the module system (`import`, `export module`).
C++23 added `import std;`

You need at least CMake 4.1, the Ninja Generator and GCC 15+ or Clang 19+

## Examples

| Example | Description | C++ |
|---|---|---|
| example1_import_std | `import std;` | 23 |
| example2_import_glm | importing a third-party module | 20 |
| example3_import_custom | writing your own module | 20 |
| example4_import_vulkan | importing a third-party module with partitions | 23 |
| example5_import_wgpu | importing a pre-built module target requiring C++20, mixed with a C++23 consumer | 23 |
| example6_import_tbb | importing the module of a compiled library | 23 |

## Install dependencies

```bash
# all examples
sudo apt install cmake ninja-build

# GCC
sudo apt install g++

# Clang
sudo apt install clang libc++-dev

# example2 import glm
sudo apt install libglm-dev

# example4 import vulkan
sudo apt install libvulkan-dev

# example5 import wgpu
sudo apt install libwebgpu-dawn-dev

# example6 import tbb
sudo apt install libtbb-dev
```

## Build

```bash
# GCC
cmake -B build -S example -G Ninja && cmake --build build

# Clang with GCC's libstdc++
CC=clang CXX=clang++ cmake -B build -S example -G Ninja && cmake --build build

# Clang with libc++ (if this fails add `-DCMAKE_CXX_STDLIB_MODULES_JSON=/usr/lib/llvm-21/lib/libc++.modules.json`)
CC=clang CXX=clang++ CXXFLAGS=-stdlib=libc++ LDFLAGS=-stdlib=libc++ cmake -B build -S example -G Ninja && cmake --build build

# run
./build/hello
```

## Check which packages contain C++ module interface files (.cppm and .ixx are the same thing, the extension just isn't standardized yet)

### .cppm
https://packages.debian.org/search?searchon=contents&keywords=cppm&mode=path&suite=testing&arch=amd64

### .ixx
https://packages.debian.org/search?searchon=contents&keywords=ixx&mode=path&suite=testing&arch=amd64


## Interesting Tracker for C++20 Modules Support

https://arewemodulesyet.org/
