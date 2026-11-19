# BALL x PIT — Complete Reverse-Engineering Reference Package

> Purpose: everything an AI (or human) needs to **faithfully recreate BALL x PIT** —
> all gameplay logic, all tuning data, all assets/scene wiring.
> Source: static extraction of the shipped Unity 6000.0.62f1 IL2CPP build (Steam).
> No game code was executed; nothing here is original source — see Limitations.

## Package Map

```
BallxPit-extract/
├── AI_REFERENCE_GUIDE.md        ← this file (start here)
├── RECOVERY_REPORT.md           extraction stats, method, limits
├── il2cpp_dump/                 Il2CppDumper output
│   ├── dump.cs                  ALL managed type declarations (819k lines):
│   │                            classes, fields, method signatures, enum values
│   ├── DummyDll/*.dll           92 stub assemblies (metadata only, bodies empty)
│   ├── script.json              method↔RVA table (113,414 entries)
│   ├── il2cpp.h                 C types for every managed type
│   └── stringliteral.json       every string literal in the binary
├── recovered_native/            ★ GAMEPLAY LOGIC (decompiled from native code)
│   ├── Source/<Asm>/<Type>.cs   per-class file: C# field/method declarations +
│   │                            decompiled pseudo-C per method (RVA-annotated)
│   ├── Raw-C/<Asm>/<Type>.c     raw Ghidra output, no cleanup
│   ├── Source/INDEX.csv         rva → type.method → file → status (14,843 rows)
│   └── _summary.json            10,780/10,780 methods recovered
├── config_pack/                 ★ ALL NUMBERS / CONFIG
│   ├── tables/<Class>.csv       one row per ScriptableObject (Unity fields)
│   ├── tables_odin/<Class>.csv  Odin-serialized fields flattened
│   ├── odin/<Class>/<n>.json    full decoded odin trees per asset
│   ├── enums.csv                14,587 members / 1,485 enums (PropertyType etc.)
│   ├── localization/            i2loc_terms.{csv,json} 1,861 terms × 16 languages
│   ├── fmod/                    fmod_events.csv (event paths) + fmod_samples.csv
│   ├── project_settings/        TagManager/Input/Physics2D/Quality/etc JSON
│   ├── scenes.csv               BuildSettings scene list
│   ├── tags_layers.csv          tags, physics layers, sorting layers
│   ├── asset_origin.csv         object name → assets file/bundle (39,200 rows)
│   ├── textassets.json          TextAsset inventory (12)
│   └── raw_configs/             raw TextAssets + boot.config/app.info
└── _export/                     ★ ASSETS + SCENE WIRING
    ├── assets/{sprites,textures,meshes,materials,shaders,animations,fonts,audio}
    │   audio/wav/<Bank>/*.wav   3,305 decoded WAVs (16 FSB banks)
    ├── data/ScriptableObjects/<Class>/<Name>__<pid>.json
    │                          full typetree JSON + "odin" decoded fields
    ├── hierarchy/
    │   ├── prefabs/*.json       925 prefab trees: transforms + components +
    │   │                      serialized fields (odin blobs decoded inline)
    │   └── scenes/*.json        5 scene files (level0..level4)
    └── indexes/                 asset_manifest / prefab_index / prefab_components
```

## The Game (reconstructed overview)

BALL x PIT is a **pinball/breakout roguelite**: the player aims and shoots "hero
balls" at a descending board of enemies (grid pieces). Between battles the player
expands a base (buildings, workers, harvest) and drafts ball upgrades/fusions.

Core systems (all present in code+data):

| System | Key types (recovered_native/Source/Assembly-CSharp/) | Key data |
|--------|----------------------------------------------------|----------|
| Ball physics/combat | `BallMgr` `BallObj` `BallAttachment` `BallVFXController` | HeroInfo, Ball*Type enums |
| Damage pipeline | `DamageContext` `DamageNumber` `DamageType` `GridMgr` | PropertyType stats |
| Enemy/board AI | `GridMgr` `GridPieceObj<Variant>` ×40 `EnemyMeshController` `EnemyPlacement` `LevelWave` | GridPieceInfo ×119 |
| Level flow | `LevelMgr` `LevelInfo` `ChantMgr` `GameGridBoardObj` | LevelInfo ×12 |
| Heroes/balls | `HeroInst` `HeroInfo` `PlayerCharController(+Falconer)` `CharBattleInst` | HeroInfo ×114, CharInfo ×31 |
| Fusion/evolution | `FuserOptionBtn` `FuserPickupObj` `FuserOptionType` `EquipmentEvoPanel` | odin MergeComponents |
| Passives/relics | `PassiveInst` `PassiveInfo` `PassiveMetaStats` `PassiveStatData` | PassiveInfo ×117 |
| Base building | `BuildingMgr` `BuildingInst` `BuildingObj` `BaseScaffoldObj` `AssignWorkerUI` | BuildingInfo ×125, HarvestUpgradeInfo ×21 |
| Player meta/save | `Player` `SaveMgr` `PlayerSaveData` `BattleSaveData` `PlayerPrefsMgr` | — |
| Progression | `UpgradeMgr` `CharMetaInst` `BlueprintInst` `AchMgr` | — |
| Input | `GameInput` + Rewired maps | HardwareJoystickMap SOs |
| UI | `GameUIMgr` `InGameUI` `*UI` ×80 | UI prefabs |
| Audio | `AudioMgr` FMOD integration | fmod_events.csv + 16 banks |
| Juice/VFX | `FXMgr` `BallVFXController` `EnemyFallTrailVFX` `BabyBallsSharedParticles` | shaders/materials |

