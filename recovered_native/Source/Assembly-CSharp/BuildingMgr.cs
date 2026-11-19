// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BuildingMgr
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BuildingMgr : SerializedMonoBehaviour // TypeDefIndex: 854
{
	// Fields
	public static BuildingMgr I; // 0x0
	public const bool kUseAutomation = True;
	[Header("Misc Refs")]
	public Sprite RendScaffold2x2; // 0x60
	public Sprite RendScaffold1x1; // 0x68
	public Sprite RendScaffoldUpgrade2x2; // 0x70
	public Sprite RendScaffoldUpgrade1x1; // 0x78
	public Sprite RendScaffold6x6; // 0x80
	[Header("Building bonuses")]
	public int[] BonusStats; // 0x88
	public List<BuildingInst>[] BuildingsByType; // 0x90
	[NamedArray(typeof(StatType))]
	public StatScaling[] BonusStatScaling; // 0x98
	public float BonusXP; // 0xA0
	public float BonusGold; // 0xA4
	public int NumKillsPerBonusGold; // 0xA8
	public int MarketLvl; // 0xAC
	public int MasseuseLvl; // 0xB0
	public int BonusStarterLvl; // 0xB4
	public int NumRevives; // 0xB8
	public float ReviveHealthPct; // 0xBC
	public float HarvestLength; // 0xC0
	public float WorkerMoveSpeedMult; // 0xC4
	public float WorkerMoveSpeed; // 0xC8
	public float BonusPickupRange; // 0xCC
	public int MinFuserUpgrades; // 0xD0
	public int NumFreeRerolls; // 0xD4
	public const int kBaseRerollCost = 5;
	public float RerollCostMult; // 0xD8
	public float SecondUpgradeChance; // 0xDC
	public int BallStarterLevel; // 0xE0
	public int PassiveStarterLevel; // 0xE4
	public int PetUpgradeStarterLevel; // 0xE8
	public int NumLvlUpChoices; // 0xEC
	public int NumBanishes; // 0xF0
	public bool EndlessModeUnlocked; // 0xF4
	public float BonusCrystals; // 0xF8
	public int BonusDeathGold; // 0xFC
	public int BonusCompletionGold; // 0x100
	public int NumBallSlots; // 0x104
	public int NumPassiveSlots; // 0x108
	public int BonusBallChoiceLvl; // 0x10C
	public int BonusPassiveChoiceLvl; // 0x110
	public int MatchMakerSecondBallLvl; // 0x114
	public float AltitudeSicknessPctReduction; // 0x118
	public int AltitudeSicknessMinStatBonus; // 0x11C
	public StatScaling AltitudeStatScaling; // 0x120
	public int MaxFusedBallLvl; // 0x124
	public int MaxFissionUpgrades; // 0x128
	public float RisenBallbylonDamagePct; // 0x12C
	public float RisenBallbylonArmorPct; // 0x130
	public Dictionary<int, BuildingInst> BuildingsById; // 0x138

	// Methods

	// RVA: 0x4B6790 Offset: 0x4B5B90 VA: 0x1804B6790
	private void Awake()
	{
		// Ghidra: void BuildingMgr__Awake(BuildingMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183442374 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			DAT_183442374 = '\x01';
		}
		BuildingMgr_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)BuildingMgr_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x4BB7C0 Offset: 0x4BABC0 VA: 0x1804BB7C0
	private void Start()
	{
		// Ghidra: void BuildingMgr__Start(BuildingMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		SaveMgr_o *pSVar4;
		code *pcVar5;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		System_Action_o *__this_01;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_183442375 == '\0') {
			FUN_1802b54c0(&Method_BuildingMgr_OnSaveLoaded__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_BuildingInst>_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_183442375 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_BuildingInst>_TypeInfo);
		System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor(__this_00,(MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_BuildingInst>__ctor__);
		this->BuildingsById = (System_Collections_Generic_Dictionary_int__BuildingInst__o *)__this_00;
		thunk_FUN_180331db0(&this->BuildingsById,__this_00);
		pSVar4 = SaveMgr_TypeInfo->static_fields->I;
		if (pSVar4 != (SaveMgr_o *)0x0) {
			if (pSVar4->MetaSave != (MetaSaveData_o *)0x0) {
				BuildingMgr__OnSaveLoaded(this);
			}
			pSVar4 = SaveMgr_TypeInfo->static_fields->I;
			if (pSVar4 != (SaveMgr_o *)0x0) {
				pDVar6 = pSVar4->OnSaveLoaded;
				__this_01 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_BuildingMgr_OnSaveLoaded__);
				pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_01);
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pSVar4->OnSaveLoaded = (DelegateUtl_NoArgsEvent_o *)0x0;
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
					pSVar4->OnSaveLoaded = pDVar7;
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
					uVar8 = (uint)((ulonglong)&pSVar4->OnSaveLoaded >> 0xc);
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
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x4B9480 Offset: 0x4B8880 VA: 0x1804B9480
	private void OnDestroy()
	{
		// Ghidra: void BuildingMgr__OnDestroy(BuildingMgr_o *this, MethodInfo *method)
		SaveMgr_o *pSVar1;
		code *pcVar2;
		bool bVar3;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;

		if (DAT_183442376 == '\0') {
			FUN_1802b54c0(&Method_BuildingMgr_OnSaveLoaded__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_183442376 = '\x01';
		}
		pSVar1 = SaveMgr_TypeInfo->static_fields->I;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pSVar1 = SaveMgr_TypeInfo->static_fields->I;
			if (pSVar1 == (SaveMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pDVar4 = pSVar1->OnSaveLoaded;
			__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_BuildingMgr_OnSaveLoaded__);
			pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar4,(System_Delegate_o *)__this_00);
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pSVar1->OnSaveLoaded = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar5 = pDVar4;
				}
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pSVar1->OnSaveLoaded = pDVar5;
				pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar5 = pDVar4;
				}
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			thunk_FUN_180331db0(&pSVar1->OnSaveLoaded);
		}
		return;
	}

	// RVA: 0x4B9390 Offset: 0x4B8790 VA: 0x1804B9390
	public bool IsBuildingBuilt(BuildingType bt)
	{
		// Ghidra: bool BuildingMgr__IsBuildingBuilt(BuildingMgr_o *this, int32_t bt, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		System_Collections_Generic_List_BuildingInst__array *pSVar1;
		code *pcVar2;
		undefined uVar3;
		int64_t iVar4;
		int index;

		if (DAT_183442377 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			DAT_183442377 = '\x01';
		}
		index = 0;
		pSVar1 = this->BuildingsByType;
		while (pSVar1 != (System_Collections_Generic_List_BuildingInst__array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)bt) {
	LAB_1804b946a:
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				uVar3 = (*pcVar2)();
				return (bool)uVar3;
			}
			if (pSVar1->m_Items[bt] == (System_Collections_Generic_List_BuildingInst__o *)0x0) break;
			if ((pSVar1->m_Items[bt]->fields)._size <= index) {
				return false;
			}
			pSVar1 = this->BuildingsByType;
			if (pSVar1 == (System_Collections_Generic_List_BuildingInst__array *)0x0) break;
			if (*(uint *)&pSVar1->max_length <= (uint)bt) goto LAB_1804b946a;
			if ((pSVar1->m_Items[bt] == (System_Collections_Generic_List_BuildingInst__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1->m_Items[bt],index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),iVar4 == 0)) break;
			if (*(int *)(iVar4 + 0x3c) != 1) {
				return true;
			}
			index = index + 1;
			pSVar1 = this->BuildingsByType;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	// RVA: 0x4B67F0 Offset: 0x4B5BF0 VA: 0x1804B67F0
	public void CalculateBonuses()
	{
		// Ghidra: void BuildingMgr__CalculateBonuses(BuildingMgr_o *this, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		int iVar3;
		MetaSaveData_o *pMVar4;
		System_Collections_Generic_List_BuildingInst__o *pSVar5;
		code *pcVar6;
		bool bVar7;
		uint uVar8;
		int32_t iVar9;
		System_Int32_array *pSVar10;
		System_Collections_Generic_List_BuildingInst__array *pSVar11;
		System_Collections_Generic_List_int__o *__this_00;
		longlong lVar12;
		StatScaling_array *pSVar13;
		int64_t iVar14;
		BuildingInst_o *__this_01;
		BuildingInfo_o *__this_02;
		undefined8 uVar15;
		longlong lVar16;
		uint index;
		longlong lVar17;

		if (DAT_183442378 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&int___TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<BuildingInst>___TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<BuildingInst>_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&StatScaling___TypeInfo);
			DAT_183442378 = '\x01';
		}
		index = 0;
		lVar17 = 0x20;
		if ((this->BonusStats == (System_Int32_array *)0x0) || (*(int *)&(this->BonusStats)->max_length != 6)) {
			pSVar10 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,6);
			this->BonusStats = pSVar10;
			thunk_FUN_180331db0(&this->BonusStats);
	LAB_1804b6947:
			if ((this->BuildingsByType == (System_Collections_Generic_List_BuildingInst__array *)0x0) || (pSVar11 = this->BuildingsByType, *(int *)&pSVar11->max_length != 0x7d)) {
				pSVar11 = (System_Collections_Generic_List_BuildingInst__array *)FUN_1802b4870(System_Collections_Generic_List<BuildingInst>___TypeInfo,0x7d);
				this->BuildingsByType = pSVar11;
				thunk_FUN_180331db0(&this->BuildingsByType,pSVar11);
				pSVar11 = this->BuildingsByType;
				if (pSVar11 != (System_Collections_Generic_List_BuildingInst__array *)0x0) {
					lVar16 = 0x20;
					uVar8 = index;
					do {
						if (*(int *)&pSVar11->max_length <= (int)uVar8) goto LAB_1804b6aa1;
						pSVar11 = this->BuildingsByType;
						__this_00 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingInst>_TypeInfo);
						System_Collections_Generic_List<int>___ctor__ICF2(__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingInst>__ctor__);
						if (pSVar11 == (System_Collections_Generic_List_BuildingInst__array *)0x0) break;
						if ((__this_00 != (System_Collections_Generic_List_int__o *)0x0) && (lVar12 = thunk_FUN_1802ef2d0(__this_00,(((pSVar11->obj).klass)->_1).element_class),lVar12 == 0)) {
							uVar15 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar15,0);
							pcVar6 = (code *)swi(3);
							(*pcVar6)();
							return;
						}
						if (*(uint *)&pSVar11->max_length <= uVar8) goto LAB_1804b7404;
						*(System_Collections_Generic_List_int__o **)((longlong)pSVar11->m_Items + lVar16 + -0x20) = __this_00;
						thunk_FUN_180331db0(pSVar11->m_Items + (int)uVar8,__this_00);
						pSVar11 = this->BuildingsByType;
						uVar8 = uVar8 + 1;
						lVar16 = lVar16 + 8;
					} while (pSVar11 != (System_Collections_Generic_List_BuildingInst__array *)0x0);
				}
			}
			else {
				lVar16 = 0x20;
				uVar8 = index;
				do {
					if (*(int *)&pSVar11->max_length <= (int)uVar8) goto LAB_1804b6aa1;
					pSVar11 = this->BuildingsByType;
					if (pSVar11 == (System_Collections_Generic_List_BuildingInst__array *)0x0) break;
					if (*(uint *)&pSVar11->max_length <= uVar8) goto LAB_1804b7404;
					lVar12 = *(longlong *)((longlong)pSVar11->m_Items + lVar16 + -0x20);
					if (lVar12 == 0) break;
					iVar9 = *(int32_t *)(lVar12 + 0x18);
					*(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
					*(undefined4 *)(lVar12 + 0x18) = 0;
					if (0 < iVar9) {
						System_Array__Clear(*(System_Array_o **)(lVar12 + 0x10),0,iVar9);
					}
					pSVar11 = this->BuildingsByType;
					uVar8 = uVar8 + 1;
					lVar16 = lVar16 + 8;
				} while (pSVar11 != (System_Collections_Generic_List_BuildingInst__array *)0x0);
			}
		}
		else {
			pSVar10 = this->BonusStats;
			lVar16 = 0x20;
			uVar8 = index;
			do {
				if (*(int *)&pSVar10->max_length <= (int)uVar8) goto LAB_1804b6947;
				pSVar10 = this->BonusStats;
				if (pSVar10 == (System_Int32_array *)0x0) break;
				if (*(uint *)&pSVar10->max_length <= uVar8) goto LAB_1804b7404;
				*(undefined4 *)((longlong)pSVar10->m_Items + lVar16 + -0x20) = 0;
				uVar8 = uVar8 + 1;
				pSVar10 = this->BonusStats;
				lVar16 = lVar16 + 4;
			} while (pSVar10 != (System_Int32_array *)0x0);
		}
		goto LAB_1804b73ee;
	joined_r0x0001804b6ce1:
		if ((pMVar4 == (MetaSaveData_o *)0x0) || (pSVar5 = pMVar4->Buildings,pSVar5 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) goto LAB_1804b73ee;
		if (pSVar5->_size <= (int)index) {
			this->WorkerMoveSpeed = this->WorkerMoveSpeed * this->WorkerMoveSpeedMult;
			return;
		}
		pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
		if (((pMVar4 == (MetaSaveData_o *)0x0) || (pSVar5 = pMVar4->Buildings,pSVar5 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) || (__this_01 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),__this_01 == (BuildingInst_o *)0x0)) goto LAB_1804b73ee;
		if ((__this_01->Type < 0x7d) && (__this_02 = BuildingInst__GetInfo(__this_01),__this_01->CurState != 1)) {
			if (__this_02 == (BuildingInfo_o *)0x0) goto LAB_1804b73ee;
			uVar8 = BuildingInfo__GetStatBonus(__this_02);
			if (uVar8 == 6) {
				iVar9 = __this_02->Type;
				uVar8 = BuildingUtl__GetStatScalingBonus(iVar9);
				if (uVar8 == 6) {
					iVar3 = __this_01->Type;
					if (iVar3 < 0x4f) {
						if (iVar3 == 4) {
							fVar2 = this->BonusXP;
							iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
							this->BonusXP = (float)iVar9 * 0.01 + fVar2;
						}
						else {
							switch(iVar3) {
							case 0x14:
								this->MarketLvl = __this_01->UpgradeLvl;
								break;
							case 0x15:
								iVar3 = this->BonusStarterLvl;
								iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
								this->BonusStarterLvl = iVar3 + -1 + iVar9;
								break;
							case 0x16:
								piVar1 = &this->NumRevives;
								*piVar1 = *piVar1 + 1;
								fVar2 = this->ReviveHealthPct;
								iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
								this->ReviveHealthPct = (float)iVar9 * 0.01 + fVar2;
								break;
							case 0x17:
								this->MasseuseLvl = __this_01->UpgradeLvl;
								break;
							case 0x18:
								piVar1 = &this->NumBallSlots;
								*piVar1 = *piVar1 + 1;
								break;
							case 0x19:
								piVar1 = &this->NumPassiveSlots;
								*piVar1 = *piVar1 + 1;
								break;
							case 0x1a:
								break;
							case 0x1b:
								fVar2 = this->BonusGold;
								iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
								this->BonusGold = (float)iVar9 * 0.01 + fVar2;
								break;
							default:
								switch(iVar3) {
								case 0x2f:
									iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
									this->BonusBallChoiceLvl = iVar9;
									break;
								case 0x30:
									iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
									this->BonusPassiveChoiceLvl = iVar9;
									break;
								case 0x39:
									fVar2 = this->HarvestLength;
									iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
									this->HarvestLength = (float)iVar9 + fVar2;
									break;
								case 0x3a:
									fVar2 = this->WorkerMoveSpeedMult;
									iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
									this->WorkerMoveSpeedMult = (float)iVar9 * 0.01 + fVar2;
									break;
								case 0x3e:
									iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
									this->MatchMakerSecondBallLvl = iVar9 + -1;
									break;
								case 0x3f:
									iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
									this->BonusPickupRange = (float)iVar9 * 0.01;
									break;
								case 0x40:
									iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
									this->MinFuserUpgrades = iVar9;
									break;
								case 0x41:
									iVar3 = this->NumFreeRerolls;
									iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
									this->NumFreeRerolls = iVar9 + iVar3;
									break;
								case 0x42:
									iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
									this->RerollCostMult = 1.0 - (float)iVar9 * 0.01;
									break;
								case 0x43:
									iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
									this->SecondUpgradeChance = (float)iVar9 * 0.01;
									break;
								case 0x44:
									iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
									this->BallStarterLevel = iVar9;
									break;
								case 0x45:
									iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
									this->PassiveStarterLevel = iVar9;
									break;
								case 0x46:
									iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
									this->PetUpgradeStarterLevel = iVar9;
									break;
								case 0x47:
									this->NumLvlUpChoices = 4;
									break;
								case 0x4e:
									bVar7 = BuildingUtl__HasHousingUpgrade(iVar3);
									if (bVar7) {
										iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
										this->NumKillsPerBonusGold = iVar9;
									}
								}
							}
						}
					}
					else if (iVar3 < 0x5c) {
						if (iVar3 == 0x54) {
							bVar7 = BuildingUtl__HasHousingUpgrade(0x54);
							if (bVar7) {
								iVar3 = this->BonusDeathGold;
								iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
								this->BonusDeathGold = iVar9 + iVar3;
							}
						}
						else if (iVar3 == 0x5b) {
							bVar7 = BuildingUtl__HasHousingUpgrade(0x5b);
							if (bVar7) {
								iVar3 = this->BonusCompletionGold;
								iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
								this->BonusCompletionGold = iVar9 + iVar3;
							}
						}
					}
					else {
						switch(iVar3) {
						case 0x66:
							iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
							this->NumBanishes = iVar9;
							break;
						case 0x67:
						case 0x6d:
						case 0x6e:
						case 0x6f:
						case 0x70:
						case 0x73:
						case 0x74:
						case 0x75:
							break;
						case 0x68:
							this->EndlessModeUnlocked = true;
							break;
						case 0x69:
						case 0x6a:
						case 0x6b:
							bVar7 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0);
							if (bVar7) {
								fVar2 = this->RisenBallbylonArmorPct;
								iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
								this->RisenBallbylonArmorPct = (float)iVar9 * 0.01 + fVar2;
							}
							break;
						case 0x6c:
							bVar7 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0);
							if (bVar7) {
								fVar2 = this->RisenBallbylonDamagePct;
								iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
								this->RisenBallbylonDamagePct = (float)iVar9 * 0.01 + fVar2;
							}
							break;
						case 0x71:
							bVar7 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0);
							if (bVar7) {
								iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
								this->MaxFusedBallLvl = iVar9 + -1;
							}
							break;
						case 0x72:
							bVar7 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0);
							if (bVar7) {
								iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
								this->MaxFissionUpgrades = iVar9;
							}
							break;
						case 0x76:
							bVar7 = BuildingUtl__HasHousingUpgrade(iVar3);
							if (bVar7) {
								fVar2 = this->BonusCrystals;
								iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
								this->BonusCrystals = (float)iVar9 * 0.01 + fVar2;
							}
							break;
						default:
							if ((iVar3 == 0x7b) && (bVar7 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0), bVar7)) {
								iVar9 = __this_01->Type;
								bVar7 = BuildingUtl__HasHousingUpgrade(iVar9);
								if (bVar7) {
									piVar1 = &this->NumRevives;
									*piVar1 = *piVar1 + 1;
								}
							}
						}
					}
				}
				else {
					pSVar13 = this->BonusStatScaling;
					if (pSVar13 == (StatScaling_array *)0x0) goto LAB_1804b73ee;
					if (*(uint *)&pSVar13->max_length <= uVar8) {
	LAB_1804b7404:
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
					pSVar13->m_Items[(int)uVar8] = pSVar13->m_Items[(int)uVar8] + __this_01->UpgradeLvl + 1;
					pSVar13 = this->BonusStatScaling;
					if (pSVar13 == (StatScaling_array *)0x0) goto LAB_1804b73ee;
					if (*(uint *)&pSVar13->max_length <= uVar8) goto LAB_1804b7404;
					if (5 < pSVar13->m_Items[(int)uVar8]) {
						pSVar13->m_Items[(int)uVar8] = 5;
					}
				}
			}
			else {
				pSVar10 = this->BonusStats;
				if (pSVar10 == (System_Int32_array *)0x0) goto LAB_1804b73ee;
				if (*(uint *)&pSVar10->max_length <= uVar8) goto LAB_1804b7404;
				iVar3 = pSVar10->m_Items[(int)uVar8];
				iVar9 = BuildingInst__GetStatBonusAmt(__this_01);
				pSVar10->m_Items[(int)uVar8] = iVar9 + iVar3;
			}
		}
		index = index + 1;
		pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
		goto joined_r0x0001804b6ce1;
	LAB_1804b6aa1:
		if ((this->BonusStatScaling == (StatScaling_array *)0x0) || (*(int *)&(this->BonusStatScaling)->max_length != 6)) {
			pSVar13 = (StatScaling_array *)FUN_1802b4870(StatScaling___TypeInfo,6);
			this->BonusStatScaling = pSVar13;
			thunk_FUN_180331db0(&this->BonusStatScaling,pSVar13);
	LAB_1804b6b26:
			this->BonusXP = 0.0;
			this->BonusGold = 0.0;
			this->NumKillsPerBonusGold = 0;
			this->MarketLvl = 0;
			this->BonusStarterLvl = 0;
			this->NumRevives = 0;
			this->ReviveHealthPct = 0.0;
			this->BonusCrystals = 0.0;
			this->BonusDeathGold = 0;
			this->NumBallSlots = 4;
			this->NumPassiveSlots = 4;
			this->BonusBallChoiceLvl = 0;
			this->MaxFusedBallLvl = 2;
			this->BonusPassiveChoiceLvl = 0;
			this->MatchMakerSecondBallLvl = 0;
			this->HarvestLength = 5.0;
			this->WorkerMoveSpeed = 5.0;
			this->WorkerMoveSpeedMult = 1.0;
			this->BonusPickupRange = 0.0;
			this->MinFuserUpgrades = 1;
			this->NumFreeRerolls = 0;
			this->RerollCostMult = 1.0;
			this->SecondUpgradeChance = 0.0;
			this->BallStarterLevel = 0;
			this->PassiveStarterLevel = 0;
			this->PetUpgradeStarterLevel = 0;
			this->NumLvlUpChoices = 3;
			this->NumBanishes = 0;
			this->BonusCompletionGold = 0;
			this->EndlessModeUnlocked = false;
			this->AltitudeSicknessPctReduction = 0.0;
			this->AltitudeSicknessMinStatBonus = 0;
			this->AltitudeStatScaling = 0;
			this->RisenBallbylonDamagePct = 1.0;
			this->RisenBallbylonArmorPct = 0.0;
			this->MaxFissionUpgrades = 5;
			pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
			uVar8 = index;
			while ((pMVar4 != (MetaSaveData_o *)0x0 && (pSVar5 = pMVar4->Buildings,pSVar5 != (System_Collections_Generic_List_BuildingInst__o *)0x0))) {
				if (pSVar5->_size <= (int)uVar8) {
					pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
					goto joined_r0x0001804b6ce1;
				}
				pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
				if (((pMVar4 == (MetaSaveData_o *)0x0) || (pSVar5 = pMVar4->Buildings,pSVar5 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) || (iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,uVar8,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),iVar14 == 0)) break;
				if (*(int *)(iVar14 + 0x14) < 0x7d) {
					pSVar11 = this->BuildingsByType;
					if (pSVar11 == (System_Collections_Generic_List_BuildingInst__array *)0x0) break;
					if (*(uint *)&pSVar11->max_length <= *(uint *)(iVar14 + 0x14)) goto LAB_1804b7404;
					if (pSVar11->m_Items[(int)*(uint *)(iVar14 + 0x14)] == (System_Collections_Generic_List_BuildingInst__o *)0x0) break;
					FUN_180001f30(pSVar11->m_Items[(int)*(uint *)(iVar14 + 0x14)],iVar14,Method_System_Collections_Generic_List<BuildingInst>_Add__);
				}
				uVar8 = uVar8 + 1;
				pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
			}
		}
		else {
			pSVar13 = this->BonusStatScaling;
			uVar8 = index;
			do {
				if (*(int *)&pSVar13->max_length <= (int)uVar8) goto LAB_1804b6b26;
				pSVar13 = this->BonusStatScaling;
				if (pSVar13 == (StatScaling_array *)0x0) break;
				if (*(uint *)&pSVar13->max_length <= uVar8) goto LAB_1804b7404;
				*(undefined4 *)((longlong)pSVar13->m_Items + lVar17 + -0x20) = 0;
				uVar8 = uVar8 + 1;
				pSVar13 = this->BonusStatScaling;
				lVar17 = lVar17 + 4;
			} while (pSVar13 != (StatScaling_array *)0x0);
		}
	LAB_1804b73ee:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x4B7DB0 Offset: 0x4B71B0 VA: 0x1804B7DB0
	public int GetBonusStat(StatType st)
	{
		// Ghidra: int32_t BuildingMgr__GetBonusStat(BuildingMgr_o *this, int32_t st, MethodInfo *method)
		System_Int32_array *pSVar1;
		code *pcVar2;
		int32_t iVar3;

		pSVar1 = this->BonusStats;
		if (pSVar1 == (System_Int32_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			iVar3 = (*pcVar2)();
			return iVar3;
		}
		if ((uint)st < *(uint *)&pSVar1->max_length) {
			return pSVar1->m_Items[st];
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x4B8700 Offset: 0x4B7B00 VA: 0x1804B8700
	public StatScaling GetScaling(StatType pt)
	{
		// Ghidra: int32_t BuildingMgr__GetScaling(BuildingMgr_o *this, int32_t pt, MethodInfo *method)
		int iVar1;
		LevelMgr_o *pLVar2;
		StatScaling_array *pSVar3;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;

		if (DAT_183442379 == '\0') {
			FUN_1802b54c0(&DLCUtl_TypeInfo);
			FUN_1802b54c0();
			DAT_183442379 = '\x01';
		}
		if (DLCUtl_TypeInfo->static_fields->kAltitudeSickness != false) {
			iVar6 = SceneMgr__GetCurScene();
			if (iVar6 == 3) {
				pLVar2 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar2 == (LevelMgr_o *)0x0) goto LAB_1804b87df;
				bVar5 = DLCUtl__IsDLC(pLVar2->CurLevel);
				if (bVar5) {
					pSVar3 = this->BonusStatScaling;
					iVar1 = this->AltitudeStatScaling;
					if (pSVar3 == (StatScaling_array *)0x0) goto LAB_1804b87df;
					if ((uint)pt < *(uint *)&pSVar3->max_length) {
						if (pSVar3->m_Items[pt] <= iVar1) {
							iVar1 = pSVar3->m_Items[pt];
						}
						return iVar1;
					}
					goto LAB_1804b87e5;
				}
			}
		}
		pSVar3 = this->BonusStatScaling;
		if (pSVar3 != (StatScaling_array *)0x0) {
			if ((uint)pt < *(uint *)&pSVar3->max_length) {
				return pSVar3->m_Items[pt];
			}
	LAB_1804b87e5:
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			iVar6 = (*pcVar4)();
			return iVar6;
		}
	LAB_1804b87df:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		iVar6 = (*pcVar4)();
		return iVar6;
	}

	// RVA: 0x4B85D0 Offset: 0x4B79D0 VA: 0x1804B85D0
	public float GetScalingMult(StatType pt)
	{
		// Ghidra: float BuildingMgr__GetScalingMult(BuildingMgr_o *this, int32_t pt, MethodInfo *method)
		LevelMgr_o *pLVar1;
		StatScaling_array *pSVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		float fVar6;

		if (DAT_18344237a == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_18344237a = '\x01';
		}
		if (DAT_183442379 == '\0') {
			FUN_1802b54c0(&DLCUtl_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_183442379 = '\x01';
		}
		if ((DLCUtl_TypeInfo->static_fields->kAltitudeSickness != false) && (iVar5 = SceneMgr__GetCurScene(), iVar5 == 3)) {
			pLVar1 = LevelMgr_TypeInfo->static_fields->I;
			if (pLVar1 == (LevelMgr_o *)0x0) goto LAB_1804b86e8;
			bVar4 = DLCUtl__IsDLC(pLVar1->CurLevel);
			if (bVar4) {
				pSVar2 = this->BonusStatScaling;
				iVar5 = this->AltitudeStatScaling;
				if (pSVar2 == (StatScaling_array *)0x0) goto LAB_1804b86e8;
				if (*(uint *)&pSVar2->max_length <= (uint)pt) goto LAB_1804b86ee;
				if (pSVar2->m_Items[pt] <= iVar5) {
					iVar5 = pSVar2->m_Items[pt];
				}
				goto LAB_1804b86bb;
			}
		}
		pSVar2 = this->BonusStatScaling;
		if (pSVar2 != (StatScaling_array *)0x0) {
			if (*(uint *)&pSVar2->max_length <= (uint)pt) {
	LAB_1804b86ee:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				fVar6 = (float)(*pcVar3)();
				return fVar6;
			}
			iVar5 = pSVar2->m_Items[pt];
	LAB_1804b86bb:
			fVar6 = StatUtl__GetScalingMult(iVar5);
			return fVar6;
		}
	LAB_1804b86e8:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		fVar6 = (float)(*pcVar3)();
		return fVar6;
	}

	// RVA: 0x4BAD90 Offset: 0x4BA190 VA: 0x1804BAD90
	public void PassDay()
	{
		// Ghidra: void BuildingMgr__PassDay(BuildingMgr_o *this, MethodInfo *method)
		int32_t *piVar1;
		SaveMgr_o *pSVar2;
		System_Int32_array *pSVar3;
		System_Collections_Generic_List_CharType__o *pSVar4;
		System_Collections_Generic_List_int__o *pSVar5;
		code *pcVar6;
		int32_t iVar7;
		int32_t iVar8;
		System_Random_o *__this_00;
		WeightedEnumList_T__o *__this_01;
		MetaSaveData_o *pMVar9;
		int iVar10;
		int iVar11;
		uint uVar12;
		longlong lVar13;
		int iVar14;

		if (DAT_18344237b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Clear__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&System_Random_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&Method_WeightedEnumList<CharType>_PickRandomIdx__);
			FUN_1802b54c0(&Method_WeightedEnumList<CharType>_RemoveAt__);
			FUN_1802b54c0(&Method_WeightedEnumList<CharType>_Remove__);
			FUN_1802b54c0(&Method_WeightedEnumList<CharType>_get_Count__);
			FUN_1802b54c0(&Method_WeightedEnumList<CharType>_get_Item__);
			DAT_18344237b = '\x01';
		}
		pSVar2 = SaveMgr_TypeInfo->static_fields->I;
		if ((pSVar2 != (SaveMgr_o *)0x0) && (pMVar9 = pSVar2->MetaSave, pMVar9 != (MetaSaveData_o *)0x0)) {
			piVar1 = &pMVar9->CurDay;
			*piVar1 = *piVar1 + 1;
			pSVar2 = SaveMgr_TypeInfo->static_fields->I;
			if ((pSVar2 != (SaveMgr_o *)0x0) && (pMVar9 = pSVar2->MetaSave, pMVar9 != (MetaSaveData_o *)0x0)) {
				pMVar9->DayJustPassed = true;
				pSVar2 = SaveMgr_TypeInfo->static_fields->I;
				if ((pSVar2 != (SaveMgr_o *)0x0) && (pMVar9 = pSVar2->MetaSave, pMVar9 != (MetaSaveData_o *)0x0)) {
					pMVar9->DidHarvestToday = false;
					pSVar2 = SaveMgr_TypeInfo->static_fields->I;
					if ((pSVar2 != (SaveMgr_o *)0x0) && (pMVar9 = pSVar2->MetaSave, pMVar9 != (MetaSaveData_o *)0x0)) {
						iVar11 = 0;
						pMVar9->NumMasseuseToday = 0;
						uVar12 = 0;
						pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
						if (pMVar9 != (MetaSaveData_o *)0x0) {
							lVar13 = 0x20;
							while (pSVar3 = pMVar9->MarketResources, pSVar3 != (System_Int32_array *)0x0) {
								if (*(int *)&pSVar3->max_length <= (int)uVar12) {
									pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
									if (pMVar9 != (MetaSaveData_o *)0x0) {
										iVar7 = MetaSaveData__GetBaseSeed(pMVar9);
										pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
										if (pMVar9 != (MetaSaveData_o *)0x0) {
											iVar14 = pMVar9->CurDay;
											__this_00 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
											System_Random___ctor(__this_00,iVar14 + iVar7);
											pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
											if (pMVar9 != (MetaSaveData_o *)0x0) {
												__this_01 = (WeightedEnumList_T__o *)MetaSaveData__GetWeightedCharListForBonus(pMVar9);
												pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
												if ((pMVar9 != (MetaSaveData_o *)0x0) && (__this_01 != (WeightedEnumList_T__o *)0x0)) {
													WeightedEnumList<Int32Enum>__Remove(__this_01,pMVar9->LastChar,(MethodInfo_E0D810 *)Method_WeightedEnumList<CharType>_Remove__);
													pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
													if ((pMVar9 != (MetaSaveData_o *)0x0) && (pSVar4 = pMVar9->BonusChars,pSVar4 != (System_Collections_Generic_List_CharType__o *)0x0)) {
														piVar1 = &pSVar4->_version;
														*piVar1 = *piVar1 + 1;
														pSVar4->_size = 0;
														pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
														if ((pMVar9 != (MetaSaveData_o *)0x0) && (pSVar5 = pMVar9->BonusCharAmt,pSVar5 != (System_Collections_Generic_List_int__o *)0x0)) {
															piVar1 = &pSVar5->_version;
															*piVar1 = *piVar1 + 1;
															pSVar5->_size = 0;
															iVar7 = Cost__get_Length__ICF19((Cost_o *)__this_01,Method_WeightedEnumList<CharType>_get_Count__);
															if (iVar7 < 2) goto LAB_1804bb1ea;
															pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
															if (pMVar9 != (MetaSaveData_o *)0x0) {
																iVar7 = MetaSaveData__GetNumUnlockedChars(pMVar9);
																iVar14 = iVar7 / 5;
																if (iVar14 < 1) {
																	iVar14 = 1;
																}
																else if (3 < iVar14) {
																	iVar14 = 3;
																}
																iVar10 = 0x19;
																goto LAB_1804bb122;
															}
														}
													}
												}
											}
										}
									}
									break;
								}
								if ((pMVar9 == (MetaSaveData_o *)0x0) || (pSVar3 = pMVar9->MarketResources, pSVar3 == (System_Int32_array *)0x0)) break;
								if (*(uint *)&pSVar3->max_length <= uVar12) {
									FUN_1802b5700();
									pcVar6 = (code *)swi(3);
									(*pcVar6)();
									return;
								}
								uVar12 = uVar12 + 1;
								*(int *)((longlong)pSVar3->m_Items + lVar13 + -0x20) = *(int *)((longlong)pSVar3->m_Items + lVar13 + -0x20) / 2;
								lVar13 = lVar13 + 4;
								pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
								if (pMVar9 == (MetaSaveData_o *)0x0) break;
							}
						}
					}
				}
			}
		}
		goto LAB_1804bb22e;
	LAB_1804bb122:
		do {
			iVar7 = WeightedEnumList<Int32Enum>__PickRandomIdx(__this_01,__this_00,(MethodInfo_E0D210 *)Method_WeightedEnumList<CharType>_PickRandomIdx__);
			if ((-1 < iVar7) && (iVar8 = Cost__get_Length__ICF19((Cost_o *)__this_01,Method_WeightedEnumList<CharType>_get_Count__),iVar7 < iVar8)) {
				pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar9 == (MetaSaveData_o *)0x0) goto LAB_1804bb22e;
				pSVar4 = pMVar9->BonusChars;
				iVar8 = WeightedEnumList<Int32Enum>__get_Item(__this_01,iVar7,(MethodInfo_E0DE40 *)Method_WeightedEnumList<CharType>_get_Item__);
				if (pSVar4 == (System_Collections_Generic_List_CharType__o *)0x0) goto LAB_1804bb22e;
				FUN_1800039a0(pSVar4,iVar8,Method_System_Collections_Generic_List<CharType>_Add__);
				pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
				if ((pMVar9 == (MetaSaveData_o *)0x0) || (pSVar5 = pMVar9->BonusCharAmt,pSVar5 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1804bb22e;
				FUN_1800034e0(pSVar5,iVar10,Method_System_Collections_Generic_List<int>_Add__);
				WeightedEnumList<Int32Enum>__RemoveAt(__this_01,iVar7,(MethodInfo_E0D690 *)Method_WeightedEnumList<CharType>_RemoveAt__);
			}
			iVar11 = iVar11 + 1;
			iVar10 = iVar10 + -5;
		} while (iVar11 < iVar14);
	LAB_1804bb1ea:
		pSVar2 = SaveMgr_TypeInfo->static_fields->I;
		if (pSVar2 != (SaveMgr_o *)0x0) {
			SaveMgr__MarkMetaDirty(pSVar2);
			return;
		}
	LAB_1804bb22e:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x4B74F0 Offset: 0x4B68F0 VA: 0x1804B74F0
	public List<BuildingInfo> GetAvailBlueprintsForLevel(LevelType lt)
	{
		// Ghidra: System_Collections_Generic_List_BuildingInfo__o * BuildingMgr__GetAvailBlueprintsForLevel(BuildingMgr_o *this, int32_t lt, MethodInfo *method)
		System_Collections_Generic_List_BuildingInfo__array *pSVar1;
		code *pcVar2;
		bool bVar3;
		uint uVar4;
		System_Collections_Generic_List_BuildingInfo__o *pSVar5;
		BuildingInfo_o *__this_00;
		InfoDB_o *pIVar6;
		int index;

		if (DAT_18344237c == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<BuildingInfo>_TypeInfo);
			DAT_18344237c = '\x01';
		}
		pSVar5 = (System_Collections_Generic_List_BuildingInfo__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingInfo>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar5,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingInfo>__ctor__);
		uVar4 = BuildingUtl__GetBlueprintLvlIdx(lt);
		index = 0;
		pIVar6 = InfoDB_TypeInfo->static_fields->I;
		if (pIVar6 != (InfoDB_o *)0x0) {
			while (pSVar1 = pIVar6->BlueprintsByLevel,pSVar1 != (System_Collections_Generic_List_BuildingInfo__array *)0x0) {
				if (*(uint *)&pSVar1->max_length <= uVar4) {
	LAB_1804b76af:
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					pSVar5 = (System_Collections_Generic_List_BuildingInfo__o *)(*pcVar2)();
					return pSVar5;
				}
				if (pSVar1->m_Items[(int)uVar4] == (System_Collections_Generic_List_BuildingInfo__o *)0x0) break;
				if ((pSVar1->m_Items[(int)uVar4]->fields)._size <= index) {
					return pSVar5;
				}
				pIVar6 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar6 == (InfoDB_o *)0x0) || (pSVar1 = pIVar6->BlueprintsByLevel,pSVar1 == (System_Collections_Generic_List_BuildingInfo__array *)0x0)) break;
				if (*(uint *)&pSVar1->max_length <= uVar4) goto LAB_1804b76af;
				if ((pSVar1->m_Items[(int)uVar4] == (System_Collections_Generic_List_BuildingInfo__o *)0x0) || (__this_00 = (BuildingInfo_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1->m_Items[(int)uVar4],index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInfo>_get_Item__),__this_00 == (BuildingInfo_o *)0x0)) break;
				bVar3 = BuildingInfo__CanDropBlueprint(__this_00);
				if (bVar3) {
					if (pSVar5 == (System_Collections_Generic_List_BuildingInfo__o *)0x0) break;
					FUN_180001f30(pSVar5,__this_00,Method_System_Collections_Generic_List<BuildingInfo>_Add__);
				}
				index = index + 1;
				pIVar6 = InfoDB_TypeInfo->static_fields->I;
				if (pIVar6 == (InfoDB_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar5 = (System_Collections_Generic_List_BuildingInfo__o *)(*pcVar2)();
		return pSVar5;
	}

	// RVA: 0x4B76C0 Offset: 0x4B6AC0 VA: 0x1804B76C0
	public List<BuildingInfo> GetAvailBossBlueprints()
	{
		// Ghidra: System_Collections_Generic_List_BuildingInfo__o * BuildingMgr__GetAvailBossBlueprints(BuildingMgr_o *this, MethodInfo *method)
		System_Collections_Generic_List_BuildingInfo__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		System_Collections_Generic_List_BuildingInfo__o *pSVar4;
		BuildingInfo_o *__this_00;
		InfoDB_o *pIVar5;
		int index;

		if (DAT_18344237d == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<BuildingInfo>_TypeInfo);
			DAT_18344237d = '\x01';
		}
		pSVar4 = (System_Collections_Generic_List_BuildingInfo__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingInfo>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar4,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingInfo>__ctor__);
		index = 0;
		pIVar5 = InfoDB_TypeInfo->static_fields->I;
		if (pIVar5 != (InfoDB_o *)0x0) {
			while (pSVar1 = pIVar5->BossDropBlueprints,pSVar1 != (System_Collections_Generic_List_BuildingInfo__o *)0x0) {
				if (pSVar1->_size <= index) {
					return pSVar4;
				}
				pIVar5 = InfoDB_TypeInfo->static_fields->I;
				if (((pIVar5 == (InfoDB_o *)0x0) || (pSVar1 = pIVar5->BossDropBlueprints,pSVar1 == (System_Collections_Generic_List_BuildingInfo__o *)0x0)) || (__this_00 = (BuildingInfo_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInfo>_get_Item__),__this_00 == (BuildingInfo_o *)0x0)) break;
				bVar3 = BuildingInfo__CanDropBlueprint(__this_00);
				if (bVar3) {
					if (pSVar4 == (System_Collections_Generic_List_BuildingInfo__o *)0x0) break;
					FUN_180001f30(pSVar4,__this_00,Method_System_Collections_Generic_List<BuildingInfo>_Add__);
				}
				index = index + 1;
				pIVar5 = InfoDB_TypeInfo->static_fields->I;
				if (pIVar5 == (InfoDB_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar4 = (System_Collections_Generic_List_BuildingInfo__o *)(*pcVar2)();
		return pSVar4;
	}

	// RVA: 0x4B83F0 Offset: 0x4B77F0 VA: 0x1804B83F0
	public int GetNumBossBlueprintsAvailable()
	{
		// Ghidra: int32_t BuildingMgr__GetNumBossBlueprintsAvailable(BuildingMgr_o *this, MethodInfo *method)
		System_Collections_Generic_List_BuildingInfo__o *pSVar1;
		code *pcVar2;
		int iVar3;
		bool bVar4;
		int32_t iVar5;
		BuildingInfo_o *__this_00;
		InfoDB_o *pIVar6;
		int index;
		int iVar7;

		if (DAT_18344237e == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
			DAT_18344237e = '\x01';
		}
		iVar7 = 0;
		index = 0;
		pIVar6 = InfoDB_TypeInfo->static_fields->I;
		if (pIVar6 != (InfoDB_o *)0x0) {
			while (pSVar1 = pIVar6->BossDropBlueprints,pSVar1 != (System_Collections_Generic_List_BuildingInfo__o *)0x0) {
				if (pSVar1->_size <= index) {
					return iVar7;
				}
				pIVar6 = InfoDB_TypeInfo->static_fields->I;
				if (((pIVar6 == (InfoDB_o *)0x0) || (pSVar1 = pIVar6->BossDropBlueprints,pSVar1 == (System_Collections_Generic_List_BuildingInfo__o *)0x0)) || (__this_00 = (BuildingInfo_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInfo>_get_Item__),__this_00 == (BuildingInfo_o *)0x0)) break;
				bVar4 = BuildingInfo__CanDropBlueprint(__this_00);
				iVar3 = iVar7 + 1;
				if (!bVar4) {
					iVar3 = iVar7;
				}
				iVar7 = iVar3;
				index = index + 1;
				pIVar6 = InfoDB_TypeInfo->static_fields->I;
				if (pIVar6 == (InfoDB_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar5 = (*pcVar2)();
		return iVar5;
	}

	// RVA: 0x4B7820 Offset: 0x4B6C20 VA: 0x1804B7820
	public List<BuildingInfo> GetAvailFuserBlueprints(out int numBlueprintsGot)
	{
		// Ghidra: System_Collections_Generic_List_BuildingInfo__o * BuildingMgr__GetAvailFuserBlueprints(BuildingMgr_o *this, int32_t *numBlueprintsGot, MethodInfo *method)
		System_Collections_Generic_List_BuildingInfo__o *pSVar1;
		SaveMgr_o *__this_00;
		code *pcVar2;
		bool bVar3;
		System_Collections_Generic_List_BuildingInfo__o *pSVar4;
		BuildingInfo_o *__this_01;
		int64_t iVar5;
		InfoDB_o *pIVar6;
		int index;

		if (DAT_18344237f == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<BuildingInfo>_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_18344237f = '\x01';
		}
		pSVar4 = (System_Collections_Generic_List_BuildingInfo__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingInfo>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar4,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingInfo>__ctor__);
		index = 0;
		*numBlueprintsGot = 0;
		pIVar6 = InfoDB_TypeInfo->static_fields->I;
		if (pIVar6 != (InfoDB_o *)0x0) {
			while (pSVar1 = pIVar6->FuserDropBlueprints,pSVar1 != (System_Collections_Generic_List_BuildingInfo__o *)0x0) {
				if (pSVar1->_size <= index) {
					BuildingMgr__AddBlueprintIfFullyUpgraded(this,0x22,0x13,2,pSVar4);
					BuildingMgr__AddBlueprintIfFullyUpgraded(this,0x23,0x12,1,pSVar4);
					BuildingMgr__AddBlueprintIfFullyUpgraded(this,0x24,3,0xe,pSVar4);
					BuildingMgr__AddBlueprintIfFullyUpgraded(this,0x25,0x10,0,pSVar4);
					BuildingMgr__AddBlueprintIfFullyUpgraded(this,0x26,0x11,6,pSVar4);
					BuildingMgr__AddBlueprintIfFullyUpgraded(this,0x27,0xd,5,pSVar4);
					return pSVar4;
				}
				pIVar6 = InfoDB_TypeInfo->static_fields->I;
				if (((pIVar6 == (InfoDB_o *)0x0) || (pSVar1 = pIVar6->FuserDropBlueprints,pSVar1 == (System_Collections_Generic_List_BuildingInfo__o *)0x0)) || (__this_01 = (BuildingInfo_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInfo>_get_Item__),__this_01 == (BuildingInfo_o *)0x0)) break;
				bVar3 = BuildingInfo__CanDropBlueprint(__this_01);
				if (bVar3) {
					if (pSVar4 == (System_Collections_Generic_List_BuildingInfo__o *)0x0) break;
					FUN_180001f30(pSVar4,__this_01,Method_System_Collections_Generic_List<BuildingInfo>_Add__);
				}
				__this_00 = SaveMgr_TypeInfo->static_fields->I;
				pIVar6 = InfoDB_TypeInfo->static_fields->I;
				if (((pIVar6 == (InfoDB_o *)0x0) || (pSVar1 = pIVar6->FuserDropBlueprints,pSVar1 == (System_Collections_Generic_List_BuildingInfo__o *)0x0)) || ((iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInfo>_get_Item__),iVar5 == 0 || (__this_00 == (SaveMgr_o *)0x0)))) break;
				bVar3 = SaveMgr__HasBlueprint(__this_00,*(int32_t *)(iVar5 + 0x58));
				if (bVar3) {
					*numBlueprintsGot = *numBlueprintsGot + 1;
				}
				index = index + 1;
				pIVar6 = InfoDB_TypeInfo->static_fields->I;
				if (pIVar6 == (InfoDB_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar4 = (System_Collections_Generic_List_BuildingInfo__o *)(*pcVar2)();
		return pSVar4;
	}

	// RVA: 0x4B6660 Offset: 0x4B5A60 VA: 0x1804B6660
	private void AddBlueprintIfFullyUpgraded(BuildingType statue, BuildingType dep1, BuildingType dep2, List<BuildingInfo> outList)
	{
		// Ghidra: void BuildingMgr__AddBlueprintIfFullyUpgraded(BuildingMgr_o *this, int32_t statue, int32_t dep1, int32_t dep2, System_Collections_Generic_List_BuildingInfo__o *outList, MethodInfo *method)
		SaveMgr_o *__this_00;
		InfoDB_o *pIVar1;
		BuildingInfo_array *pBVar2;
		code *pcVar3;
		bool bVar4;
		BuildingInst_o *__this_01;
		BuildingInst_o *__this_02;

		if (DAT_183442380 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_Add__);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_183442380 = '\x01';
		}
		__this_00 = SaveMgr_TypeInfo->static_fields->I;
		if (__this_00 != (SaveMgr_o *)0x0) {
			bVar4 = SaveMgr__HasBlueprint(__this_00,statue);
			if (!bVar4) {
				__this_01 = BuildingMgr__GetBuildingOfType(this,dep1);
				__this_02 = BuildingMgr__GetBuildingOfType(this,dep2);
				if ((((__this_01 != (BuildingInst_o *)0x0) && (bVar4 = BuildingInst__CanBeUpgraded(__this_01), !bVar4)) && (__this_02 != (BuildingInst_o *)0x0)) && (bVar4 = BuildingInst__CanBeUpgraded(__this_02), !bVar4)) {
					pIVar1 = InfoDB_TypeInfo->static_fields->I;
					if ((pIVar1 != (InfoDB_o *)0x0) && (pBVar2 = pIVar1->Buildings, pBVar2 != (BuildingInfo_array *)0x0)) {
						if (*(uint *)&pBVar2->max_length <= (uint)statue) {
							FUN_1802b5700();
							pcVar3 = (code *)swi(3);
							(*pcVar3)();
							return;
						}
						if (outList != (System_Collections_Generic_List_BuildingInfo__o *)0x0) {
							FUN_180001f30(outList,pBVar2->m_Items[statue],Method_System_Collections_Generic_List<BuildingInfo>_Add__);
							return;
						}
					}
					goto LAB_1804b677d;
				}
			}
			return;
		}
	LAB_1804b677d:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4B7E70 Offset: 0x4B7270 VA: 0x1804B7E70
	public BuildingInst GetBuildingOfType(BuildingType bt)
	{
		// Ghidra: BuildingInst_o * BuildingMgr__GetBuildingOfType(BuildingMgr_o *this, int32_t bt, MethodInfo *method)
		System_Collections_Generic_List_BuildingInst__array *pSVar1;
		System_Collections_Generic_List_BuildingInst__o *__this_00;
		code *pcVar2;
		BuildingInst_o *pBVar3;

		if (DAT_183442381 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			DAT_183442381 = '\x01';
		}
		pSVar1 = this->BuildingsByType;
		if (pSVar1 != (System_Collections_Generic_List_BuildingInst__array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)bt) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				pBVar3 = (BuildingInst_o *)(*pcVar2)();
				return pBVar3;
			}
			__this_00 = pSVar1->m_Items[bt];
			if (__this_00 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
				if (__this_00->_size < 1) {
					return (BuildingInst_o *)0x0;
				}
				if (__this_00 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
					pBVar3 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
					return pBVar3;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pBVar3 = (BuildingInst_o *)(*pcVar2)();
		return pBVar3;
	}

	// RVA: 0x4B84E0 Offset: 0x4B78E0 VA: 0x1804B84E0
	public int GetNumFuserBlueprintsAvailable()
	{
		// Ghidra: int32_t BuildingMgr__GetNumFuserBlueprintsAvailable(BuildingMgr_o *this, MethodInfo *method)
		System_Collections_Generic_List_BuildingInfo__o *pSVar1;
		code *pcVar2;
		int iVar3;
		bool bVar4;
		int32_t iVar5;
		BuildingInfo_o *__this_00;
		InfoDB_o *pIVar6;
		int index;
		int iVar7;

		if (DAT_183442382 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
			DAT_183442382 = '\x01';
		}
		iVar7 = 0;
		index = 0;
		pIVar6 = InfoDB_TypeInfo->static_fields->I;
		if (pIVar6 != (InfoDB_o *)0x0) {
			while (pSVar1 = pIVar6->FuserDropBlueprints,pSVar1 != (System_Collections_Generic_List_BuildingInfo__o *)0x0) {
				if (pSVar1->_size <= index) {
					return iVar7;
				}
				pIVar6 = InfoDB_TypeInfo->static_fields->I;
				if (((pIVar6 == (InfoDB_o *)0x0) || (pSVar1 = pIVar6->FuserDropBlueprints,pSVar1 == (System_Collections_Generic_List_BuildingInfo__o *)0x0)) || (__this_00 = (BuildingInfo_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInfo>_get_Item__),__this_00 == (BuildingInfo_o *)0x0)) break;
				bVar4 = BuildingInfo__CanDropBlueprint(__this_00);
				iVar3 = iVar7 + 1;
				if (!bVar4) {
					iVar3 = iVar7;
				}
				iVar7 = iVar3;
				index = index + 1;
				pIVar6 = InfoDB_TypeInfo->static_fields->I;
				if (pIVar6 == (InfoDB_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar5 = (*pcVar2)();
		return iVar5;
	}

	// RVA: 0x4BB430 Offset: 0x4BA830 VA: 0x1804BB430
	public void RegisterBuildingToChunk(BuildingInst b, bool add)
	{
		// Ghidra: void BuildingMgr__RegisterBuildingToChunk(BuildingMgr_o *this, BuildingInst_o *b, bool add, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		uint uVar1;
		InfoDB_o *pIVar2;
		BuildingInfo_array *pBVar3;
		BuildingInfo_o *pBVar4;
		MetaSaveData_o *pMVar5;
		BaseChunkInst_array_array *pBVar6;
		BaseChunkInst_array *pBVar7;
		code *pcVar8;
		int iVar9;
		int iVar10;
		uint uVar11;

		if (DAT_183442383 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442383 = '\x01';
		}
		if (b != (BuildingInst_o *)0x0) {
			if (0x7c < b->Type) {
				return;
			}
			if (DAT_183442340 == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_183442340 = '\x01';
			}
			pIVar2 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar2 != (InfoDB_o *)0x0) && (pBVar3 = pIVar2->Buildings, pBVar3 != (BuildingInfo_array *)0x0)) {
				uVar1 = b->Type;
				if (*(uint *)&pBVar3->max_length <= uVar1) goto LAB_1804bb5e0;
				pBVar4 = pBVar3->m_Items[(int)uVar1];
				if (pBVar4 != (BuildingInfo_o *)0x0) {
					iVar10 = pBVar4->TileSize.m_Y;
					iVar9 = FUN_1803925a0((b->X - (float)(pBVar4->TileSize.m_X + -1) * 0.5) / 1.125,0);
					iVar10 = FUN_1803925a0((b->Y - (float)(iVar10 + -1) * 0.5) / 1.125,0);
					uVar11 = (int)(iVar9 + (iVar9 >> 0x1f & 7U)) >> 3;
					uVar1 = iVar10 / 6;
					if (4 < uVar11) {
						return;
					}
					if (4 < uVar1) {
						return;
					}
					pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar5 != (MetaSaveData_o *)0x0) && (pBVar6 = pMVar5->BaseChunks, pBVar6 != (BaseChunkInst_array_array *)0x0)) {
						if (*(uint *)&pBVar6->max_length <= uVar11) {
	LAB_1804bb5e0:
							FUN_1802b5700();
							pcVar8 = (code *)swi(3);
							(*pcVar8)();
							return;
						}
						pBVar7 = pBVar6->m_Items[(int)uVar11];
						if (pBVar7 != (BaseChunkInst_array *)0x0) {
							if (*(uint *)&pBVar7->max_length <= uVar1) goto LAB_1804bb5e0;
							if (pBVar7->m_Items[(int)uVar1] != (BaseChunkInst_o *)0x0) {
								BaseChunkInst__RegisterBuilding(pBVar7->m_Items[(int)uVar1],b,add,true);
								return;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x4B87F0 Offset: 0x4B7BF0 VA: 0x1804B87F0
	public BaseTileType GetTile(float x, float y)
	{
		// Ghidra: int32_t BuildingMgr__GetTile(BuildingMgr_o *this, float x, float y, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		MetaSaveData_o *pMVar1;
		BaseChunkInst_array_array *pBVar2;
		BaseChunkInst_array *pBVar3;
		BaseTileType_array_array *pBVar4;
		BaseTileType_array *pBVar5;
		code *pcVar6;
		uint uVar7;
		int iVar8;
		int iVar9;
		uint uVar10;
		uint uVar11;
		int32_t iVar12;
		uint uVar13;

		if (DAT_183442384 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442384 = '\x01';
		}
		iVar8 = FUN_1803925a0();
		iVar9 = FUN_1803925a0();
		uVar13 = (int)(iVar8 + (iVar8 >> 0x1f & 7U)) >> 3;
		if (uVar13 < 5) {
			uVar7 = iVar9 / 6;
			if (uVar7 < 5) {
				uVar10 = FUN_1803925a0();
				uVar11 = FUN_1803925a0((iVar9 / 6 + (iVar9 >> 0x1f) + (int)(((longlong)iVar9 / 6 + ((longlong)iVar9 >> 0x3f) & 0xffffffffU) >> 0x1f)) * 6,0);
				if ((uVar10 < 8) && (uVar11 < 6)) {
					pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar1 != (MetaSaveData_o *)0x0) && (pBVar2 = pMVar1->BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
						if (uVar13 < *(uint *)&pBVar2->max_length) {
							pBVar3 = pBVar2->m_Items[(int)uVar13];
							if (pBVar3 == (BaseChunkInst_array *)0x0) goto LAB_1804b8967;
							if (uVar7 < *(uint *)&pBVar3->max_length) {
								if ((pBVar3->m_Items[(int)uVar7] == (BaseChunkInst_o *)0x0) || (pBVar4 = (pBVar3->m_Items[(int)uVar7]->fields).Tiles,pBVar4 == (BaseTileType_array_array *)0x0)) goto LAB_1804b8967;
								if (uVar10 < *(uint *)&pBVar4->max_length) {
									pBVar5 = pBVar4->m_Items[(int)uVar10];
									if (pBVar5 == (BaseTileType_array *)0x0) goto LAB_1804b8967;
									if (uVar11 < *(uint *)&pBVar5->max_length) {
										return *(int32_t *)((longlong)pBVar5->m_Items + (longlong)(int)uVar11 * 4);
									}
								}
							}
						}
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						iVar12 = (*pcVar6)();
						return iVar12;
					}
	LAB_1804b8967:
					FUN_1802b5710();
					pcVar6 = (code *)swi(3);
					iVar12 = (*pcVar6)();
					return iVar12;
				}
			}
		}
		return 0;
	}

	// RVA: 0x4BB5F0 Offset: 0x4BA9F0 VA: 0x1804BB5F0
	public void SetTile(float x, float y, BaseTileType type)
	{
		// Ghidra: void BuildingMgr__SetTile(BuildingMgr_o *this, float x, float y, int32_t type, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		MetaSaveData_o *pMVar1;
		BaseChunkInst_array_array *pBVar2;
		BaseChunkInst_array *pBVar3;
		BaseTileType_array_array *pBVar4;
		BaseTileType_array *pBVar5;
		BaseTileMgr_o *__this_00;
		code *pcVar6;
		uint uVar7;
		int x_00;
		int y_00;
		uint uVar8;
		uint uVar9;
		uint uVar10;

		if (DAT_183442385 == '\0') {
			FUN_1802b54c0(&BaseTileMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442385 = '\x01';
		}
		x_00 = FUN_1803925a0();
		y_00 = FUN_1803925a0();
		uVar10 = (int)(x_00 + (x_00 >> 0x1f & 7U)) >> 3;
		if (uVar10 < 5) {
			uVar7 = y_00 / 6;
			if (uVar7 < 5) {
				uVar8 = FUN_1803925a0();
				uVar9 = FUN_1803925a0(y_00 + (y_00 / 6 + (y_00 >> 0x1f) + (int)(((longlong)y_00 / 6 + ((longlong)y_00 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6,0);
				pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
				if ((pMVar1 != (MetaSaveData_o *)0x0) && (pBVar2 = pMVar1->BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
					if (*(uint *)&pBVar2->max_length <= uVar10) {
	LAB_1804bb7ae:
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
					pBVar3 = pBVar2->m_Items[(int)uVar10];
					if (pBVar3 != (BaseChunkInst_array *)0x0) {
						if (*(uint *)&pBVar3->max_length <= uVar7) goto LAB_1804bb7ae;
						if ((pBVar3->m_Items[(int)uVar7] != (BaseChunkInst_o *)0x0) && (pBVar4 = (pBVar3->m_Items[(int)uVar7]->fields).Tiles,pBVar4 != (BaseTileType_array_array *)0x0)) {
							if (*(uint *)&pBVar4->max_length <= uVar8) goto LAB_1804bb7ae;
							pBVar5 = pBVar4->m_Items[(int)uVar8];
							if (pBVar5 != (BaseTileType_array *)0x0) {
								if (*(uint *)&pBVar5->max_length <= uVar9) goto LAB_1804bb7ae;
								*(int32_t *)((longlong)pBVar5->m_Items + (longlong)(int)uVar9 * 4) = type;
								__this_00 = BaseTileMgr_TypeInfo->static_fields->I;
								if (__this_00 != (BaseTileMgr_o *)0x0) {
									BaseTileMgr__SetGroundTile(__this_00,x_00,y_00,type);
									return;
								}
							}
						}
					}
				}
				FUN_1802b5710();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
		}
		return;
	}

	// RVA: 0x4B95F0 Offset: 0x4B89F0 VA: 0x1804B95F0
	private void OnSaveLoaded()
	{
		// Ghidra: void BuildingMgr__OnSaveLoaded(BuildingMgr_o *this, MethodInfo *method)
		int32_t *piVar1;
		int *piVar2;
		int iVar3;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		System_Collections_Generic_List_BuildingInst__o *pSVar4;
		System_Collections_Generic_Dictionary_int__long__o *pSVar5;
		System_Collections_Generic_Dictionary_int__object__o *__this_01;
		System_Collections_Generic_List_BuildingInfo__array *pSVar6;
		longlong lVar7;
		System_Collections_Generic_List_BuildingInst__array *pSVar8;
		System_Collections_Generic_List_int__o *pSVar9;
		System_Int32_array *pSVar10;
		System_Int32_array *pSVar11;
		BuildingObj_o *x;
		BaseGridMgr_o *__this_02;
		BaseUI_o *pBVar12;
		WorldTimeMgr_o *__this_03;
		code *pcVar13;
		bool bVar14;
		int32_t iVar15;
		int iVar16;
		int32_t iVar17;
		int32_t iVar18;
		int iVar19;
		BuildingInst_o *pBVar20;
		System_String_o *pSVar21;
		System_String_o *pSVar22;
		System_String_array *pSVar23;
		int64_t iVar24;
		Cost_o *pCVar25;
		BuildingInst_o *b;
		InfoDB_o *pIVar26;
		MetaSaveData_o *pMVar27;
		InfoDB_c *pIVar28;
		uint index;
		int iVar29;
		longlong lVar30;
		uint uVar31;
		float fVar32;
		float fVar33;
		float fVar34;
		float fVar35;
		int aiStackX_18 [2];
		int aiStackX_20 [2];
		int iStack_f8;
		int iStack_f4;
		int iStack_f0;
		int iStack_ec;
		int32_t iStack_e8;
		int iStack_e4;
		int32_t iStack_e0;
		int32_t iStack_dc;
		int iStack_d8;
		longlong lStack_d0;
		int iStack_c8;
		int32_t iStack_c4;
		System_Enum_o SStack_c0;
		int32_t iStack_b0;
		System_Enum_o SStack_a8;
		int32_t iStack_98;
		System_Enum_o SStack_90;
		int32_t iStack_80;

		if (DAT_183442386 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingType_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&Cost_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_get_Item__);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&WorldTimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5863/*" remaining"*/);
			FUN_1802b54c0(&StringLiteral_6192/*" will harvest "*/);
			FUN_1802b54c0(&StringLiteral_11097/*", resource has "*/);
			FUN_1802b54c0(&StringLiteral_10840/*"taking "*/);
			FUN_1802b54c0(&StringLiteral_15501/*"Duplicate Id "*/);
			FUN_1802b54c0(&StringLiteral_5891/*" running "*/);
			FUN_1802b54c0(&StringLiteral_5128/*" hours)"*/);
			FUN_1802b54c0(&StringLiteral_15984/*"Earning "*/);
			FUN_1802b54c0(&StringLiteral_5079/*" harvested "*/);
			FUN_1802b54c0(&StringLiteral_4799/*" cycles"*/);
			FUN_1802b54c0(&StringLiteral_5390/*"Calculating idle harvests...."*/);
			FUN_1802b54c0(&StringLiteral_3686/*" ("*/);
			FUN_1802b54c0(&StringLiteral_6199/*" will regrow "*/);
			FUN_1802b54c0(&StringLiteral_5884/*" resources"*/);
			FUN_1802b54c0(&StringLiteral_6036/*"Idle seconds: "*/);
			FUN_1802b54c0(&StringLiteral_5912/*" seconds of resources ("*/);
			FUN_1802b54c0(&StringLiteral_9143/*"Invalid id for building "*/);
			FUN_1802b54c0(&StringLiteral_5037/*" from "*/);
			DAT_183442386 = '\x01';
		}
		uVar31 = 0;
		aiStackX_18[0] = 0;
		aiStackX_20[0] = 0;
		iStack_f8 = 0;
		iStack_e4 = 0;
		iStack_ec = 0;
		iStack_f4 = 0;
		iStack_e0 = 0;
		iStack_f0 = 0;
		iStack_e8 = 0;
		BuildingMgr__CalculateBonuses(this);
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->BuildingsById;
		if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(__this_00,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_Clear__);
			fVar35 = 0.0;
			pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
			index = uVar31;
			if (pMVar27 != (MetaSaveData_o *)0x0) {
				while (pSVar4 = pMVar27->Buildings,pSVar4 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
					if (pSVar4->_size <= (int)index) {
						iVar15 = Mathk__GetSecondsSince2040();
						pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
						if (pMVar27 != (MetaSaveData_o *)0x0) {
							iVar16 = iVar15 - pMVar27->SecondsSince2040;
							aiStackX_18[0] = 0x15180;
							if (iVar16 < 0x15180) {
								aiStackX_18[0] = iVar16;
							}
							pSVar23 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
							if (pSVar23 != (System_String_array *)0x0) {
								if (*(int *)&pSVar23->max_length == 0) goto LAB_1804bad50;
								pSVar23->m_Items[0] = "Earning ";
								thunk_FUN_180331db0(pSVar23->m_Items);
								pSVar22 = System_Int32__ToString((int32_t)aiStackX_18);
								if (*(uint *)&pSVar23->max_length < 2) goto LAB_1804bad50;
								pSVar23->m_Items[1] = pSVar22;
								thunk_FUN_180331db0(pSVar23->m_Items + 1,pSVar22);
								if (*(uint *)&pSVar23->max_length < 3) goto LAB_1804bad50;
								pSVar23->m_Items[2] = " seconds of resources (";
								thunk_FUN_180331db0(pSVar23->m_Items + 2);
								aiStackX_20[0] = aiStackX_18[0] / 0xe10;
								pSVar22 = System_Int32__ToString((int32_t)aiStackX_20);
								if (*(uint *)&pSVar23->max_length < 4) goto LAB_1804bad50;
								pSVar23->m_Items[3] = pSVar22;
								thunk_FUN_180331db0(pSVar23->m_Items + 3,pSVar22);
								if (*(uint *)&pSVar23->max_length < 5) goto LAB_1804bad50;
								pSVar23->m_Items[4] = " hours)";
								thunk_FUN_180331db0(pSVar23->m_Items + 4);
								pSVar22 = System_String__Concat(pSVar23);
								UnityEngine_Debug__Log((Il2CppObject *)pSVar22);
								if ((aiStackX_18[0] < 0x1d4c) || (fVar35 <= 0.0)) {
									iVar16 = aiStackX_18[0] / 0x7d;
									if (aiStackX_18[0] / 0x7d < 1) {
										iVar16 = 1;
									}
									while (__this_03 = WorldTimeMgr_TypeInfo->static_fields->I,__this_03 != (WorldTimeMgr_o *)0x0) {
										iVar29 = iVar16;
										if (aiStackX_18[0] <= iVar16) {
											iVar29 = aiStackX_18[0];
										}
										WorldTimeMgr__AddWorldSeconds(__this_03,iVar29,true,fVar35);
										aiStackX_18[0] = aiStackX_18[0] - iVar16;
										if ((aiStackX_18[0] < 1) || (uVar31 = uVar31 + 1, 0x7c < (int)uVar31)) {
											return;
										}
									}
									break;
								}
								UnityEngine_Debug__Log((Il2CppObject *)"Calculating idle harvests....");
								pIVar26 = InfoDB_TypeInfo->static_fields->I;
								if (pIVar26 != (InfoDB_o *)0x0) {
									lStack_d0 = 0x20;
									lVar30 = 0x20;
									pIVar28 = InfoDB_TypeInfo;
									goto LAB_1804b9c00;
								}
							}
						}
						break;
					}
					pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
					if ((((pMVar27 == (MetaSaveData_o *)0x0) || (pSVar4 = pMVar27->Buildings,pSVar4 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) || (pBVar20 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),pBVar20 == (BuildingInst_o *)0x0)) || (pSVar5 = (System_Collections_Generic_Dictionary_int__long__o *)this->BuildingsById,pSVar5 == (System_Collections_Generic_Dictionary_int__long__o *)0x0)) break;
					bVar14 = System_Collections_Generic_Dictionary<int,_long>__ContainsKey(pSVar5,pBVar20->Id,(MethodInfo_F96540 *)Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_ContainsKey__);
					pSVar22 = "Duplicate Id ";
					if (bVar14) {
						pSVar21 = (System_String_o *)pBVar20->ToString() /*virtual slot 3*/;
						pSVar22 = System_String__Concat(pSVar22,pSVar21);
						UnityEngine_Debug__LogError((Il2CppObject *)pSVar22);
					}
					else {
						__this_01 = (System_Collections_Generic_Dictionary_int__object__o *)this->BuildingsById;
						if (__this_01 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) break;
						System_Collections_Generic_Dictionary<int,_object>__Add(__this_01,pBVar20->Id,(Il2CppObject *)pBVar20,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_Add__);
						if ((pBVar20->Type == 0x1f) && (pBVar20->CurState != 1)) {
							iVar15 = BuildingInst__GetStatBonusAmt(pBVar20);
							fVar35 = (float)(100 - iVar15) * 0.01;
						}
						BuildingMgr__RegisterBuildingToChunk(this,pBVar20,true);
					}
					index = index + 1;
					pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar27 == (MetaSaveData_o *)0x0) break;
				}
			}
		}
	LAB_1804bad56:
		FUN_1802b5710();
		pcVar13 = (code *)swi(3);
		(*pcVar13)();
		return;
	LAB_1804b9c00:
		pSVar6 = pIVar26->ResourceBuildings;
		if (pSVar6 == (System_Collections_Generic_List_BuildingInfo__array *)0x0) goto LAB_1804bad56;
		if (*(int *)&pSVar6->max_length <= (int)uVar31) {
			iStack_f8 = (int)((float)aiStackX_18[0] * fVar35);
			pSVar23 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
			if (pSVar23 != (System_String_array *)0x0) {
				if (*(int *)&pSVar23->max_length == 0) goto LAB_1804bad50;
				pSVar23->m_Items[0] = "Idle seconds: ";
				thunk_FUN_180331db0(pSVar23->m_Items);
				pSVar22 = System_Int32__ToString((int32_t)&iStack_f8);
				if (*(uint *)&pSVar23->max_length < 2) goto LAB_1804bad50;
				pSVar23->m_Items[1] = pSVar22;
				thunk_FUN_180331db0(pSVar23->m_Items + 1,pSVar22);
				if (*(uint *)&pSVar23->max_length < 3) goto LAB_1804bad50;
				pSVar23->m_Items[2] = " (";
				thunk_FUN_180331db0(pSVar23->m_Items + 2);
				aiStackX_20[0] = iStack_f8 / 0xe10;
				pSVar22 = System_Int32__ToString((int32_t)aiStackX_20);
				if (*(uint *)&pSVar23->max_length < 4) goto LAB_1804bad50;
				pSVar23->m_Items[3] = pSVar22;
				thunk_FUN_180331db0(pSVar23->m_Items + 3,pSVar22);
				if (*(uint *)&pSVar23->max_length < 5) {
	LAB_1804bad50:
					FUN_1802b5700();
					pcVar13 = (code *)swi(3);
					(*pcVar13)();
					return;
				}
				pSVar23->m_Items[4] = " hours)";
				thunk_FUN_180331db0(pSVar23->m_Items + 4);
				pSVar22 = System_String__Concat(pSVar23);
				UnityEngine_Debug__Log((Il2CppObject *)pSVar22);
				iStack_d8 = 0;
				pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar27 != (MetaSaveData_o *)0x0) goto LAB_1804b9f20;
			}
			goto LAB_1804bad56;
		}
		iVar16 = 0;
		while( true ) {
			pIVar26 = pIVar28->static_fields->I;
			if ((pIVar26 == (InfoDB_o *)0x0) || (pSVar6 = pIVar26->ResourceBuildings,pSVar6 == (System_Collections_Generic_List_BuildingInfo__array *)0x0)) goto LAB_1804bad56;
			if (*(uint *)&pSVar6->max_length <= uVar31) goto LAB_1804bad50;
			lVar7 = *(longlong *)((longlong)pSVar6->m_Items + lVar30 + -0x20);
			if (lVar7 == 0) goto LAB_1804bad56;
			pIVar26 = pIVar28->static_fields->I;
			if (*(int *)(lVar7 + 0x18) <= iVar16) break;
			iVar24 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)((longlong)(pIVar26->ResourceBuildings)->m_Items + lVar30 + -0x20),iVar16,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
			if ((iVar24 == 0) || (pSVar8 = this->BuildingsByType,pSVar8 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_1804bad56;
			if (*(uint *)&pSVar8->max_length <= *(uint *)(iVar24 + 0x58)) goto LAB_1804bad50;
			pSVar4 = pSVar8->m_Items[(int)*(uint *)(iVar24 + 0x58)];
			iVar29 = 0;
			if (pSVar4 == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_1804bad56;
			for (; iVar29 < pSVar4->_size; iVar29 = iVar29 + 1) {
				pBVar20 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar29,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
				if (pBVar20 == (BuildingInst_o *)0x0) {
	LAB_1804bad5c:
					FUN_1802b5710();
					pcVar13 = (code *)swi(3);
					(*pcVar13)();
					return;
				}
				iVar15 = BuildingInst__GetTaskTgtSecs(pBVar20);
				iStack_e4 = aiStackX_18[0] / iVar15;
				pCVar25 = pBVar20->HeldResources;
				if (pCVar25 == (Cost_o *)0x0) goto LAB_1804bad5c;
				Cost__AddResource(pCVar25,uVar31,iStack_e4);
				SStack_a8.klass = (System_Enum_c *)BuildingType_TypeInfo;
				SStack_a8.monitor = (void *)0xffffffffffffffff;
				iStack_98 = pBVar20->Type;
				pSVar22 = System_Enum__ToString(&SStack_a8);
				pSVar21 = System_Int32__ToString((int32_t)&iStack_e4);
				pSVar22 = System_String__Concat(pSVar22," will regrow ",pSVar21," cycles");
				UnityEngine_Debug__Log((Il2CppObject *)pSVar22);
			}
			iVar16 = iVar16 + 1;
			pIVar28 = InfoDB_TypeInfo;
		}
		uVar31 = uVar31 + 1;
		lVar30 = lVar30 + 8;
		if (pIVar26 == (InfoDB_o *)0x0) goto LAB_1804bad56;
		goto LAB_1804b9c00;
	LAB_1804b9f20:
		pSVar4 = pMVar27->Buildings;
		if (pSVar4 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
			if (iStack_d8 < pSVar4->_size) {
				pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
				if (((pMVar27 != (MetaSaveData_o *)0x0) && (pSVar4 = pMVar27->Buildings,pSVar4 != (System_Collections_Generic_List_BuildingInst__o *)0x0)) && (pBVar20 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iStack_d8,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),pBVar20 != (BuildingInst_o *)0x0)) {
					iVar15 = pBVar20->Type;
					bVar14 = BuildingUtl__IsIdleHarvester(iVar15);
					if (bVar14) {
						bVar14 = BuildingInst__HasActiveTask(pBVar20);
						if (!bVar14) goto LAB_1804ba9ba;
						iVar15 = pBVar20->Type;
						uVar31 = BuildingUtl__GetWorkstationResource(iVar15);
						iStack_c4 = BuildingInst__GetTaskTgtSecs(pBVar20);
						iStack_f4 = 0;
						iStack_ec = iStack_f8 / iStack_c4;
						SStack_90.klass = (System_Enum_c *)BuildingType_TypeInfo;
						iStack_80 = pBVar20->Type;
						iStack_c8 = pBVar20->UpgradeLvl + 1;
						SStack_90.monitor = (void *)0xffffffffffffffff;
						pSVar22 = System_Enum__ToString(&SStack_90);
						pSVar21 = System_Int32__ToString((int32_t)&iStack_ec);
						pSVar22 = System_String__Concat(pSVar22," running ",pSVar21," cycles");
						UnityEngine_Debug__Log((Il2CppObject *)pSVar22);
						iStack_dc = 0;
						while( true ) {
							pIVar26 = InfoDB_TypeInfo->static_fields->I;
							if ((pIVar26 == (InfoDB_o *)0x0) || (pSVar6 = pIVar26->ResourceBuildings,pSVar6 == (System_Collections_Generic_List_BuildingInfo__array *)0x0)) goto LAB_1804bad56;
							if (*(uint *)&pSVar6->max_length <= uVar31) goto LAB_1804bad50;
							if (pSVar6->m_Items[(int)uVar31] == (System_Collections_Generic_List_BuildingInfo__o *)0x0) goto LAB_1804bad56;
							if ((pSVar6->m_Items[(int)uVar31]->fields)._size <= iStack_dc) break;
							iVar24 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)((InfoDB_TypeInfo->static_fields->I->fields).ResourceBuildings)->m_Items[(int)uVar31],iStack_dc,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
							if ((iVar24 == 0) || (pSVar8 = this->BuildingsByType,pSVar8 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_1804bad56;
							if (*(uint *)&pSVar8->max_length <= *(uint *)(iVar24 + 0x58)) goto LAB_1804bad50;
							pSVar4 = pSVar8->m_Items[(int)*(uint *)(iVar24 + 0x58)];
							iVar16 = 0;
							if (pSVar4 == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_1804bad56;
							for (; iVar16 < pSVar4->_size; iVar16 = iVar16 + 1) {
								b = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar16,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
								bVar14 = BuildingInst__IsValidIdleHarvesterTgt(pBVar20,b);
								if ((bVar14) && (bVar14 = BuildingInst__IsInRange(pBVar20,b), iVar29 = iStack_ec,bVar14)) {
									if ((b == (BuildingInst_o *)0x0) || (pCVar25 = b->HeldResources, pCVar25 == (Cost_o *)0x0)) {
	LAB_1804bad74:
										FUN_1802b5710();
										pcVar13 = (code *)swi(3);
										(*pcVar13)();
										return;
									}
									iStack_e0 = Cost__GetTotalAmount(pCVar25);
									if (iVar29 * iStack_c8 < iStack_e0) {
										iStack_e0 = iVar29 * iStack_c8;
									}
									iStack_f4 = iStack_f4 + iStack_e0;
									pCVar25 = b->HeldResources;
									if ((pCVar25 == (Cost_o *)0x0) || (pSVar10 = pCVar25->Num, pSVar10 == (System_Int32_array *)0x0)) goto LAB_1804bad74;
									if (*(uint *)&pSVar10->max_length <= uVar31) goto LAB_1804bad6e;
									pSVar10->m_Items[(int)uVar31] = pSVar10->m_Items[(int)uVar31] - iStack_e0;
									pSVar23 = (System_String_array *)FUN_1802b4870(string___TypeInfo,7);
									if (pSVar23 == (System_String_array *)0x0) goto LAB_1804bad74;
									if (*(int *)&pSVar23->max_length == 0) {
	LAB_1804bad6e:
										FUN_1802b5700();
										pcVar13 = (code *)swi(3);
										(*pcVar13)();
										return;
									}
									pSVar23->m_Items[0] = "taking ";
									thunk_FUN_180331db0(pSVar23->m_Items);
									pSVar22 = System_Int32__ToString((int32_t)&iStack_e0);
									if (*(uint *)&pSVar23->max_length < 2) goto LAB_1804bad6e;
									pSVar23->m_Items[1] = pSVar22;
									thunk_FUN_180331db0(pSVar23->m_Items + 1,pSVar22);
									if (*(uint *)&pSVar23->max_length < 3) goto LAB_1804bad6e;
									pSVar23->m_Items[2] = " from ";
									thunk_FUN_180331db0(pSVar23->m_Items + 2);
									SStack_c0.klass = (System_Enum_c *)BuildingType_TypeInfo;
									iStack_b0 = b->Type;
									SStack_c0.monitor = (void *)0xffffffffffffffff;
									pSVar22 = System_Enum__ToString(&SStack_c0);
									if (*(uint *)&pSVar23->max_length < 4) goto LAB_1804bad6e;
									pSVar23->m_Items[3] = pSVar22;
									thunk_FUN_180331db0(pSVar23->m_Items + 3,pSVar22);
									if (*(uint *)&pSVar23->max_length < 5) goto LAB_1804bad6e;
									pSVar23->m_Items[4] = ", resource has ";
									thunk_FUN_180331db0(pSVar23->m_Items + 4);
									pCVar25 = b->HeldResources;
									if (pCVar25 == (Cost_o *)0x0) goto LAB_1804bad74;
									aiStackX_20[0] = Cost__GetTotalAmount(pCVar25);
									pSVar22 = System_Int32__ToString((int32_t)aiStackX_20);
									if (*(uint *)&pSVar23->max_length < 6) goto LAB_1804bad6e;
									pSVar23->m_Items[5] = pSVar22;
									thunk_FUN_180331db0(pSVar23->m_Items + 5,pSVar22);
									if (*(uint *)&pSVar23->max_length < 7) goto LAB_1804bad6e;
									pSVar23->m_Items[6] = " remaining";
									thunk_FUN_180331db0(pSVar23->m_Items + 6);
									pSVar22 = System_String__Concat(pSVar23);
									UnityEngine_Debug__Log((Il2CppObject *)pSVar22);
								}
							}
							iStack_dc = iStack_dc + 1;
						}
						SStack_c0.klass = (System_Enum_c *)BuildingType_TypeInfo;
						iStack_b0 = pBVar20->Type;
						SStack_c0.monitor = (void *)0xffffffffffffffff;
						pSVar22 = System_Enum__ToString(&SStack_c0);
						pSVar21 = System_Int32__ToString((int32_t)&iStack_f4);
						pSVar22 = System_String__Concat(pSVar22," will harvest ",pSVar21," resources");
						UnityEngine_Debug__Log((Il2CppObject *)pSVar22);
						pBVar20->CurTaskSecs = (int)(float)(aiStackX_18[0] - iStack_ec * iStack_c4) % iStack_c4;
						BuildingInst__AddResources(pBVar20,uVar31,iStack_f4);
						pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
						if ((pMVar27 == (MetaSaveData_o *)0x0) || (pSVar10 = pMVar27->NumIdleResources, pSVar10 == (System_Int32_array *)0x0)) {
							FUN_1802b5710();
							pcVar13 = (code *)swi(3);
							(*pcVar13)();
							return;
						}
						if (*(uint *)&pSVar10->max_length <= uVar31) {
							FUN_1802b5700();
							pcVar13 = (code *)swi(3);
							(*pcVar13)();
							return;
						}
						pSVar10->m_Items[(int)uVar31] = pSVar10->m_Items[(int)uVar31] + iStack_f4;
						goto LAB_1804ba96a;
					}
					if (pBVar20->Type == 0x2e) {
						bVar14 = BuildingInst__HasActiveTask(pBVar20);
						if (bVar14) {
							iVar15 = BuildingInst__GetTaskTgtSecs(pBVar20);
							iStack_f0 = iStack_f8 / iVar15;
							pCVar25 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
							Cost___ctor(pCVar25);
							SStack_a8.klass = (System_Enum_c *)BuildingType_TypeInfo;
							iStack_98 = pBVar20->Type;
							SStack_a8.monitor = (void *)0xffffffffffffffff;
							pSVar22 = System_Enum__ToString(&SStack_a8);
							pSVar21 = System_Int32__ToString((int32_t)&iStack_f0);
							pSVar22 = System_String__Concat(pSVar22," running ",pSVar21," cycles");
							UnityEngine_Debug__Log((Il2CppObject *)pSVar22);
							iVar17 = pBVar20->Type;
							iVar18 = pBVar20->UpgradeLvl;
							fVar35 = this->WorkerMoveSpeed;
							iVar17 = BuildingUtl__GetHarvestLength(iVar17,iVar18);
							fVar34 = 0.0;
							iVar16 = 0;
	LAB_1804ba0d0:
							do {
								pSVar9 = pBVar20->LauncherHitBuildings;
								if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804bad56;
								if (pSVar9->_size <= iVar16) goto LAB_1804ba417;
								pSVar5 = (System_Collections_Generic_Dictionary_int__long__o *)this->BuildingsById;
								iVar18 = System_Collections_Generic_List<int>__get_Item(pSVar9,iVar16,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
								if (pSVar5 == (System_Collections_Generic_Dictionary_int__long__o *)0x0) goto LAB_1804bad56;
								bVar14 = System_Collections_Generic_Dictionary<int,_long>__ContainsKey(pSVar5,iVar18,(MethodInfo_F96540 *)Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_ContainsKey__);
								pSVar9 = pBVar20->LauncherHitBuildings;
								if (bVar14) {
									pSVar5 = (System_Collections_Generic_Dictionary_int__long__o *)this->BuildingsById;
									if ((((pSVar9 == (System_Collections_Generic_List_int__o *)0x0) || (iVar18 = System_Collections_Generic_List<int>__get_Item(pSVar9,iVar16,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__),pSVar5 == (System_Collections_Generic_Dictionary_int__long__o *)0x0)) || (iVar24 = System_Collections_Generic_Dictionary<int,_long>__get_Item(pSVar5,iVar18,(MethodInfo_FA5410 *)Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_get_Item__), iVar24 == 0)) || (*(Cost_o **)(iVar24 + 0x40) == (Cost_o *)0x0)) goto LAB_1804bad56;
									iVar18 = Cost__GetTotalAmount(*(Cost_o **)(iVar24 + 0x40));
									if (0 < iVar18) {
										iVar18 = *(int32_t *)(iVar24 + 0x14);
										uVar31 = BuildingUtl__GetResourceType(iVar18);
										iVar29 = iStack_f0;
										if (*(Cost_o **)(iVar24 + 0x40) != (Cost_o *)0x0) {
											iStack_e8 = Cost__GetTotalAmount(*(Cost_o **)(iVar24 + 0x40));
											if (iVar29 < iStack_e8) {
												iStack_e8 = iVar29;
											}
											if (pCVar25 != (Cost_o *)0x0) {
												Cost__AddResource(pCVar25,uVar31,iStack_e8);
												if ((*(longlong *)(iVar24 + 0x40) != 0) && (lVar30 = *(longlong *)(*(longlong *)(iVar24 + 0x40) + 0x10), lVar30 != 0)) {
													if (uVar31 < *(uint *)(lVar30 + 0x18)) {
														*(int *)(lVar30 + 0x20 + (longlong)(int)uVar31 * 4) = *(int *)(lVar30 + 0x20 + (longlong)(int)uVar31 * 4) - iStack_e8;
														pSVar23 = (System_String_array *)FUN_1802b4870(string___TypeInfo);
														SStack_c0.klass = (System_Enum_c *)BuildingType_TypeInfo;
														iStack_b0 = pBVar20->Type;
														SStack_c0.monitor = (void *)0xffffffffffffffff;
														pSVar22 = System_Enum__ToString(&SStack_c0);
														if (pSVar23 == (System_String_array *)0x0) goto LAB_1804bad68;
														if (*(int *)&pSVar23->max_length != 0) {
															pSVar23->m_Items[0] = pSVar22;
															thunk_FUN_180331db0(pSVar23->m_Items,pSVar22);
															if (1 < *(uint *)&pSVar23->max_length) {
																pSVar23->m_Items[1] = " harvested ";
																thunk_FUN_180331db0(pSVar23->m_Items + 1);
																pSVar22 = System_Int32__ToString((int32_t)&iStack_e8);
																if (2 < *(uint *)&pSVar23->max_length) {
																	pSVar23->m_Items[2] = pSVar22;
																	thunk_FUN_180331db0(pSVar23->m_Items + 2,pSVar22);
																	if (3 < *(uint *)&pSVar23->max_length) {
																		pSVar23->m_Items[3] = " from ";
																		thunk_FUN_180331db0(pSVar23->m_Items + 3);
																		SStack_90.klass = (System_Enum_c *)BuildingType_TypeInfo;
																		iStack_80 = *(int32_t *)(iVar24 + 0x14);
																		SStack_90.monitor = (void *)0xffffffffffffffff;
																		pSVar22 = System_Enum__ToString(&SStack_90);
																		if (4 < *(uint *)&pSVar23->max_length) {
																			pSVar23->m_Items[4] = pSVar22;
																			thunk_FUN_180331db0(pSVar23->m_Items + 4);
																			pSVar22 = System_String__Concat(pSVar23);
																			UnityEngine_Debug__Log((Il2CppObject *)pSVar22);
																			fVar32 = pBVar20->X;
																			fVar33 = pBVar20->Y;
																			fVar32 = fVar32 - fVar32;
																			fVar33 = fVar33 - fVar33;
																			fVar32 = fVar33 * fVar33 + fVar32 * fVar32;
																			if (fVar32 < 0.0) {
																				fVar32 = (float)FUN_18034cdc0();
																			}
																			else {
																				fVar32 = SQRT(fVar32);
																			}
																			fVar34 = fVar34 + fVar32 / fVar35;
																			if ((float)iVar17 <= fVar34) goto LAB_1804ba417;
																			iVar16 = iVar16 + 1;
																			goto LAB_1804ba0d0;
																		}
																	}
																}
															}
														}
													}
													FUN_1802b5700();
													pcVar13 = (code *)swi(3);
													(*pcVar13)();
													return;
												}
											}
										}
	LAB_1804bad68:
										FUN_1802b5710();
										pcVar13 = (code *)swi(3);
										(*pcVar13)();
										return;
									}
								}
								else {
									if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804bad56;
									aiStackX_20[0] = System_Collections_Generic_List<int>__get_Item(pSVar9,iVar16,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
									pSVar22 = System_Int32__ToString((int32_t)aiStackX_20);
									pSVar22 = System_String__Concat("Invalid id for building ",pSVar22);
									UnityEngine_Debug__LogError((Il2CppObject *)pSVar22);
									pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
									if (pMVar27 == (MetaSaveData_o *)0x0) goto LAB_1804bad56;
									pMVar27->ShouldRecalculateLaunchers = true;
								}
								iVar16 = iVar16 + 1;
							} while( true );
						}
					}
					else if (pBVar20->Type == 0x50) {
						BuildingInst__AddTaskSecs(pBVar20,iStack_f8);
					}
					goto LAB_1804ba9ba;
				}
			}
			else {
				uVar31 = 0;
				pIVar26 = InfoDB_TypeInfo->static_fields->I;
				if (pIVar26 != (InfoDB_o *)0x0) {
					lVar30 = 0x20;
					pIVar28 = InfoDB_TypeInfo;
					goto LAB_1804baa10;
				}
			}
		}
		goto LAB_1804bad56;
	LAB_1804baa10:
		pSVar6 = pIVar26->ResourceBuildings;
		if (pSVar6 == (System_Collections_Generic_List_BuildingInfo__array *)0x0) goto LAB_1804bad56;
		if (*(int *)&pSVar6->max_length <= (int)uVar31) {
			pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar27 != (MetaSaveData_o *)0x0) {
				piVar1 = &pMVar27->WorldTime;
				*piVar1 = *piVar1 + aiStackX_18[0];
				pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar27 != (MetaSaveData_o *)0x0) {
					if (pMVar27->DidHarvestToday == false) {
						return;
					}
					if (BuildingMgr_TypeInfo->static_fields->I != (BuildingMgr_o *)0x0) {
						if (pMVar27->WorldTime - pMVar27->LastHarvestWorldTime < 600) {
							return;
						}
						(MetaSaveData_TypeInfo->static_fields->I->fields).DidHarvestToday = false;
						pBVar12 = BaseUI_TypeInfo->static_fields->I;
						bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar12,(UnityEngine_Object_o *)0x0);
						if (!bVar14) {
							return;
						}
						pBVar12 = BaseUI_TypeInfo->static_fields->I;
						if (pBVar12 != (BaseUI_o *)0x0) {
							BaseUI__RefreshWorkerBtn(pBVar12);
							pBVar12 = BaseUI_TypeInfo->static_fields->I;
							if (pBVar12 != (BaseUI_o *)0x0) {
								BaseUI__RefreshMasseuseCost(pBVar12);
								return;
							}
						}
					}
				}
			}
			goto LAB_1804bad56;
		}
		iVar16 = 0;
		while( true ) {
			pIVar26 = pIVar28->static_fields->I;
			if ((pIVar26 == (InfoDB_o *)0x0) || (pSVar6 = pIVar26->ResourceBuildings,pSVar6 == (System_Collections_Generic_List_BuildingInfo__array *)0x0)) goto LAB_1804bad56;
			if (*(uint *)&pSVar6->max_length <= uVar31) goto LAB_1804bad50;
			lVar7 = *(longlong *)((longlong)pSVar6->m_Items + lVar30 + -0x20);
			if (lVar7 == 0) goto LAB_1804bad56;
			if (*(int *)(lVar7 + 0x18) <= iVar16) break;
			iVar24 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)((longlong)((pIVar28->static_fields->I->fields).ResourceBuildings)->m_Items + lVar30 + -0x20),iVar16,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
			if ((iVar24 == 0) || (pSVar8 = this->BuildingsByType,pSVar8 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_1804bad56;
			if (*(uint *)&pSVar8->max_length <= *(uint *)(iVar24 + 0x58)) goto LAB_1804bad50;
			pSVar4 = pSVar8->m_Items[(int)*(uint *)(iVar24 + 0x58)];
			iVar29 = 0;
			if (pSVar4 == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_1804bad56;
			for (; iVar29 < pSVar4->_size; iVar29 = iVar29 + 1) {
				pBVar20 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar29,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
				if (((pBVar20 == (BuildingInst_o *)0x0) || (pCVar25 = pBVar20->HeldResources, pCVar25 == (Cost_o *)0x0)) || (pSVar10 = pCVar25->Num, pSVar10 == (System_Int32_array *)0x0)) goto LAB_1804bad56;
				if (*(uint *)&pSVar10->max_length <= uVar31) goto LAB_1804bad50;
				iVar3 = *(int *)((longlong)pSVar10->m_Items + lStack_d0 + -0x20);
				iVar19 = BuildingInst__GetResourceCapacity(pBVar20);
				if (iVar3 < iVar19) {
					iVar19 = iVar3;
				}
				if (*(uint *)&pSVar10->max_length <= uVar31) goto LAB_1804bad50;
				*(int *)((longlong)pSVar10->m_Items + lStack_d0 + -0x20) = iVar19;
			}
			iVar16 = iVar16 + 1;
			pIVar28 = InfoDB_TypeInfo;
		}
		lStack_d0 = lStack_d0 + 4;
		uVar31 = uVar31 + 1;
		pIVar26 = pIVar28->static_fields->I;
		lVar30 = lVar30 + 8;
		if (pIVar26 == (InfoDB_o *)0x0) goto LAB_1804bad56;
		goto LAB_1804baa10;
	LAB_1804ba417:
		pBVar20->CurTaskSecs = (int)(float)(aiStackX_18[0] - iStack_f0 * iVar15) % iVar15;
		BuildingInst__AddResources(pBVar20,pCVar25);
		uVar31 = 0;
		lVar30 = 0x20;
		if (pCVar25 == (Cost_o *)0x0) goto LAB_1804bad56;
		for (; iVar15 = Cost__get_Length__ICF19(pCVar25), (int)uVar31 < iVar15;
				uVar31 = uVar31 + 1) {
			pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar27 == (MetaSaveData_o *)0x0) || (pSVar10 = pMVar27->NumIdleResources, pSVar10 == (System_Int32_array *)0x0)) goto LAB_1804bad56;
			if (*(uint *)&pSVar10->max_length <= uVar31) goto LAB_1804bad50;
			pSVar11 = pCVar25->Num;
			if (pSVar11 == (System_Int32_array *)0x0) goto LAB_1804bad56;
			if (*(uint *)&pSVar11->max_length <= uVar31) goto LAB_1804bad50;
			piVar2 = (int *)((longlong)pSVar10->m_Items + lVar30 + -0x20);
			*piVar2 = *piVar2 + *(int *)((longlong)pSVar11->m_Items + lVar30 + -0x20);
			lVar30 = lVar30 + 4;
		}
	LAB_1804ba96a:
		x = pBVar20->Obj;
		bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar14) {
			__this_02 = BaseGridMgr_TypeInfo->static_fields->I;
			if (__this_02 == (BaseGridMgr_o *)0x0) goto LAB_1804bad56;
			BaseGridMgr__TakeResourcesFromBuilding(__this_02,pBVar20->Obj);
		}
	LAB_1804ba9ba:
		iStack_d8 = iStack_d8 + 1;
		pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar27 == (MetaSaveData_o *)0x0) goto LAB_1804bad56;
		goto LAB_1804b9f20;
	}

	// RVA: 0x4B7DE0 Offset: 0x4B71E0 VA: 0x1804B7DE0
	public BuildingInst GetBuildingById(int id)
	{
		// Ghidra: BuildingInst_o * BuildingMgr__GetBuildingById(BuildingMgr_o *this, int32_t id, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__long__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		BuildingInst_o *pBVar4;

		if (DAT_183442387 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_get_Item__);
			DAT_183442387 = '\x01';
		}
		pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)this->BuildingsById;
		if (pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
			bVar3 = System_Collections_Generic_Dictionary<int,_long>__ContainsKey(pSVar1,id,(MethodInfo_F96540 *)Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_ContainsKey__);
			if (!bVar3) {
				return (BuildingInst_o *)0x0;
			}
			pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)this->BuildingsById;
			if (pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
				pBVar4 = (BuildingInst_o *)System_Collections_Generic_Dictionary<int,_long>__get_Item(pSVar1,id,(MethodInfo_FA5410 *)Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_get_Item__);
				return pBVar4;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pBVar4 = (BuildingInst_o *)(*pcVar2)();
		return pBVar4;
	}

	// RVA: 0x4B8300 Offset: 0x4B7700 VA: 0x1804B8300
	public int GetMasseuseCost()
	{
		// Ghidra: int32_t BuildingMgr__GetMasseuseCost(BuildingMgr_o *this, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		CharMetaInst_array *pCVar2;
		CharMetaInst_array *pCVar3;
		longlong lVar4;
		code *pcVar5;
		uint uVar6;
		int32_t iVar7;
		uint uVar8;
		uint uVar9;
		longlong lVar10;

		if (DAT_183442388 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442388 = '\x01';
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar1 != (MetaSaveData_o *)0x0) {
			pCVar2 = pMVar1->Chars;
			uVar8 = 0;
			lVar10 = 0x20;
			uVar6 = uVar8;
			if (pCVar2 != (CharMetaInst_array *)0x0) {
				while (uVar9 = uVar6, (int)uVar8 < *(int *)&pCVar2->max_length) {
					pCVar3 = (MetaSaveData_TypeInfo->static_fields->I->fields).Chars;
					if (pCVar3 == (CharMetaInst_array *)0x0) goto LAB_1804b83e4;
					if (*(uint *)&pCVar3->max_length <= uVar8) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						iVar7 = (*pcVar5)();
						return iVar7;
					}
					lVar4 = *(longlong *)((longlong)pCVar3->m_Items + lVar10 + -0x20);
					if (lVar4 == 0) goto LAB_1804b83e4;
					uVar8 = uVar8 + 1;
					lVar10 = lVar10 + 8;
					uVar6 = uVar9 + 1;
					if (*(char *)(lVar4 + 0x40) == '\0') {
						uVar6 = uVar9;
					}
				}
				pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar1 != (MetaSaveData_o *)0x0) {
					return (5 - this->MasseuseLvl) * (pMVar1->NumMasseuseToday + 1) * uVar9 * 5;
				}
			}
		}
	LAB_1804b83e4:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		iVar7 = (*pcVar5)();
		return iVar7;
	}

	// RVA: 0x4B8050 Offset: 0x4B7450 VA: 0x1804B8050
	public float GetLevelCompletionBonusAmt(BuildingType bt, bool isPreview = False)
	{
		// Ghidra: float BuildingMgr__GetLevelCompletionBonusAmt(BuildingMgr_o *this, int32_t bt, bool isPreview, MethodInfo *method)
		System_Collections_Generic_List_BuildingInst__array *pSVar1;
		LevelData_array *pLVar2;
		LevelData_o *pLVar3;
		System_Collections_Generic_List_LevelData____o *pSVar4;
		InfoDB_o *pIVar5;
		BuildingInfo_array *pBVar6;
		code *pcVar7;
		uint uVar8;
		int32_t iVar9;
		int32_t iVar10;
		int32_t iVar11;
		int64_t iVar12;
		MetaSaveData_o *pMVar13;
		int index;
		int iVar14;
		int iVar15;
		float fVar16;

		if (DAT_183442389 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442389 = '\x01';
		}
		pSVar1 = this->BuildingsByType;
		if (pSVar1 != (System_Collections_Generic_List_BuildingInst__array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)bt) {
	LAB_1804b82f3:
				FUN_1802b5700();
				pcVar7 = (code *)swi(3);
				fVar16 = (float)(*pcVar7)();
				return fVar16;
			}
			if (pSVar1->m_Items[bt] != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
				if (0 < (pSVar1->m_Items[bt]->fields)._size) {
					isPreview = true;
				}
				if (isPreview == false) {
					return 0.0;
				}
				uVar8 = BuildingUtl__GetTgtLvl(bt);
				pMVar13 = MetaSaveData_TypeInfo->static_fields->I;
				if ((pMVar13 != (MetaSaveData_o *)0x0) && (pLVar2 = pMVar13->LvlData, pLVar2 != (LevelData_array *)0x0)) {
					if (*(uint *)&pLVar2->max_length <= uVar8) goto LAB_1804b82f3;
					pLVar3 = pLVar2->m_Items[(int)uVar8];
					if (pLVar3 != (LevelData_o *)0x0) {
						iVar9 = LevelData__GetNumCharsCompleted(pLVar3);
						iVar10 = LevelData__GetNumFastTiersCompleted(pLVar3);
						iVar15 = 0;
						iVar14 = 0;
						index = 0;
						pMVar13 = MetaSaveData_TypeInfo->static_fields->I;
						if (pMVar13 != (MetaSaveData_o *)0x0) {
							while (pSVar4 = pMVar13->NGPlusLvlData,pSVar4 != (System_Collections_Generic_List_LevelData____o *)0x0) {
								if (pSVar4->_size <= index) {
									pIVar5 = InfoDB_TypeInfo->static_fields->I;
									if ((pIVar5 != (InfoDB_o *)0x0) && (pBVar6 = pIVar5->Buildings, pBVar6 != (BuildingInfo_array *)0x0)) {
										if (*(uint *)&pBVar6->max_length <= (uint)bt) goto LAB_1804b82f3;
										if (pBVar6->m_Items[bt] != (BuildingInfo_o *)0x0) {
											iVar11 = BuildingInfo__GetStatBonusAmt(pBVar6->m_Items[bt],0);
											return (float)iVar11 * ((float)(iVar14 + iVar15 + iVar10) * 0.1 + (float)iVar9);
										}
									}
									break;
								}
								pMVar13 = MetaSaveData_TypeInfo->static_fields->I;
								if (((pMVar13 == (MetaSaveData_o *)0x0) || (pSVar4 = pMVar13->NGPlusLvlData,pSVar4 == (System_Collections_Generic_List_LevelData____o *)0x0)) || (iVar12 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LevelData[]>_get_Item__), iVar12 == 0)) break;
								if (*(uint *)(iVar12 + 0x18) <= uVar8) goto LAB_1804b82f3;
								pLVar3 = *(LevelData_o **)(iVar12 + 0x20 + (longlong)(int)uVar8 * 8);
								if (pLVar3 == (LevelData_o *)0x0) break;
								iVar11 = LevelData__GetNumCharsCompleted(pLVar3);
								iVar15 = iVar15 + iVar11;
								iVar11 = LevelData__GetNumFastTiersCompleted(pLVar3);
								iVar14 = iVar14 + iVar11;
								index = index + 1;
								pMVar13 = MetaSaveData_TypeInfo->static_fields->I;
								if (pMVar13 == (MetaSaveData_o *)0x0) break;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		fVar16 = (float)(*pcVar7)();
		return fVar16;
	}

	// RVA: 0x4B9210 Offset: 0x4B8610 VA: 0x1804B9210
	public bool IsBuildingAvailableToHarvest()
	{
		// Ghidra: bool BuildingMgr__IsBuildingAvailableToHarvest(BuildingMgr_o *this, MethodInfo *method)
		System_Collections_Generic_List_BuildingInst__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		int32_t iVar5;
		int64_t iVar6;
		MetaSaveData_o *pMVar7;
		int index;

		if (DAT_18344238a == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_18344238a = '\x01';
		}
		index = 0;
		pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar7 != (MetaSaveData_o *)0x0) {
			while (pSVar1 = pMVar7->Buildings,pSVar1 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
				if (pSVar1->_size <= index) {
					return false;
				}
				pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
				if (((pMVar7 == (MetaSaveData_o *)0x0) || (pSVar1 = pMVar7->Buildings,pSVar1 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),iVar6 == 0)) break;
				iVar5 = *(int32_t *)(iVar6 + 0x14);
				bVar3 = BuildingUtl__IsResource(iVar5);
				if (bVar3) {
					pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
					if (((pMVar7 == (MetaSaveData_o *)0x0) || (pSVar1 = pMVar7->Buildings,pSVar1 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) || ((iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),iVar6 == 0 || (*(Cost_o **)(iVar6 + 0x40) == (Cost_o *)0x0)))) break;
					iVar5 = Cost__GetTotalAmount(*(Cost_o **)(iVar6 + 0x40));
					if (0 < iVar5) {
						return true;
					}
				}
				index = index + 1;
				pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar7 == (MetaSaveData_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x4B7FA0 Offset: 0x4B73A0 VA: 0x1804B7FA0
	public int GetHarvestRefreshLen()
	{
		// Ghidra: int32_t BuildingMgr__GetHarvestRefreshLen(BuildingMgr_o *this, MethodInfo *method)
		return 600;
	}

	// RVA: 0x4B7FB0 Offset: 0x4B73B0 VA: 0x1804B7FB0
	public float GetHarvestRefreshProgress()
	{
		// Ghidra: float BuildingMgr__GetHarvestRefreshProgress(BuildingMgr_o *this, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_18344238b == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_18344238b = '\x01';
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar1 == (MetaSaveData_o *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			fVar3 = (float)(*pcVar2)();
			return fVar3;
		}
		if (pMVar1->DidHarvestToday == false) {
			fVar3 = 1.0;
		}
		else {
			fVar3 = (float)(pMVar1->WorldTime - pMVar1->LastHarvestWorldTime) / 600.0;
			if (fVar3 < 0.0) {
				return 0.0;
			}
			if (1.0 < fVar3) {
				return 1.0;
			}
		}
		return fVar3;
	}

	// RVA: 0x4B8970 Offset: 0x4B7D70 VA: 0x1804B8970
	public bool HasBuilding(BuildingType bt)
	{
		// Ghidra: bool BuildingMgr__HasBuilding(BuildingMgr_o *this, int32_t bt, MethodInfo *method)
		System_Collections_Generic_List_BuildingInst__array *pSVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_18344238c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			DAT_18344238c = '\x01';
		}
		pSVar1 = this->BuildingsByType;
		if (pSVar1 != (System_Collections_Generic_List_BuildingInst__array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)bt) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				bVar3 = (bool)(*pcVar2)();
				return bVar3;
			}
			if (pSVar1->m_Items[bt] != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
				return 0 < (pSVar1->m_Items[bt]->fields)._size;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		bVar3 = (bool)(*pcVar2)();
		return bVar3;
	}

	// RVA: 0x4BB2A0 Offset: 0x4BA6A0 VA: 0x1804BB2A0
	public void RefreshStatusIcons(BuildingType bt)
	{
		// Ghidra: void BuildingMgr__RefreshStatusIcons(BuildingMgr_o *this, int32_t bt, MethodInfo *method)
		System_Collections_Generic_List_BuildingInst__array *pSVar1;
		UnityEngine_Object_o *x;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		int64_t iVar5;
		int index;

		if (DAT_18344238d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0();
			DAT_18344238d = '\x01';
		}
		iVar4 = SceneMgr__GetCurScene();
		if (iVar4 != 2) {
			return;
		}
		index = 0;
		pSVar1 = this->BuildingsByType;
		while (pSVar1 != (System_Collections_Generic_List_BuildingInst__array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)bt) {
	LAB_1804bb41c:
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			if (pSVar1->m_Items[bt] == (System_Collections_Generic_List_BuildingInst__o *)0x0) break;
			if ((pSVar1->m_Items[bt]->fields)._size <= index) {
				return;
			}
			pSVar1 = this->BuildingsByType;
			if (pSVar1 == (System_Collections_Generic_List_BuildingInst__array *)0x0) break;
			if (*(uint *)&pSVar1->max_length <= (uint)bt) goto LAB_1804bb41c;
			if ((pSVar1->m_Items[bt] == (System_Collections_Generic_List_BuildingInst__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1->m_Items[bt],index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),iVar5 == 0)) break;
			x = *(UnityEngine_Object_o **)(iVar5 + 0x68);
			bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pSVar1 = this->BuildingsByType;
				if (pSVar1 == (System_Collections_Generic_List_BuildingInst__array *)0x0) break;
				if (*(uint *)&pSVar1->max_length <= (uint)bt) goto LAB_1804bb41c;
				if (((pSVar1->m_Items[bt] == (System_Collections_Generic_List_BuildingInst__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1->m_Items[bt],index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),iVar5 == 0)) || (*(BuildingObj_o **)(iVar5 + 0x68) == (BuildingObj_o *)0x0)) break;
				BuildingObj__RefreshStatusIcon(*(BuildingObj_o **)(iVar5 + 0x68));
			}
			index = index + 1;
			pSVar1 = this->BuildingsByType;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4BB240 Offset: 0x4BA640 VA: 0x1804BB240
	public void PrintBaseExport()
	{
		// Ghidra: void BuildingMgr__PrintBaseExport(BuildingMgr_o *this, MethodInfo *method)
		System_String_o *message;

		if (DAT_18344238e == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			DAT_18344238e = '\x01';
		}
		message = BuildingMgr__GetBaseExportStr(this);
		UnityEngine_Debug__Log((Il2CppObject *)message);
		return;
	}

	// RVA: 0x4B7B00 Offset: 0x4B6F00 VA: 0x1804B7B00
	private string GetBaseExportStr()
	{
		// Ghidra: System_String_o * BuildingMgr__GetBaseExportStr(BuildingMgr_o *this, MethodInfo *method)
		BaseChunkInst_array_array *pBVar1;
		longlong lVar2;
		System_Collections_Generic_List_BuildingInst__o *pSVar3;
		code *pcVar4;
		System_String_o *pSVar5;
		BuildingInst_o *__this_00;
		System_String_o *pSVar6;
		MetaSaveData_c *pMVar7;
		MetaSaveData_o *pMVar8;
		uint uVar9;
		int index;
		uint uVar10;
		longlong lVar11;
		longlong lVar12;

		if (DAT_18344238f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3504/*" "*/);
			FUN_1802b54c0(&StringLiteral_18482/*"|"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_13251/*"1"*/);
			FUN_1802b54c0(&StringLiteral_12971/*"0"*/);
			DAT_18344238f = '\x01';
		}
		uVar10 = 0;
		pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar8 != (MetaSaveData_o *)0x0) {
			lVar12 = 0x20;
			pMVar7 = MetaSaveData_TypeInfo;
			pSVar5 = "";
			while (pBVar1 = pMVar8->BaseChunks, pBVar1 != (BaseChunkInst_array_array *)0x0) {
				if (*(int *)&pBVar1->max_length == 0) {
	LAB_1804b7d98:
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					pSVar5 = (System_String_o *)(*pcVar4)();
					return pSVar5;
				}
				if (pBVar1->m_Items[0] == (BaseChunkInst_array *)0x0) break;
				if (*(int *)&pBVar1->m_Items[0]->max_length <= (int)uVar10) {
					pSVar5 = System_String__Concat(pSVar5,"|");
					index = 0;
					pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar8 != (MetaSaveData_o *)0x0) goto LAB_1804b7cf0;
					break;
				}
				uVar9 = 0;
				lVar11 = 0x20;
				while( true ) {
					pMVar8 = pMVar7->static_fields->I;
					if ((pMVar8 == (MetaSaveData_o *)0x0) || (pBVar1 = pMVar8->BaseChunks, pBVar1 == (BaseChunkInst_array_array *)0x0)) goto LAB_1804b7d9e;
					if (*(int *)&pBVar1->max_length <= (int)uVar9) break;
					pBVar1 = (pMVar7->static_fields->I->fields).BaseChunks;
					if (*(uint *)&pBVar1->max_length <= uVar9) goto LAB_1804b7d98;
					lVar2 = *(longlong *)((longlong)pBVar1->m_Items + lVar11 + -0x20);
					if (lVar2 == 0) goto LAB_1804b7d9e;
					if (*(uint *)(lVar2 + 0x18) <= uVar10) goto LAB_1804b7d98;
					if (*(longlong *)(lVar12 + lVar2) == 0) goto LAB_1804b7d9e;
					pSVar6 = "0";
					if (*(char *)(*(longlong *)(lVar12 + lVar2) + 0x10) != '\0') {
						pSVar6 = "1";
					}
					pSVar5 = System_String__Concat(pSVar5,pSVar6);
					uVar9 = uVar9 + 1;
					lVar11 = lVar11 + 8;
					pMVar7 = MetaSaveData_TypeInfo;
				}
				pMVar8 = pMVar7->static_fields->I;
				uVar10 = uVar10 + 1;
				lVar12 = lVar12 + 8;
				if (pMVar8 == (MetaSaveData_o *)0x0) break;
			}
		}
	LAB_1804b7d9e:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pSVar5 = (System_String_o *)(*pcVar4)();
		return pSVar5;
	LAB_1804b7cf0:
		pSVar3 = pMVar8->Buildings;
		if (pSVar3 == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_1804b7d9e;
		if (pSVar3->_size <= index) {
			return pSVar5;
		}
		pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
		if (((pMVar8 == (MetaSaveData_o *)0x0) || (pSVar3 = pMVar8->Buildings,pSVar3 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) || (__this_00 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),__this_00 == (BuildingInst_o *)0x0)) goto LAB_1804b7d9e;
		pSVar6 = BuildingInst__GetExportStr(__this_00);
		pSVar5 = System_String__Concat(pSVar5,pSVar6," ");
		index = index + 1;
		pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar8 == (MetaSaveData_o *)0x0) goto LAB_1804b7d9e;
		goto LAB_1804b7cf0;
	}

	// RVA: 0x4B89E0 Offset: 0x4B7DE0 VA: 0x1804B89E0
	public void ImportBase(string str, bool ignoreReq, bool reloadScene)
	{
		// Ghidra: void BuildingMgr__ImportBase(BuildingMgr_o *this, System_String_o *str, bool ignoreReq, bool reloadScene, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		BaseChunkInst_array_array *pBVar2;
		BaseChunkInst_array *pBVar3;
		SaveMgr_o *__this_00;
		SceneMgr_o *__this_01;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		System_String_array *pSVar7;
		System_String_o *pSVar8;
		System_Collections_Generic_List_BuildingInst__o *list;
		System_Collections_Generic_List_BuildingInst__o *pSVar9;
		BuildingInst_o *__this_02;
		BuildingInst_o *toCopy;
		BuildingInst_o *__this_03;
		System_String_o *pSVar10;
		int index;
		uint uVar11;
		System_String_o **ppSVar12;
		uint16_t auStackX_10 [4];
		char cStackX_18;
		char cStackX_20;
		uint uStack_78;
		uint uStack_74;
		System_Collections_Generic_List_BuildingInst__o *pSStack_70;
		System_Enum_o SStack_68;
		int32_t iStack_58;

		cStackX_18 = ignoreReq;
		cStackX_20 = reloadScene;
		if (DAT_183442390 == '\0') {
			FUN_1802b54c0(&BuildingInst_TypeInfo);
			FUN_1802b54c0(&BuildingType_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<BuildingInst>_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_3504/*" "*/);
			FUN_1802b54c0(&StringLiteral_15574/*"invalid expansion str "*/);
			FUN_1802b54c0(&StringLiteral_14832/*"import "*/);
			FUN_1802b54c0(&StringLiteral_10733/*", "*/);
			FUN_1802b54c0(&StringLiteral_18482/*"|"*/);
			FUN_1802b54c0(&StringLiteral_5929/*"Can't import, we need to have "*/);
			FUN_1802b54c0(&StringLiteral_5835/*" purchased"*/);
			FUN_1802b54c0(&StringLiteral_15665/*"invalid str "*/);
			FUN_1802b54c0(&StringLiteral_15465/*"we don't have enough of building "*/);
			DAT_183442390 = '\x01';
		}
		uVar11 = 0;
		auStackX_10[0] = 0;
		if ((str != (System_String_o *)0x0) && (pSVar7 = System_String__Split(str,"|",0),pSVar7 != (System_String_array *)0x0)) {
			if (*(int *)&pSVar7->max_length < 2) {
				pSVar8 = System_String__Concat("invalid str ",str);
	LAB_1804b8b8d:
				UnityEngine_Debug__LogError((Il2CppObject *)pSVar8);
				return;
			}
			if (*(int *)&pSVar7->max_length == 0) {
	LAB_1804b9205:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			pSVar8 = pSVar7->m_Items[0];
			if (((pSVar8 != (System_String_o *)0x0) && (pMVar1 = MetaSaveData_TypeInfo->static_fields->I, pMVar1 != (MetaSaveData_o *)0x0)) && (pBVar2 = pMVar1->BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
				if (*(int *)&pBVar2->max_length == 0) goto LAB_1804b9205;
				if (pBVar2->m_Items[0] != (BaseChunkInst_array *)0x0) {
					if (pSVar8->_stringLength < *(int *)&pBVar2->m_Items[0]->max_length * *(int *)&pBVar2->max_length) {
						pSVar8 = System_String__Concat("invalid expansion str ",pSVar8);
						UnityEngine_Debug__LogError((Il2CppObject *)pSVar8);
					}
					else {
						for (index = 0; index < pSVar8->_stringLength; index = index + 1) {
							pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
							if ((pMVar1 == (MetaSaveData_o *)0x0) || (pBVar2 = pMVar1->BaseChunks, pBVar2 == (BaseChunkInst_array_array *)0x0)) goto LAB_1804b91ff;
							uStack_78 = index % *(int *)&pBVar2->max_length;
							pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
							if ((pMVar1 == (MetaSaveData_o *)0x0) || (pBVar2 = pMVar1->BaseChunks, pBVar2 == (BaseChunkInst_array_array *)0x0)) goto LAB_1804b91ff;
							uStack_74 = index / *(int *)&pBVar2->max_length;
							auStackX_10[0] = System_String__get_Chars(pSVar8,index);
							if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
								il2cpp_runtime_class_init();
							}
							pSVar10 = System_Char__ToString((uint16_t)auStackX_10);
							iVar6 = System_Int32__Parse(pSVar10);
							if (iVar6 == 1) {
								pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
								if ((pMVar1 == (MetaSaveData_o *)0x0) || (pBVar2 = pMVar1->BaseChunks, pBVar2 == (BaseChunkInst_array_array *)0x0)) goto LAB_1804b91ff;
								if (*(uint *)&pBVar2->max_length <= uStack_78) goto LAB_1804b9205;
								pBVar3 = pBVar2->m_Items[(int)uStack_78];
								if (pBVar3 == (BaseChunkInst_array *)0x0) goto LAB_1804b91ff;
								if (*(uint *)&pBVar3->max_length <= uStack_74) goto LAB_1804b9205;
								if (pBVar3->m_Items[(int)uStack_74] == (BaseChunkInst_o *)0x0) goto LAB_1804b91ff;
								if ((pBVar3->m_Items[(int)uStack_74]->fields).IsPurchased == false) {
									if (!ignoreReq) {
										pSVar7 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
										if (pSVar7 == (System_String_array *)0x0) goto LAB_1804b91ff;
										if (*(int *)&pSVar7->max_length == 0) goto LAB_1804b9205;
										pSVar7->m_Items[0] = "Can't import, we need to have ";
										thunk_FUN_180331db0(pSVar7->m_Items);
										pSVar8 = System_Int32__ToString((int32_t)&uStack_78);
										if (*(uint *)&pSVar7->max_length < 2) goto LAB_1804b9205;
										pSVar7->m_Items[1] = pSVar8;
										thunk_FUN_180331db0(pSVar7->m_Items + 1,pSVar8);
										if (*(uint *)&pSVar7->max_length < 3) goto LAB_1804b9205;
										pSVar7->m_Items[2] = ", ";
										thunk_FUN_180331db0(pSVar7->m_Items + 2);
										pSVar8 = System_Int32__ToString((int32_t)&uStack_74);
										if (*(uint *)&pSVar7->max_length < 4) goto LAB_1804b9205;
										pSVar7->m_Items[3] = pSVar8;
										thunk_FUN_180331db0(pSVar7->m_Items + 3,pSVar8);
										if (*(uint *)&pSVar7->max_length < 5) goto LAB_1804b9205;
										pSVar7->m_Items[4] = " purchased";
										thunk_FUN_180331db0(pSVar7->m_Items + 4);
										pSVar8 = System_String__Concat(pSVar7);
										goto LAB_1804b8b8d;
									}
									(((MetaSaveData_TypeInfo->static_fields->I->fields).BaseChunks)->m_Items[(int)uStack_78]->m_Items[(int)uStack_74]->fields).IsPurchased = true;
								}
							}
						}
					}
					pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar1 != (MetaSaveData_o *)0x0) {
						pSVar9 = pMVar1->Buildings;
						list = (System_Collections_Generic_List_BuildingInst__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingInst>_TypeInfo);
						pSStack_70 = list;
						System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)list,(System_Collections_Generic_IEnumerable_T__o *)pSVar9,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<BuildingInst>__ctor__);
						pSVar9 = (System_Collections_Generic_List_BuildingInst__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingInst>_TypeInfo);
						System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar9,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingInst>__ctor__);
						if (*(uint *)&pSVar7->max_length < 2) goto LAB_1804b9205;
						if ((pSVar7->m_Items[1] != (System_String_o *)0x0) && (pSVar7 = System_String__Split(pSVar7->m_Items[1]," ",0),pSVar7 != (System_String_array *)0x0)) {
							ppSVar12 = pSVar7->m_Items;
							while ((int)uVar11 < *(int *)&pSVar7->max_length) {
								if (*(uint *)&pSVar7->max_length <= uVar11) goto LAB_1804b9205;
								bVar5 = System_String__IsNullOrWhiteSpace(*ppSVar12);
								if (bVar5) {
	LAB_1804b9144:
									uVar11 = uVar11 + 1;
									ppSVar12 = ppSVar12 + 1;
								}
								else {
									if (*(uint *)&pSVar7->max_length <= uVar11) goto LAB_1804b9205;
									pSVar8 = *ppSVar12;
									__this_02 = (BuildingInst_o *)thunk_FUN_1802f0450(BuildingInst_TypeInfo);
									BuildingInst___ctor(__this_02,pSVar8);
									if (__this_02 == (BuildingInst_o *)0x0) goto LAB_1804b91ff;
									iVar6 = BuildingMgr__GetFirstIdxOfBld(this,list,__this_02->Type);
									if (-1 < iVar6) {
										if (list != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
											toCopy = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)list,iVar6,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
											__this_03 = (BuildingInst_o *)thunk_FUN_1802f0450(BuildingInst_TypeInfo);
											BuildingInst___ctor(__this_03,toCopy);
											if (__this_03 != (BuildingInst_o *)0x0) {
												__this_03->X = __this_02->X;
												__this_03->Y = __this_02->Y;
												__this_03->Rotation = __this_02->Rotation;
												if (pSVar9 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
													FUN_180001f30(pSVar9,__this_03,Method_System_Collections_Generic_List<BuildingInst>_Add__);
													list = pSStack_70;
													System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSStack_70,iVar6,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<BuildingInst>_RemoveAt__);
													pSVar8 = "import ";
													pSVar10 = (System_String_o *)__this_02->ToString() /*virtual slot 3*/;
													pSVar8 = System_String__Concat(pSVar8,pSVar10);
													UnityEngine_Debug__Log((Il2CppObject *)pSVar8);
													goto LAB_1804b9144;
												}
											}
										}
										goto LAB_1804b91ff;
									}
									if (cStackX_18 == '\0') {
										SStack_68.klass = (System_Enum_c *)BuildingType_TypeInfo;
										iStack_58 = __this_02->Type;
										SStack_68.monitor = (void *)0xffffffffffffffff;
										pSVar8 = System_Enum__ToString(&SStack_68);
										pSVar8 = System_String__Concat("we don't have enough of building ",pSVar8);
										UnityEngine_Debug__LogError((Il2CppObject *)pSVar8);
										uVar11 = uVar11 + 1;
										ppSVar12 = ppSVar12 + 1;
									}
									else {
										if (pSVar9 == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_1804b91ff;
										__this_02->Id = pSVar9->_size;
										FUN_180001f30(pSVar9);
										uVar11 = uVar11 + 1;
										ppSVar12 = ppSVar12 + 1;
									}
								}
							}
							pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
							if (pMVar1 != (MetaSaveData_o *)0x0) {
								pMVar1->Buildings = pSVar9;
								thunk_FUN_180331db0(&pMVar1->Buildings,pSVar9);
								if ((pSVar9 != (System_Collections_Generic_List_BuildingInst__o *)0x0) && (pMVar1 = MetaSaveData_TypeInfo->static_fields->I, pMVar1 != (MetaSaveData_o *)0x0)) {
									pMVar1->NumBuildingsBuilt = pSVar9->_size;
									if (cStackX_20 == '\0') {
										return;
									}
									__this_00 = SaveMgr_TypeInfo->static_fields->I;
									if (__this_00 != (SaveMgr_o *)0x0) {
										SaveMgr__SaveMeta(__this_00);
										__this_01 = SceneMgr_TypeInfo->static_fields->I;
										if (__this_01 != (SceneMgr_o *)0x0) {
											SceneMgr__LoadScene(__this_01,2,0.5);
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
	LAB_1804b91ff:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x4B7F00 Offset: 0x4B7300 VA: 0x1804B7F00
	private int GetFirstIdxOfBld(List<BuildingInst> list, BuildingType t)
	{
		// Ghidra: int32_t BuildingMgr__GetFirstIdxOfBld(BuildingMgr_o *this, System_Collections_Generic_List_BuildingInst__o *list, int32_t t, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		int64_t iVar3;
		int index;

		if (DAT_183442391 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			DAT_183442391 = '\x01';
		}
		index = 0;
		if (list != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
			while( true ) {
				if (list->_size <= index) {
					return -1;
				}
				iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)list,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
				if (iVar3 == 0) break;
				if (*(int *)(iVar3 + 0x14) == t) {
					return index;
				}
				index = index + 1;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x4BB960 Offset: 0x4BAD60 VA: 0x1804BB960
	public void .ctor()
	{
		// Ghidra: void BuildingMgr___ctor(BuildingMgr_o *this, MethodInfo *method)
		this->MinFuserUpgrades = 1;
		this->RerollCostMult = 1.0;
		this->MaxFusedBallLvl = 3;
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}
