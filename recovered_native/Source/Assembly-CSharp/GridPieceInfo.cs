// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceInfo
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[CreateAssetMenu(fileName = "GridPieceInfo", menuName = "Bouncer/GridPieceInfo")]
public class GridPieceInfo : SerializedScriptableObject // TypeDefIndex: 527
{
	// Fields
	public GridPieceType Type; // 0x58
	public string DisplayName; // 0x60
	public string Desc; // 0x68
	public string GameplayDesc; // 0x70
	[HideInInspector]
	public string Slug; // 0x78
	[NamedArray(typeof(LevelType))]
	public GridPieceViz[] Viz; // 0x80
	public Sprite SprShadow; // 0x88
	public Vector3 ShadowScale; // 0x90
	public Vector3 ShadowPlacement; // 0x9C
	public Vector3 ShadowCreatePlacement; // 0xA8
	public float GridWidth; // 0xB4
	public float GridHeight; // 0xB8
	public float HealthScale; // 0xBC
	public float SpeedMult; // 0xC0
	public GridPieceObj Prefab; // 0xC8
	public AssetReferenceGameObject PrefabRef; // 0xD0

	// Methods

	// RVA: 0x3F4300 Offset: 0x3F3700 VA: 0x1803F4300
	private int GetVizIdx(LevelType lvl)
	{
		// Ghidra: int32_t GridPieceInfo__GetVizIdx(GridPieceInfo_o *this, int32_t lvl, MethodInfo *method)
		GridPieceViz_array *pGVar1;
		UnityEngine_Object_o *x;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		uint uVar5;

		if (DAT_183441ee0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441ee0 = '\x01';
		}
		pGVar1 = this->Viz;
		if (pGVar1 != (GridPieceViz_array *)0x0) {
			uVar5 = 0;
			if (lvl < *(int *)&pGVar1->max_length) {
				uVar5 = lvl;
			}
			if (*(uint *)&pGVar1->max_length <= uVar5) {
	LAB_1803f43db:
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				iVar4 = (*pcVar2)();
				return iVar4;
			}
			if (pGVar1->m_Items[(int)uVar5] != (GridPieceViz_o *)0x0) {
				x = (UnityEngine_Object_o *)(pGVar1->m_Items[(int)uVar5]->fields).SprPreview;
				bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
				if (!bVar3) {
					return uVar5;
				}
				pGVar1 = this->Viz;
				if (pGVar1 != (GridPieceViz_array *)0x0) {
					if (*(uint *)&pGVar1->max_length <= uVar5) goto LAB_1803f43db;
					if (pGVar1->m_Items[(int)uVar5] != (GridPieceViz_o *)0x0) {
						bVar3 = GridPieceViz__HasMeshController(pGVar1->m_Items[(int)uVar5]);
						if (bVar3) {
							return uVar5;
						}
						return 0;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x3F4100 Offset: 0x3F3500 VA: 0x1803F4100
	public GridPieceViz GetCurViz()
	{
		// Ghidra: GridPieceViz_o * GridPieceInfo__GetCurViz(GridPieceInfo_o *this, MethodInfo *method)
		LevelMgr_o *pLVar1;
		GridPieceViz_array *pGVar2;
		code *pcVar3;
		uint uVar4;
		GridPieceViz_o *pGVar5;

		if (DAT_183441ee1 == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_183441ee1 = '\x01';
		}
		pLVar1 = LevelMgr_TypeInfo->static_fields->I;
		if ((pLVar1 == (LevelMgr_o *)0x0) || (pGVar2 = this->Viz, pGVar2 == (GridPieceViz_array *)0x0)) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			pGVar5 = (GridPieceViz_o *)(*pcVar3)();
			return pGVar5;
		}
		if (pGVar2->max_length == 0) {
			return (GridPieceViz_o *)0x0;
		}
		uVar4 = GridPieceInfo__GetVizIdx(this,pLVar1->CurLevel);
		if (uVar4 < *(uint *)&pGVar2->max_length) {
			return pGVar2->m_Items[(int)uVar4];
		}
		FUN_1802b5700();
		pcVar3 = (code *)swi(3);
		pGVar5 = (GridPieceViz_o *)(*pcVar3)();
		return pGVar5;
	}

	// RVA: 0x3F43F0 Offset: 0x3F37F0 VA: 0x1803F43F0
	public GridPieceViz GetViz(LevelType lt)
	{
		// Ghidra: GridPieceViz_o * GridPieceInfo__GetViz(GridPieceInfo_o *this, int32_t lt, MethodInfo *method)
		GridPieceViz_array *pGVar1;
		code *pcVar2;
		uint uVar3;
		GridPieceViz_o *pGVar4;

		pGVar1 = this->Viz;
		if (pGVar1 == (GridPieceViz_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pGVar4 = (GridPieceViz_o *)(*pcVar2)();
			return pGVar4;
		}
		if (pGVar1->max_length != 0) {
			uVar3 = GridPieceInfo__GetVizIdx(this,lt);
			if (uVar3 < *(uint *)&pGVar1->max_length) {
				return pGVar1->m_Items[(int)uVar3];
			}
			FUN_1802b5700();
			pcVar2 = (code *)swi(3);
			pGVar4 = (GridPieceViz_o *)(*pcVar2)();
			return pGVar4;
		}
		return (GridPieceViz_o *)0x0;
	}

	// RVA: 0x3F4290 Offset: 0x3F3690 VA: 0x1803F4290
	public Sprite GetSprPreview(LevelType lvl)
	{
		// Ghidra: UnityEngine_Sprite_o * GridPieceInfo__GetSprPreview(GridPieceInfo_o *this, int32_t lvl, MethodInfo *method)
		GridPieceViz_array *pGVar1;
		code *pcVar2;
		uint uVar3;
		UnityEngine_Sprite_o *pUVar4;

		pGVar1 = this->Viz;
		if (pGVar1 != (GridPieceViz_array *)0x0) {
			if (pGVar1->max_length == 0) {
				return (UnityEngine_Sprite_o *)0x0;
			}
			uVar3 = GridPieceInfo__GetVizIdx(this,lvl);
			pGVar1 = this->Viz;
			if (pGVar1 != (GridPieceViz_array *)0x0) {
				if (*(uint *)&pGVar1->max_length <= uVar3) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					pUVar4 = (UnityEngine_Sprite_o *)(*pcVar2)();
					return pUVar4;
				}
				if (pGVar1->m_Items[(int)uVar3] != (GridPieceViz_o *)0x0) {
					return (pGVar1->m_Items[(int)uVar3]->fields).SprPreview;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pUVar4 = (UnityEngine_Sprite_o *)(*pcVar2)();
		return pUVar4;
	}

	// RVA: 0x3F3FF0 Offset: 0x3F33F0 VA: 0x1803F3FF0
	public SpriteAnimClip GetClipNormal(LevelType lvl, float healthPct)
	{
		// Ghidra: SpriteAnimClip_o * GridPieceInfo__GetClipNormal(GridPieceInfo_o *this, int32_t lvl, float healthPct, MethodInfo *method)
		int iVar1;
		GridPieceViz_array *pGVar2;
		SpriteAnimClip_array *pSVar3;
		code *pcVar4;
		uint uVar5;
		SpriteAnimClip_o *pSVar6;
		uint uVar7;
		double dVar8;

		pGVar2 = this->Viz;
		if (pGVar2 == (GridPieceViz_array *)0x0) {
	LAB_1803f40e5:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			pSVar6 = (SpriteAnimClip_o *)(*pcVar4)();
			return pSVar6;
		}
		if (pGVar2->max_length == 0) {
			return (SpriteAnimClip_o *)0x0;
		}
		uVar5 = GridPieceInfo__GetVizIdx(this,lvl);
		if (uVar5 < *(uint *)&pGVar2->max_length) {
			if (pGVar2->m_Items[(int)uVar5] == (GridPieceViz_o *)0x0) goto LAB_1803f40e5;
			pSVar3 = (pGVar2->m_Items[(int)uVar5]->fields).ClipNormal;
			if (pSVar3 == (SpriteAnimClip_array *)0x0) {
				return (SpriteAnimClip_o *)0x0;
			}
			if (pSVar3->max_length == 0) {
				return (SpriteAnimClip_o *)0x0;
			}
			iVar1 = *(int *)&pSVar3->max_length;
			if (DAT_183441c97 == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441c97 = '\x01';
			}
			dVar8 = (double)FUN_18034a680((double)((float)iVar1 * (1.0 - healthPct)));
			uVar7 = *(int *)&pSVar3->max_length - 1;
			uVar5 = (int)dVar8;
			if ((int)uVar7 <= (int)dVar8) {
				uVar5 = uVar7;
			}
			if (uVar5 < *(uint *)&pSVar3->max_length) {
				return pSVar3->m_Items[(int)uVar5];
			}
		}
		FUN_1802b5700();
		pcVar4 = (code *)swi(3);
		pSVar6 = (SpriteAnimClip_o *)(*pcVar4)();
		return pSVar6;
	}

	// RVA: 0x3F4280 Offset: 0x3F3680 VA: 0x1803F4280
	public float GetSpeedMult()
	{
		// Ghidra: float Shapes_Line__get_Thickness__ICF3(Shapes_Line_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->thickness;
	}

	// RVA: 0x3F41F0 Offset: 0x3F35F0 VA: 0x1803F41F0
	public float GetMaxGridDimension()
	{
		// Ghidra: float GridPieceInfo__GetMaxGridDimension(GridPieceInfo_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;

		fVar2 = this->GridHeight;
		fVar1 = this->GridWidth;
		if (fVar2 <= fVar1) {
			fVar2 = fVar1;
		}
		return fVar2;
	}

	// RVA: 0x3F4210 Offset: 0x3F3610 VA: 0x1803F4210
	public string GetNameSlug(int lvlIdx)
	{
		// Ghidra: System_String_o * GridPieceInfo__GetNameSlug(GridPieceInfo_o *this, int32_t lvlIdx, MethodInfo *method)
		System_String_o *str3;
		System_String_o *pSVar1;
		int32_t aiStackX_10 [6];

		aiStackX_10[0] = lvlIdx;
		if (DAT_183441ee2 == '\0') {
			FUN_1802b54c0(&StringLiteral_17497/*"_name"*/);
			FUN_1802b54c0(&StringLiteral_2993/*"Generated/piece_"*/);
			DAT_183441ee2 = '\x01';
		}
		pSVar1 = this->Slug;
		str3 = System_Int32__ToString((int32_t)aiStackX_10);
		pSVar1 = System_String__Concat("Generated/piece_",pSVar1,"_name",str3);
		return pSVar1;
	}

	// RVA: 0x3F41B0 Offset: 0x3F35B0 VA: 0x1803F41B0
	public string GetGameplayDescSlug()
	{
		// Ghidra: System_String_o * GridPieceInfo__GetGameplayDescSlug(GridPieceInfo_o *this, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_183441ee3 == '\0') {
			FUN_1802b54c0(&StringLiteral_17371/*"_gameplaydesc"*/);
			DAT_183441ee3 = '\x01';
		}
		pSVar1 = System_String__Concat(this->Slug,"_gameplaydesc");
		return pSVar1;
	}

	// RVA: 0x3F4440 Offset: 0x3F3840 VA: 0x1803F4440
	public bool HasAltMeshes()
	{
		// Ghidra: bool GridPieceInfo__HasAltMeshes(GridPieceInfo_o *this, MethodInfo *method)
		uint uVar1;
		GridPieceViz_array *pGVar2;
		LevelMgr_o *pLVar3;
		GridPieceViz_o *__this_00;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;

		if (DAT_183441ee4 == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_183441ee4 = '\x01';
		}
		pGVar2 = this->Viz;
		if (pGVar2 != (GridPieceViz_array *)0x0) {
			if (pGVar2->max_length != 0) {
				if (*(int *)&pGVar2->max_length == 0) goto LAB_1803f453b;
				if (pGVar2->m_Items[0] != (GridPieceViz_o *)0x0) {
					bVar5 = GridPieceViz__HasMeshController(pGVar2->m_Items[0]);
					if (bVar5) {
						return true;
					}
				}
			}
			pLVar3 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar3 != (LevelMgr_o *)0x0) && (pGVar2 = this->Viz, pGVar2 != (GridPieceViz_array *)0x0)) {
				if (*(int *)&pGVar2->max_length <= pLVar3->CurLevel) {
					return false;
				}
				pGVar2 = this->Viz;
				pLVar3 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar3 != (LevelMgr_o *)0x0) {
					uVar1 = pLVar3->CurLevel;
					if (*(uint *)&pGVar2->max_length <= uVar1) {
	LAB_1803f453b:
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						uVar6 = (*pcVar4)();
						return (bool)uVar6;
					}
					__this_00 = pGVar2->m_Items[(int)uVar1];
					if (__this_00 != (GridPieceViz_o *)0x0) {
						bVar5 = GridPieceViz__HasMeshController(__this_00);
						return bVar5;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
	}

	// RVA: 0x3F3F90 Offset: 0x3F3390 VA: 0x1803F3F90
	public int GetAltMeshIdx(LevelType t)
	{
		// Ghidra: int32_t GridPieceInfo__GetAltMeshIdx(GridPieceInfo_o *this, int32_t t, MethodInfo *method)
		GridPieceViz_array *pGVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;

		pGVar1 = this->Viz;
		if (pGVar1 == (GridPieceViz_array *)0x0) {
	LAB_1803f3fdc:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			iVar4 = (*pcVar2)();
			return iVar4;
		}
		if (t < (int)*(uint *)&pGVar1->max_length) {
			if (*(uint *)&pGVar1->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				iVar4 = (*pcVar2)();
				return iVar4;
			}
			if (pGVar1->m_Items[t] != (GridPieceViz_o *)0x0) {
				if (pGVar1->m_Items[t] != (GridPieceViz_o *)0x0) {
					bVar3 = GridPieceViz__HasMeshController(pGVar1->m_Items[t]);
					if (!bVar3) {
						t = 0;
					}
					return t;
				}
				goto LAB_1803f3fdc;
			}
		}
		return 0;
	}

	// RVA: 0x3F4550 Offset: 0x3F3950 VA: 0x1803F4550
	public void .ctor()
	{
		// Ghidra: void GridPieceInfo___ctor(GridPieceInfo_o *this, MethodInfo *method)
		float fVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		float fVar3;

		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
		fVar3 = (pUVar2->oneVector).y;
		fVar1 = (pUVar2->oneVector).z;
		this->ShadowScale.x = (pUVar2->oneVector).x;
		this->ShadowScale.y = fVar3;
		this->ShadowScale.z = fVar1;
		this->GridWidth = 1.0;
		this->GridHeight = 1.0;
		this->HealthScale = 1.0;
		this->SpeedMult = 1.0;
		ListBtnViz___ctor__ICF42((ListBtnViz_o *)this);
		return;
	}
}
