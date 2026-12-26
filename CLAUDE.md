# uav-logistics-sim · 项目说明（Claude Code 用）

> 这是阿汤哥（汤毕阳）的**第一主线**：美团无人机仿真软件研发实习生作品集（日常实习）。
> 2026-12-24 起从 `2026_summer_planning` 独立成仓库，后续开发都在本目录进行。

## 用户与目标

- **阿汤哥**：城乡规划本科 → 深圳大学 人工智能（城市）硕士 2026 级；导师洪武扬（建筑与城市规划学院）
- **目标岗位**：美团无人机 · 无人机仿真软件研发实习生（日常实习 · 北京/深圳 · 无人机业务部）
- **目标**：12 周（2027-01-21 → 2027-04-14）做出「无人机物流仿真」作品集（**当前场景：深圳大学粤海校区 + 沧海校区**，2026-12-25 定；2026-12-26 定研究范围：供给地 = 周边 3 km 候选商圈/集货点（待选），需求点 = 宿舍片区，候选起降设施 = 宿舍区空投柜/屋顶起降台；城中村先不做）
- **定位**：作品集 + 课题研究工具双用；仓库名 `uav-logistics-sim` 不绑场景
- **旁支背景**：2026-12 已投美团政策合规实习，等通知；原「无人机起降设施」研究 2026-12-24 起暂停（P3 选题/辅线）；**论文阅读 2026-12-26 起恢复为每日打卡**：每天 2–3 篇（1 精读 + 1–2 泛读），晚上记篇目 + 感受 → `05-每周打卡.md`

## 时间锚点

| 阶段 | 日期 | 主题 |
|---|---|---|
| P0 预备期 | 2026-12-24 → 2027-01-20 | W1 环境 ✅；**W2 C++17 + CMake 进行中**；W3 CS 基础 + SQL；W4 ROS 2 talker/listener |
| P1 主栈期 | 2027-01-21 → 02-17 | ROS 2 + Gazebo + PX4 SITL（空场景起飞→航线→降落） |
| P2 场景期 | 02-18 → 03-17 | 深大校园场景 + 传感器仿真 + 自动化测试（`uav-logistics-sim` v1） |
| P3 冲刺期 | 03-18 → 04-14 | 标定、前沿调研（3DGS/NeRF/Sim2Real）、作品集、投递（目标 3 月下旬先投一版） |

## 文档索引（本目录）

| 文件 | 内容 |
|---|---|
| `README.md` | 总览、时间锚点、作品集三件套 |
| `01-无人机仿真模拟-项目计划.md` | JD 拆解、能力地图、W1–W16 周计划、风险；**八、进度追踪**（勾选更新处） |
| `02-环境安装记录.md` | VMware VM、ROS 2/Gazebo 安装、用法、踩坑 |
| `03-企业对齐技术栈.md` | 企业技术栈分层、工作流、学习顺序、面试口径 |
| `04-轻量版工作流.md` | 个人轻量版工作流 |
| `06-W2-C++学习计划.md` | **当前执行计划**：最小可用集、7 天排期、资源、打卡、踩坑；D1 ✅（2026-12-24） |
| `07-3DGS-NeRF辅线.md` | **周末轻量辅线**：门控规则、4 个周末档（相机模型→NeRF/3DGS→COLMAP→Colab demo）、P2-W9 深大校园 3DGS、P3-W14 调研 |
| `05-每周打卡.md` | **每日论文打卡（2–3 篇：篇目 + 感受）+ 每周复盘**；阅读规则/模板/选题方向（2026-12-26 建） |
| `08-论文阅读计划.md` | **论文阅读书单**：6 大类 + P0/P1/P2 优先级 + 每篇 100 字概括 + 阶段节奏 + 待核书目 |
| `文献/` | **本地文献库（不 commit，已 gitignore）**：`01-政策规划`、`02-论文`、`城中村外卖骑手配送论文`、`微观尺度无人机配送论文` 共 59 个 PDF / 246 MB（2026-12-26 从 summer_plan 搬入）；含 README 分类说明 |

## 当前状态（2026-12-24）