## Data Dictionary

### ScriptableObject classes (config_pack/tables/*.csv + per-asset JSON)

| Class | n | Contents |
|-------|---|----------|
| `HeroInfo` | 114 | every ball type: base props + **per-level stat tables** (odin) |
| `PassiveInfo` | 117 | relics/passives: stat dicts (odin) |
| `GridPieceInfo` | 119 | enemy/board piece defs |
| `BuildingInfo` | 125 | buildings: cost, footprint grid (`InnerGrid` bool[,]), unlock |
| `CharInfo` | 31 | playable characters |
| `LevelInfo` | 12 | level def: `BossTurns`, `FuserTurns`, `XPMult`, `EnemyList`, `DefaultTurnLength`, bank path, SFX GUIDs, colors |
| `HarvestUpgradeInfo` | 21 | meta-progression harvest upgrades |
| `SpriteAnimClip` | 347 | sprite animation data |
| `BuildingSFXPalette` | 22 | per-building SFX sets |
| `TMP_*`, `Platform*`, PP settings, Rewired maps | rest | engine/UI config |

### Odin fields (`odin` key in JSONs, tables_odin/*.csv)

Objects serialized via Odin carry `serializationData` (already decoded inline).
Structure conventions:

- `{"$type": "<CLR type>", "$id": n, ...}` — reference node; `$items` = array children
- `{"$k": int, "$v": val, "$k_name": "<EnumMember>"}` — dictionary entry;
  `$k_name` is resolved from `enums.csv` using the dict's `$type`
- `{"_ref_idx": i, "_name":…, "_file":…, "_pid":…}` — reference to another asset
- `{"_ref": id}` → resolved internal node
- `{"_n":…,"_bpe":…,"v":[…]}` — primitive array (bpe: 1=byte/bool, 4=i32, 8=i64;
  `_f32`/`_f64` sibling lists shown when ambiguous)
- Strings may embed **Addressables GUIDs** (32-hex `m_AssetGUID`) and
  **labels** like `level_alleys_gridpieceobjs` → map to `level_alleys_*` bundles

### Enums (config_pack/enums.csv)

- `PropertyType` (199): all ball/hero stat keys — `kMinDamage` `kMaxDamage`
  `kBirthChance` `kDamageMultiplier` `kBonusXPPct` `kBaseSpeedPct` `kFireRatePct`…
- `BuildingType` (126), `GridPieceType` (120), `PassiveType` (118),
  `LevelType` (13), plus `DamageType` `AimMode` `BallState` `EnemyPlacementType`…
- Odin `$k` ints in HeroInfo/PassiveInfo dicts = `PropertyType` values.

### HeroInfo example (BroodMother, decoded)

```
Properties:        {kBirthChance: 25}
PropertiesByLvl[]: {kBirthChance: 25},{35},{45},{55},{60}   ← per ball level
Tiers[]:           tier breakpoint defs (odin)
MergeComponents:   UpgradeInfo[][] — fusion recipe tree (refs to other HeroInfo)
```

### LevelInfo example (Alleys)

`DefaultTurnLength=5.0` · `BossTurns=60,120` · `FuserTurns=15..160` ·
`XPMult=3.0` · `EnemyList` = GridPieceInfo names · `BankPath=Level_Alleys`
(+ `ChantPatterns` bool[,] rhythm grids in odin)

## Reference Resolution

| Encoding | Meaning |
|----------|---------|
| `{"m_FileID":f,"m_PathID":p,"_file":…,"_type":…,"_name":…}` | Unity PPtr → object in `_file` (pid). `_name`/`_type` pre-resolved |
| CSV cells `pid:<n>@<file>` | unresolved PPtr → join `asset_origin.csv` |
| odin `_ref_idx` | index into that asset's `ReferencedUnityObjects` |
| `m_AssetGUID` 32-hex | Addressables asset GUID; labels (`level_*_*`) → bundle names |
| `BankPath`/`Guid{Data1..4}` | FMOD event → `fmod/fmod_events.csv` |

## Reading the Recovered Code

Each `Source/<Asm>/<Type>.cs` file:

