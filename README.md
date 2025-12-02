# 本文件由 AI 助手生成 — 请在使用前仔细核对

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

<!-- 本文件由 AI 助手生成；请在使用前核对并根据项目需要修改。 -->

# cmake_ninja — 使用 CMake Tools 的演示项目

本项目是一个小型演示工程，目标名为 `cmake_ninja`（源文件在 `src/main.cpp`），演示如何使用 CMake 配合 Ninja 构建。下面的说明重点覆盖在 VS Code 中使用 "CMake Tools" 扩展进行配置、构建、运行和调试的常见流程。

**先决条件（推荐）**
- 安装 VS Code。
- 安装扩展：`ms-vscode.cmake-tools`（CMake Tools）。
- 安装 CMake（建议 >= 3.10）并将其可执行文件加入 `PATH`。
- 安装 Ninja，并将 `ninja` 可执行文件加入 `PATH`（或让 CMake Tools 使用已有的生成器）。

**在 VS Code 中使用 CMake Tools（步骤）**

1. 打开项目文件夹（打开包含 `CMakeLists.txt` 的根目录）。
2. 在状态栏上，使用 CMake Tools 的 Kit 选择器（左下角或状态栏中 `CMake: [kit]`）选择合适的编译器/工具链（例如 Visual Studio、MSVC、GCC、Clang 等）。
3. 选择构建类型（`Debug` / `Release` / 自定义）——可以在状态栏的 `CMake: [Debug]` 区域切换配置。
4. 点击状态栏的 `Configure`（或在命令面板中运行 `CMake: Configure`），CMake Tools 会根据所选 Kit 生成构建系统（默认使用你所选生成器，若你使用 Ninja，需要确保 Kit 支持 Ninja，或在 `cmake.configureArgs`/预设中指定 `-G Ninja`）。
5. 配置成功后，使用 `Build`（状态栏或 `CMake: Build`）来编译目标。你也可以在侧边的 `CMake Targets` 面板中右键单独构建某个目标，例如 `cmake_ninja`。

**启用/传递 CMake 选项（例如 `DEBUG_APP`）**
- 临时方式：在命令面板运行 `CMake: Configure` 前，打开 `CMake Tools` 的 `Configure` 对话并在 `CMake Configure Args` 中添加 `-DDEBUG_APP=ON`。
- 或者在 VS Code 设置（工作区级）中设置 `cmake.configureSettings`，例如在 `.vscode/settings.json` 中：

```json
{
  "cmake.configureSettings": {
    "DEBUG_APP": "ON"
  }
}
```

**使用 CMake Presets**
- 如果项目包含 `CMakePresets.json`，CMake Tools 会自动识别并在配置时提供预设选项。你可以通过命令面板运行 `CMake: Select a Configure Preset` 并选择一个预设，然后使用 `CMake: Configure` 来应用该预设。

**运行与调试**
- 编译后，可在 `CMake Targets` 面板找到生成的可执行目标并使用 `Run` 或 `Debug`（右键目标）。
- 也可以在 VS Code 的运行与调试配置中添加一个基于该可执行文件的 `launch.json`，但 CMake Tools 的 `Debug Target` 能够自动为你启动调试器（会选择合适的可执行文件与工作目录）。

**常见命令（命令面板 / 状态栏）**
- `CMake: Select a Kit` — 选择工具链/编译器。
- `CMake: Configure` — 运行 CMake 配置。
- `CMake: Build` —  构建当前选中的目标/配置。
- `CMake: Build Target` — 构建指定目标（如 `cmake_ninja`）。
- `CMake: Run` / `CMake: Debug Target` — 运行或调试可执行目标。

**命令行（备用）**
如果你更喜欢在终端中操作，以下是等效的命令（PowerShell 示例）：

```powershell
cmake -S . -B build -G Ninja
cmake --build build

# 启用 DEBUG_APP
cmake -S . -B build -G Ninja -DDEBUG_APP=ON
cmake --build build

# 运行
# Windows
.\build\cmake_ninja.exe

# 类 Unix
./build/cmake_ninja
```

**项目结构（简要）**
- `CMakeLists.txt` — 定义 `cmake_ninja` 可执行目标和 `DEBUG_APP` 选项。
- `src/main.cpp` — 示例源码。

如果你希望，我可以：
- 为 `README.md` 添加截图或 VS Code 快捷键说明；
- 帮你把当前变更提交到 git（运行 `git add` / `git commit` / `git push`）。