- ✅ **W1 环境完成**：VMware Fusion VM `Ubuntu 64-bit Arm 24.04.5`（10 vCPU / 32 GiB / 60 GiB）
  - Ubuntu 24.04 arm64 + **ROS 2 Jazzy** + **Gazebo Harmonic 8.16** + RViz2 + colcon + ros-dev-tools + open-vm-tools-desktop
  - SSH：`ssh fan@172.16.124.129` **免密**（Mac 公钥已授权）；**sudo 需要 VM 密码（问阿汤哥，勿写入任何文件）**
  - VM 路径：`~/Virtual Machines.localized/Ubuntu 64-bit Arm 24.04.5.vmwarevm/Ubuntu 64-bit Arm 24.04.5.vmx`
  - vmrun：`/Applications/VMware Fusion.app/Contents/Library/vmrun`
  - apt 用清华 `ubuntu-ports` 源；ROS 2 用清华源（keyring `/usr/share/keyrings/ros-archive-keyring.gpg`）
  - 踩坑见 `02-环境安装记录.md` 第四节
- ⏳ **W2 进行中**：C++17 基础 + CMake 小工具 → 详见 `06-W2-C++学习计划.md`（D1 ✅ 多文件 swap 跑通；下一步 D2 类/继承/多态）
  - 学习顺序：先 2–3 天最小地基 → 立刻上手 W2 小工具 → 卡了再查；不刷 314 集
  - ⏳ **3DGS/NeRF 辅线**：周末 2–3 h 轻量档，主线不过关就砍 → 详见 `07-3DGS-NeRF辅线.md`
  - 📚 **论文阅读（2026-12-26 起每日打卡）**：每天 2–3 篇（1 精读 + 1–2 泛读），晚上记「读了哪几篇 + 感受」→ `05-每周打卡.md`；时间盒工作日 ≤45 min，**不挤占主线动手时间**
  - W1 的 Python CSV 小脚本（`scripts/waypoints_distance.py`）**延后**：等深大校园 3DGS 做完再结合案例做
  - Linux 常用命令不专门练，用到再查
- 待建：仓库骨架（`scenes/ launch/ scripts/ results/ docker/ .github/`，按需）

## 工具链 / 本机环境

- 宿主机：Mac（Apple M5 Pro · 15 核 · 48 GB）
- C++：Apple `clang++`（`/usr/bin/clang++`）、homebrew `g++-16`（`/opt/homebrew/bin/g++-16`）、宿主 CMake 4.5.2
- **VS Code**：`.vscode/tasks.json` 已改为 `clang++ -std=c++17`（**不要用 `clang`**——它是 C 编译器，编 `.cpp` 会链接失败：`Undefined symbols std::__1::cout`）
- `C++17练习/`：练习代码（helloworld 已迁入）
- 常用命令：
  ```bash
  ssh fan@172.16.124.129                 # 进 VM（免密）
  /usr/bin/clang++ -std=c++17 x.cpp -o x && ./x
  cmake -B build -G Ninja && cmake --build build
  ```
- Python 环境（宿主机）：conda（FanCnn / Fan4AI / NlpBase 等；conda + pip 走清华镜像）

## 工作约定

- 中文交流，称用户「阿汤哥」，回复开头 emoji、结尾一句鼓励（全局 `~/.claude/CLAUDE.md` 已定义）
- **推进任务后更新 `01-...md` 的「八、进度追踪」**；新里程碑写进对应文档
- 每完成一块：`git commit`（写清做了什么）→ `git push`（remote `origin` = `git@github.com:fanluforAI/uav-logistics-sim.git`，branch `main`）
- 以用促学、先读文档再写代码；不要用课程替代动手
- 不要改 `2026_summer_planning` 仓库（另一个项目；里面是研究计划/日志）
- 不要把密码、密钥写进代码或文档
- 日常打卡用 macOS 提醒事项 → `KeyWork` 列表（**不设日期**；`make new reminder at end of list "KeyWork" with properties {name:"..."}`）
- 日期：今天是 2026-12-24（时间锚点按实际日期核对）
