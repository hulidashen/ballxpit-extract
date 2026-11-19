# BALL x PIT — 全量逆向提取报告

- 目标: `D:\SteamLibrary\steamapps\common\BALLxPIT` (`Balls.exe`, Unity **6000.0.62f1**, x64, IL2CPP, metadata **v31**, 明文未加密)
- 产出根: `D:\无限\youxi\BallxPit-extract` (离线静态分析, 未修改/运行原游戏)
- Case: `D:\无限\work\ballxpit-full-extract` (scope/evidence/timeline/workitems)
- 样本指纹: `GameAssembly.dll` 57,857,024B sha256:`166dddf28266d9c0…` · `global-metadata.dat` 15,357,024B sha256:`3641ece7527b20bd…`

## 三大块总览

| 块 | 产出 | 结果 |
|----|------|------|
| 1 玩法逻辑 | `recovered_native/` | **10,780/10,780 游戏方法全部反编译** → 1,126 伪源文件 / 2,018 类型 / 30.9MB |
| 2 数值配置 | `config_pack/` + `_export/data/ScriptableObjects/` | 1,464/1,468 SO 解码 + **368 Odin blob 全解码** + 62+4 CSV + 1,861 词条×16 语言 |
| 3 资源场景 | `_export/` | 3,294 sprite / 671 texture / 1,715 mesh / 917 mat / 925 prefab / 5 scene / 3,305 WAV |

---

## Block 1 — 玩法逻辑 (recovered_native/)

管线: Il2CppDumper(v31, 92 DummyDll) → prep_ghidra → Ghidra 11.0.3 headless
(ParseTypes→SetupProgram FLSMS→SetTailCalls→CreateCallTargets→DecompileList→RetryFails→assemble_bxp)

- 游戏程序集 RVA: **10,780** (Assembly-CSharp / -firstpass / devolver.extensions / Gilzoide.CloudSave)
- 首轮反编译 10,775 ok / 5 fail；**RetryFails 渐进松弛签名恢复 5/5**:
  `Player$$MyUpdate` `BallMgr$$MoveBall` `GridMgr.<_DamagePieceRoutineNew>$$MoveNext` `GameCompleteObj.<_Run>$$MoveNext` `I2.Loc.GoogleLanguages$$.cctor`
- SetupProgram: 113,051/113,414 签名应用成功; SetTailCalls 标 2,909 尾跳; CreateCallTargets 补建 162 函数
- 目录结构:
  - `Source/<Assembly>/<Type>.cs` — 每类一文件: dump.cs 字段声明 + 每方法 `// Ghidra: <签名>` + 清理后伪 C (cctor 守卫折叠 10,683 处)
  - `Raw-C/<Assembly>/<Type>.c` — 未清理原始输出
  - `Source/INDEX.csv` — 14,843 行 (type/method/rva/status)
- 核心玩法类已就位: `BallMgr`(弹球物理/碰撞/连锁) `Player`/`PlayerCharController(+Falconer)`(操控) `LevelMgr`(关卡流程) `GridMgr`(伤害结算) `EnemyMeshController` `PassiveInst` `SaveMgr`/`PlayerSaveData` `InGameUI`

## Block 2 — 数值与配置 (config_pack/)

**重要结论: `bansheegz_database.bytes` 不存在**(全游戏目录 0 个 .bytes; 资产 0 命中)。
实际数值载体 = 序列化 ScriptableObject (Unity typetree 字段) **+ Odin `serializationData.SerializedBytes` 二进制 blob**。

- SO 解码 **1,464 ok / 4 err** (err 全部为编辑器对象: GUISkin/ShapesImportState/ThaiFontDoctor/GlobalSerializationConfig)
- 按类 JSON: `_export/data/ScriptableObjects/<Class>/<Name>__<pid>.json`
- **Odin blob 解码 368/368, 0 partial 0 error** (自实现 BinaryDataWriter 读器 `scripts/decode_odin.py`):
  | 类 | 数 | Odin 字段内容 |
  |----|----|----------------|
  | BuildingInfo | 125 | `InnerGrid` bool[,] 建筑占位等 |
  | HeroInfo | 114 | `Tiers`/`Properties`/`PropertiesByLvl`/`MergeComponents` **每级属性字典** |
  | PassiveInfo | 117 | 被动参数字典 |
  | LevelInfo | 12 | `ChantPatterns` 等 |
