// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjGemspring
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjGemspring : GridPieceObj // TypeDefIndex: 611
{
	// Fields
	public int NumHits; // 0x1A0
	private int _curThreshold; // 0x1A4
	public static readonly int[] kXPThresholds; // 0x0

	// Methods

	// RVA: 0x4288F0 Offset: 0x427CF0 VA: 0x1804288F0 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjGemspring__Init(GridPieceObjGemspring_o *this, GridPieceInst_o *inst, MethodInfo *method)
		this->NumHits = 0;
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		return;
	}

	// RVA: 0x428530 Offset: 0x427930 VA: 0x180428530 Slot: 33
	public override bool Damage(int amt, DamageType dt, HitType hitType)
	{
		// Ghidra: bool GridPieceObjGemspring__Damage(GridPieceObjGemspring_o *this, int32_t amt, int32_t dt, int32_t hitType, MethodInfo *method)
		float fVar1;
		float fVar2;
		undefined8 uVar3;
		int iVar4;
		float fVar5;
		uint uVar6;
		GridPieceInst_o *__this_00;
		PickupMgr_o *__this_01;
		System_Int32_array *pSVar7;
		GridMgr_o *__this_02;
		code *pcVar8;
		undefined uVar9;
		int32_t iVar10;
		GridPieceInfo_o *pGVar11;
		UnityEngine_Transform_o *__this_03;
		UnityEngine_Vector3_o *pUVar12;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		int iVar13;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183441ff4 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceObjGemspring_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			FUN_1802b54c0(&PickupObj_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441ff4 = '\x01';
		}
		iVar4 = this->_curThreshold;
		iVar13 = this->NumHits + 1;
		this->NumHits = iVar13;
		iVar10 = Mathk__Pow2(iVar4 + 1);
		if (iVar13 % (iVar10 * 6) == 0) {
			__this_00 = this->super.Inst;
			if (__this_00 == (GridPieceInst_o *)0x0) goto LAB_1804287bf;
			pGVar11 = GridPieceInst__GetInfo(__this_00);
			__this_01 = PickupMgr_TypeInfo->static_fields->I;
			__this_03 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_03 == (UnityEngine_Transform_o *)0x0) goto LAB_1804287bf;
			pUVar12 = UnityEngine_Transform__get_position(aUStack_48,__this_03);
			uVar3._0_4_ = pUVar12->x;
			uVar3._4_4_ = pUVar12->y;
			fVar5 = pUVar12->z;
			if (pGVar11 == (GridPieceInfo_o *)0x0) goto LAB_1804287bf;
			fVar1 = pGVar11->GridWidth;
			fVar2 = pGVar11->GridHeight;
			pSVar7 = PickupObj_TypeInfo->static_fields->kXPVals;
			if (pSVar7 == (System_Int32_array *)0x0) goto LAB_1804287bf;
			uVar6 = this->_curThreshold;
			if (*(uint *)&pSVar7->max_length <= uVar6) goto LAB_1804287c5;
			if (__this_01 == (PickupMgr_o *)0x0) goto LAB_1804287bf;
			aUStack_48[0]._0_8_ = uVar3;
			aUStack_48[0].z = fVar5;
			coroutine = PickupMgr___SpawnGem(__this_01,aUStack_48,fVar1 * 1.125,fVar2 * 1.125,pSVar7->m_Items[(int)uVar6]);
			MEC_Timing__RunCoroutine(coroutine);
		}
		iVar4 = this->NumHits;
		pSVar7 = GridPieceObjGemspring_TypeInfo->static_fields->kXPThresholds;
		if (pSVar7 != (System_Int32_array *)0x0) {
			if (*(uint *)&pSVar7->max_length <= *(int *)&pSVar7->max_length - 1U) {
	LAB_1804287c5:
				FUN_1802b5700();
				pcVar8 = (code *)swi(3);
				uVar9 = (*pcVar8)();
				return (bool)uVar9;
			}
			if (pSVar7->m_Items[(longlong)*(int *)&pSVar7->max_length + -1] + 100 <= iVar4) {
				__this_02 = GridMgr_TypeInfo->static_fields->I;
				if (__this_02 == (GridMgr_o *)0x0) goto LAB_1804287bf;
				GridMgr__KillPiece(__this_02,(GridPieceObj_o *)this);
			}
			return true;
		}
	LAB_1804287bf:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar9 = (*pcVar8)();
		return (bool)uVar9;
	}

	// RVA: 0x428910 Offset: 0x427D10 VA: 0x180428910 Slot: 65
	public override void ResetSprite()
	{
		// Ghidra: void GridPieceObjGemspring__ResetSprite(GridPieceObjGemspring_o *this, MethodInfo *method)
		int iVar1;
		System_Int32_array *pSVar2;
		code *pcVar3;
		GridPieceObjGemspring_c *pGVar4;
		uint uVar5;
		longlong lVar6;

		if (DAT_183441ff5 == '\0') {
			FUN_1802b54c0(&GridPieceObjGemspring_TypeInfo);
			DAT_183441ff5 = '\x01';
		}
		uVar5 = 0;
		lVar6 = 0x20;
		pGVar4 = GridPieceObjGemspring_TypeInfo;
		do {
			if (*(int *)&(pGVar4->_2).field_0x1c == 0) {
				il2cpp_runtime_class_init(pGVar4);
				pGVar4 = GridPieceObjGemspring_TypeInfo;
			}
			pSVar2 = pGVar4->static_fields->kXPThresholds;
			if (pSVar2 == (System_Int32_array *)0x0) {
	LAB_180428a0e:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			if (*(int *)&pSVar2->max_length <= (int)uVar5) {
				return;
			}
			iVar1 = this->NumHits;
			if (*(int *)&(pGVar4->_2).field_0x1c == 0) {
				il2cpp_runtime_class_init(pGVar4);
				pGVar4 = GridPieceObjGemspring_TypeInfo;
			}
			pSVar2 = pGVar4->static_fields->kXPThresholds;
			if (pSVar2 == (System_Int32_array *)0x0) goto LAB_180428a0e;
			if (*(uint *)&pSVar2->max_length <= uVar5) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			if (iVar1 < *(int *)((longlong)pSVar2->m_Items + lVar6 + -0x20)) {
	LAB_1804289f3:
				this->_curThreshold = uVar5;
				return;
			}
			if (*(int *)&(pGVar4->_2).field_0x1c == 0) {
				il2cpp_runtime_class_init(pGVar4);
				pGVar4 = GridPieceObjGemspring_TypeInfo;
			}
			pSVar2 = pGVar4->static_fields->kXPThresholds;
			if (pSVar2 == (System_Int32_array *)0x0) goto LAB_180428a0e;
			if (uVar5 == *(int *)&pSVar2->max_length - 1U) goto LAB_1804289f3;
			uVar5 = uVar5 + 1;
			lVar6 = lVar6 + 4;
		} while( true );
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 48
	public override void AttackPlayer()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 49
	public override void AttackTortoise(PetObjTortoise tortoise)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x4287D0 Offset: 0x427BD0 VA: 0x1804287D0 Slot: 41
	public override void DropDeathStuff()
	{
		// Ghidra: void GridPieceObjGemspring__DropDeathStuff(GridPieceObjGemspring_o *this, MethodInfo *method)
		int iVar1;
		PickupMgr_o *__this_00;
		code *pcVar2;
		undefined8 *puVar3;
		int iVar4;
		int iVar5;
		uint uVar6;
		UnityEngine_Vector3_o UStack_28;
		undefined auStack_18 [16];

		if (DAT_183441ff6 == '\0') {
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			DAT_183441ff6 = '\x01';
		}
		iVar1 = this->NumHits;
		iVar4 = iVar1 >> 0x1f;
		if (iVar1 < 1000) {
			if (iVar1 < 100) {
				iVar5 = iVar1;
				if (iVar1 < 10) goto LAB_18042884e;
				iVar4 = iVar1 / 10 + iVar4;
			}
			else {
				iVar4 = iVar1 / 100 + iVar4;
			}
		}
		else {
			iVar4 = iVar1 / 1000 + iVar4;
		}
		iVar5 = iVar4 - (iVar4 >> 0x1f);
	LAB_18042884e:
		uVar6 = 0;
		if (0 < iVar5) {
			do {
				__this_00 = PickupMgr_TypeInfo->static_fields->I;
				puVar3 = (undefined8 *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(auStack_18,this,(ulonglong)uVar6);
				if (__this_00 == (PickupMgr_o *)0x0) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				UStack_28._0_8_ = *puVar3;
				UStack_28.z = *(float *)(puVar3 + 1);
				PickupMgr__DropXP(__this_00,&UStack_28,iVar1 / iVar5);
				uVar6 = uVar6 + 1;
			} while ((int)uVar6 < iVar5);
		}
		return;
	}

	// RVA: 0x411780 Offset: 0x410B80 VA: 0x180411780
	public void .ctor()
	{
		// Ghidra: void GridPieceObjVoid___ctor__ICF10(GridPieceObjVoid_o *this, MethodInfo *method)
		// 注意: 这段机器码被 10 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}

	// RVA: 0x428A20 Offset: 0x427E20 VA: 0x180428A20
	private static void .cctor()
	{
		// Ghidra: void GridPieceObjGemspring___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Int32_array *array;
		uint uVar4;

		if (DAT_183441ff7 == '\0') {
			FUN_1802b54c0(&GridPieceObjGemspring_TypeInfo);
			FUN_1802b54c0(&int___TypeInfo);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_A07CE09A451DD3E873FA74F1C4EC5CAB9A46BE274DD3D90252E3A268E7588678);
			DAT_183441ff7 = '\x01';
		}
		array = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,3);
		System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)array,_Field_<PrivateImplementationDetails>_A07CE09A451DD3E873FA74F1C4EC5CAB9A46BE274DD3D90252E3A268E7588678);
		GridPieceObjGemspring_TypeInfo->static_fields->kXPThresholds = array;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)GridPieceObjGemspring_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}
}
