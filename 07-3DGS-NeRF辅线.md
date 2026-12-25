---
tags:
  - simulation
  - cv
  - 3dgs
  - nerf
  - plan
created: 2026-12-24
status: 轻量辅线（周末档 2–3 h/周）
---

# 3DGS / NeRF 辅线计划（周末轻量档）

> **定位**：主线（美团无人机仿真：C++ / ROS 2 / Gazebo / PX4）之外的 **20% 辅线**；差异化亮点 & CV × 城乡规划结合点。
> **目标**：P2-W9 用深大校园数据做 3DGS 重建；P3-W14 产出调研报告 + 小原型。
> **原则**：**不动主线；主线不过关就砍辅线；只在周末固定档；先用工具，后补理论；不折腾重型 GPU 环境。**

---

## 一、门控规则（红线）

1. **主线优先**：每周先完成主线周验收；主线没过 → 本周辅线直接砍掉，**不挪到工作日补**
2. **固定预算**：只在周末一档 **2–3 h**，每周不超过 3 h
3. **允许暂停**：P1 主栈期（ROS 2 / Gazebo / PX4）默认冻结；连续两周没推进不算失败
4. **算力边界**：Mac 只做数据处理 + 轻量 demo；正式训练走 **Colab / 实验室 GPU**，不买卡、不折腾驱动
5. **不提前卷**：P0 阶段不训练大场景、不改 3DGS 源码；先「懂概念 + 跑通 demo」

---

## 二、现状基线（2026-12-24 盘点）

| 前置 | 状态 |
|---|---|
| 数学 / 神经网络直觉（3Blue1Brown 线代 + 神经网络） | ✅ 已会 |
| PyTorch 手感（搭过 ResNet） | ✅ 已有 |
| 相机模型（内参/外参/畸变/针孔投影） | ⚠️ 待补（1–2 h 视频） |
| 多视图几何 / SfM / COLMAP 流程 | ⚠️ 待补（`视觉SLAM十四讲` 第 3 / 5 / 6 / 7 章 skim） |
| NeRF / 3DGS 概念 | ⚠️ 待学 |
| 完整 SLAM / 李群李代数 / C++ | ⏭️ 不需要（先跳过） |

---

## 三、时间表（周末档 × 4 → P2 并线 → P3 调研）

### P0 轻量准备期（2026-12-24 → 2027-01-20，共 4 个周末档）

| 档 | 周末 | 内容 | 产出 / 自测 |
|:--:|---|---|---|
| ① 相机模型 | 12/26–27 | B 站「相机内参外参 针孔模型」1–2 h + `视觉SLAM十四讲` 第 5 章（重点）、第 3 章（刚体变换）；第 6 / 7 章 skim；标定只懂概念 | 1 页笔记：`p = K[R\|t]P` 每个符号 + 内参/外参/畸变 + 世界→相机→像素 |
| ② NeRF → 3DGS 论文 | 1/02–03 | Two Minute Papers（NeRF、3DGS）+ NeRF 概念讲解 + 3DGS 原论文（Kerbl 2023）/ 中文精读；看项目页 video | 1 页对比表：NeRF vs 3DGS（表示、渲染速度、训练速度、显存、编辑性、优缺点） |
| ③ COLMAP / Nerfstudio 流程 | 1/09–10 | nerfstudio docs/YouTube 教程（`ns-process-data` → `ns-train` → 渲染）；COLMAP tutorial 1 个；知道 `cameras.txt / images.txt / points3D.txt` 各是什么 | 写出 demo 执行清单；能口述 SfM：特征匹配 → 三角化 → PnP → BA |
| ④ Colab 跑通 demo | 1/16–17 | Colab 上跑 nerfstudio / 3DGS（先用现成小数据 `ship` / `garden`）；SuperSplat 看结果 | 1 张渲染截图 + 3 条心得（踩坑/速度/显存） |

### P1 主栈期（1/21 → 2/17）：**冻结 ⏸️**
- 默认不安排；主线（W5–W8）有余力时最多每月 1 次浏览/笔记，不跑训练

