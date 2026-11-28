# FontBuilder
An open-source recreation of PopCap's Font Builder

## Building
Dependencies (wxWidgets, fmt, tinyxml2) come from [vcpkg](https://vcpkg.io).  
The steps are the same on Windows, Linux and macOS.

### Requirements
- CMake 3.28+ and Ninja
- A C++17 compiler
- vcpkg, with the `VCPKG_ROOT` environment variable set to its directory:
  ```sh
  git clone https://github.com/microsoft/vcpkg
  ./vcpkg/bootstrap-vcpkg.sh    # Windows: .\vcpkg\bootstrap-vcpkg.bat
  ```

### Build
```sh
cmake --list-presets              # shows the presets for your OS
cmake --preset <preset>           # e.g. linux-release, windows-x64-release, macos-release
cmake --build --preset <preset>
```
The first configure builds all dependencies, which takes a while. vcpkg caches the results, so later builds and other projects reuse them.

| OS | Presets | vcpkg triplet |
|---|---|---|
| Windows | `windows-x64-debug`, `windows-x64-release`, `windows-x86-debug`, `windows-x86-release` | `x64-windows-static`, `x86-windows-static` |
| Linux | `linux-debug`, `linux-release` | host default (`x64-linux`, `arm64-linux`) |
| macOS | `macos-debug`, `macos-release` | host default (`arm64-osx`, `x64-osx`) |

All triplets link the dependencies statically. The executable is written to `Export/`.
