// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GameHoverPopup（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GameHoverPopup : HoverPopup // TypeDefIndex: 1042
{
	// Fields
	public static GameHoverPopup I; // 0x0
	[Header("Equipment")]
	private HUDUpgradeItem _curHUDItem; // 0x88
	private CoroutineHandle _curHUDAnim; // 0x90
	private LevelUpCurEquipItem _tgtEquipItem; // 0x98
	private CoroutineHandle _curEquipnim; // 0xA0
	private GameOverBallStatItem _tgtBallStatItem; // 0xA8
	private CoroutineHandle _curBallStatAnim; // 0xB0
	private FreeUpgradeItem _tgtFreeUpg; // 0xB8
	private CoroutineHandle _curFreeUpgAnim; // 0xC0
	private PetDisplayItemBattle _tgtPetDisp; // 0xC8
	private CoroutineHandle _curPetDispAnim; // 0xD0
	private CharInfoPanel _tgtCharInfo; // 0xD8
	private CoroutineHandle _curCharInfoAnim; // 0xE0
	private EvoSelectBtn _tgtEvoSelectBtn; // 0xE8
	private CoroutineHandle _curEvoAnim; // 0xF0
	private ComboSelectItem _tgtComboItem; // 0xF8
	private CoroutineHandle _curComboAnim; // 0x100
	public RectTransform XfmEq; // 0x108
	public SlidingPanel PanelEq; // 0x110
	public EquipmentInfoPanel EqInfPanel; // 0x118

	// Methods

	// RVA: 0x521E80 Offset: 0x521280 VA: 0x180521E80 Slot: 4
	protected override void Awake()
	{
		// Ghidra: void GameHoverPopup__Awake(GameHoverPopup_o *this, MethodInfo *method)
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_01;

		HoverPopup__Awake((HoverPopup_o *)this);
		__this_00 = this->XfmEq;
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,false);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x521EC0 Offset: 0x5212C0 VA: 0x180521EC0
	public void ClearHover()
	{
		// Ghidra: void GameHoverPopup__ClearHover(GameHoverPopup_o *this, MethodInfo *method)
		LevelUpCurEquipItem_o *x;
		HUDUpgradeItem_o *x_00;
		FreeUpgradeItem_o *x_01;
		CharInfoPanel_o *x_02;
		EvoSelectBtn_o *x_03;
		ComboSelectItem_o *x_04;
		GameOverBallStatItem_o *x_05;
		bool bVar1;

		if (DAT_183442672 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442672 = '\x01';
		}
		x = this->_tgtEquipItem;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			GameHoverPopup__HoverEquipment(this,(LevelUpCurEquipItem_o *)0x0);
		}
		x_00 = this->_curHUDItem;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			GameHoverPopup__HoverHUDEquipment(this,(HUDUpgradeItem_o *)0x0);
		}
		x_01 = this->_tgtFreeUpg;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_01,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			GameHoverPopup__HoverFreeUpgrade(this,(FreeUpgradeItem_o *)0x0);
		}
		x_02 = this->_tgtCharInfo;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_02,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			GameHoverPopup__HoverCharInfo(this,(CharInfoPanel_o *)0x0,(CharInfo_o *)0x0);
		}
		x_03 = this->_tgtEvoSelectBtn;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_03,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			GameHoverPopup__HoverEvoSelect(this,(EvoSelectBtn_o *)0x0);
		}
		x_04 = this->_tgtComboItem;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_04,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			GameHoverPopup__HoverComboItem(this,(ComboSelectItem_o *)0x0);
		}
		x_05 = this->_tgtBallStatItem;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_05,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			GameHoverPopup__HoverBallStatItem(this,(GameOverBallStatItem_o *)0x0);
		}
		return;
	}

	// RVA: 0x522790 Offset: 0x521B90 VA: 0x180522790
	public void HoverEquipment(LevelUpCurEquipItem item)
	{
		// Ghidra: void GameHoverPopup__HoverEquipment(GameHoverPopup_o *this, LevelUpCurEquipItem_o *item, MethodInfo *method)
		LevelUpCurEquipItem_o *x;
		UpgradeMgr_o *pUVar1;
		BattleSaveData_o *pBVar2;
		System_Collections_Generic_List_PassiveInst__o *__this_00;
		System_Collections_Generic_List_HeroInst__o *__this_01;
		EquipmentInfoPanel_o *pEVar3;
		SlidingPanel_o *__this_02;
		code *pcVar4;
		bool bVar5;
		MEC_CoroutineHandle_o MVar6;
		UnityEngine_GameObject_o *pUVar7;
		PassiveInst_o *p;
		HeroInst_o *h;
		System_Collections_Generic_IEnumerator_float__o *pSVar8;

		while( true ) {
			while( true ) {
				if (DAT_183442673 == '\0') {
					FUN_1802b54c0(&BattleSaveData_TypeInfo);
					FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
					FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
					FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					FUN_1802b54c0(&UpgradeMgr_TypeInfo);
					DAT_183442673 = '\x01';
				}
				x = this->_tgtEquipItem;
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)item);
				if (!bVar5) {
					return;
				}
				this->_tgtEquipItem = item;
				thunk_FUN_180331db0(&this->_tgtEquipItem);
				MVar6._id = (MEC_CoroutineHandle_Fields)this->_curEquipnim._id;
				MEC_Timing__KillCoroutines(MVar6);
				bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0);
				if (bVar5) {
					__this_02 = this->PanelEq;
					if (__this_02 == (SlidingPanel_o *)0x0) goto LAB_180522ad4;
					pSVar8 = SlidingPanel___AnimateExit(__this_02,0,0.1,0.02);
					pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
					pSVar8 = MECExtensionMethods__CancelWith(pSVar8,pUVar7);
					goto LAB_180522a4a;
				}
				pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if ((pUVar7 == (UnityEngine_GameObject_o *)0x0) || (UnityEngine_GameObject__SetActive(pUVar7,true),item == (LevelUpCurEquipItem_o *)0x0)) goto LAB_180522ad4;
				if (item->TgtHero != 0x72) break;
				if (item->TgtPassive == 0x75) {
					if (item->TgtPetUpgrade == 0x21) goto LAB_180522a15;
					pEVar3 = this->EqInfPanel;
					if (pEVar3 == (EquipmentInfoPanel_o *)0x0) goto LAB_180522ad4;
					EquipmentInfoPanel__SetUpgrade(pEVar3,item->TgtInfo,item->DisplayedLvl);
					goto LAB_180522a15;
				}
				if (item->TgtEquipmentIdx < 0) {
					pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_180522ad4;
					p = UpgradeMgr__GetPassive(pUVar1,item->TgtPassive);
				}
				else {
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if ((pBVar2 == (BattleSaveData_o *)0x0) || (__this_00 = pBVar2->Passives,__this_00 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_180522ad4;
					p = (PassiveInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,item->TgtEquipmentIdx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
				}
				if (p != (PassiveInst_o *)0x0) {
					pEVar3 = this->EqInfPanel;
					if (pEVar3 == (EquipmentInfoPanel_o *)0x0) goto LAB_180522ad4;
					EquipmentInfoPanel__SetPassive(pEVar3,p);
					goto LAB_180522a15;
				}
				item = (LevelUpCurEquipItem_o *)0x0;
			}
			if (item->TgtEquipmentIdx < 0) {
				pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_180522ad4;
				h = UpgradeMgr__GetHero(pUVar1,item->TgtHero);
			}
			else {
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar2 == (BattleSaveData_o *)0x0) || (__this_01 = pBVar2->Heroes,__this_01 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_180522ad4;
				h = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,item->TgtEquipmentIdx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			}
			if (h != (HeroInst_o *)0x0) break;
			item = (LevelUpCurEquipItem_o *)0x0;
		}
		pEVar3 = this->EqInfPanel;
		if (pEVar3 == (EquipmentInfoPanel_o *)0x0) {
	LAB_180522ad4:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		EquipmentInfoPanel__SetHero(pEVar3,h);
	LAB_180522a15:
		pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)item);
		this->super.InstigatorObj = pUVar7;
		thunk_FUN_180331db0(&this->super.InstigatorObj,pUVar7);
		this->super.InstigatorXfm = item->Xfm;
		thunk_FUN_180331db0(&this->super.InstigatorXfm);
		pSVar8 = GameHoverPopup___RunEquipment(this);
	LAB_180522a4a:
		MVar6 = MEC_Timing__RunCoroutine(pSVar8);
		this->_curEquipnim._id = (int32_t)MVar6._id;
		return;
	}

	// RVA: 0x522090 Offset: 0x521490 VA: 0x180522090
	public void HoverBallStatItem(GameOverBallStatItem item)
	{
		// Ghidra: void GameHoverPopup__HoverBallStatItem(GameHoverPopup_o *this, GameOverBallStatItem_o *item, MethodInfo *method)
		GameOverBallStatItem_o *pGVar1;
		EquipmentInfoPanel_o *__this_00;
		UnityEngine_UI_Image_o *__this_01;
		SlidingPanel_o *__this_02;
		code *pcVar2;
		bool bVar3;
		MEC_CoroutineHandle_o MVar4;
		UnityEngine_GameObject_o *pUVar5;
		UnityEngine_RectTransform_o *pUVar6;
		System_Collections_Generic_IEnumerator_float__o *pSVar7;

		if (DAT_183442674 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442674 = '\x01';
		}
		pGVar1 = this->_tgtBallStatItem;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)item);
		if (bVar3) {
			this->_tgtBallStatItem = item;
			thunk_FUN_180331db0(&this->_tgtBallStatItem);
			MVar4._id = (MEC_CoroutineHandle_Fields)this->_curBallStatAnim._id;
			MEC_Timing__KillCoroutines(MVar4);
			pGVar1 = this->_tgtBallStatItem;
			bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				__this_02 = this->PanelEq;
				if (__this_02 == (SlidingPanel_o *)0x0) goto LAB_1805222b2;
				pSVar7 = SlidingPanel___AnimateExit(__this_02,0,0.1,0.02);
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				pSVar7 = MECExtensionMethods__CancelWith(pSVar7,pUVar5);
			}
			else {
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
	LAB_1805222b2:
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				UnityEngine_GameObject__SetActive(pUVar5,true);
				if (item == (GameOverBallStatItem_o *)0x0) goto LAB_1805222b2;
				__this_00 = this->EqInfPanel;
				if (item->TgtHero == (HeroInst_o *)0x0) {
					if (item->TgtPassive == (PassiveInst_o *)0x0) {
						if (__this_00 == (EquipmentInfoPanel_o *)0x0) goto LAB_1805222b2;
						EquipmentInfoPanel__SetBaby(__this_00);
					}
					else {
						if (__this_00 == (EquipmentInfoPanel_o *)0x0) goto LAB_1805222b2;
						EquipmentInfoPanel__SetPassive(__this_00,item->TgtPassive);
					}
				}
				else {
					if (__this_00 == (EquipmentInfoPanel_o *)0x0) goto LAB_1805222b2;
					EquipmentInfoPanel__SetHero(__this_00,item->TgtHero);
				}
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)item);
				this->super.InstigatorObj = pUVar5;
				thunk_FUN_180331db0(&this->super.InstigatorObj);
				__this_01 = item->ImgIcon;
				if (__this_01 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805222b2;
				pUVar6 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)__this_01);
				this->super.InstigatorXfm = pUVar6;
				thunk_FUN_180331db0(&this->super.InstigatorXfm);
				pSVar7 = GameHoverPopup___RunEquipment(this);
			}
			MVar4 = MEC_Timing__RunCoroutine(pSVar7);
			this->_curBallStatAnim._id = (int32_t)MVar4._id;
		}
		return;
	}

	// RVA: 0x522D20 Offset: 0x522120 VA: 0x180522D20
	public void HoverFreeUpgrade(FreeUpgradeItem item)
	{
		// Ghidra: void GameHoverPopup__HoverFreeUpgrade(GameHoverPopup_o *this, FreeUpgradeItem_o *item, MethodInfo *method)
		int32_t *piVar1;
		int32_t item_00;
		uint uVar2;
		FreeUpgradeItem_o *x;
		EquipmentInfoPanel_o *pEVar3;
		BattleSaveData_o *pBVar4;
		System_Collections_Generic_List_HeroInst__o *pSVar5;
		System_Collections_Generic_List_T__o *__this_00;
		System_Object_array *pSVar6;
		SlidingPanel_o *__this_01;
		code *pcVar7;
		MethodInfo *pMVar8;
		bool bVar9;
		MEC_CoroutineHandle_o MVar10;
		UnityEngine_GameObject_o *pUVar11;
		HeroInst_o *toCopy;
		HeroInst_o *__this_02;
		int64_t iVar12;
		System_Collections_Generic_IEnumerator_float__o *pSVar13;

		if (DAT_183442675 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&HeroInst_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442675 = '\x01';
		}
		x = this->_tgtFreeUpg;
		bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)item);
		if (bVar9) {
			this->_tgtFreeUpg = item;
			thunk_FUN_180331db0(&this->_tgtFreeUpg);
			MVar10._id = (MEC_CoroutineHandle_Fields)this->_curFreeUpgAnim._id;
			MEC_Timing__KillCoroutines(MVar10);
			bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0);
			if (bVar9) {
				__this_01 = this->PanelEq;
				if (__this_01 == (SlidingPanel_o *)0x0) goto LAB_180523086;
				pSVar13 = SlidingPanel___AnimateExit(__this_01,0,0.1,0.02);
				pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				pSVar13 = MECExtensionMethods__CancelWith(pSVar13,pUVar11);
			}
			else {
				pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar11 == (UnityEngine_GameObject_o *)0x0) {
	LAB_180523086:
					FUN_1802b5710();
					pcVar7 = (code *)swi(3);
					(*pcVar7)();
					return;
				}
				UnityEngine_GameObject__SetActive(pUVar11,true);
				if (item == (FreeUpgradeItem_o *)0x0) goto LAB_180523086;
				if (item->Type == 1) {
					pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
					if ((pBVar4 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar4->Heroes,pSVar5 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_180523086;
					toCopy = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,item->Idx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
					__this_02 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
					HeroInst___ctor(__this_02,toCopy,false);
					if (__this_02 == (HeroInst_o *)0x0) goto LAB_180523086;
					__this_00 = (System_Collections_Generic_List_T__o *)__this_02->super.CombinedHeroes;
					pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
					if ((pBVar4 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar4->Heroes,pSVar5 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_180523086;
					iVar12 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,item->Idx2,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
					pMVar8 = Method_System_Collections_Generic_List<HeroType>_Add__;
					if (iVar12 == 0) goto LAB_180523086;
					item_00 = *(int32_t *)(iVar12 + 0x20);
					if (__this_00 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180523086;
					piVar1 = &__this_00->_version;
					*piVar1 = *piVar1 + 1;
					pSVar6 = __this_00->_items;
					if (pSVar6 == (System_Object_array *)0x0) goto LAB_180523086;
					uVar2 = __this_00->_size;
					if (uVar2 < *(uint *)&pSVar6->max_length) {
						__this_00->_size = uVar2 + 1;
						if (*(uint *)&pSVar6->max_length <= uVar2) {
							FUN_1802b5700();
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
						*(int32_t *)((longlong)pSVar6->m_Items + (longlong)(int)uVar2 * 4) = item_00;
					}
					else {
						System_Collections_Generic_List<Int32Enum>__AddWithResize(__this_00,item_00,(MethodInfo_13AF760 *)pMVar8->klass->rgctx_data[0xe].method);
					}
					pEVar3 = this->EqInfPanel;
					if (pEVar3 == (EquipmentInfoPanel_o *)0x0) goto LAB_180523086;
					EquipmentInfoPanel__SetHero(pEVar3,__this_02);
				}
				else {
					pEVar3 = this->EqInfPanel;
					if (pEVar3 == (EquipmentInfoPanel_o *)0x0) goto LAB_180523086;
					EquipmentInfoPanel__SetUpgrade(pEVar3,item->TgtInf,0);
				}
				pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)item);
				this->super.InstigatorObj = pUVar11;
				thunk_FUN_180331db0(&this->super.InstigatorObj,pUVar11);
				this->super.InstigatorXfm = item->Xfm;
				thunk_FUN_180331db0(&this->super.InstigatorXfm);
				pSVar13 = GameHoverPopup___RunEquipment(this,(UnityEngine_Vector2_o)0x3f00000000000000,(UnityEngine_Vector2_o)0x3f000000,(UnityEngine_Vector2_o)0x41200000);
			}
			MVar10 = MEC_Timing__RunCoroutine(pSVar13);
			this->_curFreeUpgAnim._id = (int32_t)MVar10._id;
		}
		return;
	}

	// RVA: 0x5230A0 Offset: 0x5224A0 VA: 0x1805230A0
	public void HoverHUDEquipment(HUDUpgradeItem item)
	{
		// Ghidra: void GameHoverPopup__HoverHUDEquipment(GameHoverPopup_o *this, HUDUpgradeItem_o *item, MethodInfo *method)
		HUDUpgradeItem_o *x;
		EquipmentInfoPanel_o *__this_00;
		BattleSaveData_o *pBVar1;
		System_Collections_Generic_List_PassiveInst__o *__this_01;
		System_Collections_Generic_List_HeroInst__o *__this_02;
		SlidingPanel_o *__this_03;
		code *pcVar2;
		bool bVar3;
		MEC_CoroutineHandle_o MVar4;
		UnityEngine_GameObject_o *pUVar5;
		PassiveInst_o *p;
		HeroInst_o *h;
		System_Collections_Generic_IEnumerator_float__o *pSVar6;

		if (DAT_183442676 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442676 = '\x01';
		}
		x = this->_curHUDItem;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)item);
		if (bVar3) {
			this->_curHUDItem = item;
			thunk_FUN_180331db0(&this->_curHUDItem);
			MVar4._id = (MEC_CoroutineHandle_Fields)this->_curHUDAnim._id;
			MEC_Timing__KillCoroutines(MVar4);
			bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				__this_03 = this->PanelEq;
				if (__this_03 == (SlidingPanel_o *)0x0) goto LAB_180523358;
				pSVar6 = SlidingPanel___AnimateExit(__this_03,0,0.2,0.02);
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				pSVar6 = MECExtensionMethods__CancelWith(pSVar6,pUVar5);
			}
			else {
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
	LAB_180523358:
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				UnityEngine_GameObject__SetActive(pUVar5,true);
				if (item == (HUDUpgradeItem_o *)0x0) goto LAB_180523358;
				if (-1 < item->Idx) {
					__this_00 = this->EqInfPanel;
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (item->IsHero == false) {
						if ((pBVar1 == (BattleSaveData_o *)0x0) || (__this_01 = pBVar1->Passives,__this_01 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_180523358;
						p = (PassiveInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,item->Idx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
						if (__this_00 == (EquipmentInfoPanel_o *)0x0) goto LAB_180523358;
						EquipmentInfoPanel__SetPassive(__this_00,p);
					}
					else {
						if ((pBVar1 == (BattleSaveData_o *)0x0) || (__this_02 = pBVar1->Heroes,__this_02 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_180523358;
						h = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_02,item->Idx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
						if (__this_00 == (EquipmentInfoPanel_o *)0x0) goto LAB_180523358;
						EquipmentInfoPanel__SetHero(__this_00,h);
					}
				}
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)item);
				this->super.InstigatorObj = pUVar5;
				thunk_FUN_180331db0(&this->super.InstigatorObj,pUVar5);
				this->super.InstigatorXfm = item->Xfm;
				thunk_FUN_180331db0(&this->super.InstigatorXfm);
				pSVar6 = GameHoverPopup___RunEquipment(this,(UnityEngine_Vector2_o)0x0,(UnityEngine_Vector2_o)0x3f000000bf000000,(UnityEngine_Vector2_o)0x41a00000);
			}
			MVar4 = MEC_Timing__RunCoroutine(pSVar6);
			this->_curHUDAnim._id = (int32_t)MVar4._id;
		}
		return;
	}

	// RVA: 0x522AE0 Offset: 0x521EE0 VA: 0x180522AE0
	public void HoverEvoSelect(EvoSelectBtn item)
	{
		// Ghidra: void GameHoverPopup__HoverEvoSelect(GameHoverPopup_o *this, EvoSelectBtn_o *item, MethodInfo *method)
		EvoSelectBtn_o *x;
		EquipmentInfoPanel_o *__this_00;
		UnityEngine_UI_Image_o *pUVar1;
		SlidingPanel_o *__this_01;
		code *pcVar2;
		bool bVar3;
		MEC_CoroutineHandle_o MVar4;
		UnityEngine_GameObject_o *pUVar5;
		UnityEngine_RectTransform_o *pUVar6;
		System_Collections_Generic_IEnumerator_float__o *pSVar7;

		if (DAT_183442677 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442677 = '\x01';
		}
		x = this->_tgtEvoSelectBtn;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)item);
		if (bVar3) {
			this->_tgtEvoSelectBtn = item;
			thunk_FUN_180331db0(&this->_tgtEvoSelectBtn);
			MVar4._id = (MEC_CoroutineHandle_Fields)this->_curEvoAnim._id;
			MEC_Timing__KillCoroutines(MVar4);
			bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				__this_01 = this->PanelEq;
				if (__this_01 == (SlidingPanel_o *)0x0) goto LAB_180522d0c;
				pSVar7 = SlidingPanel___AnimateExit(__this_01,0,0.1,0.02);
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				pSVar7 = MECExtensionMethods__CancelWith(pSVar7,pUVar5);
			}
			else {
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
	LAB_180522d0c:
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				UnityEngine_GameObject__SetActive(pUVar5,true);
				if ((item == (EvoSelectBtn_o *)0x0) || (__this_00 = this->EqInfPanel, __this_00 == (EquipmentInfoPanel_o *)0x0)) goto LAB_180522d0c;
				EquipmentInfoPanel__SetUpgrade(__this_00,item->_tgtInf,0);
				pUVar1 = item->ImgIcon;
				if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180522d0c;
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
				this->super.InstigatorObj = pUVar5;
				thunk_FUN_180331db0(&this->super.InstigatorObj);
				pUVar1 = item->ImgIcon;
				if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180522d0c;
				pUVar6 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar1);
				this->super.InstigatorXfm = pUVar6;
				thunk_FUN_180331db0(&this->super.InstigatorXfm,pUVar6);
				pSVar7 = GameHoverPopup___RunEquipment(this,(UnityEngine_Vector2_o)0x3f000000,(UnityEngine_Vector2_o)0x3e4ccccd00000000,(UnityEngine_Vector2_o)0x0);
			}
			MVar4 = MEC_Timing__RunCoroutine(pSVar7);
			this->_curEvoAnim._id = (int32_t)MVar4._id;
		}
		return;
	}

	// RVA: 0x5224D0 Offset: 0x5218D0 VA: 0x1805224D0
	public void HoverComboItem(ComboSelectItem item)
	{
		// Ghidra: void GameHoverPopup__HoverComboItem(GameHoverPopup_o *this, ComboSelectItem_o *item, MethodInfo *method)
		ComboSelectItem_o *x;
		EquipmentInfoPanel_o *__this_00;
		BattleSaveData_o *pBVar1;
		System_Collections_Generic_List_HeroInst__o *__this_01;
		UnityEngine_UI_Image_o *pUVar2;
		SlidingPanel_o *__this_02;
		code *pcVar3;
		bool bVar4;
		MEC_CoroutineHandle_o MVar5;
		UnityEngine_GameObject_o *pUVar6;
		HeroInst_o *h;
		UnityEngine_RectTransform_o *pUVar7;
		System_Collections_Generic_IEnumerator_float__o *pSVar8;

		if (DAT_183442678 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442678 = '\x01';
		}
		x = this->_tgtComboItem;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)item);
		if (!bVar4) {
			return;
		}
		this->_tgtComboItem = item;
		thunk_FUN_180331db0(&this->_tgtComboItem);
		MVar5._id = (MEC_CoroutineHandle_Fields)this->_curComboAnim._id;
		MEC_Timing__KillCoroutines(MVar5);
		bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			__this_02 = this->PanelEq;
			if (__this_02 != (SlidingPanel_o *)0x0) {
				pSVar8 = SlidingPanel___AnimateExit(__this_02,0,0.1,0.02);
				pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				pSVar8 = MECExtensionMethods__CancelWith(pSVar8,pUVar6);
				MVar5 = MEC_Timing__RunCoroutine(pSVar8);
				this->_curComboAnim._id = (int32_t)MVar5._id;
				return;
			}
		}
		else {
			pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar6,true);
				__this_00 = this->EqInfPanel;
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if ((((pBVar1 != (BattleSaveData_o *)0x0) && (item != (ComboSelectItem_o *)0x0)) && (__this_01 = pBVar1->Heroes,__this_01 != (System_Collections_Generic_List_HeroInst__o *)0x0)) && (h = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,item->Idx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),__this_00 != (EquipmentInfoPanel_o *)0x0)) {
					EquipmentInfoPanel__SetHero(__this_00,h);
					pUVar2 = item->ImgIcon;
					if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
						pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
						this->super.InstigatorObj = pUVar6;
						thunk_FUN_180331db0(&this->super.InstigatorObj);
						pUVar2 = item->ImgIcon;
						if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
							pUVar7 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar2);
							this->super.InstigatorXfm = pUVar7;
							thunk_FUN_180331db0(&this->super.InstigatorXfm,pUVar7);
							pSVar8 = GameHoverPopup___RunEquipment(this,(UnityEngine_Vector2_o)0x3f8000003f000000,(UnityEngine_Vector2_o)0xbf0000003f000000,(UnityEngine_Vector2_o)0x0);
							MVar5 = MEC_Timing__RunCoroutine(pSVar8);
							this->_curEvoAnim._id = (int32_t)MVar5._id;
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5222C0 Offset: 0x5216C0 VA: 0x1805222C0
	public void HoverCharInfo(CharInfoPanel panel, CharInfo c)
	{
		// Ghidra: void GameHoverPopup__HoverCharInfo(GameHoverPopup_o *this, CharInfoPanel_o *panel, CharInfo_o *c, MethodInfo *method)
		CharInfoPanel_o *pCVar1;
		EquipmentInfoPanel_o *__this_00;
		UnityEngine_UI_Image_o *pUVar2;
		SlidingPanel_o *__this_01;
		code *pcVar3;
		bool bVar4;
		MEC_CoroutineHandle_o MVar5;
		UnityEngine_GameObject_o *pUVar6;
		UnityEngine_RectTransform_o *pUVar7;
		System_Collections_Generic_IEnumerator_float__o *pSVar8;

		if (DAT_183442679 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442679 = '\x01';
		}
		pCVar1 = this->_tgtCharInfo;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)panel);
		if (bVar4) {
			this->_tgtCharInfo = panel;
			thunk_FUN_180331db0(&this->_tgtCharInfo);
			MVar5._id = (MEC_CoroutineHandle_Fields)this->_curCharInfoAnim._id;
			MEC_Timing__KillCoroutines(MVar5);
			pCVar1 = this->_tgtCharInfo;
			bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				__this_01 = this->PanelEq;
				if (__this_01 == (SlidingPanel_o *)0x0) goto LAB_1805224c1;
				pSVar8 = SlidingPanel___AnimateExit(__this_01,0,0.1,0.02);
				pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				pSVar8 = MECExtensionMethods__CancelWith(pSVar8,pUVar6);
			}
			else {
				pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
	LAB_1805224c1:
					FUN_1802b5710();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				UnityEngine_GameObject__SetActive(pUVar6,true);
				__this_00 = this->EqInfPanel;
				if (__this_00 == (EquipmentInfoPanel_o *)0x0) goto LAB_1805224c1;
				EquipmentInfoPanel__SetChar(__this_00,c);
				if ((panel == (CharInfoPanel_o *)0x0) || (pUVar2 = panel->ImgIcon, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1805224c1;
				pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
				this->super.InstigatorObj = pUVar6;
				thunk_FUN_180331db0(&this->super.InstigatorObj);
				pUVar2 = panel->ImgIcon;
				if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805224c1;
				pUVar7 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar2);
				this->super.InstigatorXfm = pUVar7;
				thunk_FUN_180331db0(&this->super.InstigatorXfm);
				pSVar8 = GameHoverPopup___RunEquipment(this);
			}
			MVar5 = MEC_Timing__RunCoroutine(pSVar8);
			this->_curCharInfoAnim._id = (int32_t)MVar5._id;
		}
		return;
	}

	[IteratorStateMachine(typeof(GameHoverPopup.<_RunEquipment>d__29))]
	// RVA: 0x523360 Offset: 0x522760 VA: 0x180523360
	protected IEnumerator<float> _RunEquipment()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameHoverPopup___RunEquipment(GameHoverPopup_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344267a == '\0') {
			FUN_1802b54c0(&GameHoverPopup_<_RunEquipment>d__29_TypeInfo);
			DAT_18344267a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameHoverPopup_<_RunEquipment>d__29_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GameHoverPopup.<_RunEquipment>d__30))]
	// RVA: 0x5233D0 Offset: 0x5227D0 VA: 0x1805233D0
	protected IEnumerator<float> _RunEquipment(Vector2 pivot, Vector2 pos, Vector2 margin)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameHoverPopup___RunEquipment(GameHoverPopup_o *this, UnityEngine_Vector2_o pivot, UnityEngine_Vector2_o pos, UnityEngine_Vector2_o margin, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_28;
		float fStack_24;
		float fStack_20;
		float fStack_1c;
		float fStack_18;
		float fStack_14;

		if (DAT_18344267b == '\0') {
			FUN_1802b54c0(&GameHoverPopup_<_RunEquipment>d__30_TypeInfo);
			DAT_18344267b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameHoverPopup_<_RunEquipment>d__30_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		fStack_28 = pivot.x;
		fStack_24 = pivot.y;
		*(float *)&msg[2].klass = fStack_28;
		fStack_20 = pos.x;
		*(float *)((longlong)&msg[2].klass + 4) = fStack_24;
		fStack_1c = pos.y;
		*(float *)&msg[2].monitor = fStack_20;
		fStack_18 = margin.x;
		*(float *)((longlong)&msg[2].monitor + 4) = fStack_1c;
		fStack_14 = margin.y;
		*(float *)&msg[3].klass = fStack_18;
		*(float *)((longlong)&msg[3].klass + 4) = fStack_14;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3844C0 Offset: 0x3838C0 VA: 0x1803844C0
	public void .ctor()
	{
		// Ghidra: void MatMgr___ctor__ICF29(MatMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 29 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GameHoverPopup.<_RunEquipment>d__29 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1040
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GameHoverPopup <>4__this; // 0x18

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

	// RVA: 0x52A6B0 Offset: 0x529AB0 VA: 0x18052A6B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameHoverPopup_<_RunEquipment>d__29__MoveNext(GameHoverPopup___RunEquipment_d__29_o *this, MethodInfo *method)
		GameHoverPopup_o *__this_00;
		UnityEngine_CanvasGroup_o *__this_01;
		SlidingPanel_o *pSVar1;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_02;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		MEC_CoroutineHandle_o MVar5;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fVar6;

		if (DAT_18344267c == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344267c = '\x01';
		}
		__this_00 = this->__4__this;
		switch(this->__1__state) {
		case 0:
			this->__1__state = -1;
			if (((__this_00 != (GameHoverPopup_o *)0x0) && (pSVar1 = __this_00->PanelEq, pSVar1 != (SlidingPanel_o *)0x0)) && (__this_01 = pSVar1->CvsGrp, __this_01 != (UnityEngine_CanvasGroup_o *)0x0)) {
				UnityEngine_CanvasGroup__set_alpha(__this_01,0.0);
				__this_00->SetUpUIRects(__this_00->XfmEq) /*virtual slot 5*/;
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			break;
		case 1:
			this->__1__state = 2;
			this->__2__current = 0.0;
			return true;
		case 2:
			this->__1__state = -1;
			if ((__this_00 != (GameHoverPopup_o *)0x0) && (pSVar1 = __this_00->PanelEq, pSVar1 != (SlidingPanel_o *)0x0)) {
				coroutine = SlidingPanel___AnimateEntry(pSVar1,2,0.05,0.02);
				MVar5 = MEC_Timing__RunCoroutine(coroutine);
				__this_00->super._curAnim._id = (int32_t)MVar5._id;
				this->__1__state = 3;
				this->__2__current = 0.0;
				return true;
			}
			break;
		case 3:
			this->__1__state = -1;
			if (__this_00 != (GameHoverPopup_o *)0x0) {
				MVar5._id = (MEC_CoroutineHandle_Fields)__this_00->super._curAnim._id;
				fVar6 = MEC_Timing__WaitUntilDone(MVar5);
				this->__2__current = fVar6;
				this->__1__state = 4;
				return true;
			}
			break;
		case 4:
			this->__1__state = -1;
			if (__this_00 == (GameHoverPopup_o *)0x0) break;
			(*(__this_00->klass->vtable)._5_SetUpUIRects.methodPtr)(__this_00);
			goto code_r0x00018052a8b4;
		case 5:
			this->__1__state = -1;
			if (__this_00 == (GameHoverPopup_o *)0x0) break;
	code_r0x00018052a8b4:
			x = (UnityEngine_Object_o *)__this_00->super.InstigatorObj;
			bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				__this_02 = __this_00->super.InstigatorObj;
				if (__this_02 == (UnityEngine_GameObject_o *)0x0) break;
				bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
				if (bVar3) {
					__this_00->SetUpUIRects(__this_00->XfmEq) /*virtual slot 5*/;
					this->__1__state = 5;
					this->__2__current = 0.0;
					return true;
				}
			}
			GameHoverPopup__HoverEquipment(__this_00,(LevelUpCurEquipItem_o *)0x0);
			return false;
		default:
			return false;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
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
	// RVA: 0x52A970 Offset: 0x529D70 VA: 0x18052A970 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameHoverPopup_<_RunEquipment>d__29__System_Collections_IEnumerator_Reset(GameHoverPopup___RunEquipment_d__29_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameHoverPopup_<_RunEquipment>d__29_System_Collections_IEnumerator_Reset__);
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
private sealed class GameHoverPopup.<_RunEquipment>d__30 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1041
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GameHoverPopup <>4__this; // 0x18
	public Vector2 pivot; // 0x20
	public Vector2 pos; // 0x28
	public Vector2 margin; // 0x30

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

	// RVA: 0x52A9B0 Offset: 0x529DB0 VA: 0x18052A9B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameHoverPopup_<_RunEquipment>d__30__MoveNext(GameHoverPopup___RunEquipment_d__30_o *this, MethodInfo *method)
		GameHoverPopup_o *__this_00;
		UnityEngine_CanvasGroup_o *__this_01;
		SlidingPanel_o *pSVar1;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_02;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		MEC_CoroutineHandle_o otherCoroutine;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fVar5;

		if (DAT_18344267d == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344267d = '\x01';
		}
		__this_00 = this->__4__this;
		switch(this->__1__state) {
		case 0:
			this->__1__state = -1;
			if (((__this_00 != (GameHoverPopup_o *)0x0) && (pSVar1 = __this_00->PanelEq, pSVar1 != (SlidingPanel_o *)0x0)) && (__this_01 = pSVar1->CvsGrp, __this_01 != (UnityEngine_CanvasGroup_o *)0x0)) {
				UnityEngine_CanvasGroup__set_alpha(__this_01,0.0);
				HoverPopup__SetUpUIRects((HoverPopup_o *)__this_00,__this_00->XfmEq,(UnityEngine_Vector2_o)this->pivot.fields,(UnityEngine_Vector2_o)this->pos.fields,(UnityEngine_Vector2_o)this->margin.fields);
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			break;
		case 1:
			this->__1__state = -1;
			if (__this_00 != (GameHoverPopup_o *)0x0) {
				HoverPopup__SetUpUIRects((HoverPopup_o *)__this_00,__this_00->XfmEq,(UnityEngine_Vector2_o)this->pivot.fields,(UnityEngine_Vector2_o)this->pos.fields,(UnityEngine_Vector2_o)this->margin.fields);
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
			break;
		case 2:
			this->__1__state = -1;
			if (__this_00 != (GameHoverPopup_o *)0x0) {
				HoverPopup__SetUpUIRects((HoverPopup_o *)__this_00,__this_00->XfmEq,(UnityEngine_Vector2_o)this->pivot.fields,(UnityEngine_Vector2_o)this->pos.fields,(UnityEngine_Vector2_o)this->margin.fields);
				pSVar1 = __this_00->PanelEq;
				if (pSVar1 != (SlidingPanel_o *)0x0) {
					coroutine = SlidingPanel___AnimateEntry(pSVar1,2,0.05,0.02);
					otherCoroutine = MEC_Timing__RunCoroutine(coroutine);
					__this_00->super._curAnim._id = (int32_t)otherCoroutine._id;
					fVar5 = MEC_Timing__WaitUntilDone(otherCoroutine);
					this->__2__current = fVar5;
					this->__1__state = 3;
					return true;
				}
			}
			break;
		case 3:
			this->__1__state = -1;
			if (__this_00 != (GameHoverPopup_o *)0x0) {
				HoverPopup__SetUpUIRects((HoverPopup_o *)__this_00,__this_00->XfmEq,(UnityEngine_Vector2_o)this->pivot.fields,(UnityEngine_Vector2_o)this->pos.fields,(UnityEngine_Vector2_o)this->margin.fields);
				this->__1__state = 4;
				this->__2__current = 0.0;
				return true;
			}
			break;
		case 4:
			this->__1__state = -1;
			if (__this_00 == (GameHoverPopup_o *)0x0) break;
			HoverPopup__SetUpUIRects((HoverPopup_o *)__this_00,__this_00->XfmEq,(UnityEngine_Vector2_o)this->pivot.fields,(UnityEngine_Vector2_o)this->pos.fields,(UnityEngine_Vector2_o)this->margin.fields);
			goto code_r0x00018052acb5;
		case 5:
			this->__1__state = -1;
			if (__this_00 == (GameHoverPopup_o *)0x0) break;
	code_r0x00018052acb5:
			x = (UnityEngine_Object_o *)__this_00->super.InstigatorObj;
			bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				__this_02 = __this_00->super.InstigatorObj;
				if (__this_02 == (UnityEngine_GameObject_o *)0x0) break;
				bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
				if (bVar3) {
					HoverPopup__SetUpUIRects((HoverPopup_o *)__this_00,__this_00->XfmEq,(UnityEngine_Vector2_o)this->pivot.fields,(UnityEngine_Vector2_o)this->pos.fields,(UnityEngine_Vector2_o)this->margin.fields);
					this->__1__state = 5;
					this->__2__current = 0.0;
					return true;
				}
			}
			GameHoverPopup__HoverEquipment(__this_00,(LevelUpCurEquipItem_o *)0x0);
	LAB_18052ad5a:
			return false;
		default:
			goto LAB_18052ad5a;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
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
	// RVA: 0x52AD90 Offset: 0x52A190 VA: 0x18052AD90 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameHoverPopup_<_RunEquipment>d__30__System_Collections_IEnumerator_Reset(GameHoverPopup___RunEquipment_d__30_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameHoverPopup_<_RunEquipment>d__30_System_Collections_IEnumerator_Reset__);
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
