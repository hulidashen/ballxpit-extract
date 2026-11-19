// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PickupMgr（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PickupMgr : MonoBehaviour // TypeDefIndex: 409
{
	// Fields
	public static PickupMgr I; // 0x0
	public Dictionary<Collider2D, PickupObj> PickupColDict; // 0x20
	private WeightedEnumList<PickupType> _droppablePickups; // 0x28
	public const float kBasePickupProb = 0.00625;
	public int CurPickupStreak; // 0x30
	public float LastPickupTime; // 0x34
	private const float kSpawnLen = 0.35;
	public const float kPickupZ = -0.25;

	// Methods

	// RVA: 0x753F60 Offset: 0x753360 VA: 0x180753F60
	private void Awake()
	{
		// Ghidra: void PickupMgr__Awake(PickupMgr_o *this, MethodInfo *method)
		WeightedEnumList_T__o *__this_00;
		code *pcVar1;

		if (DAT_183443646 == '\0') {
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			FUN_1802b54c0(&Method_WeightedEnumList<PickupType>_Add__);
			DAT_183443646 = '\x01';
		}
		PickupMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(PickupMgr_TypeInfo->static_fields,this);
		__this_00 = (WeightedEnumList_T__o *)this->_droppablePickups;
		if (__this_00 != (WeightedEnumList_T__o *)0x0) {
			WeightedEnumList<Int32Enum>__Add(__this_00,1,20.0,(MethodInfo_E0CE30 *)Method_WeightedEnumList<PickupType>_Add__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x755CB0 Offset: 0x7550B0 VA: 0x180755CB0
	private void Start()
	{
		// Ghidra: void PickupMgr__Start(PickupMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		SceneMgr_o *pSVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_183443647 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_PickupMgr_OnSceneAboutToChange__);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			DAT_183443647 = '\x01';
		}
		pSVar4 = SceneMgr_TypeInfo->static_fields->I;
		if (pSVar4 == (SceneMgr_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pSVar4->OnSceneAboutToChange;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_PickupMgr_OnSceneAboutToChange__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pSVar4->OnSceneAboutToChange = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pSVar4->OnSceneAboutToChange = pDVar7;
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar8 = (uint)((ulonglong)&pSVar4->OnSceneAboutToChange >> 0xc);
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

	// RVA: 0x755540 Offset: 0x754940 VA: 0x180755540
	private void OnSceneAboutToChange()
	{
		// Ghidra: void PickupMgr__OnSceneAboutToChange(PickupMgr_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		code *pcVar1;

		if (DAT_183443648 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_Clear__);
			DAT_183443648 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->PickupColDict;
		if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(__this_00,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_Clear__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x755440 Offset: 0x754840 VA: 0x180755440
	public float GetMinPickupY()
	{
		// Ghidra: float PickupMgr__GetMinPickupY(PickupMgr_o *this, MethodInfo *method)
		CamMgr_o *__this_00;
		code *pcVar1;
		float fVar2;

		if (DAT_183443649 == '\0') {
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_183443649 = '\x01';
		}
		if (Player_TypeInfo->static_fields->I != (Player_o *)0x0) {
			if (DAT_18344369c == '\0') {
				FUN_1802b54c0(&CamMgr_TypeInfo);
				DAT_18344369c = '\x01';
			}
			__this_00 = CamMgr_TypeInfo->static_fields->I;
			if (__this_00 != (CamMgr_o *)0x0) {
				fVar2 = CamMgr__GetMinY(__this_00);
				return (fVar2 + 0.16875) - 0.5;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar2 = (float)(*pcVar1)();
		return fVar2;
	}

	// RVA: 0x755330 Offset: 0x754730 VA: 0x180755330
	public float GetMaxPickupY()
	{
		// Ghidra: float PickupMgr__GetMaxPickupY(PickupMgr_o *this, MethodInfo *method)
		CamMgr_o *__this_00;
		code *pcVar1;
		float fVar2;

		if (DAT_18344364a == '\0') {
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_18344364a = '\x01';
		}
		if (Player_TypeInfo->static_fields->I != (Player_o *)0x0) {
			if (DAT_18344369d == '\0') {
				FUN_1802b54c0(&CamMgr_TypeInfo);
				DAT_18344369d = '\x01';
			}
			__this_00 = CamMgr_TypeInfo->static_fields->I;
			if (__this_00 != (CamMgr_o *)0x0) {
				fVar2 = CamMgr__GetMaxY(__this_00);
				return (fVar2 - 2.0) - 0.125;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar2 = (float)(*pcVar1)();
		return fVar2;
	}

	// RVA: 0x7553D0 Offset: 0x7547D0 VA: 0x1807553D0
	public float GetMinPickupX()
	{
		// Ghidra: float PickupMgr__GetMinPickupX(PickupMgr_o *this, MethodInfo *method)
		Player_o *__this_00;
		code *pcVar1;
		float fVar2;

		if (DAT_18344364b == '\0') {
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_18344364b = '\x01';
		}
		__this_00 = Player_TypeInfo->static_fields->I;
		if (__this_00 != (Player_o *)0x0) {
			fVar2 = Player__GetMinX(__this_00);
			return fVar2 - 0.25;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar2 = (float)(*pcVar1)();
		return fVar2;
	}

	// RVA: 0x7552C0 Offset: 0x7546C0 VA: 0x1807552C0
	public float GetMaxPickupX()
	{
		// Ghidra: float PickupMgr__GetMaxPickupX(PickupMgr_o *this, MethodInfo *method)
		Player_o *__this_00;
		code *pcVar1;
		float fVar2;

		if (DAT_18344364c == '\0') {
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_18344364c = '\x01';
		}
		__this_00 = Player_TypeInfo->static_fields->I;
		if (__this_00 != (Player_o *)0x0) {
			fVar2 = Player__GetMaxX(__this_00);
			return fVar2 + 0.25;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar2 = (float)(*pcVar1)();
		return fVar2;
	}

	// RVA: 0x755090 Offset: 0x754490 VA: 0x180755090
	public int GetClearBonus()
	{
		// Ghidra: int32_t PickupMgr__GetClearBonus(PickupMgr_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		uint uVar3;
		int iVar4;
		int iVar5;
		int iVar6;
		LevelMgr_o *pLVar7;
		System_Int32_array *pSVar8;
		UpgradeMgr_o *pUVar9;
		BuildingMgr_o *pBVar10;
		code *pcVar11;
		int32_t iVar12;
		double dVar13;
		double dStackX_18;

		if (DAT_18344364d == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_18344364d = '\x01';
		}
		pLVar7 = LevelMgr_TypeInfo->static_fields->I;
		pSVar8 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
		if ((pLVar7 != (LevelMgr_o *)0x0) && (pSVar8 != (System_Int32_array *)0x0)) {
			uVar3 = pLVar7->CurLevel;
			if (*(uint *)&pSVar8->max_length <= uVar3) {
				FUN_1802b5700();
				pcVar11 = (code *)swi(3);
				iVar12 = (*pcVar11)();
				return iVar12;
			}
			if (((pLVar7 != (LevelMgr_o *)0x0) && (pUVar9 = UpgradeMgr_TypeInfo->static_fields->I, pUVar9 != (UpgradeMgr_o *)0x0)) && (pBVar10 = BuildingMgr_TypeInfo->static_fields->I, pBVar10 != (BuildingMgr_o *)0x0)) {
				iVar4 = pSVar8->m_Items[(int)uVar3];
				iVar5 = pLVar7->CurNGPlusLvl;
				fVar1 = pUVar9->BonusGoldDropped;
				iVar6 = pLVar7->CurDifficulty;
				fVar2 = pBVar10->BonusGold;
				if (DAT_183441c9f == '\0') {
					FUN_1802b54c0(&System_Math_TypeInfo,0);
					DAT_183441c9f = '\x01';
				}
				if ((float)((iVar4 + 1) * iVar6 + (iVar5 * 0x14 + 2 + iVar4) * 5) * (fVar1 + 1.0 + fVar2) < 0.0) {
					dVar13 = (double)FUN_18034a220();
					if (dVar13 == -0.5) {
						if (((longlong)dStackX_18 & 1U) != 0) {
							return (int)(dStackX_18 - 1.0);
						}
					}
					else {
						dStackX_18 = (double)FUN_18034a5b0();
					}
				}
				else {
					dVar13 = (double)FUN_18034a220();
					if (dVar13 != 0.5) {
						dVar13 = (double)FUN_18034a680();
						return (int)dVar13;
					}
					if (((longlong)dStackX_18 & 1U) != 0) {
						return (int)(dStackX_18 + 1.0);
					}
				}
				return (int)dStackX_18;
			}
		}
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		iVar12 = (*pcVar11)();
		return iVar12;
	}

	// RVA: 0x7554E0 Offset: 0x7548E0 VA: 0x1807554E0
	public PickupType GetPickupToDrop(Random rnd)
	{
		// Ghidra: int32_t PickupMgr__GetPickupToDrop(PickupMgr_o *this, System_Random_o *rnd, MethodInfo *method)
		WeightedEnumList_T__o *__this_00;
		code *pcVar1;
		int32_t iVar2;

		if (DAT_18344364e == '\0') {
			FUN_1802b54c0(&Method_WeightedEnumList<PickupType>_PickRandomItem__);
			DAT_18344364e = '\x01';
		}
		__this_00 = (WeightedEnumList_T__o *)this->_droppablePickups;
		if (__this_00 != (WeightedEnumList_T__o *)0x0) {
			iVar2 = WeightedEnumList<Int32Enum>__PickRandomItem(__this_00,rnd,(MethodInfo_E0D330 *)Method_WeightedEnumList<PickupType>_PickRandomItem__);
			return iVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x754780 Offset: 0x753B80 VA: 0x180754780
	public PickupObj DropPickup(Vector3 dropPos, PickupType pType)
	{
		// Ghidra: PickupObj_o * PickupMgr__DropPickup(PickupMgr_o *this, UnityEngine_Vector3_o *dropPos, int32_t pType, MethodInfo *method)
		int32_t iVar1;
		BattleSaveData_o *pBVar2;
		GridMgr_o *pGVar3;
		code *pcVar4;
		undefined8 uVar5;
		PickupInst_o *p;
		UnityEngine_Vector2_o UVar6;
		PickupObj_o *pPVar7;
		float fVar8;
		float fVar9;
		float fStack_28;
		float fStack_24;

		if (DAT_18344364f == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PickupInst_TypeInfo);
			DAT_18344364f = '\x01';
		}
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 != (BattleSaveData_o *)0x0) {
			iVar1 = pBVar2->CurTurn;
			p = (PickupInst_o *)thunk_FUN_1802f0450(PickupInst_TypeInfo);
			p->RemainingLifetime = 60.0;
			Mathk__Log__ICF1633((Il2CppObject *)p);
			p->Type = pType;
			p->SpawnTurn = iVar1;
			UVar6 = Mathk__UnseededRandomOnUnitCircle();
			uVar5._0_4_ = dropPos->x;
			uVar5._4_4_ = dropPos->y;
			fStack_24 = UVar6.y;
			fStack_28 = UVar6.x;
			fVar9 = dropPos->z;
			uVar5 = CONCAT44(fStack_24 * 0.0625 + (float)((ulonglong)uVar5 >> 0x20),fStack_28 * 0.0625 + (float)uVar5);
			p->Pos.x = (float)(int)uVar5;
			p->Pos.y = (float)(int)((ulonglong)uVar5 >> 0x20);
			p->Pos.z = fVar9 + 0.0;
			fVar9 = p->Pos.x;
			pGVar3 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar3 != (GridMgr_o *)0x0) {
				fVar8 = pGVar3->LeftBorderX;
				if ((fVar9 < fVar8) || (fVar8 = pGVar3->RightBorderX, fVar8 < fVar9)) {
					fVar9 = fVar8;
				}
				p->Pos.x = fVar9;
				pGVar3 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar3 != (GridMgr_o *)0x0) {
					fVar9 = p->Pos.y;
					fVar8 = pGVar3->BottomBorderY;
					if ((fVar9 < fVar8) || (fVar8 = pGVar3->TopBorderY, fVar8 < fVar9)) {
						fVar9 = fVar8;
					}
					p->Pos.y = fVar9;
					fVar9 = UnityEngine_Random__get_value();
					p->Pos.z = (fVar9 - 0.5) * 0.1 - 0.25;
					pPVar7 = PickupMgr__CreatePickup(this,p,false);
					return pPVar7;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pPVar7 = (PickupObj_o *)(*pcVar4)();
		return pPVar7;
	}

	// RVA: 0x755DC0 Offset: 0x7551C0 VA: 0x180755DC0
	public PickupObj TryDropBossBlueprint(Vector3 dropPos)
	{
		// Ghidra: PickupObj_o * PickupMgr__TryDropBossBlueprint(PickupMgr_o *this, UnityEngine_Vector3_o *dropPos, MethodInfo *method)
		int32_t *piVar1;
		int32_t lt;
		BattleSaveData_o *pBVar2;
		LevelMgr_o *pLVar3;
		MetaSaveData_o *pMVar4;
		BlueprintInst_array *pBVar5;
		PickupInst_o *pPVar6;
		BuildingMgr_o *__this_00;
		LevelData_array *pLVar7;
		LevelData_o *pLVar8;
		code *pcVar9;
		BattleSaveData_Fields *pBVar10;
		uint uVar11;
		PickupObj_o *pPVar12;
		System_Collections_Generic_List_BuildingInfo__o *__this_01;
		int64_t iVar13;
		BattleSaveData_o *pBVar14;
		float fVar15;
		float fVar16;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183443650 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183443650 = '\x01';
		}
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180756145;
		if (pBVar2->CompletedLevel == false) {
	LAB_180755f72:
			pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar4 == (MetaSaveData_o *)0x0) goto LAB_180756145;
			if (0 < pMVar4->NumBattlesPlayed) {
				__this_00 = BuildingMgr_TypeInfo->static_fields->I;
				pLVar3 = LevelMgr_TypeInfo->static_fields->I;
				if (((pLVar3 == (LevelMgr_o *)0x0) || (__this_00 == (BuildingMgr_o *)0x0)) || (__this_01 = BuildingMgr__GetAvailBlueprintsForLevel(__this_00,pLVar3->CurLevel),__this_01 == (System_Collections_Generic_List_BuildingInfo__o *)0x0)) goto LAB_180756145;
				if (0 < __this_01->_size) {
					pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar4 == (MetaSaveData_o *)0x0) goto LAB_180756145;
					pLVar7 = pMVar4->LvlData;
					pLVar3 = LevelMgr_TypeInfo->static_fields->I;
					if ((pLVar3 == (LevelMgr_o *)0x0) || (pLVar7 == (LevelData_array *)0x0)) goto LAB_180756145;
					uVar11 = pLVar3->CurLevel;
					if (*(uint *)&pLVar7->max_length <= uVar11) {
	LAB_18075614b:
						FUN_1802b5700();
						pcVar9 = (code *)swi(3);
						pPVar12 = (PickupObj_o *)(*pcVar9)();
						return pPVar12;
					}
					pLVar8 = pLVar7->m_Items[(int)uVar11];
					if (pLVar8 == (LevelData_o *)0x0) goto LAB_180756145;
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					fVar16 = (float)pLVar8->NumBlueprintDropAttempts * 0.3 + 0.5;
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180756145;
					if ((pBVar2->CompletedLevel != false) && (fVar16 <= 1.0)) {
						fVar16 = 1.0;
					}
					pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
					if (0 < pBVar2->NumBossBlueprintsDropped) {
						pBVar10 = &pBVar14->fields;
						pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
						fVar16 = fVar16 / (float)(pBVar10->NumBossBlueprintsDropped + 1);
					}
					if ((pBVar14->CompletedLevel != false) || (fVar15 = UnityEngine_Random__get_value(), fVar15 < fVar16)) {
						pLVar8->NumBlueprintDropAttempts = 0;
						pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180756145;
						piVar1 = &pBVar2->NumBossBlueprintsDropped;
						*piVar1 = *piVar1 + 1;
						iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
						if (iVar13 == 0) goto LAB_180756145;
						uVar11 = *(uint *)(iVar13 + 0x58);
						goto LAB_180755f11;
					}
					piVar1 = &pLVar8->NumBlueprintDropAttempts;
					*piVar1 = *piVar1 + 1;
				}
			}
			pPVar12 = (PickupObj_o *)0x0;
		}
		else {
			pLVar3 = LevelMgr_TypeInfo->static_fields->I;
			if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_180756145;
			lt = pLVar3->CurLevel;
			uVar11 = BuildingUtl__GetCompletionIdol(lt);
			if (uVar11 == 0x7d) goto LAB_180755f72;
			pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar4 == (MetaSaveData_o *)0x0) || (pBVar5 = pMVar4->Blueprints, pBVar5 == (BlueprintInst_array *)0x0)) goto LAB_180756145;
			if (*(uint *)&pBVar5->max_length <= uVar11) goto LAB_18075614b;
			if (pBVar5->m_Items[(int)uVar11] == (BlueprintInst_o *)0x0) goto LAB_180756145;
			if ((pBVar5->m_Items[(int)uVar11]->fields).HasBlueprint != false) goto LAB_180755f72;
	LAB_180755f11:
			aUStack_28[0].x = dropPos->x;
			aUStack_28[0].y = dropPos->y;
			aUStack_28[0].z = dropPos->z;
			pPVar12 = PickupMgr__DropPickup(this,aUStack_28,0xf);
			if ((pPVar12 == (PickupObj_o *)0x0) || (pPVar6 = pPVar12->Inst, pPVar6 == (PickupInst_o *)0x0)) {
	LAB_180756145:
				FUN_1802b5710();
				pcVar9 = (code *)swi(3);
				pPVar12 = (PickupObj_o *)(*pcVar9)();
				return pPVar12;
			}
			pPVar6->ExtraData = uVar11;
		}
		return pPVar12;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0
	public PickupObj TryDropEgg(Vector3 dropPos)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0
	public PickupObj TryDropFuserBlueprint(Vector3 dropPos)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x754260 Offset: 0x753660 VA: 0x180754260
	public PickupObj DropBlueprintIfNecessary(Vector3 dropPos, BuildingType bt)
	{
		// Ghidra: PickupObj_o * PickupMgr__DropBlueprintIfNecessary(PickupMgr_o *this, UnityEngine_Vector3_o *dropPos, int32_t bt, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		BlueprintInst_array *pBVar2;
		PickupInst_o *pPVar3;
		code *pcVar4;
		PickupObj_o *pPVar5;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183443651 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183443651 = '\x01';
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pBVar2 = pMVar1->Blueprints, pBVar2 != (BlueprintInst_array *)0x0)) {
			if (*(uint *)&pBVar2->max_length <= (uint)bt) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				pPVar5 = (PickupObj_o *)(*pcVar4)();
				return pPVar5;
			}
			if (pBVar2->m_Items[bt] != (BlueprintInst_o *)0x0) {
				if ((pBVar2->m_Items[bt]->fields).HasBlueprint != false) {
					return (PickupObj_o *)0x0;
				}
				UStack_18.x = dropPos->x;
				UStack_18.y = dropPos->y;
				UStack_18.z = dropPos->z;
				pPVar5 = PickupMgr__DropPickup(this,&UStack_18,0xf);
				if ((pPVar5 != (PickupObj_o *)0x0) && (pPVar3 = pPVar5->Inst, pPVar3 != (PickupInst_o *)0x0)) {
					pPVar3->ExtraData = bt;
					return pPVar5;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pPVar5 = (PickupObj_o *)(*pcVar4)();
		return pPVar5;
	}

	// RVA: 0x754340 Offset: 0x753740 VA: 0x180754340
	public PickupObj DropBlueprint(Vector3 dropPos, BuildingType bt)
	{
		// Ghidra: PickupObj_o * PickupMgr__DropBlueprint(PickupMgr_o *this, UnityEngine_Vector3_o *dropPos, int32_t bt, MethodInfo *method)
		PickupInst_o *pPVar1;
		code *pcVar2;
		PickupObj_o *pPVar3;
		UnityEngine_Vector3_o UStack_18;

		UStack_18.x = dropPos->x;
		UStack_18.y = dropPos->y;
		UStack_18.z = dropPos->z;
		pPVar3 = PickupMgr__DropPickup(this,&UStack_18,0xf);
		if ((pPVar3 != (PickupObj_o *)0x0) && (pPVar1 = pPVar3->Inst, pPVar1 != (PickupInst_o *)0x0)) {
			pPVar1->ExtraData = bt;
			return pPVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pPVar3 = (PickupObj_o *)(*pcVar2)();
		return pPVar3;
	}

	// RVA: 0x755020 Offset: 0x754420 VA: 0x180755020
	public PickupObj DropXP(Vector3 dropPos, int xpAmt)
	{
		// Ghidra: PickupObj_o * PickupMgr__DropXP(PickupMgr_o *this, UnityEngine_Vector3_o *dropPos, int32_t xpAmt, MethodInfo *method)
		PickupInst_o *pPVar1;
		code *pcVar2;
		PickupObj_o *pPVar3;
		int32_t pType;
		UnityEngine_Vector3_o UStack_18;

		pType = 0;
		if (xpAmt < 1000) {
			if (xpAmt < 100) {
				if (9 < xpAmt) {
					pType = 6;
				}
			}
			else {
				pType = 10;
			}
		}
		else {
			pType = 0x10;
		}
		UStack_18.x = dropPos->x;
		UStack_18.y = dropPos->y;
		UStack_18.z = dropPos->z;
		pPVar3 = PickupMgr__DropPickup(this,&UStack_18,pType);
		if ((pPVar3 != (PickupObj_o *)0x0) && (pPVar1 = pPVar3->Inst, pPVar1 != (PickupInst_o *)0x0)) {
			pPVar1->ExtraData = xpAmt;
			return pPVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pPVar3 = (PickupObj_o *)(*pcVar2)();
		return pPVar3;
	}

	// RVA: 0x754630 Offset: 0x753A30 VA: 0x180754630
	public int DropGold(int nGold, GridPieceObj p, int dropIdx)
	{
		// Ghidra: int32_t PickupMgr__DropGold(PickupMgr_o *this, int32_t nGold, GridPieceObj_o *p, int32_t dropIdx, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		undefined8 *puVar3;
		uint uVar4;
		ulonglong uVar5;
		UnityEngine_Vector3_o UStack_28;
		undefined auStack_18 [16];

		uVar5 = (ulonglong)(uint)dropIdx;
		if (99 < nGold) {
			do {
				if (p == (GridPieceObj_o *)0x0) goto LAB_18075477a;
				puVar3 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_18,p,uVar5);
				UStack_28._0_8_ = *puVar3;
				UStack_28.z = *(float *)(puVar3 + 1);
				PickupMgr__DropPickup(this,&UStack_28,0x11);
				uVar5 = (ulonglong)((int)uVar5 + 1);
				nGold = nGold + -100;
			} while (99 < nGold);
		}
		for (; uVar4 = (uint)uVar5, 9 < nGold; nGold = nGold + -10) {
			if (p == (GridPieceObj_o *)0x0) goto LAB_18075477a;
			puVar3 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_18,p,uVar5);
			UStack_28._0_8_ = *puVar3;
			UStack_28.z = *(float *)(puVar3 + 1);
			PickupMgr__DropPickup(this,&UStack_28,8);
			uVar5 = (ulonglong)(uVar4 + 1);
		}
		while( true ) {
			if (nGold < 1) {
				return uVar4;
			}
			if (p == (GridPieceObj_o *)0x0) break;
			puVar3 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_18,p,uVar5);
			UStack_28._0_8_ = *puVar3;
			UStack_28.z = *(float *)(puVar3 + 1);
			PickupMgr__DropPickup(this,&UStack_28,9);
			uVar4 = (int)uVar5 + 1;
			uVar5 = (ulonglong)uVar4;
			nGold = nGold + -1;
		}
	LAB_18075477a:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x754390 Offset: 0x753790 VA: 0x180754390
	public void DropGoldAnywhere(int nGold)
	{
		// Ghidra: void PickupMgr__DropGoldAnywhere(PickupMgr_o *this, int32_t nGold, MethodInfo *method)
		GridMgr_o *pGVar1;
		code *pcVar2;
		float fVar3;
		float fVar4;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183443652 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183443652 = '\x01';
		}
		if (99 < nGold) {
			do {
				pGVar1 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar1 == (GridMgr_o *)0x0) goto LAB_180754620;
				fVar3 = UnityEngine_Random__Range(pGVar1->LeftBorderX,pGVar1->RightBorderX);
				pGVar1 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar1 == (GridMgr_o *)0x0) goto LAB_180754620;
				fVar4 = UnityEngine_Random__Range(pGVar1->BottomBorderY,pGVar1->TopBorderY);
				aUStack_38[0].z = 0.0;
				aUStack_38[0].y = fVar4;
				aUStack_38[0].x = fVar3;
				PickupMgr__DropPickup(this,aUStack_38,0x11);
				nGold = nGold + -100;
			} while (99 < nGold);
		}
		for (; 9 < nGold; nGold = nGold + -10) {
			pGVar1 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar1 == (GridMgr_o *)0x0) goto LAB_180754620;
			fVar3 = UnityEngine_Random__Range(pGVar1->LeftBorderX,pGVar1->RightBorderX);
			pGVar1 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar1 == (GridMgr_o *)0x0) goto LAB_180754620;
			fVar4 = UnityEngine_Random__Range(pGVar1->BottomBorderY,pGVar1->TopBorderY);
			aUStack_38[0].z = 0.0;
			aUStack_38[0].y = fVar4;
			aUStack_38[0].x = fVar3;
			PickupMgr__DropPickup(this,aUStack_38,8);
		}
		while( true ) {
			if (nGold < 1) {
				return;
			}
			pGVar1 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar1 == (GridMgr_o *)0x0) break;
			fVar3 = UnityEngine_Random__Range(pGVar1->LeftBorderX,pGVar1->RightBorderX);
			pGVar1 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar1 == (GridMgr_o *)0x0) break;
			fVar4 = UnityEngine_Random__Range(pGVar1->BottomBorderY,pGVar1->TopBorderY);
			aUStack_38[0].z = 0.0;
			aUStack_38[0].y = fVar4;
			aUStack_38[0].x = fVar3;
			PickupMgr__DropPickup(this,aUStack_38,9);
			nGold = nGold + -1;
		}
	LAB_180754620:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x754990 Offset: 0x753D90 VA: 0x180754990
	public int DropRandomResources(int goldValue, GridPieceObj p, int dropIdx, Random rnd)
	{
		// Ghidra: int32_t PickupMgr__DropRandomResources(PickupMgr_o *this, int32_t goldValue, GridPieceObj_o *p, int32_t dropIdx, System_Random_o *rnd, MethodInfo *method)
		LevelMgr_o *pLVar1;
		UpgradeMgr_o *pUVar2;
		BuildingMgr_o *pBVar3;
		code *pcVar4;
		bool bVar5;
		int iVar6;
		int32_t iVar7;
		undefined8 *puVar8;
		ulonglong uVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		UnityEngine_Vector3_o UStack_38;
		undefined auStack_28 [32];

		uVar9 = (ulonglong)(uint)dropIdx;
		if (DAT_183443653 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183443653 = '\x01';
		}
		fVar10 = Mathk__RandomValue(rnd);
		pLVar1 = LevelMgr_TypeInfo->static_fields->I;
		if (pLVar1 == (LevelMgr_o *)0x0) {
	LAB_180755010:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			iVar7 = (*pcVar4)();
			return iVar7;
		}
		bVar5 = DLCUtl__IsDLC(pLVar1->CurLevel);
		if (bVar5) {
			if (fVar10 < 0.5) {
				pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
				if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_180755010;
				for (iVar6 = FUN_1803925a0((pBVar3->BonusCrystals + 1.0) * (float)(goldValue / 10),0); dropIdx = (int32_t)uVar9, 9 < iVar6; iVar6 = iVar6 + -10) {
					if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
					puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
					UStack_38._0_8_ = *puVar8;
					UStack_38.z = *(float *)(puVar8 + 1);
					PickupMgr__DropPickup(this,&UStack_38,0x15);
					uVar9 = (ulonglong)(dropIdx + 1);
				}
				for (; 0 < iVar6; iVar6 = iVar6 + -1) {
					if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
					puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
					UStack_38._0_8_ = *puVar8;
					UStack_38.z = *(float *)(puVar8 + 1);
					PickupMgr__DropPickup(this,&UStack_38,0x14);
					dropIdx = (int)uVar9 + 1;
					uVar9 = (ulonglong)(uint)dropIdx;
				}
			}
			else if (0 < goldValue) {
				pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
				if ((pUVar2 == (UpgradeMgr_o *)0x0) || (pBVar3 = BuildingMgr_TypeInfo->static_fields->I, pBVar3 == (BuildingMgr_o *)0x0)) goto LAB_180755010;
				for (iVar6 = FUN_1803925a0((pUVar2->BonusGoldDropped + 1.0 + pBVar3->BonusGold) * (float)goldValue,0); 99 < iVar6;
						iVar6 = iVar6 + -100) {
					if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
					puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
					UStack_38._0_8_ = *puVar8;
					UStack_38.z = *(float *)(puVar8 + 1);
					PickupMgr__DropPickup(this,&UStack_38,0x11);
					uVar9 = (ulonglong)((int)uVar9 + 1);
				}
				for (; dropIdx = (int32_t)uVar9, 9 < iVar6; iVar6 = iVar6 + -10) {
					if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
					puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
					UStack_38._0_8_ = *puVar8;
					UStack_38.z = *(float *)(puVar8 + 1);
					PickupMgr__DropPickup(this,&UStack_38,8);
					uVar9 = (ulonglong)(dropIdx + 1);
				}
				for (; 0 < iVar6; iVar6 = iVar6 + -1) {
					if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
					puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
					UStack_38._0_8_ = *puVar8;
					UStack_38.z = *(float *)(puVar8 + 1);
					PickupMgr__DropPickup(this,&UStack_38,9);
					dropIdx = (int)uVar9 + 1;
					uVar9 = (ulonglong)(uint)dropIdx;
				}
			}
		}
		else {
			fVar11 = 0.2;
			if ((float)goldValue * 0.012 <= 0.2) {
				fVar11 = (float)goldValue * 0.012;
			}
			fVar12 = 0.1;
			if ((float)goldValue * 0.006 <= 0.1) {
				fVar12 = (float)goldValue * 0.006;
			}
			fVar13 = 0.05;
			if ((float)goldValue * 0.003 <= 0.05) {
				fVar13 = (float)goldValue * 0.003;
			}
			if (fVar10 < fVar11) {
				if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
				puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
				UStack_38._0_8_ = *puVar8;
				UStack_38.z = *(float *)(puVar8 + 1);
				PickupMgr__DropPickup(this,&UStack_38,0xb);
				uVar9 = (ulonglong)(dropIdx + 1);
				goldValue = goldValue + -10;
			}
			else if (fVar10 < fVar11 + fVar12) {
				if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
				puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
				UStack_38._0_8_ = *puVar8;
				UStack_38.z = *(float *)(puVar8 + 1);
				PickupMgr__DropPickup(this,&UStack_38,0xc);
				uVar9 = (ulonglong)(dropIdx + 1);
				goldValue = goldValue + -0x14;
			}
			else if (fVar10 < fVar11 + fVar12 + fVar13) {
				if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
				puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
				UStack_38._0_8_ = *puVar8;
				UStack_38.z = *(float *)(puVar8 + 1);
				PickupMgr__DropPickup(this,&UStack_38,0xd);
				uVar9 = (ulonglong)(dropIdx + 1);
				goldValue = goldValue + -0x28;
			}
			dropIdx = (int32_t)uVar9;
			if (0 < goldValue) {
				pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
				if ((pUVar2 == (UpgradeMgr_o *)0x0) || (pBVar3 = BuildingMgr_TypeInfo->static_fields->I, pBVar3 == (BuildingMgr_o *)0x0)) goto LAB_180755010;
				for (iVar6 = FUN_1803925a0((pUVar2->BonusGoldDropped + 1.0 + pBVar3->BonusGold) * (float)goldValue,0); 99 < iVar6;
						iVar6 = iVar6 + -100) {
					if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
					puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
					UStack_38._0_8_ = *puVar8;
					UStack_38.z = *(float *)(puVar8 + 1);
					PickupMgr__DropPickup(this,&UStack_38,0x11);
					uVar9 = (ulonglong)((int)uVar9 + 1);
				}
				for (; dropIdx = (int32_t)uVar9, 9 < iVar6; iVar6 = iVar6 + -10) {
					if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
					puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
					UStack_38._0_8_ = *puVar8;
					UStack_38.z = *(float *)(puVar8 + 1);
					PickupMgr__DropPickup(this,&UStack_38,8);
					uVar9 = (ulonglong)(dropIdx + 1);
				}
				for (; 0 < iVar6; iVar6 = iVar6 + -1) {
					if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
					puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
					UStack_38._0_8_ = *puVar8;
					UStack_38.z = *(float *)(puVar8 + 1);
					PickupMgr__DropPickup(this,&UStack_38,9);
					dropIdx = (int)uVar9 + 1;
					uVar9 = (ulonglong)(uint)dropIdx;
				}
			}
		}
		return dropIdx;
	}

	// RVA: 0x7551C0 Offset: 0x7545C0 VA: 0x1807551C0
	public int GetExtraGoldAmount(int curTurn, Random rnd)
	{
		// Ghidra: int32_t PickupMgr__GetExtraGoldAmount(PickupMgr_o *this, int32_t curTurn, System_Random_o *rnd, MethodInfo *method)
		LevelMgr_o *pLVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		int iVar5;

		if (DAT_183443654 == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183443654 = '\x01';
		}
		pLVar1 = LevelMgr_TypeInfo->static_fields->I;
		if (pLVar1 != (LevelMgr_o *)0x0) {
			bVar3 = DLCUtl__IsDLC(pLVar1->CurLevel);
			if (bVar3) {
				iVar4 = Mathk__RandomRange(rnd,1,5);
				iVar5 = curTurn / 0x3c;
			}
			else {
				iVar4 = Mathk__RandomRange(rnd,5,0x14);
				iVar5 = curTurn / 10;
			}
			iVar5 = iVar5 + (curTurn >> 0x1f);
			return (iVar5 + iVar4) - (iVar5 >> 0x1f);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x7540C0 Offset: 0x7534C0 VA: 0x1807540C0
	public PickupObj CreatePickup(PickupInst p, bool isLoading)
	{
		// Ghidra: PickupObj_o * PickupMgr__CreatePickup(PickupMgr_o *this, PickupInst_o *p, bool isLoading, MethodInfo *method)
		uint uVar1;
		PoolMgr_o *pPVar2;
		SerializedObjectPool_PickupObj__array *pSVar3;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		BattleSaveData_o *pBVar4;
		System_Collections_Generic_List_PickupInst__o *pSVar5;
		code *pcVar6;
		PickupObj_o *pPVar7;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183443655 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_Add__);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_Get__);
			DAT_183443655 = '\x01';
		}
		pPVar2 = PoolMgr_TypeInfo->static_fields->I;
		if (((pPVar2 != (PoolMgr_o *)0x0) && (p != (PickupInst_o *)0x0)) && (pSVar3 = pPVar2->PickupPool, pSVar3 != (SerializedObjectPool_PickupObj__array *)0x0)) {
			uVar1 = p->Type;
			if (*(uint *)&pSVar3->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				pPVar7 = (PickupObj_o *)(*pcVar6)();
				return pPVar7;
			}
			if ((SerializedObjectPool_T__o *)pSVar3->m_Items[(int)uVar1] != (SerializedObjectPool_T__o *)0x0) {
				pPVar7 = (PickupObj_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar3->m_Items[(int)uVar1],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<PickupObj>_Get__);
				if (pPVar7 != (PickupObj_o *)0x0) {
					__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar7);
					if (__this_01 != (UnityEngine_Transform_o *)0x0) {
						UStack_18.z = p->Pos.z;
						UStack_18.x = p->Pos.x;
						UStack_18.y = p->Pos.y;
						UnityEngine_Transform__set_position(__this_01,&UStack_18);
						pPVar7->Init(p) /*virtual slot 10*/;
						__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->PickupColDict;
						if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
							System_Collections_Generic_Dictionary<object,_object>__Add(__this_00,(Il2CppObject *)pPVar7->Col,(Il2CppObject *)pPVar7,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_Add__);
							if (!isLoading) {
								pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
								if ((pBVar4 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar4->Pickups,pSVar5 == (System_Collections_Generic_List_PickupInst__o *)0x0)) goto LAB_18075424a;
								FUN_180001f30(pSVar5,p,Method_System_Collections_Generic_List<PickupInst>_Add__);
							}
							return pPVar7;
						}
					}
				}
			}
		}
	LAB_18075424a:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		pPVar7 = (PickupObj_o *)(*pcVar6)();
		return pPVar7;
	}

	// RVA: 0x753FF0 Offset: 0x7533F0 VA: 0x180753FF0
	public void BallHitPickup(Collider2D col, BallObj b)
	{
		// Ghidra: void PickupMgr__BallHitPickup(PickupMgr_o *this, UnityEngine_Collider2D_o *col, BallObj_o *b, MethodInfo *method)
		PoolMgr_o *pPVar1;
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		code *pcVar2;
		bool bVar3;
		ArrowObj_o *__this_02;

		if (DAT_183443656 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_get_Item__);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			DAT_183443656 = '\x01';
		}
		pPVar1 = PoolMgr_TypeInfo->static_fields->I;
		if ((pPVar1 != (PoolMgr_o *)0x0) && (__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)pPVar1->ArrowColDict,__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0)) {
			bVar3 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,(Il2CppObject *)col,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_ContainsKey__);
			if (!bVar3) {
				return;
			}
			pPVar1 = PoolMgr_TypeInfo->static_fields->I;
			if (((pPVar1 != (PoolMgr_o *)0x0) && (__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)pPVar1->ArrowColDict,__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0)) && (__this_02 = (ArrowObj_o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_01,(Il2CppObject *)col,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_get_Item__), __this_02 != (ArrowObj_o *)0x0)) {
				ArrowObj__Damage(__this_02,b);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x755650 Offset: 0x754A50 VA: 0x180755650
	public void PickUpPlayerPickup(Collider2D col, int controllerIdx)
	{
		// Ghidra: void PickupMgr__PickUpPlayerPickup(PickupMgr_o *this, UnityEngine_Collider2D_o *col, int32_t controllerIdx, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		code *pcVar1;
		bool bVar2;
		PickupObj_o *__this_02;

		if (DAT_183443657 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_get_Item__);
			DAT_183443657 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)this->PickupColDict;
		if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
			bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,(Il2CppObject *)col,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_ContainsKey__);
			if (!bVar2) {
				return;
			}
			__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->PickupColDict;
			if ((__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) && (__this_02 = (PickupObj_o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_01,(Il2CppObject *)col,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_get_Item__), __this_02 != (PickupObj_o *)0x0)) {
				PickupObj__StartPlayerPickUp(__this_02,controllerIdx);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x7556F0 Offset: 0x754AF0 VA: 0x1807556F0
	public void PickUpResourcesInRange(Vector3 pos, float range, int controllerIdx)
	{
		// Ghidra: void PickupMgr__PickUpResourcesInRange(PickupMgr_o *this, UnityEngine_Vector3_o *pos, float range, int32_t controllerIdx, MethodInfo *method)
		UnityEngine_Vector2_o point;
		int32_t iVar1;
		ColMgr_o *pCVar2;
		System_Collections_Generic_List_Collider2D____o *pSVar3;
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		Il2CppObject *key;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		PickupInst_o *pPVar4;
		code *pcVar5;
		bool bVar6;
		int32_t index;
		int32_t iVar7;
		UnityEngine_Collider2D_array *results;
		int64_t iVar8;
		PickupObj_o *__this_02;
		ulonglong uVar9;
		ulonglong uVar10;
		longlong lVar11;

		if (DAT_183443658 == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183443658 = '\x01';
		}
		pCVar2 = ColMgr_TypeInfo->static_fields->I;
		if (pCVar2 != (ColMgr_o *)0x0) {
			index = ColMgr__GetAvailColAlloc(pCVar2);
			point.x = pos->x;
			point.y = pos->y;
			pCVar2 = ColMgr_TypeInfo->static_fields->I;
			if ((pCVar2 != (ColMgr_o *)0x0) && (pSVar3 = pCVar2->ColAlloc,pSVar3 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
				results = (UnityEngine_Collider2D_array *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
				iVar7 = ColMgr_TypeInfo->static_fields->kLayerMaskPickup;
				uVar9 = 0;
				iVar7 = UnityEngine_Physics2D__OverlapCircleNonAlloc(point,range,results,iVar7);
				if (0 < iVar7) {
					lVar11 = 0x20;
					uVar10 = uVar9;
					do {
						pCVar2 = ColMgr_TypeInfo->static_fields->I;
						if ((pCVar2 == (ColMgr_o *)0x0) || (pSVar3 = pCVar2->ColAlloc,pSVar3 == (System_Collections_Generic_List_Collider2D____o *)0x0)) goto LAB_180755a67;
						iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
						if (iVar8 == 0) goto LAB_180755a67;
						if (*(uint *)(iVar8 + 0x18) <= (uint)uVar10) {
							FUN_1802b5700();
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
						__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)this->PickupColDict;
						if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) goto LAB_180755a67;
						key = *(Il2CppObject **)(lVar11 + iVar8);
						bVar6 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,key,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_ContainsKey__);
						if (bVar6) {
							__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->PickupColDict;
							if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_180755a67;
							__this_02 = (PickupObj_o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_01,key,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_get_Item__);
							if ((__this_02 == (PickupObj_o *)0x0) || (pPVar4 = __this_02->Inst, pPVar4 == (PickupInst_o *)0x0)) goto LAB_180755a67;
							iVar1 = pPVar4->Type;
							bVar6 = StatUtl__IsXP(iVar1);
							if (!bVar6) {
								pPVar4 = __this_02->Inst;
								if (pPVar4 == (PickupInst_o *)0x0) goto LAB_180755a67;
								iVar1 = pPVar4->Type;
								bVar6 = StatUtl__IsGold(iVar1);
								if (!bVar6) {
									pPVar4 = __this_02->Inst;
									if (pPVar4 == (PickupInst_o *)0x0) goto LAB_180755a67;
									iVar1 = pPVar4->Type;
									bVar6 = StatUtl__IsResource(iVar1);
									if (!bVar6) goto LAB_1807559d8;
								}
							}
							PickupObj__StartPlayerPickUp(__this_02,controllerIdx);
						}
	LAB_1807559d8:
						uVar10 = (ulonglong)((uint)uVar10 + 1);
						uVar9 = uVar9 + 1;
						lVar11 = lVar11 + 8;
					} while ((longlong)uVar9 < (longlong)iVar7);
				}
				pCVar2 = ColMgr_TypeInfo->static_fields->I;
				if (pCVar2 != (ColMgr_o *)0x0) {
					ColMgr__ReleaseColAlloc(pCVar2,index);
					return;
				}
			}
		}
	LAB_180755a67:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x755A80 Offset: 0x754E80 VA: 0x180755A80
	public void RemovePickup(PickupObj p)
	{
		// Ghidra: void PickupMgr__RemovePickup(PickupMgr_o *this, PickupObj_o *p, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		uint uVar1;
		UnityEngine_Object_o *x;
		UnityEngine_Behaviour_o *__this_00;
		PartSys_o *pPVar2;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		BattleSaveData_o *pBVar3;
		System_Collections_Generic_List_PickupInst__o *__this_02;
		PoolMgr_o *pPVar4;
		PickupInst_o *pPVar5;
		SerializedObjectPool_PickupObj__array *pSVar6;
		code *pcVar7;
		bool bVar8;
		int32_t iVar9;

		if (DAT_183443659 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_Remove__);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_DisableObj__);
			DAT_183443659 = '\x01';
		}
		if (p != (PickupObj_o *)0x0) {
			if (DAT_18344366a == '\0') {
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_18344366a = '\x01';
			}
			handle._id = (MEC_CoroutineHandle_Fields)p->_timerAnim._id;
			MEC_Timing__KillCoroutines(handle);
			MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)p->_curAnim._id);
			x = (UnityEngine_Object_o *)p->Col;
			bVar8 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				__this_00 = (UnityEngine_Behaviour_o *)p->Col;
				if (__this_00 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180755ca1;
				UnityEngine_Behaviour__set_enabled(__this_00,true);
			}
			pPVar2 = p->PartTrail;
			bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				pPVar2 = p->PartTrail;
				if (pPVar2 == (PartSys_o *)0x0) goto LAB_180755ca1;
				PartSys__DetachAndRemove(pPVar2,true);
				p->PartTrail = (PartSys_o *)0x0;
				thunk_FUN_180331db0(&p->PartTrail,0);
			}
			__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->PickupColDict;
			if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				System_Collections_Generic_Dictionary<object,_object>__Remove(__this_01,(Il2CppObject *)p->Col,(MethodInfo_1008720 *)Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_Remove__);
				iVar9 = SceneMgr__GetCurScene();
				if (iVar9 == 3) {
					pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
					if ((pBVar3 == (BattleSaveData_o *)0x0) || (__this_02 = pBVar3->Pickups,__this_02 == (System_Collections_Generic_List_PickupInst__o *)0x0)) goto LAB_180755ca1;
					System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)__this_02,(Il2CppObject *)p->Inst,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<PickupInst>_Remove__);
				}
				pPVar4 = PoolMgr_TypeInfo->static_fields->I;
				if (((pPVar4 != (PoolMgr_o *)0x0) && (pPVar5 = p->Inst, pPVar5 != (PickupInst_o *)0x0)) && (pSVar6 = pPVar4->PickupPool,pSVar6 != (SerializedObjectPool_PickupObj__array *)0x0)) {
					uVar1 = pPVar5->Type;
					if (*(uint *)&pSVar6->max_length <= uVar1) {
						FUN_1802b5700();
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
					if ((SerializedObjectPool_T__o *)pSVar6->m_Items[(int)uVar1] != (SerializedObjectPool_T__o *)0x0) {
						SerializedObjectPool<object>__DisableObj((SerializedObjectPool_T__o *)pSVar6->m_Items[(int)uVar1],(Il2CppObject *)p,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<PickupObj>_DisableObj__);
						return;
					}
				}
			}
		}
	LAB_180755ca1:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x753E20 Offset: 0x753220 VA: 0x180753E20
	public void AddXP(int amt)
	{
		// Ghidra: void PickupMgr__AddXP(PickupMgr_o *this, int32_t amt, MethodInfo *method)
		GameCheatMgr_o *pGVar1;
		BattleSaveData_o *pBVar2;
		BuildingMgr_o *pBVar3;
		InGameUI_o *__this_00;
		code *pcVar4;
		bool bVar5;

		if (DAT_18344365a == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			DAT_18344365a = '\x01';
		}
		pGVar1 = GameCheatMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GameCheatMgr_o *)0x0) {
			if (pGVar1->DisableLevelUp != false) {
				return;
			}
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 != (BattleSaveData_o *)0x0) {
				bVar5 = BattleSaveData__IsGameplayOver(pBVar2);
				if (bVar5) {
					return;
				}
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar2 != (BattleSaveData_o *)0x0) && (pBVar3 = BuildingMgr_TypeInfo->static_fields->I, pBVar3 != (BuildingMgr_o *)0x0)) {
					pBVar2->CurXP = (pBVar3->BonusXP + 1.0) * (float)amt + pBVar2->CurXP;
					__this_00 = InGameUI_TypeInfo->static_fields->I;
					if (__this_00 != (InGameUI_o *)0x0) {
						InGameUI__RefreshXP(__this_00,true);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x753D60 Offset: 0x753160 VA: 0x180753D60
	public void AddGold(int amt)
	{
		// Ghidra: void PickupMgr__AddGold(PickupMgr_o *this, int32_t amt, MethodInfo *method)
		PickupMgr__AddResource(this,0,amt);
		return;
	}

	// RVA: 0x753D70 Offset: 0x753170 VA: 0x180753D70
	public void AddResource(ResourceType rt, int amt)
	{
		// Ghidra: void PickupMgr__AddResource(PickupMgr_o *this, int32_t rt, int32_t amt, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		Cost_o *__this_00;
		InGameUI_o *__this_01;
		code *pcVar2;
		int32_t iVar3;

		if (DAT_18344365b == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			DAT_18344365b = '\x01';
		}
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if ((pBVar1 != (BattleSaveData_o *)0x0) && (__this_00 = pBVar1->NumResources, __this_00 != (Cost_o *)0x0)) {
			iVar3 = Cost__get_Item__ICF3(__this_00,rt);
			Cost__set_Item(__this_00,rt,iVar3 + amt);
			__this_01 = InGameUI_TypeInfo->static_fields->I;
			if (__this_01 != (InGameUI_o *)0x0) {
				InGameUI__RefreshResources(__this_01);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(PickupMgr.<_SpawnGem>d__36))]
	// RVA: 0x7561C0 Offset: 0x7555C0 VA: 0x1807561C0
	public IEnumerator<float> _SpawnGem(Vector3 pos, float width, float height, int xpVal)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PickupMgr___SpawnGem(PickupMgr_o *this, UnityEngine_Vector3_o *pos, float width, float height, int32_t xpVal, MethodInfo *method)
		float fVar1;
		Il2CppObject *msg;

		if (DAT_18344365c == '\0') {
			FUN_1802b54c0(&PickupMgr_<_SpawnGem>d__36_TypeInfo);
			DAT_18344365c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupMgr_<_SpawnGem>d__36_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[3].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 3,this);
		fVar1 = pos->z;
		msg[1].monitor = *(void **)&pos->fields;
		*(int32_t *)&msg[3].monitor = xpVal;
		*(float *)((longlong)&msg[2].klass + 4) = width;
		*(float *)&msg[2].monitor = height;
		*(float *)&msg[2].klass = fVar1;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x755590 Offset: 0x754990 VA: 0x180755590
	public void PickUpAllPickupsAboveY(float y)
	{
		// Ghidra: void PickupMgr__PickUpAllPickupsAboveY(PickupMgr_o *this, float y, MethodInfo *method)
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_18344365d == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344365d = '\x01';
		}
		if (DAT_18344365e == '\0') {
			FUN_1802b54c0(&PickupMgr_<_PickUpAllPickupsAboveY>d__38_TypeInfo);
			DAT_18344365e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupMgr_<_PickUpAllPickupsAboveY>d__38_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(float *)&msg[1].monitor = y;
		*(undefined4 *)&msg[1].klass = 0;
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
		MEC_Timing__RunCoroutine(coroutine);
		return;
	}

	[IteratorStateMachine(typeof(PickupMgr.<_PickUpAllPickupsAboveY>d__38))]
	// RVA: 0x756160 Offset: 0x755560 VA: 0x180756160
	private IEnumerator<float> _PickUpAllPickupsAboveY(float y)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PickupMgr___PickUpAllPickupsAboveY(PickupMgr_o *this, float y, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344365e == '\0') {
			FUN_1802b54c0(&PickupMgr_<_PickUpAllPickupsAboveY>d__38_TypeInfo);
			DAT_18344365e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupMgr_<_PickUpAllPickupsAboveY>d__38_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(float *)&msg[1].monitor = y;
		*(undefined4 *)&msg[1].klass = 0;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x756270 Offset: 0x755670 VA: 0x180756270
	public void .ctor()
	{
		// Ghidra: void PickupMgr___ctor(PickupMgr_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		WeightedEnumList_T__o *__this_01;

		if (DAT_18344365f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_TypeInfo);
			FUN_1802b54c0(&Method_WeightedEnumList<PickupType>__ctor__);
			FUN_1802b54c0(&WeightedEnumList<PickupType>_TypeInfo);
			DAT_18344365f = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_TypeInfo);
		System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(__this_00,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>__ctor__);
		this->PickupColDict = (System_Collections_Generic_Dictionary_Collider2D__PickupObj__o *)__this_00;
		thunk_FUN_180331db0(&this->PickupColDict,__this_00);
		__this_01 = (WeightedEnumList_T__o *)thunk_FUN_1802f0450(WeightedEnumList<PickupType>_TypeInfo);
		WeightedEnumList<Int32Enum>___ctor(__this_01,(MethodInfo_E0DC80 *)Method_WeightedEnumList<PickupType>__ctor__);
		this->_droppablePickups = (WeightedEnumList_PickupType__o *)__this_01;
		thunk_FUN_180331db0(&this->_droppablePickups);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class PickupMgr.<_PickUpAllPickupsAboveY>d__38 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 407
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float y; // 0x18
	private int <numPerFrame>5__2; // 0x1C

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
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

	// RVA: 0x7694A0 Offset: 0x7688A0 VA: 0x1807694A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PickupMgr_<_PickUpAllPickupsAboveY>d__38__MoveNext(PickupMgr___PickUpAllPickupsAboveY_d__38_o *this, MethodInfo *method)
		int index;
		BattleSaveData_o *pBVar1;
		System_Collections_Generic_List_PickupInst__o *pSVar2;
		GameMgr_o *pGVar3;
		UnityEngine_Component_o *__this_00;
		PickupObj_o *__this_01;
		Player_o *pPVar4;
		PlayerCharController_array *pPVar5;
		code *pcVar6;
		undefined uVar7;
		int64_t iVar8;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *pUVar9;
		int iVar10;
		int32_t iVar11;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183443660 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Item__);
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_183443660 = '\x01';
		}
		iVar10 = this->__1__state;
		if (iVar10 == 0) {
			this->__1__state = -1;
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar1 == (BattleSaveData_o *)0x0) || (pSVar2 = pBVar1->Pickups,pSVar2 == (System_Collections_Generic_List_PickupInst__o *)0x0)) goto LAB_18076976a;
			iVar10 = (int)((ulonglong)((longlong)pSVar2->_size * -0x77777777) >> 0x20) + pSVar2->_size;
			iVar11 = (iVar10 >> 4) - (iVar10 >> 0x1f);
			if (iVar11 < 1) {
				iVar11 = 1;
			}
			this->_numPerFrame_5__2 = iVar11;
		}
		else {
			if (iVar10 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 != (BattleSaveData_o *)0x0) {
			if (pBVar1->CompletedLevel != false) {
				return false;
			}
			pGVar3 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar3 != (GameMgr_o *)0x0) {
				if (pGVar3->CurState == 10) {
					return false;
				}
				iVar11 = SceneMgr__GetCurScene();
				if (iVar11 != 3) {
					return false;
				}
				iVar10 = 0;
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar1 != (BattleSaveData_o *)0x0) && (pSVar2 = pBVar1->Pickups,pSVar2 != (System_Collections_Generic_List_PickupInst__o *)0x0)) {
					index = pSVar2->_size;
					do {
						do {
							do {
								index = index + -1;
								if (index < 0) goto LAB_180769743;
								pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
								if ((((pBVar1 == (BattleSaveData_o *)0x0) || (pSVar2 = pBVar1->Pickups,pSVar2 == (System_Collections_Generic_List_PickupInst__o *)0x0)) || (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PickupInst>_get_Item__), iVar8 == 0)) || (__this_00 = *(UnityEngine_Component_o **)(iVar8 + 0x30),__this_00 == (UnityEngine_Component_o *)0x0)) goto LAB_18076976a;
							} while (*(int *)&__this_00[4].monitor != 1);
							__this_02 = UnityEngine_Component__get_transform(__this_00);
							if (__this_02 == (UnityEngine_Transform_o *)0x0) goto LAB_18076976a;
							pUVar9 = UnityEngine_Transform__get_position(&UStack_18,__this_02);
						} while (pUVar9->y < this->y);
						pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
						if (((pBVar1 == (BattleSaveData_o *)0x0) || (pSVar2 = pBVar1->Pickups,pSVar2 == (System_Collections_Generic_List_PickupInst__o *)0x0)) || (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PickupInst>_get_Item__),iVar8 == 0)) goto LAB_18076976a;
						__this_01 = *(PickupObj_o **)(iVar8 + 0x30);
						pPVar4 = Player_TypeInfo->static_fields->I;
						if (((pPVar4 == (Player_o *)0x0) || (pPVar5 = pPVar4->CharControllers,pPVar5 == (PlayerCharController_array *)0x0)) || (iVar11 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pPVar5->max_length),__this_01 == (PickupObj_o *)0x0)) goto LAB_18076976a;
						PickupObj__StartPlayerPickUp(__this_01,iVar11);
						iVar10 = iVar10 + 1;
					} while (iVar10 < this->_numPerFrame_5__2);
	LAB_180769743:
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_18076976a:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar7 = (*pcVar6)();
		return (bool)uVar7;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x769770 Offset: 0x768B70 VA: 0x180769770 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PickupMgr_<_PickUpAllPickupsAboveY>d__38__System_Collections_IEnumerator_Reset(PickupMgr___PickUpAllPickupsAboveY_d__38_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PickupMgr_<_PickUpAllPickupsAboveY>d__38_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class PickupMgr.<_SpawnGem>d__36 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 408
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public Vector3 pos; // 0x18
	public float width; // 0x24
	public float height; // 0x28
	public PickupMgr <>4__this; // 0x30
	public int xpVal; // 0x38
	private Vector3 <dropOffset>5__2; // 0x3C
	private PickupObj <gem>5__3; // 0x48
	private float <startTime>5__4; // 0x50
	private float <gemHeight>5__5; // 0x54

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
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

	// RVA: 0x76B290 Offset: 0x76A690 VA: 0x18076B290 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PickupMgr_<_SpawnGem>d__36__MoveNext(PickupMgr___SpawnGem_d__36_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		int iVar3;
		PickupMgr_o *__this_00;
		Player_o *pPVar4;
		PlayerCharController_array *pPVar5;
		PickupVFX_o *pPVar6;
		TimeMgr_o *pTVar7;
		AnimCurveMgr_o *pAVar8;
		UnityEngine_AnimationCurve_o *__this_01;
		PickupInst_o *pPVar9;
		UnityEngine_Behaviour_o *__this_02;
		PartSys_o *pPVar10;
		GridMgr_o *pGVar11;
		CharBattleInst_o *pCVar12;
		code *pcVar13;
		bool bVar14;
		undefined uVar15;
		int32_t iVar16;
		MEC_CoroutineHandle_o MVar17;
		PickupObj_o *pPVar18;
		UnityEngine_GameObject_o *__this_03;
		UnityEngine_Transform_o *pUVar19;
		UnityEngine_Vector3_o *pUVar20;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		GridSpriteObj_o *pGVar21;
		float fVar22;
		float fVar23;
		float fVar24;
		float fVar25;
		float fVar26;
		float fVar27;
		UnityEngine_Vector3_o aUStack_68 [8];

		if (DAT_183443661 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183443661 = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			this->pos.z = -0.25;
			this->_dropOffset_5__2.x = 0.0;
			this->_dropOffset_5__2.y = 0.0;
			this->_dropOffset_5__2.z = 0.0;
			fVar27 = this->width;
			fVar22 = UnityEngine_Random__Range(0.85,2.0);
			fVar22 = fVar22 + fVar27 * 0.5;
			fVar27 = this->height;
			fVar23 = UnityEngine_Random__Range(0.85,2.0);
			fVar24 = UnityEngine_Random__get_value();
			if (fVar24 < 0.5) {
				iVar16 = Mathk__RandomSign();
				this->_dropOffset_5__2.x = (float)iVar16 * 0.5 * 1.125 * fVar22;
				fVar22 = UnityEngine_Random__Range(-0.5,0.5);
			}
			else {
				fVar24 = UnityEngine_Random__Range(-0.5,0.5);
				this->_dropOffset_5__2.x = fVar24 * 1.125 * fVar22;
				iVar16 = Mathk__RandomSign();
				fVar22 = (float)iVar16 * 0.5;
			}
			this->_dropOffset_5__2.y = fVar22 * 1.125 * (fVar23 + fVar27 * 0.5);
			fVar27 = this->_dropOffset_5__2.x;
			if (__this_00 == (PickupMgr_o *)0x0) goto LAB_18076bceb;
			if (DAT_18344364b == '\0') {
				FUN_1802b54c0(&Player_TypeInfo);
				DAT_18344364b = '\x01';
			}
			pPVar4 = Player_TypeInfo->static_fields->I;
			if (pPVar4 == (Player_o *)0x0) goto LAB_18076bceb;
			fVar23 = Player__GetMinX(pPVar4);
			fVar22 = this->pos.x;
			if (DAT_18344364c == '\0') {
				FUN_1802b54c0(&Player_TypeInfo);
				DAT_18344364c = '\x01';
			}
			pPVar4 = Player_TypeInfo->static_fields->I;
			if (pPVar4 == (Player_o *)0x0) goto LAB_18076bceb;
			fVar24 = Player__GetMaxX(pPVar4);
			fVar22 = (fVar23 - 0.25) - fVar22;
			if ((fVar22 <= fVar27) && (fVar23 = (fVar24 + 0.25) - this->pos.x, fVar22 = fVar27, fVar23 < fVar27)) {
				fVar22 = fVar23;
			}
			this->_dropOffset_5__2.x = fVar22;
			iVar16 = 0;
			iVar3 = this->xpVal;
			if (iVar3 < 1000) {
				if (iVar3 < 100) {
					if (9 < iVar3) {
						iVar16 = 6;
					}
				}
				else {
					iVar16 = 10;
				}
			}
			else {
				iVar16 = 0x10;
			}
			aUStack_68[0].x = this->pos.x;
			aUStack_68[0].y = this->pos.y;
			aUStack_68[0].z = this->pos.z;
			pPVar18 = PickupMgr__DropPickup(__this_00,aUStack_68,iVar16);
			if ((pPVar18 == (PickupObj_o *)0x0) || (pPVar9 = pPVar18->Inst, pPVar9 == (PickupInst_o *)0x0)) goto LAB_18076bceb;
			pPVar9->ExtraData = iVar3;
			this->_gem_5__3 = pPVar18;
			thunk_FUN_180331db0(&this->_gem_5__3);
			pPVar18 = this->_gem_5__3;
			if ((pPVar18 == (PickupObj_o *)0x0) || (pPVar6 = pPVar18->VFX, pPVar6 == (PickupVFX_o *)0x0)) goto LAB_18076bceb;
			pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar6);
			fVar27 = UnityEngine_Random__get_value();
			fVar22 = UnityEngine_Random__get_value();
			fVar23 = UnityEngine_Random__get_value();
			if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18076bceb;
			aUStack_68[0].y = fVar22 * 360.0;
			aUStack_68[0].x = fVar27 * 360.0;
			aUStack_68[0].z = fVar23 * 360.0;
			UnityEngine_Transform__set_localEulerAngles(pUVar19,aUStack_68);
			pPVar18 = this->_gem_5__3;
			if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
			(*(pPVar18->klass->vtable)._13_AttachPickupTrail.methodPtr)();
			pPVar18 = this->_gem_5__3;
			if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
			PickupObj__CancelAnims(pPVar18);
			pPVar18 = this->_gem_5__3;
			if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
			pPVar18->CurState = 0;
			pPVar18 = this->_gem_5__3;
			if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
			pGVar21 = pPVar18->SpriteObj;
			bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar21,(UnityEngine_Object_o *)0x0);
			pPVar18 = this->_gem_5__3;
			if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
			if (bVar14) {
				pGVar21 = pPVar18->SpriteObj;
				if (pGVar21 == (GridSpriteObj_o *)0x0) goto LAB_18076bceb;
				GridSpriteObj__SetSortLayer(pGVar21,5);
				pPVar18 = this->_gem_5__3;
				if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
				pGVar21 = pPVar18->SpriteObj;
	LAB_18076b7e3:
				if ((pGVar21 == (GridSpriteObj_o *)0x0) || (__this_03 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pGVar21),__this_03 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18076bceb;
				UnityEngine_GameObject__SetActive(__this_03,true);
			}
			else {
				pPVar6 = pPVar18->VFX;
				bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar6,(UnityEngine_Object_o *)0x0);
				if (bVar14) {
					pPVar18 = this->_gem_5__3;
					if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
					pGVar21 = (GridSpriteObj_o *)pPVar18->VFX;
					goto LAB_18076b7e3;
				}
			}
			pTVar7 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_18076bceb;
			this->_startTime_5__4 = pTVar7->_gameTime;
			fVar27 = UnityEngine_Random__Range(1.5,2.5);
			this->_gemHeight_5__5 = fVar27;
	LAB_18076b846:
			pTVar7 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_18076bceb;
			if (0.35 <= pTVar7->_gameTime - this->_startTime_5__4) {
				pPVar18 = this->_gem_5__3;
				if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
				pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar18);
				uVar2._0_4_ = this->_dropOffset_5__2.x;
				uVar2._4_4_ = this->_dropOffset_5__2.y;
				aUStack_68[0].x = this->pos.x;
				aUStack_68[0].y = this->pos.y;
				fVar27 = (float)aUStack_68[0]._0_8_;
				if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18076bceb;
				aUStack_68[0].y = (float)((ulonglong)uVar2 >> 0x20) + SUB84(aUStack_68[0]._0_8_,4);
				aUStack_68[0].x = (float)uVar2 + fVar27;
				aUStack_68[0].z = this->_dropOffset_5__2.z + this->pos.z;
				UnityEngine_Transform__set_position(pUVar19,aUStack_68);
				pPVar18 = this->_gem_5__3;
				if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
				pPVar9 = pPVar18->Inst;
				pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this->_gem_5__3);
				if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18076bceb;
				pUVar20 = UnityEngine_Transform__get_position(aUStack_68,pUVar19);
				fVar27 = pUVar20->z;
				if (pPVar9 == (PickupInst_o *)0x0) goto LAB_18076bceb;
				fVar22 = pUVar20->y;
				pPVar9->Pos.x = pUVar20->x;
				pPVar9->Pos.y = fVar22;
				pPVar9->Pos.z = fVar27;
				pPVar18 = this->_gem_5__3;
				if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
				pGVar21 = pPVar18->SpriteObj;
				bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar21,(UnityEngine_Object_o *)0x0);
				if (bVar14) {
					pPVar18 = this->_gem_5__3;
					if ((pPVar18 == (PickupObj_o *)0x0) || (pGVar21 = pPVar18->SpriteObj, pGVar21 == (GridSpriteObj_o *)0x0)) goto LAB_18076bceb;
					GridSpriteObj__SetSortLayer(pGVar21,2);
					pPVar18 = this->_gem_5__3;
					if ((pPVar18 == (PickupObj_o *)0x0) || (pGVar21 = pPVar18->SpriteObj, pGVar21 == (GridSpriteObj_o *)0x0)) goto LAB_18076bceb;
					GridSpriteObj__RefreshSortOrder(pGVar21);
				}
				pPVar18 = this->_gem_5__3;
				if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
				pPVar18->CurState = 1;
				pPVar18 = this->_gem_5__3;
				if ((pPVar18 == (PickupObj_o *)0x0) || (__this_02 = (UnityEngine_Behaviour_o *)pPVar18->Col,__this_02 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_18076bceb;
				UnityEngine_Behaviour__set_enabled(__this_02,true);
				pPVar18 = this->_gem_5__3;
				if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
				if (DAT_18344366d == '\0') {
					FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
					DAT_18344366d = '\x01';
				}
				pPVar10 = pPVar18->PartTrail;
				bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar10,(UnityEngine_Object_o *)0x0);
				if (bVar14) {
					pPVar10 = pPVar18->PartTrail;
					if (pPVar10 == (PartSys_o *)0x0) goto LAB_18076bceb;
					PartSys__DetachAndRemove(pPVar10,true);
					pPVar18->PartTrail = (PartSys_o *)0x0;
					thunk_FUN_180331db0(&pPVar18->PartTrail);
				}
				pPVar18 = this->_gem_5__3;
				if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
				if (DAT_183443668 == '\0') {
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_183443668 = '\x01';
				}
				MVar17._id = (MEC_CoroutineHandle_Fields)pPVar18->_curAnim._id;
				MEC_Timing__KillCoroutines(MVar17);
				coroutine = (System_Collections_Generic_IEnumerator_float__o *)(*(pPVar18->klass->vtable)._12__RunNonFloaty.methodPtr)(pPVar18);
				MVar17 = MEC_Timing__RunCoroutine(coroutine);
				pPVar18->_curAnim._id = (int32_t)MVar17._id;
				pGVar11 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar11 == (GridMgr_o *)0x0) goto LAB_18076bceb;
				if (0.0 < pGVar11->_scrollSpeedMult) {
					pCVar12 = CharBattleInst_TypeInfo->static_fields->I;
					if (pCVar12 == (CharBattleInst_o *)0x0) goto LAB_18076bceb;
					bVar14 = CharBattleInst__HasProp(pCVar12,3);
					if (!bVar14) {
						pCVar12 = CharBattleInst_TypeInfo->static_fields->I;
						if (pCVar12 == (CharBattleInst_o *)0x0) goto LAB_18076bceb;
						iVar16 = CharBattleInst__GetTimeMode(pCVar12);
						if (iVar16 != 1) goto LAB_18076b34e;
					}
				}
				pTVar7 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar7 == (TimeMgr_o *)0x0) {
	LAB_18076bceb:
					FUN_1802b5710();
					pcVar13 = (code *)swi(3);
					uVar15 = (*pcVar13)();
					return (bool)uVar15;
				}
				fVar27 = TimeMgr__WaitForGameSeconds(pTVar7,0.5);
				this->__2__current = fVar27;
				this->__1__state = 2;
			}
			else {
				pPVar18 = this->_gem_5__3;
				fVar27 = (pTVar7->_gameTime - this->_startTime_5__4) / 0.35;
				if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
				pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar18);
				uVar1._0_4_ = this->_dropOffset_5__2.x;
				uVar1._4_4_ = this->_dropOffset_5__2.y;
				aUStack_68[0].x = this->pos.x;
				aUStack_68[0].y = this->pos.y;
				fVar22 = this->_dropOffset_5__2.z;
				fVar26 = (float)aUStack_68[0]._0_8_;
				fVar24 = SUB84(aUStack_68[0]._0_8_,4);
				fVar23 = this->pos.z;
				pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
				if ((pAVar8 == (AnimCurveMgr_o *)0x0) || (__this_01 = pAVar8->CrvApproxSin,__this_01 == (UnityEngine_AnimationCurve_o *)0x0)) goto LAB_18076bceb;
				fVar25 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar27);
				if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18076bceb;
				aUStack_68[0].y = (float)((ulonglong)uVar1 >> 0x20) * fVar27 + fVar24 + 0.0;
				aUStack_68[0].x = (float)uVar1 * fVar27 + fVar26 + 0.0;
				aUStack_68[0].z = ((float)((uint)fVar25 ^ 0x80000000) * this->_gemHeight_5__5 - 1.0) + fVar27 + fVar22 * fVar27 + fVar23;
				UnityEngine_Transform__set_position(pUVar19,aUStack_68);
				this->__1__state = 1;
				this->__2__current = 0.0;
			}
			bVar14 = true;
		}
		else {
			if (iVar3 == 1) {
				this->__1__state = -1;
				goto LAB_18076b846;
			}
			if (iVar3 == 2) {
				pPVar18 = this->_gem_5__3;
				this->__1__state = -1;
				pPVar4 = Player_TypeInfo->static_fields->I;
				if (((pPVar4 != (Player_o *)0x0) && (pPVar5 = pPVar4->CharControllers, pPVar5 != (PlayerCharController_array *)0x0)) && (iVar16 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pPVar5->max_length),pPVar18 != (PickupObj_o *)0x0)) {
					PickupObj__StartPlayerPickUp(pPVar18,iVar16);
					return false;
				}
				goto LAB_18076bceb;
			}
	LAB_18076b34e:
			bVar14 = false;
		}
		return bVar14;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x76BD00 Offset: 0x76B100 VA: 0x18076BD00 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PickupMgr_<_SpawnGem>d__36__System_Collections_IEnumerator_Reset(PickupMgr___SpawnGem_d__36_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PickupMgr_<_SpawnGem>d__36_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}
