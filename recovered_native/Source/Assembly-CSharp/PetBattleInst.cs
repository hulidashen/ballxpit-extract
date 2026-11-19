// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PetBattleInst
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class PetBattleInst // TypeDefIndex: 381
{
	// Fields
	public int Id; // 0x10
	public PetType Type; // 0x14
	public float StateChangeTime; // 0x18
	public int MaxHealth; // 0x1C
	public int CurHealth; // 0x20
	public List<PetUpgradeInst> Upgrades; // 0x28
	public PetObj Obj; // 0x30
	private PetInst _metaInst; // 0x38

	// Methods

	// RVA: 0x747480 Offset: 0x746880 VA: 0x180747480
	public void .ctor(PetInst inst)
	{
		// Ghidra: void PetBattleInst___ctor(PetBattleInst_o *this, PetInst_o *inst, MethodInfo *method)
		code *pcVar1;
		System_Collections_Generic_List_PetUpgradeInst__o *__this_00;

		if (DAT_183443604 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<PetUpgradeInst>_TypeInfo);
			DAT_183443604 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		if (inst != (PetInst_o *)0x0) {
			this->Id = inst->Id;
			this->Type = inst->Type;
			__this_00 = (System_Collections_Generic_List_PetUpgradeInst__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<PetUpgradeInst>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<PetUpgradeInst>__ctor__);
			this->Upgrades = __this_00;
			thunk_FUN_180331db0(&this->Upgrades,__this_00);
			this->_metaInst = inst;
			thunk_FUN_180331db0(&this->_metaInst,inst);
			if (inst->Type == 1) {
				this->CurHealth = this->MaxHealth;
			}
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5C9CA0 Offset: 0x5C90A0 VA: 0x1805C9CA0
	public PetInst GetMetaInst()
	{
		// Ghidra: UnityEngine_ParticleSystem_ShapeModule_o PartSys__GetShape__ICF177(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 188 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_ShapeModule_o)(UnityEngine_ParticleSystem_ShapeModule_Fields)this->_shape.m_ParticleSystem;
	}

	// RVA: 0x747460 Offset: 0x746860 VA: 0x180747460
	public bool HasUpgrade(PetUpgradeType pt)
	{
		// Ghidra: bool PetBattleInst__HasUpgrade(PetBattleInst_o *this, int32_t pt, MethodInfo *method)
		PetUpgradeInst_o *pPVar1;

		pPVar1 = PetBattleInst__GetUpgrade(this,pt);
		return pPVar1 != (PetUpgradeInst_o *)0x0;
	}

	// RVA: 0x747370 Offset: 0x746770 VA: 0x180747370
	public int GetUpgradeLvl(PetUpgradeType pt)
	{
		// Ghidra: int32_t PetBattleInst__GetUpgradeLvl(PetBattleInst_o *this, int32_t pt, MethodInfo *method)
		PetUpgradeInst_o *pPVar1;

		pPVar1 = PetBattleInst__GetUpgrade(this,pt);
		if (pPVar1 == (PetUpgradeInst_o *)0x0) {
			return -1;
		}
		return pPVar1->super.Lvl;
	}

	// RVA: 0x7473A0 Offset: 0x7467A0 VA: 0x1807473A0
	public PetUpgradeInst GetUpgrade(PetUpgradeType pt)
	{
		// Ghidra: PetUpgradeInst_o * PetBattleInst__GetUpgrade(PetBattleInst_o *this, int32_t pt, MethodInfo *method)
		System_Collections_Generic_List_PetUpgradeInst__o *pSVar1;
		code *pcVar2;
		int64_t iVar3;
		PetUpgradeInst_o *pPVar4;
		int index;

		if (DAT_183443605 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
			DAT_183443605 = '\x01';
		}
		pSVar1 = this->Upgrades;
		index = 0;
		do {
			if (pSVar1 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) {
	LAB_180747459:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				pPVar4 = (PetUpgradeInst_o *)(*pcVar2)();
				return pPVar4;
			}
			if (pSVar1->_size <= index) {
				return (PetUpgradeInst_o *)0x0;
			}
			pSVar1 = this->Upgrades;
			if ((pSVar1 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) || (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__),iVar3 == 0)) goto LAB_180747459;
			pSVar1 = this->Upgrades;
			if (*(int *)(iVar3 + 0x20) == pt) {
				if (pSVar1 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) {
					pPVar4 = (PetUpgradeInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
					return pPVar4;
				}
				goto LAB_180747459;
			}
			index = index + 1;
		} while( true );
	}

	// RVA: 0x7471A0 Offset: 0x7465A0 VA: 0x1807471A0
	public void AddUpgrade(PetUpgradeType pt)
	{
		// Ghidra: void PetBattleInst__AddUpgrade(PetBattleInst_o *this, int32_t pt, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Collections_Generic_List_PetUpgradeInst__o *pSVar3;
		PetUpgradeInst_array *pPVar4;
		PetObj_o *pPVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		bool bVar8;
		int64_t iVar9;
		PetUpgradeInst_o *__this_00;
		int index;

		if (DAT_183443606 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PetUpgradeInst_TypeInfo);
			DAT_183443606 = '\x01';
		}
		pSVar3 = this->Upgrades;
		index = 0;
		do {
			if (pSVar3 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) {
	LAB_18074735f:
				FUN_1802b5710();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			if (pSVar3->_size <= index) {
				pSVar3 = this->Upgrades;
				__this_00 = (PetUpgradeInst_o *)thunk_FUN_1802f0450(PetUpgradeInst_TypeInfo);
				PetUpgradeInst___ctor(__this_00,pt);
				pMVar7 = Method_System_Collections_Generic_List<PetUpgradeInst>_Add__;
				if (pSVar3 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) goto LAB_18074735f;
				piVar1 = &pSVar3->_version;
				*piVar1 = *piVar1 + 1;
				pPVar4 = pSVar3->_items;
				if (pPVar4 == (PetUpgradeInst_array *)0x0) goto LAB_18074735f;
				uVar2 = pSVar3->_size;
				if (uVar2 < *(uint *)&pPVar4->max_length) {
					pSVar3->_size = uVar2 + 1;
					if (*(uint *)&pPVar4->max_length <= uVar2) {
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
					pPVar4->m_Items[(int)uVar2] = __this_00;
					thunk_FUN_180331db0(pPVar4->m_Items + (int)uVar2);
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)__this_00,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
				}
	LAB_180747304:
				pPVar5 = this->Obj;
				bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar5,(UnityEngine_Object_o *)0x0);
				if (bVar8) {
					pPVar5 = this->Obj;
					if (pPVar5 == (PetObj_o *)0x0) goto LAB_18074735f;
					pPVar5->RefreshProperties() /*virtual slot 5*/;
				}
				return;
			}
			pSVar3 = this->Upgrades;
			if ((pSVar3 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) || (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__),iVar9 == 0)) goto LAB_18074735f;
			pSVar3 = this->Upgrades;
			if (*(int *)(iVar9 + 0x20) == pt) {
				if ((pSVar3 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) && (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__),iVar9 != 0)) {
					*(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
					goto LAB_180747304;
				}
				goto LAB_18074735f;
			}
			index = index + 1;
		} while( true );
	}
}