```csharp
public bool MoveBall(BallObj b, bool isSide, Vector3 playerPos, ...)
{
    // Ghidra: bool BallMgr__MoveBall(BallMgr_o *this, ...)
    float *pfVar1; ...           // decompiled pseudo-C below
```

Conventions:
- `thunk_FUN_1802f0450(T)` = `il2cpp_object_new(T)` (runtime helpers renamed;
  see `ghidra_work/rename.tsv` for the whole map)
- `FUN_1802b54c0(&Method_X)` = `il2cpp_codegen_initialize_runtime_metadata` guard
- `Method_<Class>_<Name>__` = IL2CPP MethodInfo constant
- `<Type>_TypeInfo` = static class object; `->static_fields` = its statics
- `Type_o` = object struct (fields at `->fields.<name>` per `il2cpp.h` layout)
- Nested type files merged into outer; `<X>d__N$$MoveNext` = coroutine state machine
- `INDEX.csv` joins RVA ↔ type.method ↔ file; Raw-C/ has uncleaned output

**Entry points for each mechanic** (grep INDEX.csv / class files):
- Ball flight & collisions: `BallMgr.MoveBall`, `BallMgr.MoveBalls`, `BallObj.*`
- Damage resolution: `GridMgr._DamagePieceRoutineNew` (coroutine MoveNext), `DamageContext`
- Turn/board descent: `LevelMgr.*`, `GridMgr.*`, `GameGridBoardObj`
- Enemy behaviors: `GridPieceObj*` variants (Assassin/Dragon/Eater/Quartet…)
- Aim control: `PlayerCharController.MyUpdate`/`Falconer` variant, `GameInput`
- Fusion draft: `FuserPickupObj`, `UpgradeMgr`, `EquipmentEvoPanel`
- Harvest/base: `BuildingMgr`, `AssignWorkerPage`, `HarvestUpgradeInfo` fields
- Save: `SaveMgr`, `PlayerSaveData`, `BattleSaveData`
- Level scripting: `LevelMgr`, `ChantMgr` (rhythm chants via odin bool[,] patterns)

## Scenes & Prefabs

- `hierarchy/scenes/level0..4.json` — full trees: transforms + component dumps
- `hierarchy/prefabs/*.json` (925) — same structure; MonoBehaviour `fields`
  contain Unity-serialized values **and decoded `odin` subtrees**
- `indexes/prefab_components.csv` — 31,837-component flat index
- Scenes reference Addressables labels; prefab names match `GridPieceObj*`/`BuildingObj` classes

## Audio

- `_export/assets/audio/wav/<Bank>/*.wav` — 3,305 files, 16 banks
- `config_pack/fmod/fmod_events.csv` — event paths (`event:/…`)
- `fmod_samples.csv` — bank → FSB offset → sample name map
- `LevelInfo.BankPath` picks the level bank; `MusicSections`/SFX fields hold FMOD GUIDs

## Shaders & Rendering

- `assets/shaders/*.txt` (711) — full ShaderLab skeletons: properties, pass names,
  tags, cull/blend/zwrite, `GpuProgramID`. Compiled DXBC not decompiled —
  use property names + material params to recreate equivalent shaders.
- `assets/materials/*.json` (917) — shader ref + saved property values
- Amplify-generated shaders: property naming reveals node structure

## Localization

`config_pack/localization/i2loc_terms.csv` — 1,861 terms × 16 languages
(term keys double as the UI text map).

## Known Gaps (honest list)

1. **Pseudo-C ≠ original C#**: no local var names, no comments; algorithm-level
   faithful but needs human/AI translation for reimplementation.
2. **No `il2cpp.usym`** → no source line numbers in this build.
3. Shader GPU programs are compiled blobs (skeleton + params exported only).
4. Texture2D 173/844 failed (unsupported formats), Mesh 3 — mostly editor/engine.
5. 4 editor-only SOs undecoded (GUISkin/ShapesImportState/…).
6. `PlayerSettings` typetree (Unity6 edge) — single object skipped.
7. Save-file encryption not reversed (static analysis only; `SaveMgr` code present).
8. Odin primitive arrays: element type inferred by width (see `_f32` hints).
9. `catalog.bin` (Addressables) not parsed — use labels/GUIDs + `asset_origin.csv`.

## Suggested Reading Order for Reimplementation

1. `config_pack/tables/LevelInfo.csv` + `CharInfo.csv` — game shape
2. `recovered_native/Source/Assembly-CSharp/LevelMgr.cs` — run loop
3. `BallMgr.cs` `GridMgr.cs` `PlayerCharController*.cs` — combat core
4. `tables_odin/HeroInfo.csv` + a few `odin/HeroInfo/*.json` — upgrade data model
5. `hierarchy/scenes/level1.json` + matching prefabs — object wiring
6. `enums.csv` — vocabulary for everything above
