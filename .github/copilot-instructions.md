# Copilot 与 AI 代理使用指南

目的：为 AI/自动化 代理在本仓库中提供立即可用的上下文、构建/调试命令和代码模式示例。

**仓库概览**
- 结构：以 `c/` 目录为主，包含简单的单文件 C 示例（例如 `c/test.c`）。
- 设计意图：小型示例/练习代码，使用底层 POSIX 风格 API（`open`、`fcntl.h` 等），目标在 Windows 下通过 MinGW 编译运行。

**快速启动（可复制的命令）**
- 构建（使用仓库中配置的任务或直接）:
  - `D:/mingw64/bin/gcc.exe -fdiagnostics-color=always -g c/test.c -o c/test.exe`
  - 或 `D:\mingw64\bin\g++.exe -fdiagnostics-color=always -g c/test.c -o c/test.exe`
- 运行（PowerShell）: `cd c; .\test.exe`
- VS Code 任务: 请使用运行任务 -> `C/C++: gcc.exe 生成活动文件` 或 `C/C++: g++.exe 生成活动文件`（任务定义位于工作区 tasks）。

**关键模式与约定（仅限可观察到的事实）**
- 代码风格：单文件演示式实现（示例：`c/test.c`）。修改时优先保持简单、易读。
- 平台：假定 MinGW 在 `D:/mingw64` 下可用（任务中可见）；因此任何更改都应在 MinGW/Windows 下可编译。
- 依赖：无外部库依赖；使用标准库与 POSIX 风格头文件。

**调试与测试**
- 项目当前没有 `launch.json` 或自动化测试。为调试建议使用 VS Code 的 C/C++ 扩展并配置 GDB（MinGW-w64 自带）或添加 `launch.json`。
- 如添加单元测试，建议明确新增 `tests/` 目录并添加相应的构建任务。

**如何修改本仓库时让 AI 代理更有效**
- 添加/更新任务：如果引入新的源文件或子目录，请同时新增/更新 VS Code 任务（`tasks.json`），并在本文件中说明如何构建新目标。
- 提供示例输入/输出：对于可执行程序，添加小的 `examples/` 或 `data/` 目录并在 README 中说明运行示例。
- 添加 `README.md` 到 `c/`：为每个子项目放置简短的说明，描述构建、运行和预期输出。

**示例引用**
- 示例源文件: `c/test.c`（简单地展示 `strlen` 与 `open` 使用）。

如果要我根据以上内容提交该文件的更新或补充缺少的运行/调试配置（例如 `launch.json` 或更详细的 `c/README.md`），请告诉我想要的优先项。
