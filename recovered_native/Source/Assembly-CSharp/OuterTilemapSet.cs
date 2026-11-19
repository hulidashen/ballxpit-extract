// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: OuterTilemapSet
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class OuterTilemapSet : MonoBehaviour // TypeDefIndex: 782
{
	// Fields
	public Material EnviroMat; // 0x20
	public bool ScaleGroundWithLevel; // 0x28
	public Material TileableGroundMat; // 0x30
	public Vector3 DefaultGroundScale; // 0x38
	public Material[] ExtraWallMats; // 0x48
	public bool UsePrefabs; // 0x50
	public LvlChunkObj[] EarlyLvlPrefabs; // 0x58
	public LvlChunkObj[] MidLvlPrefabs; // 0x60
	public LvlChunkObj[] EndLvlPrefabs; // 0x68
	public bool EarlyChunksAlwaysSymmetrical; // 0x70
	public bool SplitEarlyChunkPrefabs; // 0x71
	public LvlChunkObj[] EarlyLvlPrefabsRight; // 0x78
	public bool MidChunksAlwaysSymmetrical; // 0x80
	public bool SplitMidChunkPrefabs; // 0x81
	public LvlChunkObj[] MidLvlPrefabsRight; // 0x88
	public bool LateChunksAlwaysSymmetrical; // 0x90
	public bool SplitLateChunkPrefabs; // 0x91
	public LvlChunkObj[] EndLvlPrefabsRight; // 0x98
	public bool AllowMixingChunkProgression; // 0xA0
	public LvlChunkObj MidLvlTransitionPrefab; // 0xA8
	public LvlChunkObj MidLvlTransitionPrefabRight; // 0xB0
	public Mesh GroundMesh; // 0xB8
	public Mesh[] LeftWallMeshes; // 0xC0
	public Mesh[] RightWallMeshes; // 0xC8
	public ChunkSet EarlyChunks; // 0xD0
	public ChunkSet MidChunks; // 0xD8
	public ChunkSet EndChunks; // 0xE0
	public Vector3 DefaultScale; // 0xE8
	public float GroundX; // 0xF4
	public float GroundExpandScaleFactor; // 0xF8
	public float LeftWallX; // 0xFC
	public float RightWallX; // 0x100
	public Vector3 DefaultWallRot; // 0x104
	public float TileLength; // 0x110
	public float TileZ; // 0x114
	public float GroundZ; // 0x118
	public bool RightSideHasNegativeZScale; // 0x11C
	public Transform WrapperRightParallax; // 0x120
	public Transform WrapperLeftParallax; // 0x128

	// Methods

	// RVA: 0x465210 Offset: 0x464610 VA: 0x180465210
	public bool HasChunkProgression()
	{
		// Ghidra: bool OuterTilemapSet__HasChunkProgression(OuterTilemapSet_o *this, MethodInfo *method)
		ChunkSet_o *pCVar1;
		UnityEngine_Mesh_array *pUVar2;
		code *pcVar3;
		undefined uVar4;

		pCVar1 = this->EarlyChunks;
		if ((pCVar1 != (ChunkSet_o *)0x0) && (pUVar2 = pCVar1->LeftWallMeshes, pUVar2 != (UnityEngine_Mesh_array *)0x0)) {
			if (pUVar2->max_length == 0) {
				return false;
			}
			pCVar1 = this->MidChunks;
			if ((pCVar1 != (ChunkSet_o *)0x0) && (method = (MethodInfo *)pCVar1->LeftWallMeshes,(UnityEngine_Mesh_array *)method != (UnityEngine_Mesh_array *)0x0)) {
				if (((UnityEngine_Mesh_array *)method)->max_length == 0) {
					return false;
				}
				pCVar1 = this->EndChunks;
				if ((pCVar1 != (ChunkSet_o *)0x0) && (pUVar2 = pCVar1->LeftWallMeshes, pUVar2 != (UnityEngine_Mesh_array *)0x0)) {
					return *(int *)&pUVar2->max_length != 0;
				}
			}
		}
		FUN_1802b5710(this,method);
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	// RVA: 0x465710 Offset: 0x464B10 VA: 0x180465710
	public void PickWalls(float scrollPct, out ChunkSet leftSet, out ChunkSet rightSet, out int leftIdx, out int rightIdx)
	{
		// Ghidra: void OuterTilemapSet__PickWalls(OuterTilemapSet_o *this, float scrollPct, ChunkSet_o **leftSet, ChunkSet_o **rightSet , int32_t *leftIdx, int32_t *rightIdx, MethodInfo *method)
		UnityEngine_Mesh_array *pUVar1;
		code *pcVar2;
		int32_t iVar3;
		float fVar4;
		float fVar5;

		*leftSet = this->EarlyChunks;
		thunk_FUN_180331db0(leftSet);
		*rightSet = this->EarlyChunks;
		thunk_FUN_180331db0();
		if (0.5 <= scrollPct) {
			if (scrollPct <= 0.9) {
				fVar5 = ((scrollPct - 0.5) * 0.5) / 0.4 + 0.5;
				fVar4 = UnityEngine_Random__get_value();
				if (fVar4 < fVar5) {
					*leftSet = this->MidChunks;
					thunk_FUN_180331db0();
				}
				fVar4 = UnityEngine_Random__get_value();
				if ((fVar4 < fVar5) || ((0.6 < scrollPct && (*leftSet != this->MidChunks)))) {
					*rightSet = this->MidChunks;
					thunk_FUN_180331db0();
				}
			}
			else {
				*leftSet = this->EndChunks;
				thunk_FUN_180331db0(leftSet);
				*rightSet = this->EndChunks;
				thunk_FUN_180331db0();
			}
		}
		if ((*leftSet != (ChunkSet_o *)0x0) && (pUVar1 = ((*leftSet)->fields).LeftWallMeshes, pUVar1 != (UnityEngine_Mesh_array *)0x0)) {
			iVar3 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pUVar1->max_length);
			*leftIdx = iVar3;
			if ((*rightSet != (ChunkSet_o *)0x0) && (pUVar1 = ((*rightSet)->fields).RightWallMeshes, pUVar1 != (UnityEngine_Mesh_array *)0x0)) {
				iVar3 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pUVar1->max_length);
				*rightIdx = iVar3;
				if (*leftSet == *rightSet) {
					do {
						if (*rightIdx != *leftIdx) {
							return;
						}
						if ((*rightSet == (ChunkSet_o *)0x0) || (pUVar1 = ((*rightSet)->fields).RightWallMeshes,pUVar1 == (UnityEngine_Mesh_array *)0x0)) goto LAB_1804658cd;
						if (*(int *)&pUVar1->max_length < 2) {
							return;
						}
						iVar3 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pUVar1->max_length);
						*rightIdx = iVar3;
					} while (*leftSet == *rightSet);
				}
				return;
			}
		}
	LAB_1804658cd:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x465280 Offset: 0x464680 VA: 0x180465280
	public void PickPrefabs(float scrollPct, int prevLeftIdx, int prevRightIdx, out LvlChunkObj leftPrefab, out LvlChunkObj rightPrefab)
	{
		// Ghidra: void OuterTilemapSet__PickPrefabs(OuterTilemapSet_o *this, float scrollPct, int32_t prevLeftIdx, int32_t prevRightIdx, LvlChunkObj_o **leftPrefab, LvlChunkObj_o **rightPrefab, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		LvlChunkObj_array *pLVar4;
		LvlChunkObj_array *pLVar5;
		code *pcVar6;
		bool bVar7;
		uint uVar8;
		uint uVar9;
		LvlChunkObj_o *pLVar10;
		LvlChunkObj_array *pLVar11;
		int iVar12;
		uint uVar13;
		LvlChunkObj_array *pLVar14;
		int iVar15;
		float fVar16;
		float fVar17;

		if (DAT_1834421ae == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18221/*"Abandoning left"*/);
			FUN_1802b54c0();
			DAT_1834421ae = '\x01';
		}
		pLVar14 = this->EarlyLvlPrefabs;
		pLVar11 = pLVar14;
		if (0.5 <= scrollPct) {
			if (scrollPct <= 0.9) {
				if (this->AllowMixingChunkProgression == false) {
					pLVar11 = this->MidLvlPrefabs;
					pLVar14 = pLVar11;
				}
				else {
					fVar17 = ((scrollPct - 0.5) * 0.5) / 0.4 + 0.5;
					fVar16 = UnityEngine_Random__get_value();
					if (fVar16 < fVar17) {
						pLVar11 = this->MidLvlPrefabs;
					}
					fVar16 = UnityEngine_Random__get_value();
					if ((fVar16 < fVar17) || ((0.6 < scrollPct && (pLVar11 != this->MidLvlPrefabs)))) {
						pLVar14 = this->MidLvlPrefabs;
					}
				}
				pLVar10 = this->MidLvlTransitionPrefab;
				bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar10,(UnityEngine_Object_o *)0x0);
				if (bVar7) {
					pLVar4 = this->EarlyLvlPrefabs;
					if (pLVar4 == (LvlChunkObj_array *)0x0) goto LAB_1804656fa;
					if (prevLeftIdx < *(int *)&pLVar4->max_length) {
						*leftPrefab = this->MidLvlTransitionPrefab;
						thunk_FUN_180331db0();
						pLVar10 = this->MidLvlTransitionPrefabRight;
						bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar10,(UnityEngine_Object_o *)0x0);
						pLVar10 = (&this->MidLvlTransitionPrefab)[bVar7];
						goto code_r0x0001802b47f0;
					}
				}
			}
			else {
				pLVar11 = this->EndLvlPrefabs;
				pLVar14 = pLVar11;
			}
		}
		iVar15 = 0;
		iVar12 = 0;
		if (pLVar11 == (LvlChunkObj_array *)0x0) {
	LAB_1804656fa:
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		uVar8 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pLVar11->max_length);
		while (uVar8 < *(uint *)&pLVar11->max_length) {
			if (pLVar11->m_Items[(int)uVar8] == (LvlChunkObj_o *)0x0) goto LAB_1804656fa;
			if (((pLVar11->m_Items[(int)uVar8]->fields).Idx != prevLeftIdx) || (0x13 < iVar12)) {
				pLVar10 = this->MidLvlTransitionPrefab;
				bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar10,(UnityEngine_Object_o *)0x0);
				if (bVar7) {
					if (*(uint *)&pLVar11->max_length <= uVar8) break;
					if ((pLVar11->m_Items[(int)uVar8] == (LvlChunkObj_o *)0x0) || (pLVar10 = this->MidLvlTransitionPrefab, pLVar10 == (LvlChunkObj_o *)0x0)) goto LAB_1804656fa;
					if ((pLVar11->m_Items[(int)uVar8]->fields).Idx == pLVar10->Idx) goto LAB_1804653ce;
				}
	LAB_18046554c:
				if (pLVar14 == (LvlChunkObj_array *)0x0) goto LAB_1804656fa;
				uVar9 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pLVar14->max_length);
				bVar7 = pLVar11 != this->EarlyLvlPrefabs;
				pLVar4 = this->MidLvlPrefabs;
				pLVar5 = this->EndLvlPrefabs;
				if ((bVar7) || (this->SplitEarlyChunkPrefabs == false)) {
					if ((pLVar11 == pLVar4) && (this->SplitMidChunkPrefabs != false)) {
						pLVar14 = this->MidLvlPrefabsRight;
					}
					else if ((pLVar11 == pLVar5) && (this->SplitLateChunkPrefabs != false)) {
						pLVar14 = this->EndLvlPrefabsRight;
					}
				}
				else {
					pLVar14 = this->EarlyLvlPrefabsRight;
				}
				uVar13 = uVar8;
				if ((((!bVar7) && (this->EarlyChunksAlwaysSymmetrical != false)) || ((pLVar11 == pLVar4 && (this->MidChunksAlwaysSymmetrical != false)))) || ((pLVar11 == pLVar5 && (this->LateChunksAlwaysSymmetrical != false)))) goto LAB_1804655d9;
				goto LAB_180465622;
			}
	LAB_1804653ce:
			if (*(int *)&pLVar11->max_length == 1) goto LAB_18046554c;
			uVar8 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pLVar11->max_length);
			iVar12 = iVar12 + 1;
			if (0x13 < iVar12) {
				UnityEngine_Debug__LogError((Il2CppObject *)"Abandoning left");
			}
		}
	LAB_180465700:
		FUN_1802b5700();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	LAB_180465622:
		uVar13 = uVar9;
		if (pLVar11 == pLVar14) {
			if (uVar9 != uVar8) {
				if (*(uint *)&pLVar11->max_length <= uVar9) goto LAB_180465700;
				if (pLVar11->m_Items[(int)uVar9] == (LvlChunkObj_o *)0x0) goto LAB_1804656fa;
				if ((pLVar11->m_Items[(int)uVar9]->fields).Idx != prevRightIdx) goto LAB_180465661;
			}
			if (pLVar14 == (LvlChunkObj_array *)0x0) goto LAB_1804656fa;
			if ((*(int *)&pLVar14->max_length < 2) || (0x13 < iVar15)) goto LAB_180465661;
		}
		else {
	LAB_180465661:
			pLVar10 = this->MidLvlTransitionPrefab;
			bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar10,(UnityEngine_Object_o *)0x0);
			if (!bVar7) goto LAB_1804655d9;
			pLVar10 = this->MidLvlTransitionPrefab;
			if (pLVar10 == (LvlChunkObj_o *)0x0) goto LAB_1804656fa;
			if (uVar9 != pLVar10->Idx) goto LAB_1804655d9;
			if (pLVar14 == (LvlChunkObj_array *)0x0) goto LAB_1804656fa;
		}
		if (*(int *)&pLVar14->max_length == 1) goto LAB_1804655d9;
		uVar9 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pLVar14->max_length);
		iVar15 = iVar15 + 1;
		if (0x13 < iVar15) {
			UnityEngine_Debug__LogError((Il2CppObject *)"Abandoning right");
		}
		goto LAB_180465622;
	LAB_1804655d9:
		if (uVar8 < *(uint *)&pLVar11->max_length) {
			*leftPrefab = pLVar11->m_Items[(int)uVar8];
			thunk_FUN_180331db0();
			if (pLVar14 == (LvlChunkObj_array *)0x0) goto LAB_1804656fa;
			if (uVar13 < *(uint *)&pLVar14->max_length) {
				pLVar10 = pLVar14->m_Items[(int)uVar13];
	code_r0x0001802b47f0:
				*rightPrefab = pLVar10;
				if (_DAT_183459b48 != 0) {
					uVar8 = (uint)((ulonglong)rightPrefab >> 0xc);
					puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar3 = *puVar1;
						LOCK();
						uVar2 = *puVar1;
						if (uVar3 == uVar2) {
							*puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
						}
						UNLOCK();
					} while (uVar3 != uVar2);
				}
				return;
			}
		}
		goto LAB_180465700;
	}

	// RVA: 0x4658E0 Offset: 0x464CE0 VA: 0x1804658E0
	public void .ctor()
	{
		// Ghidra: void OuterTilemapSet___ctor(OuterTilemapSet_o *this, MethodInfo *method)
		float fVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		float fVar3;

		this->AllowMixingChunkProgression = true;
		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
		fVar3 = (pUVar2->oneVector).y;
		fVar1 = (pUVar2->oneVector).z;
		this->DefaultScale.x = (pUVar2->oneVector).x;
		this->DefaultScale.y = fVar3;
		this->DefaultWallRot.x = -90.0;
		this->DefaultWallRot.y = 0.0;
		this->DefaultWallRot.z = 0.0;
		this->DefaultScale.z = fVar1;
		this->GroundExpandScaleFactor = 0.05;
		this->LeftWallX = 7.6;
		this->RightWallX = -0.75;
		this->TileLength = 45.76;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