### P2 场景期 · 并线（W9：2/18 → 2/24）
- 与 W9「3D-GloBFP + DEM + OSM → 简化模型」**互补**：GIS 模型给 Gazebo 物理/碰撞；3DGS 给视觉真实感/重建展示
- 产出：深大校园数据 → COLMAP → 3DGS 重建 → 对比图 + README 小节（可选技术博客 1 篇）

### P3 冲刺期 · 调研（W14：3/25 → 3/31）
- 前沿调研：**3DGS/NeRF 城市级**（CityGaussianV2、UrbanQGS 等）、**生成式场景**（文本→3D 资产、LLM/程序化布局、世界模型/神经仿真、资产材质生成）、**Sim2Real**
- 产出：**2 页调研报告 + 1 个 demo**（+ 1 篇技术博客素材）
- 报告结构：问题 → 方法分类 → 对比表 → **哪些能进无人机仿真、哪些不能**（物理/几何精度、一致性、算力、评测）

---

## 四、进度打卡（手动勾）

- [ ] 档① 相机模型：内参/外参/针孔投影/畸变 + SLAM 十四讲 §3 §5（§6 §7 skim）
- [ ] 档② NeRF 概念 + 3DGS 原论文 → 对比表
- [ ] 档③ COLMAP / SfM 流程 + Nerfstudio 教程
- [ ] 档④ Colab 跑通 demo（ship / garden）
- [ ] P2-W9 深大校园 3DGS 重建 + 对比图
- [ ] P3-W14 调研报告（2 页）+ 小原型 demo

---

## 五、资源（按需看，不通读）

| 用途 | 资源 |
|---|---|
| 数学 / PyTorch | ✅ 已完成（3Blue1Brown 线代/神经网络；小土堆 PyTorch、李沐《动手学深度学习》、Karpathy Zero-to-Hero 备查） |
| 相机模型 | B 站搜「相机内参 外参 针孔模型 / 相机标定」；《视觉SLAM十四讲》高翔：第 3、5 章重点，第 6、7 章 skim；第 4 章李群/第 8–14 章先跳 |
| NeRF 概念 | Two Minute Papers：NeRF；Yannic Kilcher：NeRF paper explained；NeRF 官方项目页视频；B 站「NeRF 原理 / 体渲染 ray marching」 |
| 3DGS | 原论文 Kerbl et al. 2023（repo `graphdeco-inria/gaussian-splatting` 项目页 video）；Two Minute Papers：3D Gaussian Splatting；B 站搜「3D Gaussian Splatting 论文精读」；nerfstudio / gsplat |
| COLMAP / 工具 | nerfstudio docs + YouTube（`ns-process-data` → `ns-train`）；搜 `COLMAP tutorial`；SuperSplat / PlayCanvas viewer |
| 数据集 | Mip-NeRF 360（`ship` / `garden` 小场景）、Tanks & Temples；后期用深大校园自采数据 |
| 生成式场景（W14） | DreamFusion / Magic3D / TripoSR；Infinigen / ProcTHOR / Holodeck；Cosmos / GAIA-1 / UniSim |

---

## 六、关键概念自测（能口述就过关）

- [ ] 针孔投影 `p = K[R|t]P` 各符号含义；`fx, fy, cx, cy` 代表什么
- [ ] 世界 → 相机 → 像素坐标怎么变换；**camera-to-world vs world-to-camera** 别搞反（nerfstudio 的 `transforms.json` 是 c2w）
- [ ] COLMAP 的 `cameras.txt / images.txt / points3D.txt` 各存什么
- [ ] SfM 流程：特征提取 → 匹配 → 三角化 → PnP → BA
- [ ] NeRF：体渲染、ray marching、位置编码、**为什么慢**
- [ ] 3DGS：高斯参数（均值 μ、协方差 Σ、不透明度 α、SH 颜色）、3D→2D 投影/splatting、**可微光栅化**、自适应密度控制（clone/split/prune）
- [ ] NeRF vs 3DGS 对比表（速度/质量/显存/编辑性）
- [ ] 评估指标：PSNR / SSIM / LPIPS

---

## 七、踩坑记录

（待补）