- `tables/` 62 CSV + `tables_odin/` 4 CSV (odin 字段扁平化)
- 示例 (BroodMother): `PropertiesByLvl = {PropType 30: [25,35,45,55,60]}` — 逐级数值
- 本地化: `localization/i2loc_terms.{csv,json}` **1,861 词条 × 16 语言**
- FMOD 元数据: `fmod/fmod_events.csv` + `fmod/fmod_samples.csv`
- `raw_configs/`: TextAsset 原文 + boot.config/app.info

## Block 3 — 资源与场景装配 (_export/)

| 类别 | 数 | 备注 |
|------|----|------|
| Sprite PNG | 3,294 | 全量 |
| Texture2D | 671 ok / **173 err** | err 为 UnityPy 不支持的纹理格式 |
| Mesh OBJ | 1,715 ok / 3 err | |
| Material/Shader | 917 / 718 | JSON + shader src |
| AnimationClip / AnimatorController | 107 / 48 | |
| Font | 1 | |
| **Prefab 树** | 925 | `hierarchy/prefabs/*.json` 全组件+序列化字段 |
| **Scene** | 5 | `hierarchy/scenes/` |
| 组件索引 | 31,837 | `indexes/` (GameObject 27,559 · Transform 23,537 · MonoBehaviour 13,755) |
| **FMOD 音频** | **3,305 WAV / 16 FSB** | vgmstream `-S 0 -i`; Master 1,790 + 12 Level_* + Music/DLC |

Prefab/场景的 MonoBehaviour 均带完整序列化参数 → 手感/表现可调。

## 目录索引

```
BallxPit-extract/
├── AI_REFERENCE_GUIDE.md       ★ 下游 AI 复刻入口: 系统地图/数据字典/伪C约定/缺口
├── RECOVERY_REPORT.md          本文件
├── il2cpp_dump/                DummyDll x92 · dump.cs · script.json · il2cpp.h · stringliteral.json
├── ghidra_work/                functions.jsonl · strings.jsonl · game_rvas/methods · out_full/ out_retry/
├── recovered_native/           ★ Block1: Source/*.cs(伪源) + Raw-C/*.c + INDEX.csv
├── config_pack/                ★ Block2: tables/ tables_odin/ odin/ localization/ fmod/ raw_configs/
│   │                           enums.csv(14,587成员) · project_settings/ · tags_layers.csv
│   │                           scenes.csv · asset_origin.csv(39,200行) · textassets.json
├── _export/                    ★ Block3: assets/ data/ScriptableObjects/ hierarchy/ indexes/
├── project/BXP                 Ghidra 工程 (可 GUI 打开续分析)
├── logs/                       全流程日志
└── scripts/                    全部可复跑脚本
```

## 已知限制

- **伪代码 ≠ 原始 C#**: 原生 x64 反编译伪 C, 变量名丢失; C# 声明与伪 C 靠 RVA 精确对应
- `il2cpp.usym` 本包不存在 → 无源码行号映射 (VoidReaver 有, 本包无)
- Texture2D 173 / Mesh 3 导出失败 (UnityPy 格式限制); 4 个编辑器 SO 解码失败 (不影响游戏数据)
- Shader 为编译 blob: 已导出 ShaderLab 骨架(属性/Pass/RenderState/ProgramID), 无 HLSL 源码
- PlayerSettings 单对象 typetree 边界跳过; Addressables catalog.bin 未解析(label/GUID 可用)
- Odin blob 中 PrimitiveArray 元素类型靠宽度推断 (bpe4 → i32, 可疑值附 `_f32` 双解)
- 存档格式: `SaveMgr`/`PlayerSaveData` 伪代码已恢复, 但未从磁盘样本反推加密 (纯静态)

## 复现

```
Il2CppDumper GameAssembly.dll global-metadata.dat → il2cpp_dump/
python scripts/prep_ghidra.py          # dump → ghidra_work 输入
ghidra_run.sh <G> <log> -postScript <ParseTypes|SetupProgram|SetTailCalls|CreateCallTargets|DecompileList|RetryFails>
python scripts/assemble_bxp.py ghidra_work/out_retry
python scripts/extract_block2_configs.py   # 需 TypeTreeGeneratorAPI + odin_ttree.py
python scripts/decode_odin.py              # odin blob → JSON/CSV
python scripts/extract_block3_assets_and_scenes.py
```
