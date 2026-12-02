# AdvanceCpp
# C++ Practice Repository

A collection of C++ programs, examples, and implementations covering fundamental programming concepts, STL, problem-solving, and practical C++ development.

The repository is organized into independent modules, with each top-level folder containing its own CMake configuration. The project uses **CMake** for cross-platform compilation on Windows, Linux, and macOS.

## Repository Structure

```text
.
├── BasicCalculator/
│   ├── CMakeLists.txt
│   └── ...
│
├── STL/
│   ├── CMakeLists.txt
│   └── ...
│
├── README.md
└── CMakeLists.txt
```

> More modules and folders will be added as the repository grows.

## Prerequisites

- A C++ compiler supporting the required C++ standard (GCC, Clang, or MSVC).
- [CMake](https://cmake.org/download/).
- A supported build system (Make, Ninja, Visual Studio, etc.).

## Building the Project

This project uses **CMake** for cross-platform compilation. The following instructions can be used on Windows, Linux, and macOS.

### 1. Create a Build Directory

From the repository's root directory, create a separate build directory:

```bash
mkdir build
cd build
```

You can use any directory name for the build directory, such as `build`, `cmake-build-debug`, or `output`.

### 2. Configure the Project

Run the following command from inside the build directory:

```bash
cmake ..
```

CMake will locate the top-level `CMakeLists.txt` file in the repository root and generate the appropriate build files for your platform.

### 3. Compile the Project

**Debug Build**

```bash
cmake --build .
```

**Release Build**

```bash
cmake --build . --config Release
```

**Release Build with Debug Information**

```bash
cmake --build . --config RelWithDebInfo
```

`RelWithDebInfo` generates an optimized build while retaining debugging information, making it useful for debugging and performance analysis.

> **Note:** The `--config` option is primarily used by multi-configuration generators such as Visual Studio. For single-configuration generators such as Make or Ninja, specify the build type during configuration using `-DCMAKE_BUILD_TYPE=Debug`, `Release`, or `RelWithDebInfo`.

For example, to configure a Debug build on Linux/macOS:

```bash
cmake -DCMAKE_BUILD_TYPE=Debug ..
cmake --build .
```

### 4. Run the Executable

After successful compilation, executables are generated in the corresponding configuration directory for multi-configuration generators.

**Typical output directories (Visual Studio):**

| Configuration | Output directory |
|---|---|
| Debug | `Debug/` |
| Release | `Release/` |
| RelWithDebInfo | `RelWithDebInfo/` |

**Windows:**

```powershell
# Debug
.\Debug\<executable-name>.exe

# Release
.\Release\<executable-name>.exe

# Release with Debug Information
.\RelWithDebInfo\<executable-name>.exe
```

**Linux / macOS:**

```bash
./<executable-name>
```

For single-configuration generators, the executable is generally generated in the build directory or in a target-specific output directory, depending on the CMake configuration.

Replace `<executable-name>` with the actual executable name defined in the respective CMake configuration.

## Cleaning Build Artifacts

CMake provides a `clean` target to remove generated build artifacts without deleting the build configuration.

**Clean Debug Build**

```bash
cmake --build . --target clean
```

**Clean Release Build**

```bash
cmake --build . --config Release --target clean
```

**Clean RelWithDebInfo Build**

```bash
cmake --build . --config RelWithDebInfo --target clean
```

> For multi-configuration generators, specify `--config` to clean the corresponding configuration.

### Clean Build Directory

If you want to completely regenerate the build configuration, remove the entire build directory and configure the project again.

**Linux / macOS:**

```bash
# From the repository root
rm -rf build
mkdir build
cd build
cmake ..
cmake --build .
```

**Windows PowerShell:**

```powershell
# From the repository root
Remove-Item -Recurse -Force build
New-Item -ItemType Directory build
Set-Location build
cmake ..
cmake --build .
```

## Adding New Modules

To add a new topic or project:

1. Create a new folder at the repository's root level.
2. Add the relevant C++ source and header files.
3. Add a `CMakeLists.txt` file to configure the new module.
4. Register the new module in the root-level `CMakeLists.txt` using `add_subdirectory()`.

**Example:**

```cmake
add_subdirectory(BasicCalculator)
add_subdirectory(STL)
add_subdirectory(NewModule)
```

Once registered, the new module will be included in the overall CMake build.

## Repository Goals

This repository serves as a continuously evolving collection of C++ learning exercises and implementations, with an emphasis on:

- C++ fundamentals and modern C++ features.
- Standard Template Library (STL).
- Data structures and algorithms.
- Object-oriented programming and design principles.
- Practical C++ projects and implementations.
- Exploring software development concepts through hands-on coding.

More topics and implementations will be added over time.

---

**Happy Coding!** 🚀