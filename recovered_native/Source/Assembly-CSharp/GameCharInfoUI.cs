// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GameCharInfoUI（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GameCharInfoUI : OverlayUI // TypeDefIndex: 1037
{
	// Fields
	public static GameCharInfoUI I; // 0x0
	public GameCharPage CurPage; // 0x120
	[NamedArray(typeof(GameCharPage))]
	public CanvasGroup[] CvsGrps; // 0x128
	public GameObject WrapperStats; // 0x130
	public CharInfoPanel InfoPanel; // 0x138
	public GameObject WrapperHarvest; // 0x140
	public HarvestUpgradeBtn[] HarvestBtns; // 0x148
	public GameObject WrapperHousing; // 0x150
	public Image ImgHousing; // 0x158
	public Localize LocHousingUpgraded; // 0x160
	public Localize LocHousingDesc; // 0x168
	public LocalizationParamsManager ParamsHousingDesc; // 0x170
	public CoolButton BtnClose; // 0x178
	private List<HarvestUpgradeType> _availUpgs; // 0x180
	private CharMetaInst _curChar; // 0x188
	private CoroutineHandle _curAnim; // 0x190
	private bool _isSwitching; // 0x194

	// Methods

	// RVA: 0x5214E0 Offset: 0x5208E0 VA: 0x1805214E0
	private void Awake()
	{
		// Ghidra: void GameCharInfoUI__Awake(GameCharInfoUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_183442669 == '\0') {
			FUN_1802b54c0(&Method_GameCharInfoUI_OnCloseClicked__);
			FUN_1802b54c0(&GameCharInfoUI_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442669 = '\x01';
		}
		GameCharInfoUI_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(GameCharInfoUI_TypeInfo->static_fields,this);
		pCVar4 = this->BtnClose;
		if (pCVar4 == (CoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pCVar4->OnClicked;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_GameCharInfoUI_OnCloseClicked__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
			pCVar4->OnClicked = pDVar7;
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
			uVar8 = (uint)((ulonglong)&pCVar4->OnClicked >> 0xc);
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

	// RVA: 0x521490 Offset: 0x520890 VA: 0x180521490
	public void ActivateLevelUp(CharMetaInst cInst)
	{
		// Ghidra: void GameCharInfoUI__ActivateLevelUp(GameCharInfoUI_o *this, CharMetaInst_o *cInst, MethodInfo *method)
		this->_curChar = cInst;
		thunk_FUN_180331db0(&this->_curChar);
		GameCharInfoUI__SetPage(this,0,false);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->Activate() /*virtual slot 24*/;
		return;
	}

	// RVA: 0x521980 Offset: 0x520D80 VA: 0x180521980
	public void SetPage(GameCharPage pg, bool animateExit)
	{
		// Ghidra: void GameCharInfoUI__SetPage(GameCharInfoUI_o *this, int32_t pg, bool animateExit, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_18344266a == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344266a = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_18344266b == '\0') {
			FUN_1802b54c0(&GameCharInfoUI_<_SwitchPage>d__20_TypeInfo);
			DAT_18344266b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameCharInfoUI_<_SwitchPage>d__20_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		*(int32_t *)((longlong)&msg[2].klass + 4) = pg;
		*(bool *)&msg[2].klass = animateExit;
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_curAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(GameCharInfoUI.<_SwitchPage>d__20))]
	// RVA: 0x521A60 Offset: 0x520E60 VA: 0x180521A60
	private IEnumerator<float> _SwitchPage(GameCharPage pg, bool animateExit)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameCharInfoUI___SwitchPage(GameCharInfoUI_o *this, int32_t pg, bool animateExit, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344266b == '\0') {
			FUN_1802b54c0(&GameCharInfoUI_<_SwitchPage>d__20_TypeInfo);
			DAT_18344266b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameCharInfoUI_<_SwitchPage>d__20_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(int32_t *)((longlong)&msg[2].klass + 4) = pg;
		*(bool *)&msg[2].klass = animateExit;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x521620 Offset: 0x520A20 VA: 0x180521620
	public bool IsSwitching()
	{
		// Ghidra: bool GameCharInfoUI__IsSwitching__ICF2(GameCharInfoUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isSwitching;
	}

	// RVA: 0x5217E0 Offset: 0x520BE0 VA: 0x1805217E0
	public void SelectHarvestUpgrade(HarvestUpgradeType ht)
	{
		// Ghidra: void GameCharInfoUI__SelectHarvestUpgrade(GameCharInfoUI_o *this, int32_t ht, MethodInfo *method)
		int iVar1;
		CharMetaInst_o *pCVar2;
		System_Collections_Generic_List_HarvestUpgradeInst__o *pSVar3;
		code *pcVar4;
		bool bVar5;
		int iVar6;
		int lvl;

		pCVar2 = this->_curChar;
		if (pCVar2 == (CharMetaInst_o *)0x0) {
	LAB_18052196f:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		CharMetaInst__AddHarvestUpgrade(pCVar2,ht);
		if (DAT_18344266c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Count__);
			DAT_18344266c = '\x01';
		}
		if (this->_isSwitching == false) {
			iVar1 = this->CurPage;
			if (iVar1 == 0) {
				pCVar2 = this->_curChar;
				if (pCVar2 != (CharMetaInst_o *)0x0) {
					bVar5 = CharMetaInst__ShouldGainHarvestUpgrade(this->_curChar,pCVar2->Lvl);
					if (bVar5) {
	LAB_180521944:
						GameCharInfoUI__SetPage(this,1,true);
						return;
					}
					pCVar2 = this->_curChar;
					if (pCVar2 != (CharMetaInst_o *)0x0) {
						bVar5 = CharMetaInst__ShouldGainHousingUpgrade(this->_curChar,pCVar2->Lvl);
						if (bVar5) {
							GameCharInfoUI__SetPage(this,2,true);
							return;
						}
						pCVar2 = this->_curChar;
						lvl = 0;
						iVar1 = 0;
						while (pCVar2 != (CharMetaInst_o *)0x0) {
							if (pCVar2->Lvl <= lvl) {
								pSVar3 = pCVar2->HarvestUpgrades;
								if (pSVar3 != (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) {
									if (pSVar3->_size < iVar1) goto LAB_180521944;
									goto LAB_1805218fc;
								}
								break;
							}
							if (pCVar2 == (CharMetaInst_o *)0x0) break;
							bVar5 = CharMetaInst__ShouldGainHarvestUpgrade(pCVar2,lvl);
							pCVar2 = this->_curChar;
							iVar6 = iVar1 + 1;
							if (!bVar5) {
								iVar6 = iVar1;
							}
							lvl = lvl + 1;
							iVar1 = iVar6;
						}
					}
				}
				goto LAB_18052196f;
			}
			if (iVar1 - 1U < 2) {
	LAB_1805218fc:
				this->Deactivate() /*virtual slot 25*/;
			}
		}
		return;
	}

	// RVA: 0x521630 Offset: 0x520A30 VA: 0x180521630 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool GameCharInfoUI__OnBPressed(GameCharInfoUI_o *this, MethodInfo *method)
		bool bVar1;

		if (this->CurPage != 1) {
			bVar1 = OverlayUI__OnBPressed((OverlayUI_o *)this);
			return bVar1;
		}
		return false;
	}

	// RVA: 0x521650 Offset: 0x520A50 VA: 0x180521650
	private void OnCloseClicked()
	{
		// Ghidra: void GameCharInfoUI__OnCloseClicked(GameCharInfoUI_o *this, MethodInfo *method)
		int iVar1;
		CharMetaInst_o *pCVar2;
		System_Collections_Generic_List_HarvestUpgradeInst__o *pSVar3;
		code *pcVar4;
		bool bVar5;
		int iVar6;
		int32_t pg;
		int lvl;

		if (DAT_18344266c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Count__);
			DAT_18344266c = '\x01';
		}
		if (this->_isSwitching == false) {
			iVar1 = this->CurPage;
			if (iVar1 == 0) {
				pCVar2 = this->_curChar;
				if (pCVar2 == (CharMetaInst_o *)0x0) goto LAB_1805217d0;
				bVar5 = CharMetaInst__ShouldGainHarvestUpgrade(this->_curChar,pCVar2->Lvl);
				if (bVar5) {
	LAB_1805217a0:
					pg = 1;
				}
				else {
					pCVar2 = this->_curChar;
					if (pCVar2 == (CharMetaInst_o *)0x0) {
	LAB_1805217d0:
						FUN_1802b5710();
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					bVar5 = CharMetaInst__ShouldGainHousingUpgrade(this->_curChar,pCVar2->Lvl);
					if (!bVar5) {
						pCVar2 = this->_curChar;
						lvl = 0;
						iVar1 = 0;
						while (pCVar2 != (CharMetaInst_o *)0x0) {
							if (pCVar2->Lvl <= lvl) {
								pSVar3 = pCVar2->HarvestUpgrades;
								if (pSVar3 != (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) {
									if (iVar1 <= pSVar3->_size) {
										/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
										this->Deactivate() /*virtual slot 25*/;
										return;
									}
									goto LAB_1805217a0;
								}
								break;
							}
							if (pCVar2 == (CharMetaInst_o *)0x0) break;
							bVar5 = CharMetaInst__ShouldGainHarvestUpgrade(pCVar2,lvl);
							pCVar2 = this->_curChar;
							iVar6 = iVar1 + 1;
							if (!bVar5) {
								iVar6 = iVar1;
							}
							lvl = lvl + 1;
							iVar1 = iVar6;
						}
						goto LAB_1805217d0;
					}
					pg = 2;
				}
				GameCharInfoUI__SetPage(this,pg,true);
			}
			else if (iVar1 - 1U < 2) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				this->Deactivate() /*virtual slot 25*/;
				return;
			}
		}
		return;
	}

	// RVA: 0x521AF0 Offset: 0x520EF0 VA: 0x180521AF0
	public void .ctor()
	{
		// Ghidra: void GameCharInfoUI___ctor(GameCharInfoUI_o *this, MethodInfo *method)
		System_Collections_Generic_List_int__o *__this_00;

		if (DAT_18344266d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeType>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<HarvestUpgradeType>_TypeInfo);
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_18344266d = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<HarvestUpgradeType>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2(__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<HarvestUpgradeType>__ctor__);
		this->_availUpgs = (System_Collections_Generic_List_HarvestUpgradeType__o *)__this_00;
		thunk_FUN_180331db0(&this->_availUpgs);
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GameCharInfoUI.<_SwitchPage>d__20 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1036
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GameCharInfoUI <>4__this; // 0x18
	public bool animateExit; // 0x20
	public GameCharPage pg; // 0x24
	private float <startTime>5__2; // 0x28
	private CanvasGroup <newCvs>5__3; // 0x30
	private CanvasGroup <curCvs>5__4; // 0x38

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

	// RVA: 0x52CE00 Offset: 0x52C200 VA: 0x18052CE00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameCharInfoUI_<_SwitchPage>d__20__MoveNext(GameCharInfoUI___SwitchPage_d__20_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		int iVar2;
		GameCharInfoUI_o *pGVar3;
		CharInfoPanel_o *pCVar4;
		InfoDB_o *pIVar5;
		CharMetaInst_o *pCVar6;
		BuildingInfo_array *pBVar7;
		BuildingInfo_o *pBVar8;
		UnityEngine_UI_Image_o *__this_00;
		BuildingMgr_o *pBVar9;
		System_Collections_Generic_List_BuildingInst__array *pSVar10;
		I2_Loc_Localize_o *pIVar11;
		CoolButton_o *pCVar12;
		UnityEngine_CanvasGroup_array *pUVar13;
		System_Collections_Generic_List_HarvestUpgradeType__o *pSVar14;
		System_Collections_Generic_List_T__o *ts;
		HarvestUpgradeBtn_array *pHVar15;
		UnityEngine_Component_o *pUVar16;
		System_Collections_Generic_List_int__o *__this_01;
		HarvestUpgradeBtn_o *__this_02;
		StatDisplayGroup_o *pSVar17;
		StatDisplayItem_array *pSVar18;
		UnityEngine_CanvasGroup_o *pUVar19;
		AnimCurveMgr_o *pAVar20;
		UnityEngine_AnimationCurve_o *pUVar21;
		CoolSelectable_o *pCVar22;
		code *pcVar23;
		System_String_o *primary;
		bool bVar24;
		undefined uVar25;
		int32_t iVar26;
		BuildingInst_o *__this_03;
		UnityEngine_GameObject_o *pUVar27;
		System_Random_o *__this_04;
		System_Collections_Generic_List_StatType__o *__this_05;
		uint uVar28;
		uint uVar29;
		longlong lVar30;
		float fVar31;

		if (DAT_18344266e == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_ListUtl_Shuffle<HarvestUpgradeType>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeType>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeType>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatType>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeType>_get_Item__);
			FUN_1802b54c0(&System_Random_TypeInfo);
			FUN_1802b54c0(&StringLiteral_13831/*"housing_upgraded_desc"*/);
			FUN_1802b54c0(&StringLiteral_1955/*"building_range_upgraded"*/);
			FUN_1802b54c0(&StringLiteral_13824/*"housing_new_ability_desc"*/);
			DAT_18344266e = '\x01';
		}
		iVar2 = this->__1__state;
		uVar29 = 0;
		pGVar3 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			fVar31 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar31;
			if (pGVar3 == (GameCharInfoUI_o *)0x0) goto LAB_18052d7a8;
			pGVar3->_isSwitching = true;
			if (this->animateExit != false) {
				pUVar13 = pGVar3->CvsGrps;
				if (pUVar13 == (UnityEngine_CanvasGroup_array *)0x0) goto LAB_18052d7a8;
				uVar28 = pGVar3->CurPage;
				if (*(uint *)&pUVar13->max_length <= uVar28) goto LAB_18052d7ae;
				this->_curCvs_5__4 = pUVar13->m_Items[(int)uVar28];
				thunk_FUN_180331db0();
				goto LAB_18052cf91;
			}
	LAB_18052d050:
			pUVar27 = pGVar3->WrapperHarvest;
			pGVar3->CurPage = this->pg;
			if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_18052d7a8;
			UnityEngine_GameObject__SetActive(pUVar27,false);
			pUVar27 = pGVar3->WrapperStats;
			if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_18052d7a8;
			UnityEngine_GameObject__SetActive(pUVar27,false);
			pUVar27 = pGVar3->WrapperHousing;
			if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_18052d7a8;
			UnityEngine_GameObject__SetActive(pUVar27,false);
			pCVar4 = pGVar3->InfoPanel;
			if (pCVar4 == (CharInfoPanel_o *)0x0) goto LAB_18052d7a8;
			CharInfoPanel__SetChar(pCVar4,pGVar3->_curChar);
			iVar2 = pGVar3->CurPage;
			if (iVar2 == 0) {
				pUVar27 = pGVar3->WrapperStats;
				if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_18052d7a8;
				UnityEngine_GameObject__SetActive(pUVar27,true);
				pCVar6 = pGVar3->_curChar;
				if ((pCVar6 == (CharMetaInst_o *)0x0) || (__this_05 = CharMetaInst__GetLvlUpStats(pGVar3->_curChar,pCVar6->Lvl),__this_05 == (System_Collections_Generic_List_StatType__o *)0x0)) goto LAB_18052d7a8;
				for (; (int)uVar29 < __this_05->_size; uVar29 = uVar29 + 1) {
					pCVar4 = pGVar3->InfoPanel;
					if ((pCVar4 == (CharInfoPanel_o *)0x0) || (pSVar17 = pCVar4->StatGrp, pSVar17 == (StatDisplayGroup_o *)0x0)) goto LAB_18052d7a8;
					pSVar18 = pSVar17->StatItems;
					uVar28 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)__this_05,uVar29,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<StatType>_get_Item__);
					if (pSVar18 == (StatDisplayItem_array *)0x0) goto LAB_18052d7a8;
					if (*(uint *)&pSVar18->max_length <= uVar28) goto LAB_18052d7ae;
					if (pSVar18->m_Items[(int)uVar28] == (StatDisplayItem_o *)0x0) goto LAB_18052d7a8;
					StatDisplayItem__AddChangeAmt(pSVar18->m_Items[(int)uVar28],1);
				}
	LAB_18052d23f:
				pCVar12 = pGVar3->BtnClose;
				if ((pCVar12 == (CoolButton_o *)0x0) || (pUVar27 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar12),pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18052d7a8;
				UnityEngine_GameObject__SetActive(pUVar27,true);
				pGVar3->super.DefaultFocus = (CoolSelectable_o *)pGVar3->BtnClose;
				thunk_FUN_180331db0(&pGVar3->super.DefaultFocus);
			}
			else {
				if (iVar2 == 1) {
					pUVar27 = pGVar3->WrapperHarvest;
					if (pUVar27 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar27,true);
						pSVar14 = pGVar3->_availUpgs;
						if (pSVar14 != (System_Collections_Generic_List_HarvestUpgradeType__o *)0x0) {
							piVar1 = &pSVar14->_version;
							*piVar1 = *piVar1 + 1;
							pSVar14->_size = 0;
							uVar28 = uVar29;
							do {
								pCVar6 = pGVar3->_curChar;
								if (pCVar6 == (CharMetaInst_o *)0x0) goto LAB_18052d7a8;
								bVar24 = CharMetaInst__CanAddHarvestUpgrade(pCVar6,uVar28);
								if (bVar24) {
									pSVar14 = pGVar3->_availUpgs;
									if (pSVar14 == (System_Collections_Generic_List_HarvestUpgradeType__o *)0x0) goto LAB_18052d7a8;
									FUN_1800039a0(pSVar14,uVar28);
								}
								uVar28 = uVar28 + 1;
							} while ((int)uVar28 < 0x15);
							pCVar6 = pGVar3->_curChar;
							ts = (System_Collections_Generic_List_T__o *)pGVar3->_availUpgs;
							if (pCVar6 != (CharMetaInst_o *)0x0) {
								iVar26 = CharMetaInst__GetSeed(pGVar3->_curChar,pCVar6->Lvl);
								__this_04 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
								System_Random___ctor(__this_04,iVar26);
								ListUtl__Shuffle<Int32Enum> (ts,__this_04,(MethodInfo_94AF80 *)Method_ListUtl_Shuffle<HarvestUpgradeType>__);
								lVar30 = 0x20;
								while (pHVar15 = pGVar3->HarvestBtns,pHVar15 != (HarvestUpgradeBtn_array *)0x0) {
									if (*(int *)&pHVar15->max_length <= (int)uVar29) {
										if (pHVar15 != (HarvestUpgradeBtn_array *)0x0) {
											if (*(int *)&pHVar15->max_length == 0) goto LAB_18052d7ae;
											if (pHVar15->m_Items[0] != (HarvestUpgradeBtn_o *)0x0) {
												pGVar3->super.DefaultFocus = (CoolSelectable_o *)(pHVar15->m_Items[0]->fields).Btn;
												thunk_FUN_180331db0(&pGVar3->super.DefaultFocus);
												pCVar12 = pGVar3->BtnClose;
												if ((pCVar12 != (CoolButton_o *)0x0) && (pUVar27 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar12), pUVar27 != (UnityEngine_GameObject_o *)0x0)) {
													UnityEngine_GameObject__SetActive(pUVar27,false);
													goto LAB_18052d286;
												}
											}
										}
										break;
									}
									pSVar14 = pGVar3->_availUpgs;
									if (pSVar14 == (System_Collections_Generic_List_HarvestUpgradeType__o *)0x0) break;
									if ((int)uVar29 < pSVar14->_size) {
										if (*(uint *)&pHVar15->max_length <= uVar29) goto LAB_18052d7ae;
										pUVar16 = *(UnityEngine_Component_o **)((longlong)pHVar15->m_Items + lVar30 + -0x20);
										if ((pUVar16 == (UnityEngine_Component_o *)0x0) || (pUVar27 = UnityEngine_Component__get_gameObject(pUVar16),pUVar27 == (UnityEngine_GameObject_o *)0x0)) break;
										UnityEngine_GameObject__SetActive(pUVar27,true);
										pHVar15 = pGVar3->HarvestBtns;
										if (pHVar15 == (HarvestUpgradeBtn_array *)0x0) break;
										if (*(uint *)&pHVar15->max_length <= uVar29) goto LAB_18052d7ae;
										__this_01 = (System_Collections_Generic_List_int__o *)pGVar3->_availUpgs;
										__this_02 = *(HarvestUpgradeBtn_o **)((longlong)pHVar15->m_Items + lVar30 + -0x20);
										pCVar6 = pGVar3->_curChar;
										if ((__this_01 == (System_Collections_Generic_List_int__o *)0x0) || (iVar26 = System_Collections_Generic_List<int>__get_Item(__this_01,uVar29,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<HarvestUpgradeType>_get_Item__), __this_02 == (HarvestUpgradeBtn_o *)0x0)) break;
										HarvestUpgradeBtn__Init(__this_02,pCVar6,iVar26);
										uVar29 = uVar29 + 1;
										lVar30 = lVar30 + 8;
									}
									else {
										if (*(uint *)&pHVar15->max_length <= uVar29) goto LAB_18052d7ae;
										pUVar16 = *(UnityEngine_Component_o **)((longlong)pHVar15->m_Items + lVar30 + -0x20);
										if ((pUVar16 == (UnityEngine_Component_o *)0x0) || (pUVar27 = UnityEngine_Component__get_gameObject(pUVar16),pUVar27 == (UnityEngine_GameObject_o *)0x0)) break;
										UnityEngine_GameObject__SetActive(pUVar27,false);
										uVar29 = uVar29 + 1;
										lVar30 = lVar30 + 8;
									}
								}
							}
						}
					}
					goto LAB_18052d7a8;
				}
				if (iVar2 == 2) {
					pUVar27 = pGVar3->WrapperHousing;
					if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_18052d7a8;
					UnityEngine_GameObject__SetActive(pUVar27,true);
					pIVar5 = InfoDB_TypeInfo->static_fields->I;
					if (((pIVar5 == (InfoDB_o *)0x0) || (pCVar6 = pGVar3->_curChar, pCVar6 == (CharMetaInst_o *)0x0)) || (pBVar7 = pIVar5->CharHousing, pBVar7 == (BuildingInfo_array *)0x0)) goto LAB_18052d7a8;
					uVar29 = pCVar6->Type;
					if (*(uint *)&pBVar7->max_length <= uVar29) goto LAB_18052d7ae;
					pBVar8 = pBVar7->m_Items[(int)uVar29];
					if ((pBVar8 == (BuildingInfo_o *)0x0) || (__this_00 = pGVar3->ImgHousing, __this_00 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18052d7a8;
					UnityEngine_UI_Image__set_sprite(__this_00,pBVar8->Icon);
					pBVar9 = BuildingMgr_TypeInfo->static_fields->I;
					if ((pBVar9 == (BuildingMgr_o *)0x0) || (pSVar10 = pBVar9->BuildingsByType,pSVar10 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_18052d7a8;
					uVar29 = pBVar8->Type;
					if (*(uint *)&pSVar10->max_length <= uVar29) goto LAB_18052d7ae;
					if (pSVar10->m_Items[(int)uVar29] == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_18052d7a8;
					if ((pSVar10->m_Items[(int)uVar29]->fields)._size == 0) {
						pGVar3->Deactivate() /*virtual slot 25*/;
						return false;
					}
					__this_03 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)((BuildingMgr_TypeInfo->static_fields->I->fields).BuildingsByType)->m_Items[pBVar8->Type],0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
					pCVar6 = pGVar3->_curChar;
					if (pCVar6 == (CharMetaInst_o *)0x0) goto LAB_18052d7a8;
					bVar24 = CharMetaInst__HasHousingUpgrade(pGVar3->_curChar,pCVar6->Lvl + -1);
					if (bVar24) {
						pIVar5 = InfoDB_TypeInfo->static_fields->I;
						if (((pIVar5 == (InfoDB_o *)0x0) || (pCVar6 = pGVar3->_curChar, pCVar6 == (CharMetaInst_o *)0x0)) || (pBVar7 = pIVar5->CharHousing, pBVar7 == (BuildingInfo_array *)0x0)) goto LAB_18052d7a8;
						uVar29 = pCVar6->Type;
						if (*(uint *)&pBVar7->max_length <= uVar29) goto LAB_18052d7ae;
						if (pBVar7->m_Items[(int)uVar29] == (BuildingInfo_o *)0x0) goto LAB_18052d7a8;
						iVar2 = (pBVar7->m_Items[(int)uVar29]->fields).Type;
						if ((iVar2 == 0x50) || (iVar2 == 0x56)) {
							pIVar11 = pGVar3->LocHousingUpgraded;
							primary = "building_range_upgraded";
						}
						else {
							pIVar11 = pGVar3->LocHousingUpgraded;
							primary = "housing_upgraded_desc";
						}
						if ((pIVar11 == (I2_Loc_Localize_o *)0x0) || (I2_Loc_Localize__SetTerm__ICF2(pIVar11,primary),__this_03 == (BuildingInst_o *)0x0)) goto LAB_18052d7a8;
						piVar1 = &__this_03->UpgradeLvl;
						*piVar1 = *piVar1 + 1;
						pCVar6 = pGVar3->_curChar;
						if (pCVar6 == (CharMetaInst_o *)0x0) goto LAB_18052d7a8;
						if (pCVar6->Type == 0x19) {
							pBVar9 = BuildingMgr_TypeInfo->static_fields->I;
							if (pBVar9 == (BuildingMgr_o *)0x0) goto LAB_18052d7a8;
							BuildingMgr__CalculateBonuses(pBVar9);
						}
					}
					else {
						pIVar11 = pGVar3->LocHousingUpgraded;
						if (pIVar11 == (I2_Loc_Localize_o *)0x0) goto LAB_18052d7a8;
						I2_Loc_Localize__SetTerm__ICF2(pIVar11,"housing_new_ability_desc");
						if (__this_03 == (BuildingInst_o *)0x0) goto LAB_18052d23f;
					}
					BuildingInst__ApplyHousingUpgradeDesc(__this_03,pGVar3->LocHousingDesc,pGVar3->ParamsHousingDesc);
					goto LAB_18052d23f;
				}
			}
	LAB_18052d286:
			pUVar13 = pGVar3->CvsGrps;
			if (pUVar13 == (UnityEngine_CanvasGroup_array *)0x0) goto LAB_18052d7a8;
			uVar29 = pGVar3->CurPage;
			if (*(uint *)&pUVar13->max_length <= uVar29) {
	LAB_18052d7ae:
				FUN_1802b5700();
				pcVar23 = (code *)swi(3);
				uVar25 = (*pcVar23)();
				return (bool)uVar25;
			}
			this->_newCvs_5__3 = pUVar13->m_Items[(int)uVar29];
			thunk_FUN_180331db0();
			fVar31 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar31;
		}
		else {
			if (iVar2 == 1) {
				this->__1__state = -1;
	LAB_18052cf91:
				fVar31 = UnityEngine_Time__get_time();
				if (fVar31 - this->_startTime_5__2 < 0.15) {
					fVar31 = UnityEngine_Time__get_time();
					pUVar19 = this->_curCvs_5__4;
					pAVar20 = AnimCurveMgr_TypeInfo->static_fields->I;
					if (((pAVar20 != (AnimCurveMgr_o *)0x0) && (pUVar21 = pAVar20->CrvEaseOut, pUVar21 != (UnityEngine_AnimationCurve_o *)0x0)) && (fVar31 = UnityEngine_AnimationCurve__Evaluate(pUVar21,(fVar31 - this->_startTime_5__2) / 0.15),pUVar19 != (UnityEngine_CanvasGroup_o *)0x0)) {
						UnityEngine_CanvasGroup__set_alpha(pUVar19,1.0 - fVar31);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
					goto LAB_18052d7a8;
				}
				this->_curCvs_5__4 = (UnityEngine_CanvasGroup_o *)0x0;
				thunk_FUN_180331db0(&this->_curCvs_5__4);
				if (pGVar3 == (GameCharInfoUI_o *)0x0) goto LAB_18052d7a8;
				goto LAB_18052d050;
			}
			if (iVar2 != 2) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar31 = UnityEngine_Time__get_time();
		if (0.15 <= fVar31 - this->_startTime_5__2) {
			if ((pGVar3 != (GameCharInfoUI_o *)0x0) && (pCVar22 = pGVar3->super.DefaultFocus, pCVar22 != (CoolSelectable_o *)0x0)) {
				pCVar22->Select(4) /*virtual slot 15*/;
				pGVar3->_isSwitching = false;
				return false;
			}
		}
		else {
			fVar31 = UnityEngine_Time__get_time();
			pUVar19 = this->_newCvs_5__3;
			pAVar20 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (((pAVar20 != (AnimCurveMgr_o *)0x0) && (pUVar21 = pAVar20->CrvEaseOut, pUVar21 != (UnityEngine_AnimationCurve_o *)0x0)) && (fVar31 = UnityEngine_AnimationCurve__Evaluate(pUVar21,(fVar31 - this->_startTime_5__2) / 0.15), pUVar19 != (UnityEngine_CanvasGroup_o *)0x0)) {
				UnityEngine_CanvasGroup__set_alpha(pUVar19,fVar31);
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
		}
	LAB_18052d7a8:
		FUN_1802b5710();
		pcVar23 = (code *)swi(3);
		uVar25 = (*pcVar23)();
		return (bool)uVar25;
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
	// RVA: 0x52D7C0 Offset: 0x52CBC0 VA: 0x18052D7C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameCharInfoUI_<_SwitchPage>d__20__System_Collections_IEnumerator_Reset(GameCharInfoUI___SwitchPage_d__20_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameCharInfoUI_<_SwitchPage>d__20_System_Collections_IEnumerator_Reset__);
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
