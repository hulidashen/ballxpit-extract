// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AchMgr（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class AchMgr : MonoBehaviour // TypeDefIndex: 934
{
	// Fields
	public static AchMgr I; // 0x0
	public static readonly string[] AchIds; // 0x8
	public bool[] EarnedAch; // 0x20

	// Methods

	// RVA: 0x4DBE30 Offset: 0x4DB230 VA: 0x1804DBE30
	private void Awake()
	{
		// Ghidra: void AchMgr__Awake(AchMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Boolean_array *pSVar4;
		uint uVar5;

		if (DAT_1834424d7 == '\0') {
			FUN_1802b54c0(&AchMgr_TypeInfo);
			FUN_1802b54c0(&bool___TypeInfo);
			DAT_1834424d7 = '\x01';
		}
		AchMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(AchMgr_TypeInfo->static_fields,this);
		pSVar4 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,0x52);
		this->EarnedAch = pSVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->EarnedAch >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x4DC5E0 Offset: 0x4DB9E0 VA: 0x1804DC5E0
	public bool IsEarned(AchType ach)
	{
		// Ghidra: bool AchMgr__IsEarned(AchMgr_o *this, int32_t ach, MethodInfo *method)
		System_String_array *pSVar1;
		System_Boolean_array *pSVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;

		if (DAT_1834424d8 == '\0') {
			FUN_1802b54c0(&AchMgr_TypeInfo);
			DAT_1834424d8 = '\x01';
		}
		pSVar1 = AchMgr_TypeInfo->static_fields->AchIds;
		if (pSVar1 != (System_String_array *)0x0) {
			if ((*(int *)&pSVar1->max_length <= ach) || (ach < 0)) {
				return false;
			}
			pSVar1 = AchMgr_TypeInfo->static_fields->AchIds;
			if (pSVar1 != (System_String_array *)0x0) {
				if ((uint)ach < *(uint *)&pSVar1->max_length) {
					pSVar2 = this->EarnedAch;
					if (pSVar2 == (System_Boolean_array *)0x0) goto LAB_1804dc6a5;
					if ((uint)ach < *(uint *)&pSVar2->max_length) {
						bVar4 = Toybox_Port_PlatformAchievementManager__GetAchievementUnlocked(pSVar1->m_Items[ach],pSVar2->m_Items[ach] != false);
						return bVar4;
					}
				}
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				uVar5 = (*pcVar3)();
				return (bool)uVar5;
			}
		}
	LAB_1804dc6a5:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x4DC6C0 Offset: 0x4DBAC0 VA: 0x1804DC6C0
	public bool ShouldCheckAch(AchType ach)
	{
		// Ghidra: bool AchMgr__ShouldCheckAch(AchMgr_o *this, int32_t ach, MethodInfo *method)
		bool bVar1;

		bVar1 = AchMgr__IsEarned(this,ach);
		return !bVar1;
	}

	// RVA: 0x4DC5D0 Offset: 0x4DB9D0 VA: 0x1804DC5D0
	public bool IsDLC(AchType ach)
	{
		// Ghidra: bool AchMgr__IsDLC(AchMgr_o *this, int32_t ach, MethodInfo *method)
		return 0x3e < ach;
	}

	// RVA: 0x4DC4F0 Offset: 0x4DB8F0 VA: 0x1804DC4F0
	public void Earn(AchType ach)
	{
		// Ghidra: void AchMgr__Earn(AchMgr_o *this, int32_t ach, MethodInfo *method)
		System_String_array *pSVar1;
		System_Boolean_array *pSVar2;
		code *pcVar3;
		bool bVar4;

		if (DAT_1834424d9 == '\0') {
			FUN_1802b54c0(&AchMgr_TypeInfo);
			DAT_1834424d9 = '\x01';
		}
		pSVar1 = AchMgr_TypeInfo->static_fields->AchIds;
		if (pSVar1 != (System_String_array *)0x0) {
			if (((*(int *)&pSVar1->max_length <= ach) || (ach < 0)) || (bVar4 = AchMgr__IsEarned(this,ach), bVar4)) {
				return;
			}
			pSVar1 = AchMgr_TypeInfo->static_fields->AchIds;
			if (pSVar1 != (System_String_array *)0x0) {
				if ((uint)ach < *(uint *)&pSVar1->max_length) {
					Toybox_Port_PlatformAchievementManager__UnlockAchievement(pSVar1->m_Items[ach]);
					pSVar2 = this->EarnedAch;
					if (pSVar2 == (System_Boolean_array *)0x0) goto LAB_1804dc5c4;
					if ((uint)ach < *(uint *)&pSVar2->max_length) {
						pSVar2->m_Items[ach] = true;
						return;
					}
				}
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
		}
	LAB_1804dc5c4:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4DC380 Offset: 0x4DB780 VA: 0x1804DC380
	public void ClearAchievement(AchType a)
	{
		// Ghidra: void AchMgr__ClearAchievement(AchMgr_o *this, int32_t a, MethodInfo *method)
		System_String_array *pSVar1;
		code *pcVar2;

		if (DAT_1834424da == '\0') {
			FUN_1802b54c0(&AchMgr_TypeInfo);
			DAT_1834424da = '\x01';
		}
		pSVar1 = AchMgr_TypeInfo->static_fields->AchIds;
		if (pSVar1 != (System_String_array *)0x0) {
			if ((*(int *)&pSVar1->max_length <= a) || (a < 0)) {
				return;
			}
			pSVar1 = AchMgr_TypeInfo->static_fields->AchIds;
			if (pSVar1 != (System_String_array *)0x0) {
				if ((uint)a < *(uint *)&pSVar1->max_length) {
					Toybox_Port_PlatformAchievementManager__ClearAchievement(pSVar1->m_Items[a]);
					return;
				}
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4DC430 Offset: 0x4DB830 VA: 0x1804DC430
	public void ClearAllAchievements()
	{
		// Ghidra: void AchMgr__ClearAllAchievements(AchMgr_o *this, MethodInfo *method)
		System_String_array *pSVar1;
		code *pcVar2;
		uint uVar3;
		longlong lVar4;

		uVar3 = 0;
		lVar4 = 0x20;
		while( true ) {
			if (DAT_1834424da == '\0') {
				FUN_1802b54c0(&AchMgr_TypeInfo);
				DAT_1834424da = '\x01';
			}
			pSVar1 = AchMgr_TypeInfo->static_fields->AchIds;
			if (pSVar1 == (System_String_array *)0x0) break;
			if ((int)uVar3 < *(int *)&pSVar1->max_length) {
				pSVar1 = AchMgr_TypeInfo->static_fields->AchIds;
				if (pSVar1 == (System_String_array *)0x0) break;
				if (*(uint *)&pSVar1->max_length <= uVar3) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				Toybox_Port_PlatformAchievementManager__ClearAchievement(*(System_String_o **)((longlong)pSVar1->m_Items + lVar4 + -0x20));
			}
			uVar3 = uVar3 + 1;
			lVar4 = lVar4 + 8;
			if (0x2af < lVar4) {
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4DC200 Offset: 0x4DB600 VA: 0x1804DC200
	public void CheckEncyclopediaAch()
	{
		// Ghidra: void AchMgr__CheckEncyclopediaAch(AchMgr_o *this, MethodInfo *method)
		bool bVar1;
		Il2CppObject *pIVar2;

		if (DAT_1834424db == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3127/*"checkin dlc complete encyclopedia..."*/);
			FUN_1802b54c0(&StringLiteral_3120/*"checkin complete encyclopedia..."*/);
			DAT_1834424db = '\x01';
		}
		bVar1 = AchMgr__IsEarned(this,0x3d);
		if (!bVar1) {
			UnityEngine_Debug__Log((Il2CppObject *)"checkin complete encyclopedia...");
			if (DAT_1834424dc == '\0') {
				FUN_1802b54c0(&AchMgr_<_CheckEncyclopediaAch>d__11_TypeInfo);
				DAT_1834424dc = '\x01';
			}
			pIVar2 = (Il2CppObject *)thunk_FUN_1802f0450(AchMgr_<_CheckEncyclopediaAch>d__11_TypeInfo);
			Mathk__Log__ICF1633(pIVar2);
			*(undefined4 *)&pIVar2[1].klass = 0;
			pIVar2[2].klass = (Il2CppClass *)this;
			thunk_FUN_180331db0(pIVar2 + 2,this);
			CielaSpike_ThreadNinjaMonoBehaviourExtensions__StartCoroutineAsync((UnityEngine_MonoBehaviour_o *)this,(System_Collections_IEnumerator_o *)pIVar2);
		}
		bVar1 = DLCUtl__CanAccessDLC(0);
		if (bVar1) {
			bVar1 = AchMgr__IsEarned(this,0x50);
			if (!bVar1) {
				UnityEngine_Debug__Log((Il2CppObject *)"checkin dlc complete encyclopedia...");
				if (DAT_1834424dd == '\0') {
					FUN_1802b54c0(&AchMgr_<_CheckDLCEncyclopediaAch>d__12_TypeInfo);
					DAT_1834424dd = '\x01';
				}
				pIVar2 = (Il2CppObject *)thunk_FUN_1802f0450(AchMgr_<_CheckDLCEncyclopediaAch>d__12_TypeInfo);
				Mathk__Log__ICF1633(pIVar2);
				*(undefined4 *)&pIVar2[1].klass = 0;
				pIVar2[2].klass = (Il2CppClass *)this;
				thunk_FUN_180331db0(pIVar2 + 2,this);
				CielaSpike_ThreadNinjaMonoBehaviourExtensions__StartCoroutineAsync((UnityEngine_MonoBehaviour_o *)this,(System_Collections_IEnumerator_o *)pIVar2);
			}
		}
		return;
	}

	[IteratorStateMachine(typeof(AchMgr.<_CheckEncyclopediaAch>d__11))]
	// RVA: 0x4DC750 Offset: 0x4DBB50 VA: 0x1804DC750
	private IEnumerator _CheckEncyclopediaAch()
	{
		// Ghidra: System_Collections_IEnumerator_o * AchMgr___CheckEncyclopediaAch(AchMgr_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834424dc == '\0') {
			FUN_1802b54c0(&AchMgr_<_CheckEncyclopediaAch>d__11_TypeInfo);
			DAT_1834424dc = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(AchMgr_<_CheckEncyclopediaAch>d__11_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		return (System_Collections_IEnumerator_o *)msg;
	}

	[IteratorStateMachine(typeof(AchMgr.<_CheckDLCEncyclopediaAch>d__12))]
	// RVA: 0x4DC6E0 Offset: 0x4DBAE0 VA: 0x1804DC6E0
	private IEnumerator _CheckDLCEncyclopediaAch()
	{
		// Ghidra: System_Collections_IEnumerator_o * AchMgr___CheckDLCEncyclopediaAch(AchMgr_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834424dd == '\0') {
			FUN_1802b54c0(&AchMgr_<_CheckDLCEncyclopediaAch>d__12_TypeInfo);
			DAT_1834424dd = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(AchMgr_<_CheckDLCEncyclopediaAch>d__12_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		return (System_Collections_IEnumerator_o *)msg;
	}

	// RVA: 0x4DBED0 Offset: 0x4DB2D0 VA: 0x1804DBED0
	public void Check50BlueprintsAch()
	{
		// Ghidra: void AchMgr__Check50BlueprintsAch(AchMgr_o *this, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		System_Collections_Generic_List_BuildingInfo__array *pSVar2;
		longlong lVar3;
		BlueprintInst_array *pBVar4;
		code *pcVar5;
		int iVar6;
		bool bVar7;
		uint uVar8;
		int64_t iVar9;
		InfoDB_o *pIVar10;
		int index;
		int iVar11;
		uint lt;
		longlong lVar12;

		if (DAT_1834424de == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834424de = '\x01';
		}
		bVar7 = AchMgr__IsEarned(this,0x30);
		if (bVar7) {
			return;
		}
		iVar11 = 0;
		lt = 0;
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		pIVar10 = InfoDB_TypeInfo->static_fields->I;
		if (pIVar10 != (InfoDB_o *)0x0) {
			lVar12 = 0x20;
			while (pSVar2 = pIVar10->BlueprintsByLevel,pSVar2 != (System_Collections_Generic_List_BuildingInfo__array *)0x0) {
				if (*(int *)&pSVar2->max_length <= (int)lt) {
					if (iVar11 < 0x32) {
						return;
					}
					AchMgr__Earn(this,0x30);
					return;
				}
				index = 0;
				iVar6 = iVar11;
				while( true ) {
					iVar11 = iVar6;
					pIVar10 = InfoDB_TypeInfo->static_fields->I;
					if ((pIVar10 == (InfoDB_o *)0x0) || (pSVar2 = pIVar10->BlueprintsByLevel,pSVar2 == (System_Collections_Generic_List_BuildingInfo__array *)0x0)) goto LAB_1804dc1ee;
					if (*(uint *)&pSVar2->max_length <= lt) goto LAB_1804dc1f4;
					lVar3 = *(longlong *)((longlong)pSVar2->m_Items + lVar12 + -0x20);
					if (lVar3 == 0) goto LAB_1804dc1ee;
					if (*(int *)(lVar3 + 0x18) <= index) break;
					if (pMVar1 == (MetaSaveData_o *)0x0) goto LAB_1804dc1ee;
					pBVar4 = pMVar1->Blueprints;
					iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)((longlong)((InfoDB_TypeInfo->static_fields->I->fields).BlueprintsByLevel)->m_Items + lVar12 + -0x20),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
					if ((iVar9 == 0) || (pBVar4 == (BlueprintInst_array *)0x0)) goto LAB_1804dc1ee;
					if (*(uint *)&pBVar4->max_length <= *(uint *)(iVar9 + 0x58)) goto LAB_1804dc1f4;
					if (pBVar4->m_Items[(int)*(uint *)(iVar9 + 0x58)] == (BlueprintInst_o *)0x0) goto LAB_1804dc1ee;
					index = index + 1;
					iVar6 = iVar11 + 1;
					if ((pBVar4->m_Items[(int)*(uint *)(iVar9 + 0x58)]->fields).HasBlueprint == false) {
						iVar6 = iVar11;
					}
				}
				uVar8 = BuildingUtl__GetCompletionBld(lt);
				if ((int)uVar8 < 0x7d) {
					if ((pMVar1 == (MetaSaveData_o *)0x0) || (pBVar4 = pMVar1->Blueprints, pBVar4 == (BlueprintInst_array *)0x0)) break;
					if (*(uint *)&pBVar4->max_length <= uVar8) goto LAB_1804dc1f4;
					if (pBVar4->m_Items[(int)uVar8] == (BlueprintInst_o *)0x0) break;
					if ((pBVar4->m_Items[(int)uVar8]->fields).HasBlueprint != false) {
						iVar11 = iVar11 + 1;
					}
				}
				uVar8 = BuildingUtl__GetNextLevelUnlockedBld(lt);
				if ((int)uVar8 < 0x7d) {
					if ((pMVar1 == (MetaSaveData_o *)0x0) || (pBVar4 = pMVar1->Blueprints, pBVar4 == (BlueprintInst_array *)0x0)) break;
					if (*(uint *)&pBVar4->max_length <= uVar8) goto LAB_1804dc1f4;
					if (pBVar4->m_Items[(int)uVar8] == (BlueprintInst_o *)0x0) break;
					if ((pBVar4->m_Items[(int)uVar8]->fields).HasBlueprint != false) {
						iVar11 = iVar11 + 1;
					}
				}
				uVar8 = BuildingUtl__GetCompletionIdol(lt);
				if ((int)uVar8 < 0x7d) {
					if ((pMVar1 == (MetaSaveData_o *)0x0) || (pBVar4 = pMVar1->Blueprints, pBVar4 == (BlueprintInst_array *)0x0)) break;
					if (*(uint *)&pBVar4->max_length <= uVar8) {
	LAB_1804dc1f4:
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					if (pBVar4->m_Items[(int)uVar8] == (BlueprintInst_o *)0x0) break;
					if ((pBVar4->m_Items[(int)uVar8]->fields).HasBlueprint != false) {
						iVar11 = iVar11 + 1;
					}
				}
				lt = lt + 1;
				lVar12 = lVar12 + 8;
				pIVar10 = InfoDB_TypeInfo->static_fields->I;
				if (pIVar10 == (InfoDB_o *)0x0) break;
			}
		}
	LAB_1804dc1ee:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}

	// RVA: 0x4DC7C0 Offset: 0x4DBBC0 VA: 0x1804DC7C0
	private static void .cctor()
	{
		// Ghidra: void AchMgr___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_String_array *pSVar5;
		uint uVar6;

		if (DAT_1834424df == '\0') {
			FUN_1802b54c0(&AchMgr_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_14182/*"100_stone_harvest"*/);
			FUN_1802b54c0(&StringLiteral_4301/*"construct_workersguild"*/);
			FUN_1802b54c0(&StringLiteral_8461/*"sisyphus_all_levels"*/);
			FUN_1802b54c0(&StringLiteral_4206/*"physicist_all_levels"*/);
			FUN_1802b54c0(&StringLiteral_3538/*"collect_all_blueprints"*/);
			FUN_1802b54c0(&StringLiteral_8146/*"shade_all_levels"*/);
			FUN_1802b54c0(&StringLiteral_9077/*"spendthrift_all_levels"*/);
			FUN_1802b54c0(&StringLiteral_4273/*"construct_evochamber"*/);
			FUN_1802b54c0(&StringLiteral_3958/*"complete_shroom"*/);
			FUN_1802b54c0(&StringLiteral_4259/*"construct_bagmaker"*/);
			FUN_1802b54c0(&StringLiteral_8059/*"embedded_all_levels"*/);
			FUN_1802b54c0(&StringLiteral_4290/*"place_15_houses"*/);
			FUN_1802b54c0(&StringLiteral_14168/*"1000_wheat"*/);
			FUN_1802b54c0(&StringLiteral_11535/*"first_evo"*/);
			FUN_1802b54c0(&StringLiteral_3874/*"complete_game"*/);
			FUN_1802b54c0(&StringLiteral_10837/*"expand5"*/);
			FUN_1802b54c0(&StringLiteral_4973/*"create_soulreaver"*/);
			FUN_1802b54c0(&StringLiteral_3475/*"cogitator_all_levels"*/);
			FUN_1802b54c0(&StringLiteral_3790/*"complete_alleys30"*/);
			FUN_1802b54c0(&StringLiteral_5774/*"recaller_all_levels"*/);
			FUN_1802b54c0(&StringLiteral_14161/*"1000_stone"*/);
			FUN_1802b54c0(&StringLiteral_14154/*"1000_gold_harvest"*/);
			FUN_1802b54c0(&StringLiteral_9559/*"stat_building_full_upgrade"*/);
			FUN_1802b54c0(&StringLiteral_10826/*"tactician_all_levels"*/);
			FUN_1802b54c0(&StringLiteral_11542/*"first_fusion"*/);
			FUN_1802b54c0(&StringLiteral_3825/*"complete_desert30"*/);
			FUN_1802b54c0(&StringLiteral_3972/*"complete_shroom30"*/);
			FUN_1802b54c0(&StringLiteral_5578/*"radicalai_all_levels"*/);
			FUN_1802b54c0(&StringLiteral_16211/*"itchyfinger_all_levels"*/);
			FUN_1802b54c0(&StringLiteral_4945/*"create_deadeyescross"*/);
			FUN_1802b54c0(&StringLiteral_8087/*"emptynester_all_levels"*/);
			FUN_1802b54c0(&StringLiteral_3944/*"complete_sewers"*/);
			FUN_1802b54c0(&StringLiteral_3853/*"complete_fiery"*/);
			FUN_1802b54c0(&StringLiteral_4952/*"create_nosferatu"*/);
			FUN_1802b54c0(&StringLiteral_3832/*"complete_dlc"*/);
			FUN_1802b54c0(&StringLiteral_3804/*"complete_castle30"*/);
			FUN_1802b54c0(&StringLiteral_14749/*"5000_gold"*/);
			FUN_1802b54c0(&StringLiteral_3867/*"complete_fiery30"*/);
			FUN_1802b54c0(&StringLiteral_4014/*"complete_void"*/);
			FUN_1802b54c0(&StringLiteral_3811/*"complete_desert"*/);
			FUN_1802b54c0(&StringLiteral_3951/*"complete_sewers30"*/);
			FUN_1802b54c0(&StringLiteral_3783/*"complete_alleys"*/);
			FUN_1802b54c0(&StringLiteral_3993/*"complete_snowy30"*/);
			FUN_1802b54c0(&StringLiteral_14147/*"1000_crystals"*/);
			FUN_1802b54c0(&StringLiteral_3986/*"complete_snowy10"*/);
			FUN_1802b54c0(&StringLiteral_14175/*"1000_wood"*/);
			FUN_1802b54c0(&StringLiteral_14196/*"100_wood_harvest"*/);
			FUN_1802b54c0(&StringLiteral_3846/*"complete_encyclopedia"*/);
			FUN_1802b54c0(&StringLiteral_4000/*"complete_spire"*/);
			FUN_1802b54c0(&StringLiteral_11633/*"flagellant_all_levels"*/);
			FUN_1802b54c0(&StringLiteral_4266/*"construct_carpenter"*/);
			FUN_1802b54c0(&StringLiteral_14189/*"100_wheat_harvest"*/);
			FUN_1802b54c0(&StringLiteral_4028/*"complete_void30"*/);
			FUN_1802b54c0(&StringLiteral_4294/*"construct_trophy"*/);
			FUN_1802b54c0(&StringLiteral_3916/*"complete_heaven30"*/);
			FUN_1802b54c0(&StringLiteral_3818/*"complete_desert10"*/);
			FUN_1802b54c0(&StringLiteral_12270/*"fuse_evolved_balls"*/);
			FUN_1802b54c0(&StringLiteral_3902/*"complete_heaven"*/);
			FUN_1802b54c0(&StringLiteral_4287/*"construct_reliccollector"*/);
			FUN_1802b54c0(&StringLiteral_3860/*"complete_fiery10"*/);
			FUN_1802b54c0(&StringLiteral_9601/*"stat_scaling_full_upgrade"*/);
			FUN_1802b54c0(&StringLiteral_3937/*"complete_savanna30"*/);
			FUN_1802b54c0(&StringLiteral_4280/*"construct_monument"*/);
			FUN_1802b54c0(&StringLiteral_3881/*"complete_graveyard30"*/);
			FUN_1802b54c0(&StringLiteral_4959/*"create_nuclearbomb"*/);
			FUN_1802b54c0(&StringLiteral_15640/*"wimp_all_levels"*/);
			FUN_1802b54c0(&StringLiteral_3909/*"complete_heaven10"*/);
			FUN_1802b54c0(&StringLiteral_4021/*"complete_void10"*/);
			FUN_1802b54c0(&StringLiteral_1782/*"brickhead_all_levels"*/);
			FUN_1802b54c0(&StringLiteral_4966/*"create_satan"*/);
			FUN_1802b54c0(&StringLiteral_3888/*"complete_graveyards"*/);
			FUN_1802b54c0(&StringLiteral_3965/*"complete_shroom10"*/);
			FUN_1802b54c0(&StringLiteral_3482/*"cohabitants_all_levels"*/);
			FUN_1802b54c0(&StringLiteral_3895/*"complete_graveyards10"*/);
			FUN_1802b54c0(&StringLiteral_3930/*"complete_savanna10"*/);
			FUN_1802b54c0(&StringLiteral_3839/*"complete_dlc_encyclopedia"*/);
			FUN_1802b54c0(&StringLiteral_3797/*"complete_castle"*/);
			FUN_1802b54c0(&StringLiteral_4007/*"complete_spire30"*/);
			FUN_1802b54c0(&StringLiteral_3979/*"complete_snowy"*/);
			FUN_1802b54c0(&StringLiteral_15451/*"warrior_all_levels"*/);
			FUN_1802b54c0(&StringLiteral_3923/*"complete_savanna"*/);
			FUN_1802b54c0(&StringLiteral_14140/*"100000_kills"*/);
			DAT_1834424df = '\x01';
		}
		pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0x52);
		if (pSVar5 == (System_String_array *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		if (*(int *)&pSVar5->max_length != 0) {
			pSVar5->m_Items[0] = "complete_graveyards";
			thunk_FUN_180331db0(pSVar5->m_Items);
			if (1 < *(uint *)&pSVar5->max_length) {
				pSVar5->m_Items[1] = "complete_snowy";
				thunk_FUN_180331db0(pSVar5->m_Items + 1);
				if (2 < *(uint *)&pSVar5->max_length) {
					pSVar5->m_Items[2] = "complete_desert";
					thunk_FUN_180331db0(pSVar5->m_Items + 2);
					if (3 < *(uint *)&pSVar5->max_length) {
						pSVar5->m_Items[3] = "complete_savanna";
						thunk_FUN_180331db0(pSVar5->m_Items + 3);
						if (4 < *(uint *)&pSVar5->max_length) {
							pSVar5->m_Items[4] = "complete_shroom";
							thunk_FUN_180331db0(pSVar5->m_Items + 4);
							if (5 < *(uint *)&pSVar5->max_length) {
								pSVar5->m_Items[5] = "complete_fiery";
								thunk_FUN_180331db0(pSVar5->m_Items + 5);
								if (6 < *(uint *)&pSVar5->max_length) {
									pSVar5->m_Items[6] = "complete_heaven";
									thunk_FUN_180331db0(pSVar5->m_Items + 6);
									if (7 < *(uint *)&pSVar5->max_length) {
										pSVar5->m_Items[7] = "complete_void";
										thunk_FUN_180331db0(pSVar5->m_Items + 7);
										if (8 < *(uint *)&pSVar5->max_length) {
											pSVar5->m_Items[8] = "complete_graveyards10";
											thunk_FUN_180331db0(pSVar5->m_Items + 8);
											if (9 < *(uint *)&pSVar5->max_length) {
												pSVar5->m_Items[9] = "complete_snowy10";
												thunk_FUN_180331db0(pSVar5->m_Items + 9);
												if (10 < *(uint *)&pSVar5->max_length) {
													pSVar5->m_Items[10] = "complete_desert10";
													thunk_FUN_180331db0(pSVar5->m_Items + 10);
													if (0xb < *(uint *)&pSVar5->max_length) {
														pSVar5->m_Items[0xb] = "complete_savanna10";
														thunk_FUN_180331db0(pSVar5->m_Items + 0xb);
														if (0xc < *(uint *)&pSVar5->max_length) {
															pSVar5->m_Items[0xc] = "complete_shroom10";
															thunk_FUN_180331db0(pSVar5->m_Items + 0xc);
															if (0xd < *(uint *)&pSVar5->max_length) {
																pSVar5->m_Items[0xd] = "complete_fiery10";
																thunk_FUN_180331db0(pSVar5->m_Items + 0xd);
																if (0xe < *(uint *)&pSVar5->max_length) {
																	pSVar5->m_Items[0xe] = "complete_heaven10";
																	thunk_FUN_180331db0(pSVar5->m_Items + 0xe);
																	if (0xf < *(uint *)&pSVar5->max_length) {
																		pSVar5->m_Items[0xf] = "complete_void10";
																		thunk_FUN_180331db0(pSVar5->m_Items + 0xf);
																		if (0x10 < *(uint *)&pSVar5->max_length) {
																			pSVar5->m_Items[0x10] = "warrior_all_levels";
																			thunk_FUN_180331db0(pSVar5->m_Items + 0x10);
																			if (0x11 < *(uint *)&pSVar5->max_length) {
																				pSVar5->m_Items[0x11] = "recaller_all_levels";
																				thunk_FUN_180331db0(pSVar5->m_Items + 0x11);
																				if (0x12 < *(uint *)&pSVar5->max_length) {
																					pSVar5->m_Items[0x12] = "itchyfinger_all_levels";
																					thunk_FUN_180331db0(pSVar5->m_Items + 0x12);
																					if (0x13 < *(uint *)&pSVar5->max_length) {
																						pSVar5->m_Items[0x13] = "cogitator_all_levels";
																						thunk_FUN_180331db0(pSVar5->m_Items + 0x13);
																						if (0x14 < *(uint *)&pSVar5->max_length) {
																							pSVar5->m_Items[0x14] = "tactician_all_levels";
																							thunk_FUN_180331db0(pSVar5->m_Items + 0x14);
																							if (0x15 < *(uint *)&pSVar5->max_length) {
																								pSVar5->m_Items[0x15] = "spendthrift_all_levels";
																								thunk_FUN_180331db0(pSVar5->m_Items + 0x15);
																								if (0x16 < *(uint *)&pSVar5->max_length) {
																									pSVar5->m_Items[0x16] = "embedded_all_levels";
																									thunk_FUN_180331db0(pSVar5->m_Items + 0x16);
																									if (0x17 < *(uint *)&pSVar5->max_length) {
																										pSVar5->m_Items[0x17] = "radicalai_all_levels";
																										thunk_FUN_180331db0(pSVar5->m_Items + 0x17);
																										if (0x18 < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x18] = "emptynester_all_levels";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x18);
																											if (0x19 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x19] = "shade_all_levels";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x19);
																												if (0x1a < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x1a] = "cohabitants_all_levels";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x1a);
																													if (0x1b < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x1b] = "physicist_all_levels";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x1b);
																														if (0x1c < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x1c] = "brickhead_all_levels";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x1c);
																															if (0x1d < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x1d] = "sisyphus_all_levels";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x1d);
																																if (0x1e < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x1e] = "flagellant_all_levels";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x1e);
																											if (0x1f < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x1f] = "wimp_all_levels";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x1f);
																												if (0x20 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x20] = "first_evo";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x20);
																													if (0x21 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x21] = "first_fusion";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x21);
																														if (0x22 < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x22] = "create_nosferatu";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x22);
																															if (0x23 < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x23] = "create_nuclearbomb";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x23);
																																if (0x24 < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x24] = "create_satan";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x24);
																											if (0x25 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x25] = "create_soulreaver";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x25);
																												if (0x26 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x26] = "create_deadeyescross";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x26);
																													if (0x27 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x27] = "100000_kills";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x27);
																														if (0x28 < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x28] = "5000_gold";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x28);
																															if (0x29 < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x29] = "1000_wheat";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x29);
																																if (0x2a < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x2a] = "1000_wood";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x2a);
																											if (0x2b < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x2b] = "1000_stone";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x2b);
																												if (0x2c < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x2c] = "1000_gold_harvest";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x2c);
																													if (0x2d < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x2d] = "100_wheat_harvest";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x2d);
																														if (0x2e < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x2e] = "100_wood_harvest";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x2e);
																															if (0x2f < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x2f] = "100_stone_harvest";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x2f);
																																if (0x30 < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x30] = "collect_all_blueprints";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x30);
																											if (0x31 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x31] = "construct_trophy";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x31);
																												if (0x32 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x32] = "construct_monument";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x32);
																													if (0x33 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x33] = "construct_workersguild";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x33);
																														if (0x34 < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x34] = "construct_evochamber";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x34);
																															if (0x35 < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x35] = "construct_reliccollector";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x35);
																																if (0x36 < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x36] = "construct_bagmaker";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x36);
																											if (0x37 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x37] = "construct_carpenter";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x37);
																												if (0x38 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x38] = "expand5";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x38);
																													if (0x39 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x39] = "stat_building_full_upgrade";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x39);
																														if (0x3a < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x3a] = "stat_scaling_full_upgrade";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x3a);
																															if (0x3b < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x3b] = "place_15_houses";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x3b);
																																if (0x3c < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x3c] = "fuse_evolved_balls";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x3c);
																											if (0x3d < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x3d] = "complete_encyclopedia";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x3d);
																												if (0x3e < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x3e] = "complete_game";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x3e);
																													if (0x3f < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x3f] = "complete_sewers";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x3f);
																														if (0x40 < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x40] = "complete_sewers30";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x40);
																															if (0x41 < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x41] = "complete_alleys";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x41);
																																if (0x42 < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x42] = "complete_alleys30";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x42);
																											if (0x43 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x43] = "complete_castle";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x43);
																												if (0x44 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x44] = "complete_castle30";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x44);
																													if (0x45 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x45] = "complete_spire";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x45);
																														if (0x46 < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x46] = "complete_spire30";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x46);
																															if (0x47 < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x47] = "complete_graveyard30";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x47);
																																if (0x48 < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x48] = "complete_snowy30";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x48);
																											if (0x49 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x49] = "complete_desert30";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x49);
																												if (0x4a < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x4a] = "complete_savanna30";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x4a);
																													if (0x4b < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x4b] = "complete_shroom30";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x4b);
																														if (0x4c < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x4c] = "complete_fiery30";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x4c);
																															if (0x4d < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x4d] = "complete_heaven30";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x4d);
																																if (0x4e < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x4e] = "complete_void30";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x4e);
																											if (0x4f < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x4f] = "1000_crystals";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x4f);
																												if (0x50 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x50] = "complete_dlc_encyclopedia";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x50);
																													if (0x51 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x51] = "complete_dlc";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x51);
																														AchMgr_TypeInfo->static_fields->AchIds = pSVar5;
																														if (_DAT_183459b48 != 0) {
																															uVar6 = (uint)((ulonglong) &AchMgr_TypeInfo->static_fields->AchIds >> 0xc);
																															puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
																															do {
																																uVar3 = *puVar1;
																																LOCK();
																																uVar2 = *puVar1;
																																if (uVar3 == uVar2) {
																																	*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
																										}
																										UNLOCK();
																										} while (uVar3 != uVar2);
																										}
																										return;
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																									}
																								}
																							}
																						}
																					}
																				}
																			}
																		}
																	}
																}
															}
														}
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5700();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class AchMgr.<_CheckDLCEncyclopediaAch>d__12 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 932
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public AchMgr <>4__this; // 0x20
	private int <i>5__2; // 0x28
	private LevelType <lt>5__3; // 0x2C

	// Properties
	private object System.Collections.Generic.IEnumerator<System.Object>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x4E23E0 Offset: 0x4E17E0 VA: 0x1804E23E0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool AchMgr_<_CheckDLCEncyclopediaAch>d__12__MoveNext(AchMgr___CheckDLCEncyclopediaAch_d__12_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		int iVar2;
		uint uVar3;
		AchMgr_o *__this_00;
		InfoDB_o *pIVar4;
		LevelInfo_array *pLVar5;
		GridPieceInfo_array *pGVar6;
		PassiveMetaStats_array *pPVar7;
		PassiveInfo_array *pPVar8;
		PassiveMetaStats_o *pPVar9;
		PassiveInfo_o *pPVar10;
		HeroMetaStats_array *pHVar11;
		HeroInfo_array *pHVar12;
		HeroMetaStats_o *pHVar13;
		HeroInfo_o *pHVar14;
		LevelType_array *pLVar15;
		LevelData_array *pLVar16;
		PieceMetaData_array *pPVar17;
		PieceMetaData_o *pPVar18;
		code *pcVar19;
		char cVar20;
		undefined uVar21;
		System_String_o *pSVar22;
		MetaSaveData_o *pMVar23;
		longlong lVar24;
		uint uVar25;
		int32_t iVar26;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_1834424e0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&GridPieceType_TypeInfo);
			FUN_1802b54c0(&HeroType_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&CielaSpike_Ninja_TypeInfo);
			FUN_1802b54c0(&PassiveType_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6996/*"dlc encyclopedia complete"*/);
			FUN_1802b54c0(&StringLiteral_13306/*"haven't obtained "*/);
			DAT_1834424e0 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			this->_i_5__2 = 0;
			iVar26 = 0;
			pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar23 != (MetaSaveData_o *)0x0) {
				while (pPVar7 = pMVar23->PassiveStats, pPVar7 != (PassiveMetaStats_array *)0x0) {
					if (*(int *)&pPVar7->max_length <= iVar26) {
	LAB_1804e2785:
						this->_i_5__2 = 0;
						iVar26 = 0;
						pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
						if (pMVar23 != (MetaSaveData_o *)0x0) goto LAB_1804e27b0;
						break;
					}
					pIVar4 = InfoDB_TypeInfo->static_fields->I;
					if ((pIVar4 == (InfoDB_o *)0x0) || (pPVar8 = pIVar4->Passives, pPVar8 == (PassiveInfo_array *)0x0)) break;
					if (*(int *)&pPVar8->max_length <= this->_i_5__2) goto LAB_1804e2785;
					pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar23 == (MetaSaveData_o *)0x0) || (pPVar7 = pMVar23->PassiveStats, pPVar7 == (PassiveMetaStats_array *)0x0)) break;
					uVar25 = this->_i_5__2;
					if (*(uint *)&pPVar7->max_length <= uVar25) goto LAB_1804e2ab1;
					pPVar9 = pPVar7->m_Items[(int)uVar25];
					uVar25 = this->_i_5__2;
					pPVar8 = (InfoDB_TypeInfo->static_fields->I->fields).Passives;
					if (*(uint *)&pPVar8->max_length <= uVar25) goto LAB_1804e2ab1;
					pPVar10 = pPVar8->m_Items[(int)uVar25];
					if (pPVar10 == (PassiveInfo_o *)0x0) break;
					cVar20 = pPVar10->IncludeInGame() /*virtual slot 19*/;
					if (cVar20 != '\0') {
						if (pPVar9 == (PassiveMetaStats_o *)0x0) break;
						if ((pPVar9->NumObtained == 0) && (pPVar10->super.DLCVersion == 1)) {
							this->__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
							thunk_FUN_180331db0(&this->__2__current);
							this->__1__state = 1;
							return (bool)1;
						}
					}
					piVar1 = &this->_i_5__2;
					*piVar1 = *piVar1 + 1;
					iVar26 = this->_i_5__2;
					pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar23 == (MetaSaveData_o *)0x0) break;
				}
			}
	LAB_1804e2aab:
			FUN_1802b5710();
			pcVar19 = (code *)swi(3);
			uVar21 = (*pcVar19)();
			return (bool)uVar21;
		}
		if (iVar2 == 1) {
			this->__1__state = -1;
			SStack_28.klass = (System_Enum_c *)PassiveType_TypeInfo;
		}
		else {
			if (iVar2 != 2) {
				if (iVar2 != 3) {
					if (iVar2 != 4) {
						return (bool)0;
					}
					this->__1__state = -1;
					UnityEngine_Debug__Log((Il2CppObject *)"dlc encyclopedia complete");
					if (__this_00 != (AchMgr_o *)0x0) {
						AchMgr__Earn(__this_00,0x50);
						return false;
					}
					goto LAB_1804e2aab;
				}
				this->__1__state = -1;
				pIVar4 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar4 == (InfoDB_o *)0x0) || (pLVar5 = pIVar4->Levels, pLVar5 == (LevelInfo_array *)0x0)) {
	LAB_1804e2aa5:
					FUN_1802b5710();
					pcVar19 = (code *)swi(3);
					uVar21 = (*pcVar19)();
					return (bool)uVar21;
				}
				uVar25 = this->_lt_5__3;
				if (*(uint *)&pLVar5->max_length <= uVar25) {
	LAB_1804e2a9f:
					FUN_1802b5700();
					pcVar19 = (code *)swi(3);
					uVar21 = (*pcVar19)();
					return (bool)uVar21;
				}
				if ((pLVar5->m_Items[(int)uVar25] == (LevelInfo_o *)0x0) || (pGVar6 = (pLVar5->m_Items[(int)uVar25]->fields).EnemyList,pGVar6 == (GridPieceInfo_array *)0x0)) goto LAB_1804e2aa5;
				uVar25 = this->_i_5__2;
				if (*(uint *)&pGVar6->max_length <= uVar25) goto LAB_1804e2a9f;
				if (pGVar6->m_Items[(int)uVar25] == (GridPieceInfo_o *)0x0) goto LAB_1804e2aa5;
				SStack_28.klass = (System_Enum_c *)GridPieceType_TypeInfo;
				iStack_18 = (pGVar6->m_Items[(int)uVar25]->fields).Type;
				goto LAB_1804e25b8;
			}
			this->__1__state = -1;
			SStack_28.klass = (System_Enum_c *)HeroType_TypeInfo;
		}
		iStack_18 = this->_i_5__2;
	LAB_1804e25b8:
		SStack_28.monitor = (void *)0xffffffffffffffff;
		pSVar22 = System_Enum__ToString(&SStack_28);
		pSVar22 = System_String__Concat("haven't obtained ",pSVar22);
		UnityEngine_Debug__Log((Il2CppObject *)pSVar22);
		return false;
	LAB_1804e27b0:
		pHVar11 = pMVar23->HeroStats;
		if (pHVar11 == (HeroMetaStats_array *)0x0) goto LAB_1804e2aab;
		if (*(int *)&pHVar11->max_length <= iVar26) {
	LAB_1804e28f3:
			uVar25 = 0;
			lVar24 = 0x20;
			goto LAB_1804e2900;
		}
		pIVar4 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar4 == (InfoDB_o *)0x0) || (pHVar12 = pIVar4->Heroes, pHVar12 == (HeroInfo_array *)0x0)) goto LAB_1804e2aab;
		if (*(int *)&pHVar12->max_length <= this->_i_5__2) goto LAB_1804e28f3;
		pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar23 == (MetaSaveData_o *)0x0) || (pHVar11 = pMVar23->HeroStats, pHVar11 == (HeroMetaStats_array *)0x0)) goto LAB_1804e2aab;
		uVar25 = this->_i_5__2;
		if (*(uint *)&pHVar11->max_length <= uVar25) goto LAB_1804e2ab1;
		pHVar13 = pHVar11->m_Items[(int)uVar25];
		uVar25 = this->_i_5__2;
		pHVar12 = (InfoDB_TypeInfo->static_fields->I->fields).Heroes;
		if (*(uint *)&pHVar12->max_length <= uVar25) goto LAB_1804e2ab1;
		pHVar14 = pHVar12->m_Items[(int)uVar25];
		if (pHVar14 == (HeroInfo_o *)0x0) goto LAB_1804e2aab;
		cVar20 = pHVar14->IncludeInGame() /*virtual slot 19*/;
		if (cVar20 != '\0') {
			if (pHVar13 == (HeroMetaStats_o *)0x0) goto LAB_1804e2aab;
			if ((pHVar13->NumObtained == 0) && (pHVar14->super.DLCVersion == 1)) {
				this->__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
				thunk_FUN_180331db0(&this->__2__current);
				this->__1__state = 2;
				return (bool)1;
			}
		}
		piVar1 = &this->_i_5__2;
		*piVar1 = *piVar1 + 1;
		iVar26 = this->_i_5__2;
		pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar23 == (MetaSaveData_o *)0x0) goto LAB_1804e2aab;
		goto LAB_1804e27b0;
	LAB_1804e2900:
		pLVar15 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
		if (pLVar15 == (LevelType_array *)0x0) goto LAB_1804e2aab;
		if (*(int *)&pLVar15->max_length <= (int)uVar25) {
			this->__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
			thunk_FUN_180331db0(&this->__2__current);
			this->__1__state = 4;
			return true;
		}
		pLVar15 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
		if (pLVar15 == (LevelType_array *)0x0) goto LAB_1804e2aab;
		if (*(uint *)&pLVar15->max_length <= uVar25) {
	LAB_1804e2ab1:
			FUN_1802b5700();
			pcVar19 = (code *)swi(3);
			uVar21 = (*pcVar19)();
			return (bool)uVar21;
		}
		this->_lt_5__3 = *(int32_t *)((longlong)pLVar15->m_Items + lVar24 + -0x20);
		this->_i_5__2 = 0;
		while( true ) {
			pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar23 == (MetaSaveData_o *)0x0) || (pLVar16 = pMVar23->LvlData, pLVar16 == (LevelData_array *)0x0)) goto LAB_1804e2aab;
			uVar3 = this->_lt_5__3;
			if (*(uint *)&pLVar16->max_length <= uVar3) goto LAB_1804e2ab1;
			if ((pLVar16->m_Items[(int)uVar3] == (LevelData_o *)0x0) || (pPVar17 = (pLVar16->m_Items[(int)uVar3]->fields).EnemyData,pPVar17 == (PieceMetaData_array *)0x0)) goto LAB_1804e2aab;
			if (*(int *)&pPVar17->max_length <= this->_i_5__2) break;
			uVar3 = this->_i_5__2;
			pPVar17 = (((MetaSaveData_TypeInfo->static_fields->I->fields).LvlData)->m_Items[this->_lt_5__3]->fields).EnemyData;
			if (*(uint *)&pPVar17->max_length <= uVar3) goto LAB_1804e2ab1;
			pPVar18 = pPVar17->m_Items[(int)uVar3];
			if (pPVar18 == (PieceMetaData_o *)0x0) goto LAB_1804e2aab;
			if (pPVar18->NumDefeated == 0) {
				this->__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
				thunk_FUN_180331db0(&this->__2__current);
				this->__1__state = 3;
				return (bool)1;
			}
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
		}
		uVar25 = uVar25 + 1;
		lVar24 = lVar24 + 4;
		goto LAB_1804e2900;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 4
	private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x4E2AC0 Offset: 0x4E1EC0 VA: 0x1804E2AC0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void AchMgr_<_CheckDLCEncyclopediaAch>d__12__System_Collections_IEnumerator_Reset(AchMgr___CheckDLCEncyclopediaAch_d__12_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_AchMgr_<_CheckDLCEncyclopediaAch>d__12_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class AchMgr.<_CheckEncyclopediaAch>d__11 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 933
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public AchMgr <>4__this; // 0x20
	private int <i>5__2; // 0x28
	private LevelType <lt>5__3; // 0x2C

	// Properties
	private object System.Collections.Generic.IEnumerator<System.Object>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x4E2B00 Offset: 0x4E1F00 VA: 0x1804E2B00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool AchMgr_<_CheckEncyclopediaAch>d__11__MoveNext(AchMgr___CheckEncyclopediaAch_d__11_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		int iVar2;
		uint uVar3;
		AchMgr_o *__this_00;
		InfoDB_o *pIVar4;
		LevelInfo_array *pLVar5;
		GridPieceInfo_array *pGVar6;
		PassiveMetaStats_array *pPVar7;
		PassiveInfo_array *pPVar8;
		PassiveMetaStats_o *pPVar9;
		PassiveInfo_o *pPVar10;
		HeroMetaStats_array *pHVar11;
		HeroInfo_array *pHVar12;
		HeroMetaStats_o *pHVar13;
		HeroInfo_o *pHVar14;
		LevelType_array *pLVar15;
		LevelData_array *pLVar16;
		PieceMetaData_array *pPVar17;
		PieceMetaData_o *pPVar18;
		code *pcVar19;
		char cVar20;
		undefined uVar21;
		System_String_o *pSVar22;
		MetaSaveData_o *pMVar23;
		longlong lVar24;
		uint uVar25;
		int32_t iVar26;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_1834424e1 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&GridPieceType_TypeInfo);
			FUN_1802b54c0(&HeroType_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&CielaSpike_Ninja_TypeInfo);
			FUN_1802b54c0(&PassiveType_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8283/*"encyclopedia complete"*/);
			FUN_1802b54c0(&StringLiteral_13306/*"haven't obtained "*/);
			DAT_1834424e1 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			this->_i_5__2 = 0;
			iVar26 = 0;
			pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar23 != (MetaSaveData_o *)0x0) {
				while (pPVar7 = pMVar23->PassiveStats, pPVar7 != (PassiveMetaStats_array *)0x0) {
					if (*(int *)&pPVar7->max_length <= iVar26) {
	LAB_1804e2eac:
						this->_i_5__2 = 0;
						iVar26 = 0;
						pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
						if (pMVar23 != (MetaSaveData_o *)0x0) goto LAB_1804e2ed0;
						break;
					}
					pIVar4 = InfoDB_TypeInfo->static_fields->I;
					if ((pIVar4 == (InfoDB_o *)0x0) || (pPVar8 = pIVar4->Passives, pPVar8 == (PassiveInfo_array *)0x0)) break;
					if (*(int *)&pPVar8->max_length <= this->_i_5__2) goto LAB_1804e2eac;
					pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar23 == (MetaSaveData_o *)0x0) || (pPVar7 = pMVar23->PassiveStats, pPVar7 == (PassiveMetaStats_array *)0x0)) break;
					uVar25 = this->_i_5__2;
					if (*(uint *)&pPVar7->max_length <= uVar25) goto LAB_1804e31df;
					pPVar9 = pPVar7->m_Items[(int)uVar25];
					uVar25 = this->_i_5__2;
					pPVar8 = (InfoDB_TypeInfo->static_fields->I->fields).Passives;
					if (*(uint *)&pPVar8->max_length <= uVar25) goto LAB_1804e31df;
					pPVar10 = pPVar8->m_Items[(int)uVar25];
					if (pPVar10 == (PassiveInfo_o *)0x0) break;
					cVar20 = pPVar10->IncludeInGame() /*virtual slot 19*/;
					if (cVar20 != '\0') {
						if (pPVar9 == (PassiveMetaStats_o *)0x0) break;
						if (((pPVar9->NumObtained == 0) && (pPVar10->super.MinVersion == 0)) && (pPVar10->super.DLCVersion == 0)) {
							this->__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
							thunk_FUN_180331db0(&this->__2__current);
							this->__1__state = 1;
							return (bool)1;
						}
					}
					piVar1 = &this->_i_5__2;
					*piVar1 = *piVar1 + 1;
					iVar26 = this->_i_5__2;
					pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar23 == (MetaSaveData_o *)0x0) break;
				}
			}
	LAB_1804e31d9:
			FUN_1802b5710();
			pcVar19 = (code *)swi(3);
			uVar21 = (*pcVar19)();
			return (bool)uVar21;
		}
		if (iVar2 == 1) {
			this->__1__state = -1;
			SStack_28.klass = (System_Enum_c *)PassiveType_TypeInfo;
		}
		else {
			if (iVar2 != 2) {
				if (iVar2 != 3) {
					if (iVar2 != 4) {
						return (bool)0;
					}
					this->__1__state = -1;
					UnityEngine_Debug__Log((Il2CppObject *)"encyclopedia complete");
					if (__this_00 != (AchMgr_o *)0x0) {
						AchMgr__Earn(__this_00,0x3d);
						return false;
					}
					goto LAB_1804e31d9;
				}
				this->__1__state = -1;
				pIVar4 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar4 == (InfoDB_o *)0x0) || (pLVar5 = pIVar4->Levels, pLVar5 == (LevelInfo_array *)0x0)) {
	LAB_1804e31d3:
					FUN_1802b5710();
					pcVar19 = (code *)swi(3);
					uVar21 = (*pcVar19)();
					return (bool)uVar21;
				}
				uVar25 = this->_lt_5__3;
				if (*(uint *)&pLVar5->max_length <= uVar25) {
	LAB_1804e31cd:
					FUN_1802b5700();
					pcVar19 = (code *)swi(3);
					uVar21 = (*pcVar19)();
					return (bool)uVar21;
				}
				if ((pLVar5->m_Items[(int)uVar25] == (LevelInfo_o *)0x0) || (pGVar6 = (pLVar5->m_Items[(int)uVar25]->fields).EnemyList,pGVar6 == (GridPieceInfo_array *)0x0)) goto LAB_1804e31d3;
				uVar25 = this->_i_5__2;
				if (*(uint *)&pGVar6->max_length <= uVar25) goto LAB_1804e31cd;
				if (pGVar6->m_Items[(int)uVar25] == (GridPieceInfo_o *)0x0) goto LAB_1804e31d3;
				SStack_28.klass = (System_Enum_c *)GridPieceType_TypeInfo;
				iStack_18 = (pGVar6->m_Items[(int)uVar25]->fields).Type;
				goto LAB_1804e2cd8;
			}
			this->__1__state = -1;
			SStack_28.klass = (System_Enum_c *)HeroType_TypeInfo;
		}
		iStack_18 = this->_i_5__2;
	LAB_1804e2cd8:
		SStack_28.monitor = (void *)0xffffffffffffffff;
		pSVar22 = System_Enum__ToString(&SStack_28);
		pSVar22 = System_String__Concat("haven't obtained ",pSVar22);
		UnityEngine_Debug__Log((Il2CppObject *)pSVar22);
		return false;
	LAB_1804e2ed0:
		pHVar11 = pMVar23->HeroStats;
		if (pHVar11 == (HeroMetaStats_array *)0x0) goto LAB_1804e31d9;
		if (*(int *)&pHVar11->max_length <= iVar26) {
	LAB_1804e301a:
			uVar25 = 0;
			lVar24 = 0x20;
			goto LAB_1804e3021;
		}
		pIVar4 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar4 == (InfoDB_o *)0x0) || (pHVar12 = pIVar4->Heroes, pHVar12 == (HeroInfo_array *)0x0)) goto LAB_1804e31d9;
		if (*(int *)&pHVar12->max_length <= this->_i_5__2) goto LAB_1804e301a;
		pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar23 == (MetaSaveData_o *)0x0) || (pHVar11 = pMVar23->HeroStats, pHVar11 == (HeroMetaStats_array *)0x0)) goto LAB_1804e31d9;
		uVar25 = this->_i_5__2;
		if (*(uint *)&pHVar11->max_length <= uVar25) goto LAB_1804e31df;
		pHVar13 = pHVar11->m_Items[(int)uVar25];
		uVar25 = this->_i_5__2;
		pHVar12 = (InfoDB_TypeInfo->static_fields->I->fields).Heroes;
		if (*(uint *)&pHVar12->max_length <= uVar25) goto LAB_1804e31df;
		pHVar14 = pHVar12->m_Items[(int)uVar25];
		if (pHVar14 == (HeroInfo_o *)0x0) goto LAB_1804e31d9;
		cVar20 = pHVar14->IncludeInGame() /*virtual slot 19*/;
		if (cVar20 != '\0') {
			if (pHVar13 == (HeroMetaStats_o *)0x0) goto LAB_1804e31d9;
			if (((pHVar13->NumObtained == 0) && (pHVar14->super.MinVersion == 0)) && (pHVar14->super.DLCVersion == 0)) {
				this->__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
				thunk_FUN_180331db0(&this->__2__current);
				this->__1__state = 2;
				return (bool)1;
			}
		}
		piVar1 = &this->_i_5__2;
		*piVar1 = *piVar1 + 1;
		iVar26 = this->_i_5__2;
		pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar23 == (MetaSaveData_o *)0x0) goto LAB_1804e31d9;
		goto LAB_1804e2ed0;
	LAB_1804e3021:
		pLVar15 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
		if (pLVar15 == (LevelType_array *)0x0) goto LAB_1804e31d9;
		if (*(int *)&pLVar15->max_length <= (int)uVar25) {
			this->__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
			thunk_FUN_180331db0(&this->__2__current);
			this->__1__state = 4;
			return true;
		}
		pLVar15 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
		if (pLVar15 == (LevelType_array *)0x0) goto LAB_1804e31d9;
		if (*(uint *)&pLVar15->max_length <= uVar25) {
	LAB_1804e31df:
			FUN_1802b5700();
			pcVar19 = (code *)swi(3);
			uVar21 = (*pcVar19)();
			return (bool)uVar21;
		}
		this->_lt_5__3 = *(int32_t *)((longlong)pLVar15->m_Items + lVar24 + -0x20);
		this->_i_5__2 = 0;
		while( true ) {
			pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar23 == (MetaSaveData_o *)0x0) || (pLVar16 = pMVar23->LvlData, pLVar16 == (LevelData_array *)0x0)) goto LAB_1804e31d9;
			uVar3 = this->_lt_5__3;
			if (*(uint *)&pLVar16->max_length <= uVar3) goto LAB_1804e31df;
			if ((pLVar16->m_Items[(int)uVar3] == (LevelData_o *)0x0) || (pPVar17 = (pLVar16->m_Items[(int)uVar3]->fields).EnemyData,pPVar17 == (PieceMetaData_array *)0x0)) goto LAB_1804e31d9;
			if (*(int *)&pPVar17->max_length <= this->_i_5__2) break;
			uVar3 = this->_i_5__2;
			pPVar17 = (((MetaSaveData_TypeInfo->static_fields->I->fields).LvlData)->m_Items[this->_lt_5__3]->fields).EnemyData;
			if (*(uint *)&pPVar17->max_length <= uVar3) goto LAB_1804e31df;
			pPVar18 = pPVar17->m_Items[(int)uVar3];
			if (pPVar18 == (PieceMetaData_o *)0x0) goto LAB_1804e31d9;
			if (pPVar18->NumDefeated == 0) {
				this->__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
				thunk_FUN_180331db0(&this->__2__current);
				this->__1__state = 3;
				return (bool)1;
			}
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
		}
		uVar25 = uVar25 + 1;
		lVar24 = lVar24 + 4;
		goto LAB_1804e3021;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 4
	private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x4E31F0 Offset: 0x4E25F0 VA: 0x1804E31F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void AchMgr_<_CheckEncyclopediaAch>d__11__System_Collections_IEnumerator_Reset(AchMgr___CheckEncyclopediaAch_d__11_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_AchMgr_<_CheckEncyclopediaAch>d__11_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}
}
