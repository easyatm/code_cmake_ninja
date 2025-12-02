# cmake_ninja 演示项目

这是一个使用 CMake 配合 Ninja 构建的简单演示代码，目标名为 `cmake_ninja`（源文件位于 `src/main.cpp`）。

**说明**
- 本项目演示如何通过 CMake 生成 Ninja 构建文件并使用 Ninja 编译。
- 支持在 Windows（PowerShell）和类 Unix 平台上构建。

**先决条件**
- 安装 CMake（建议 >= 3.10）。
- 安装 Ninja（在 Windows 上可将其加入 `PATH`）。

**快速构建（PowerShell / pwsh）**

在仓库根目录下运行：

```powershell
# 在根目录执行：
cmake -S . -B build -G Ninja
cmake --build build
```

如果想启用仓库中的调试选项（CMakeLists 中的 `DEBUG_APP`），可以：

```powershell
cmake -S . -B build -G Ninja -DDEBUG_APP=ON
cmake --build build
```

可执行文件将生成在 `build` 子目录（Windows 下为 `build\\cmake_ninja.exe`，类 Unix 为 `build/cmake_ninja`）。运行示例：

```powershell
# Windows
.\\build\\cmake_ninja.exe

# 类 Unix
./build/cmake_ninja
```

**使用 CMake Presets（如果可用）**
如果项目包含 `CMakePresets.json`，也可以使用预设构建，例如：

```powershell
cmake --preset <preset-name>
cmake --build --preset <preset-name>
```

**项目结构（简要）**
- `CMakeLists.txt` - CMake 配置，定义了 `cmake_ninja` 可执行目标。
- `src/main.cpp` - 演示源码。

**其他**
- 如果需要我可以：
  - 为不同平台补充更详细的构建指令；
  - 帮你提交本次变更到 git（`git add` / `git commit` / `git push`）。
