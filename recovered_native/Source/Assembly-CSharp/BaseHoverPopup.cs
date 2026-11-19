// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseHoverPopup（另含 10 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BaseHoverPopup : HoverPopup // TypeDefIndex: 965
{
	// Fields
	public static BaseHoverPopup I; // 0x0
	public CanvasGroup CvsGrp; // 0x88
	[Header("Building")]
	public RectTransform XfmBuilding; // 0x90
	public SlidingPanel PanelBuilding; // 0x98
	public RectTransform XfmBuildingContent; // 0xA0
	public Localize LocBuildingName; // 0xA8
	public GameObject BuildingDivider; // 0xB0
	public Localize LocBuildingLvl; // 0xB8
	public LocalizationParamsManager ParamsBuildingLvl; // 0xC0
	public SmallPixelFontSizer TxtBuildingDesc; // 0xC8
	public Localize LocBuildingDesc; // 0xD0
	public LocalizationParamsManager ParamsBuildingDesc; // 0xD8
	public GameObject BuildingDesc2Spacer; // 0xE0
	public Localize LocBuildingDesc2; // 0xE8
	public SmallPixelFontSizer TxtBuildingDesc2; // 0xF0
	public LocalizationParamsManager ParamsBuildingDesc2; // 0xF8
	public RectTransform WrapperWorkstation; // 0x100
	public Image ImgBuildingWorker; // 0x108
	public RectTransform WrapperTaskProgress; // 0x110
	public Image ImgTaskProgressBar; // 0x118
	public TextMeshProUGUI TxtProgressBarLabel; // 0x120
	public GameObject WrapperPickUp; // 0x128
	public GameObject WrapperUpgrade; // 0x130
	public Localize LocUpgradeLabel; // 0x138
	public RectTransform XfmUpgradeLabel; // 0x140
	public TextMeshProUGUI TxtBuildingUpgradeCost; // 0x148
	public GameObject WrapperDismantle; // 0x150
	public Localize LocDismantleLabel; // 0x158
	public TextMeshProUGUI TxtBuildingDismantleAmt; // 0x160
	private CoroutineHandle _bldAnim; // 0x168
	private CoroutineHandle _bldResizeRoutine; // 0x16C
	public CoolButton BtnUpgradeTouch; // 0x170
	public CoolButton BtnRearrangeTouch; // 0x178
	public CoolButton BtnDismantleTouch; // 0x180
	private BuildingObj _tgtBuilding; // 0x188
	private bool _isHoveringElevator; // 0x190
	[Header("Harvest")]
	public RectTransform XfmHarvest; // 0x198
	public SlidingPanel PanelHarvest; // 0x1A0
	public CharInfoPanel HarvestInfoPanel; // 0x1A8
	private CoroutineHandle _harvestAnim; // 0x1B0
	private CharMetaInst _tgtChar; // 0x1B8
	[Header("Expansion")]
	public RectTransform XfmExpansion; // 0x1C0
	public SlidingPanel PanelExpansion; // 0x1C8
	public LocalizationParamsManager ParamsExpansionTiles; // 0x1D0
	public TextMeshProUGUI TxtExpansionCost; // 0x1D8
	private ExpansionHoverObj _tgtExpansion; // 0x1E0
	private CoroutineHandle _expanAnim; // 0x1E8
	[Header("Sidebar")]
	public RectTransform XfmSidebar; // 0x1F0
	public SlidingPanel PanelSidebar; // 0x1F8
	public GameObject WrapperSidebarTextOnly; // 0x200
	public Localize LocSidebarLabel; // 0x208
	public TextMeshProUGUI TxtSidebarLabel; // 0x210
	public GameObject WrapperSidebarProgress; // 0x218
	public Localize LocSidebarProgressLabel; // 0x220
	public TextMeshProUGUI TxtSidebarProgressLabel; // 0x228
	public Image ImgSidebarProgressFill; // 0x230
	private CoroutineHandle _sidebarAnim; // 0x238
	private BaseSidebarBtn _tgtSidebarBtn; // 0x240
	[Header("Pet")]
	public RectTransform XfmPet; // 0x248
	public SlidingPanel PanelPet; // 0x250
	public Localize LocPetName; // 0x258
	public TextMeshProUGUI TxtPetName; // 0x260
	public Localize LocPetLvl; // 0x268
	public LocalizationParamsManager ParamsPetLvl; // 0x270
	public GameObject WrapperPetProgress; // 0x278
	public Image ImgPetProgress; // 0x280
	public Localize LocPetProgress; // 0x288
	public GameObject WrapperDesc; // 0x290
	public Localize LocPetDesc; // 0x298
	public LocalizationParamsManager ParamsPetDesc; // 0x2A0
	private PetInst _tgtPet; // 0x2A8
	private CoroutineHandle _petAnim; // 0x2B0
	[Header("Item Unlock")]
	public RectTransform XfmEquipment; // 0x2B8
	public SlidingPanel EqInfoSlidingPanel; // 0x2C0
	public EquipmentInfoPanel EqInfoPanel; // 0x2C8
	private ItemUnlockItem _unlockItem; // 0x2D0
	private CoroutineHandle _unlockAnim; // 0x2D8
	[Header("Building Info")]
	public RectTransform XfmBldInfo; // 0x2E0
	public SlidingPanel BldInfoSlidingPanel; // 0x2E8
	public Localize LocBldInfName; // 0x2F0
	public LocalizationParamsManager ParamsBldInfName; // 0x2F8
	public LocalizationParamsManager ParamsBldInfLvl; // 0x300
	public TextMeshProUGUI TxtBldInfDesc; // 0x308
	public ColoredGraphic ColoredBldInfDesc; // 0x310
	public Localize LocBldInfDesc; // 0x318
	public LocalizationParamsManager ParamsBldInfDesc; // 0x320
	private HarvestSummaryBuildItem _tgtHarvestBldItem; // 0x328
	private LevelCharItem _tgtLevelCharItem; // 0x330
	private CharLevelCompleteItem _tgtCharLvlCompleteItem; // 0x338
	private CoroutineHandle _bldInfoAnim; // 0x340

	// Methods

	// RVA: 0x4F1310 Offset: 0x4F0710 VA: 0x1804F1310 Slot: 4
	protected override void Awake()
	{
		// Ghidra: void BaseHoverPopup__Awake(BaseHoverPopup_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_RectTransform_o *pUVar4;
		CoolButton_o *pCVar5;
		code *pcVar6;
		UnityEngine_GameObject_o *pUVar7;
		System_Action_o *pSVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		DelegateUtl_NoArgsEvent_o *pDVar11;
		DelegateUtl_NoArgsEvent_o *pDVar12;
		uint uVar13;

		if (DAT_18344250d == '\0') {
			FUN_1802b54c0(&Method_BaseHoverPopup_OnDismantleBuildingClicked__);
			FUN_1802b54c0(&Method_BaseHoverPopup_OnRearrangeBuildingClicked__);
			FUN_1802b54c0(&Method_BaseHoverPopup_OnUpgradeBuildingClicked__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_18344250d = '\x01';
		}
		HoverPopup__Awake((HoverPopup_o *)this);
		pUVar4 = this->XfmBuilding;
		if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(pUVar7,false);
			pUVar4 = this->XfmHarvest;
			if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar7,false);
				pUVar4 = this->XfmExpansion;
				if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar7,false);
					pUVar4 = this->XfmEquipment;
					if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar7,false);
						pUVar4 = this->XfmSidebar;
						if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar7,false);
							pUVar4 = this->XfmPet;
							if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar7,false);
								pUVar4 = this->XfmBldInfo;
								if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
									UnityEngine_GameObject__SetActive(pUVar7,false);
									pCVar5 = this->BtnUpgradeTouch;
									if (pCVar5 != (CoolButton_o *)0x0) {
										pDVar10 = pCVar5->OnClicked;
										pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
										System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_BaseHoverPopup_OnUpgradeBuildingClicked__);
										pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
										pDVar12 = (DelegateUtl_NoArgsEvent_o *)0x0;
										pDVar10 = pDVar12;
										if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											pCVar5->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
										}
										else {
											pDVar11 = pDVar12;
											if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
												pDVar11 = pDVar9;
											}
											if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar9);
												pcVar6 = (code *)swi(3);
												(*pcVar6)();
												return;
											}
											pCVar5->OnClicked = pDVar11;
											if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
												pDVar10 = pDVar9;
											}
											if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
												pcVar6 = (code *)swi(3);
												(*pcVar6)();
												return;
											}
										}
										thunk_FUN_180331db0(&pCVar5->OnClicked,pDVar10);
										pCVar5 = this->BtnRearrangeTouch;
										if (pCVar5 != (CoolButton_o *)0x0) {
											pDVar10 = pCVar5->OnClicked;
											pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
											System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_BaseHoverPopup_OnRearrangeBuildingClicked__);
											pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
											pDVar10 = pDVar12;
											if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												pCVar5->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
											}
											else {
												pDVar11 = pDVar12;
												if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
													pDVar11 = pDVar9;
												}
												if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													FUN_1802b4830(pDVar9);
													pcVar6 = (code *)swi(3);
													(*pcVar6)();
													return;
												}
												pCVar5->OnClicked = pDVar11;
												if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
													pDVar10 = pDVar9;
												}
												if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
													pcVar6 = (code *)swi(3);
													(*pcVar6)();
													return;
												}
											}
											thunk_FUN_180331db0(&pCVar5->OnClicked,pDVar10);
											pCVar5 = this->BtnDismantleTouch;
											if (pCVar5 != (CoolButton_o *)0x0) {
												pDVar10 = pCVar5->OnClicked;
												pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
												System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_BaseHoverPopup_OnDismantleBuildingClicked__);
												pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
												if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													pCVar5->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
												}
												else {
													pDVar9 = pDVar12;
													if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
														pDVar9 = pDVar10;
													}
													if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
														FUN_1802b4830(pDVar10);
														pcVar6 = (code *)swi(3);
														(*pcVar6)();
														return;
													}
													pCVar5->OnClicked = pDVar9;
													if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
														pDVar12 = pDVar10;
													}
													if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
														FUN_1802b4830(pDVar10);
														pcVar6 = (code *)swi(3);
														(*pcVar6)();
														return;
													}
												}
												if (_DAT_183459b48 != 0) {
													uVar13 = (uint)((ulonglong)&pCVar5->OnClicked >> 0xc);
													puVar1 = (ulonglong *)((ulonglong)((uVar13 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
													do {
														uVar3 = *puVar1;
														LOCK();
														uVar2 = *puVar1;
														if (uVar3 == uVar2) {
															*puVar1 = uVar3 | 1L << (uVar13 & 0x3f);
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
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x4F6480 Offset: 0x4F5880 VA: 0x1804F6480
	private void Start()
	{
		// Ghidra: void BaseHoverPopup__Start(BaseHoverPopup_o *this, MethodInfo *method)
		WorldTimeMgr_o *pWVar1;
		InputMgr_o *pIVar2;
		code *pcVar3;
		System_Action_o *pSVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;

		if (DAT_18344250e == '\0') {
			FUN_1802b54c0(&Method_BaseHoverPopup_OnInputTypeChanged__);
			FUN_1802b54c0(&Method_BaseHoverPopup_OnSecondPassed__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&WorldTimeMgr_TypeInfo);
			DAT_18344250e = '\x01';
		}
		pWVar1 = WorldTimeMgr_TypeInfo->static_fields->I;
		if (pWVar1 != (WorldTimeMgr_o *)0x0) {
			pDVar6 = pWVar1->OnSecondPassed;
			pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_BaseHoverPopup_OnSecondPassed__);
			pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
			pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar6 = pDVar8;
			if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pWVar1->OnSecondPassed = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar7 = pDVar8;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar5;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pWVar1->OnSecondPassed = pDVar7;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar6 = pDVar5;
				}
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
			}
			thunk_FUN_180331db0(&pWVar1->OnSecondPassed,pDVar6);
			pIVar2 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar2 != (InputMgr_o *)0x0) {
				pDVar6 = pIVar2->OnInputTypeChanged;
				pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_BaseHoverPopup_OnInputTypeChanged__);
				pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pIVar2->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar5 = pDVar8;
					if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar5 = pDVar6;
					}
					if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar6);
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					pIVar2->OnInputTypeChanged = pDVar5;
					if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar8 = pDVar6;
					}
					if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar6);
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
				}
				thunk_FUN_180331db0(&pIVar2->OnInputTypeChanged);
				BaseHoverPopup__OnInputTypeChanged(this);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4F4280 Offset: 0x4F3680 VA: 0x1804F4280
	private void OnDestroy()
	{
		// Ghidra: void BaseHoverPopup__OnDestroy(BaseHoverPopup_o *this, MethodInfo *method)
		WorldTimeMgr_o *pWVar1;
		InputMgr_o *pIVar2;
		code *pcVar3;
		bool bVar4;
		System_Action_o *pSVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;

		if (DAT_18344250f == '\0') {
			FUN_1802b54c0(&Method_BaseHoverPopup_OnInputTypeChanged__);
			FUN_1802b54c0(&Method_BaseHoverPopup_OnSecondPassed__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&WorldTimeMgr_TypeInfo);
			DAT_18344250f = '\x01';
		}
		pWVar1 = WorldTimeMgr_TypeInfo->static_fields->I;
		if (pWVar1 != (WorldTimeMgr_o *)0x0) {
			pDVar8 = pWVar1->OnSecondPassed;
			pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_BaseHoverPopup_OnSecondPassed__);
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar5);
			pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pWVar1->OnSecondPassed = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar7 = pDVar8;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar6;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pWVar1->OnSecondPassed = pDVar7;
				pDVar7 = pDVar8;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar6;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
			}
			thunk_FUN_180331db0(&pWVar1->OnSecondPassed);
			pIVar2 = InputMgr_TypeInfo->static_fields->I;
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar2,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				pIVar2 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1804f44af;
				pDVar6 = pIVar2->OnInputTypeChanged;
				pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_BaseHoverPopup_OnInputTypeChanged__);
				pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5);
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pIVar2->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar7 = pDVar8;
					if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar7 = pDVar6;
					}
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar6);
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					pIVar2->OnInputTypeChanged = pDVar7;
					if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar8 = pDVar6;
					}
					if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar6);
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
				}
				thunk_FUN_180331db0(&pIVar2->OnInputTypeChanged,pDVar8);
			}
			return;
		}
	LAB_1804f44af:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4F4990 Offset: 0x4F3D90 VA: 0x1804F4990
	private void OnSecondPassed()
	{
		// Ghidra: void BaseHoverPopup__OnSecondPassed(BaseHoverPopup_o *this, MethodInfo *method)
		BuildingObj_o *pBVar1;
		BuildingInst_o *__this_00;
		UnityEngine_UI_Image_o *pUVar2;
		BaseSidebarBtn_o *pBVar3;
		BaseUI_o *pBVar4;
		BaseSidebarBtn_o *y;
		MetaSaveData_o *pMVar5;
		UnityEngine_GameObject_o *pUVar6;
		I2_Loc_Localize_o *__this_01;
		TMPro_TextMeshProUGUI_o *pTVar7;
		ColorMgr_o *__this_02;
		BuildingMgr_o *__this_03;
		code *pcVar8;
		bool bVar9;
		UnityEngine_Color_o *pUVar10;
		float fVar11;
		UnityEngine_Color_o UStack_18;

		if (DAT_183442510 == '\0') {
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442510 = '\x01';
		}
		if (DAT_183442512 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442512 = '\x01';
		}
		pBVar1 = this->_tgtBuilding;
		bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
		if (bVar9) {
			pBVar1 = this->_tgtBuilding;
			if (pBVar1 == (BuildingObj_o *)0x0) goto LAB_1804f4c4d;
			if ((pBVar1->Inst != (BuildingInst_o *)0x0) && (bVar9 = BuildingInst__HasActiveTask(pBVar1->Inst), bVar9)) {
				pBVar1 = this->_tgtBuilding;
				if ((pBVar1 == (BuildingObj_o *)0x0) || (__this_00 = pBVar1->Inst, __this_00 == (BuildingInst_o *)0x0)) goto LAB_1804f4c4d;
				if (__this_00->CurState != 2) {
					pUVar2 = this->ImgTaskProgressBar;
					fVar11 = BuildingInst__GetTaskProgress(__this_00);
					if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804f4c4d;
					UnityEngine_UI_Image__set_fillAmount(pUVar2,fVar11);
				}
			}
		}
		pBVar3 = this->_tgtSidebarBtn;
		pBVar4 = BaseUI_TypeInfo->static_fields->I;
		if (pBVar4 != (BaseUI_o *)0x0) {
			y = pBVar4->BtnWorkers;
			bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)y);
			if (!bVar9) {
				return;
			}
			pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar5 != (MetaSaveData_o *)0x0) {
				if (pMVar5->DidHarvestToday == false) {
					pUVar6 = this->WrapperSidebarProgress;
					if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
						bVar9 = UnityEngine_GameObject__get_activeSelf(pUVar6);
						if (!bVar9) {
							return;
						}
						pUVar6 = this->WrapperSidebarProgress;
						if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(pUVar6,false);
							pUVar6 = this->WrapperSidebarTextOnly;
							if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar6,true);
								pBVar3 = this->_tgtSidebarBtn;
								if ((pBVar3 != (BaseSidebarBtn_o *)0x0) && (__this_01 = this->LocSidebarLabel,__this_01 != (I2_Loc_Localize_o *)0x0)) {
									I2_Loc_Localize__SetTerm__ICF2(__this_01,pBVar3->Label);
									pTVar7 = this->TxtSidebarLabel;
									__this_02 = ColorMgr_TypeInfo->static_fields->I;
									if ((__this_02 != (ColorMgr_o *)0x0) && (pUVar10 = ColorMgr__GetColor(&UStack_18,__this_02,0),pTVar7 != (TMPro_TextMeshProUGUI_o *)0x0)) {
										UStack_18.r = pUVar10->r;
										UStack_18.g = pUVar10->g;
										UStack_18.b = pUVar10->b;
										UStack_18.a = pUVar10->a;
										pTVar7->set_color(&UStack_18) /*virtual slot 23*/;
										return;
									}
								}
							}
						}
					}
				}
				else {
					pUVar2 = this->ImgSidebarProgressFill;
					__this_03 = BuildingMgr_TypeInfo->static_fields->I;
					if ((__this_03 != (BuildingMgr_o *)0x0) && (fVar11 = BuildingMgr__GetHarvestRefreshProgress(__this_03),pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
						UnityEngine_UI_Image__set_fillAmount(pUVar2,fVar11);
						return;
					}
				}
			}
		}
	LAB_1804f4c4d:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x4F16F0 Offset: 0x4F0AF0 VA: 0x1804F16F0
	public void ClearHover()
	{
		// Ghidra: void BaseHoverPopup__ClearHover(BaseHoverPopup_o *this, MethodInfo *method)
		BuildingObj_o *x;
		ExpansionHoverObj_o *x_00;
		HarvestSummaryBuildItem_o *x_01;
		bool bVar1;

		if (DAT_183442511 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442511 = '\x01';
		}
		if (DAT_183442512 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442512 = '\x01';
		}
		x = this->_tgtBuilding;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			BaseHoverPopup__HoverBuilding(this,(BuildingObj_o *)0x0);
		}
		if (this->_tgtChar != (CharMetaInst_o *)0x0) {
			BaseHoverPopup__HoverHarvestChar(this,(UnityEngine_RectTransform_o *)0x0,(CharMetaInst_o *)0x0);
		}
		if (this->_isHoveringElevator != false) {
			BaseHoverPopup__HoverElevator(this,false);
		}
		x_00 = this->_tgtExpansion;
		UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
		UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)this->_tgtSidebarBtn,(UnityEngine_Object_o *)0x0);
		x_01 = this->_tgtHarvestBldItem;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_01,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			BaseHoverPopup__HoverHarvestBldItem(this,(HarvestSummaryBuildItem_o *)0x0);
		}
		return;
	}

	// RVA: 0x4F41A0 Offset: 0x4F35A0 VA: 0x1804F41A0
	public bool IsShowingBuilding()
	{
		// Ghidra: bool BaseHoverPopup__IsShowingBuilding(BaseHoverPopup_o *this, MethodInfo *method)
		BuildingObj_o *x;
		bool bVar1;

		if (DAT_183442512 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442512 = '\x01';
		}
		x = this->_tgtBuilding;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		return bVar1;
	}

	// RVA: 0x4F1830 Offset: 0x4F0C30 VA: 0x1804F1830
	private float GetBtnPromptHeight()
	{
		// Ghidra: float BaseHoverPopup__GetBtnPromptHeight(BaseHoverPopup_o *this, MethodInfo *method)
		int iVar1;

		if (DAT_183442513 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442513 = '\x01';
		}
		iVar1 = 0x3c;
		if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen == false) {
			iVar1 = 0x32;
		}
		return (float)iVar1;
	}

	// RVA: 0x4F4D90 Offset: 0x4F4190 VA: 0x1804F4D90
	public void RefreshBuildingPopup(BuildingObj b)
	{
		// Ghidra: void BaseHoverPopup__RefreshBuildingPopup(BaseHoverPopup_o *this, BuildingObj_o *b, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		BuildingObj_o *x;
		BuildingInst_o *pBVar3;
		I2_Loc_LocalizationParamsManager_o *pIVar4;
		CoolButton_o *pCVar5;
		I2_Loc_Localize_o *pIVar6;
		SmallPixelFontSizer_o *pSVar7;
		TMPro_TextMeshProUGUI_o *pTVar8;
		BaseMgr_o *pBVar9;
		UnityEngine_UI_Image_o *pUVar10;
		BaseGridMgr_o *pBVar11;
		System_Collections_Generic_List_BuildingObj__o *__this_00;
		code *pcVar12;
		bool bVar13;
		bool bVar14;
		bool bVar15;
		bool bVar16;
		int32_t iVar17;
		MEC_CoroutineHandle_o MVar18;
		BuildingInfo_o *pBVar19;
		UnityEngine_GameObject_o *pUVar20;
		System_String_o *pSVar21;
		UnityEngine_RectTransform_o *pUVar22;
		BuildingInfo_o *pBVar23;
		CharMetaInst_o *__this_01;
		CharInfo_o *pCVar24;
		System_String_o *pSVar25;
		Cost_o *pCVar26;
		System_String_array *values;
		UnityEngine_Bounds_o *pUVar27;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		int iVar28;
		float fVar29;
		UnityEngine_Vector2_o value;
		float fVar30;
		float tgtWidth;
		int32_t aiStackX_8 [2];
		UnityEngine_Bounds_o aUStack_80 [3];

		if (DAT_183442514 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Contains__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3525/*"   "*/);
			FUN_1802b54c0(&StringLiteral_10642/*"+ "*/);
			FUN_1802b54c0(&StringLiteral_3504/*" "*/);
			FUN_1802b54c0(&StringLiteral_7239/*"Upgrade"*/);
			FUN_1802b54c0(&StringLiteral_2256/*"Open"*/);
			FUN_1802b54c0(&StringLiteral_1961/*"building_under_construction_desc"*/);
			FUN_1802b54c0(&StringLiteral_15528/*"wheat_empty_desc"*/);
			FUN_1802b54c0(&StringLiteral_1644/*"boulder_empty_desc"*/);
			FUN_1802b54c0(&StringLiteral_17519/*"NUM"*/);
			FUN_1802b54c0(&StringLiteral_12691/*"/"*/);
			FUN_1802b54c0(&StringLiteral_3931/*" / "*/);
			FUN_1802b54c0(&StringLiteral_5106/*"crystal_empty_desc"*/);
			FUN_1802b54c0(&StringLiteral_14747/*"Manage"*/);
			FUN_1802b54c0(&StringLiteral_12046/*"forest_empty_desc"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_6408/*"desc_dlc_content_locked"*/);
			FUN_1802b54c0(&StringLiteral_1967/*"building_upgrading_desc"*/);
			DAT_183442514 = '\x01';
		}
		x = this->_tgtBuilding;
		aiStackX_8[0] = 0;
		bVar13 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)b);
		if (!bVar13) {
			return;
		}
		fVar30 = 165.0;
		bVar13 = false;
		iVar28 = 0xfa;
		if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen == false) {
			iVar28 = 0xaf;
		}
		tgtWidth = (float)iVar28;
		if (((b == (BuildingObj_o *)0x0) || (pBVar3 = b->Inst, pBVar3 == (BuildingInst_o *)0x0)) || (pBVar19 = BuildingInst__GetInfo(pBVar3), pBVar19 == (BuildingInfo_o *)0x0)) goto LAB_1804f62cc;
		iVar17 = pBVar19->Type;
		bVar14 = BuildingUtl__IsResource(iVar17);
		if (bVar14) {
			pBVar9 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804f62cc;
			bVar15 = BaseMgr__IsInWorkerMode(pBVar9);
		}
		else {
			bVar15 = false;
		}
		pUVar20 = this->BuildingDivider;
		if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
		UnityEngine_GameObject__SetActive(pUVar20,false);
		pIVar4 = this->ParamsBuildingLvl;
		if ((pIVar4 == (I2_Loc_LocalizationParamsManager_o *)0x0) || (pUVar20 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar4),pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
		UnityEngine_GameObject__SetActive(pUVar20,false);
		pUVar20 = this->WrapperDismantle;
		if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
		UnityEngine_GameObject__SetActive(pUVar20,false);
		pUVar20 = this->WrapperUpgrade;
		if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
		UnityEngine_GameObject__SetActive(pUVar20,false);
		pUVar20 = this->WrapperPickUp;
		if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
		UnityEngine_GameObject__SetActive(pUVar20,false);
		BaseHoverPopup__OnInputTypeChanged(this);
		pCVar5 = this->BtnUpgradeTouch;
		if ((pCVar5 == (CoolButton_o *)0x0) || (pUVar20 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar5),pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
		UnityEngine_GameObject__SetActive(pUVar20,false);
		pCVar5 = this->BtnDismantleTouch;
		if ((pCVar5 == (CoolButton_o *)0x0) || (pUVar20 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar5),pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
		UnityEngine_GameObject__SetActive(pUVar20,false);
		pIVar6 = this->LocBuildingName;
		if ((pIVar6 == (I2_Loc_Localize_o *)0x0) || (pUVar20 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar6),pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
		UnityEngine_GameObject__SetActive(pUVar20,false);
		pUVar22 = this->WrapperWorkstation;
		if ((pUVar22 == (UnityEngine_RectTransform_o *)0x0) || (pUVar20 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar22),pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
		UnityEngine_GameObject__SetActive(pUVar20,false);
		pIVar6 = this->LocBuildingDesc2;
		if ((pIVar6 == (I2_Loc_Localize_o *)0x0) || (pUVar20 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar6),pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
		UnityEngine_GameObject__SetActive(pUVar20,false);
		pUVar20 = this->BuildingDesc2Spacer;
		if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
		UnityEngine_GameObject__SetActive(pUVar20,false);
		pSVar7 = this->TxtBuildingDesc;
		if ((pSVar7 == (SmallPixelFontSizer_o *)0x0) || (pTVar8 = pSVar7->Txt, pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_1804f62cc;
		TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar8,1.0);
		pBVar9 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804f62cc;
		bVar16 = BaseMgr__IsInWorkerMode(pBVar9);
		if (bVar14 && bVar16) {
			pIVar6 = this->LocBuildingDesc;
			fVar30 = 35.0;
			tgtWidth = 70.0;
			if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
			I2_Loc_Localize__SetTerm__ICF2(pIVar6,(System_String_o *)0x0);
			pSVar7 = this->TxtBuildingDesc;
			if (pSVar7 == (SmallPixelFontSizer_o *)0x0) goto LAB_1804f62cc;
			pTVar8 = pSVar7->Txt;
			values = (System_String_array *)FUN_1802b4870(string___TypeInfo);
			pBVar3 = b->Inst;
			if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
			aiStackX_8[0] = BuildingInst__GetNumResources(pBVar3);
			pSVar21 = System_Int32__ToString((int32_t)aiStackX_8);
			if (values == (System_String_array *)0x0) goto LAB_1804f62cc;
			if (*(int *)&values->max_length == 0) {
	LAB_1804f62d2:
				FUN_1802b5700();
				pcVar12 = (code *)swi(3);
				(*pcVar12)();
				return;
			}
			values->m_Items[0] = pSVar21;
			thunk_FUN_180331db0(values->m_Items,pSVar21);
			if (*(uint *)&values->max_length < 2) goto LAB_1804f62d2;
			values->m_Items[1] = "/";
			thunk_FUN_180331db0(values->m_Items + 1);
			pBVar3 = b->Inst;
			if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
			aiStackX_8[0] = BuildingInst__GetResourceCapacity(pBVar3);
			pSVar21 = System_Int32__ToString((int32_t)aiStackX_8);
			if (*(uint *)&values->max_length < 3) goto LAB_1804f62d2;
			values->m_Items[2] = pSVar21;
			thunk_FUN_180331db0(values->m_Items + 2,pSVar21);
			if (*(uint *)&values->max_length < 4) goto LAB_1804f62d2;
			values->m_Items[3] = " ";
			thunk_FUN_180331db0(values->m_Items + 3);
			pBVar3 = b->Inst;
			if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
			iVar17 = pBVar3->Type;
			iVar17 = BuildingUtl__GetResourceType(iVar17);
			pSVar21 = BuildingUtl__GetResourceIconTag(iVar17);
			if (*(uint *)&values->max_length < 5) goto LAB_1804f62d2;
			values->m_Items[4] = pSVar21;
			thunk_FUN_180331db0(values->m_Items + 4);
			System_String__Concat(values);
			if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f62cc;
			(*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8);
			pSVar7 = this->TxtBuildingDesc;
			if ((pSVar7 == (SmallPixelFontSizer_o *)0x0) || (pTVar8 = pSVar7->Txt, pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_1804f62cc;
			TMPro_TMP_Text__set_fontSize((TMPro_TMP_Text_o *)pTVar8,16.0);
			pSVar7 = this->TxtBuildingDesc;
			if ((pSVar7 == (SmallPixelFontSizer_o *)0x0) || ((pTVar8 = pSVar7->Txt, pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0 || (pUVar22 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar8),pUVar22 == (UnityEngine_RectTransform_o *)0x0)))) goto LAB_1804f62cc;
			UnityEngine_RectTransform__set_sizeDelta(pUVar22,(UnityEngine_Vector2_o)0x41a0000000000000);
			pUVar22 = this->WrapperTaskProgress;
			if ((pUVar22 == (UnityEngine_RectTransform_o *)0x0) || (pUVar20 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar22),pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
			UnityEngine_GameObject__SetActive(pUVar20,false);
		}
		else {
			pIVar6 = this->LocBuildingName;
			if ((pIVar6 == (I2_Loc_Localize_o *)0x0) || (pUVar20 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar6),pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
			UnityEngine_GameObject__SetActive(pUVar20,true);
			pIVar6 = this->LocBuildingName;
			pSVar21 = BuildingInfo__GetNameSlug(pBVar19);
			if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
			I2_Loc_Localize__SetTerm__ICF2(pIVar6,pSVar21);
			pSVar7 = this->TxtBuildingDesc;
			if (pSVar7 == (SmallPixelFontSizer_o *)0x0) goto LAB_1804f62cc;
			SmallPixelFontSizer__RefreshFontSize(pSVar7);
			pSVar7 = this->TxtBuildingDesc;
			if (((pSVar7 == (SmallPixelFontSizer_o *)0x0) || (pTVar8 = pSVar7->Txt, pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0)) || (pUVar22 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar8),pUVar22 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1804f62cc;
			UnityEngine_RectTransform__set_sizeDelta(pUVar22,(UnityEngine_Vector2_o)0x4220000000000000);
			pUVar20 = this->BuildingDivider;
			if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
			UnityEngine_GameObject__SetActive(pUVar20,true);
			pIVar4 = this->ParamsBuildingLvl;
			if (pIVar4 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804f62cc;
			pUVar20 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar4);
			if (bVar15 == false) {
				pBVar3 = b->Inst;
				if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
				bVar13 = pBVar3->CurState != 1;
			}
			if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
			UnityEngine_GameObject__SetActive(pUVar20,bVar13);
			pBVar3 = b->Inst;
			if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
			I2_Loc_LocUtl__SetParameterValue(this->ParamsBuildingLvl,"NUM",pBVar3->UpgradeLvl + 1);
			pIVar6 = this->LocBuildingDesc;
			if ((pIVar6 == (I2_Loc_Localize_o *)0x0) || (pUVar20 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar6),pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
			UnityEngine_GameObject__SetActive(pUVar20,true);
			pBVar9 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804f62cc;
			if (pBVar9->CurState == 0) {
				pUVar20 = this->WrapperPickUp;
				if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
				UnityEngine_GameObject__SetActive(pUVar20,true);
				if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen != false) {
					pUVar20 = this->WrapperPickUp;
					if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
					pUVar22 = (UnityEngine_RectTransform_o *)UnityEngine_GameObject__GetComponent<object> (pUVar20,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
					fVar30 = BaseHoverPopup__GetBtnPromptHeight(this);
					if (pUVar22 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f62cc;
					UnityEngine_RectTransform__set_sizeDelta(pUVar22,(UnityEngine_Vector2_o)((ulonglong)(uint)fVar30 << 0x20));
				}
				if (DAT_183442513 == '\0') {
					FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
					DAT_183442513 = '\x01';
				}
				iVar28 = 0x3c;
				if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen == false) {
					iVar28 = 0x32;
				}
				fVar30 = (float)iVar28 + 165.0;
			}
			pBVar3 = b->Inst;
			if ((pBVar3 == (BuildingInst_o *)0x0) || (pBVar23 = BuildingInst__GetInfo(pBVar3), pBVar23 == (BuildingInfo_o *)0x0)) goto LAB_1804f62cc;
			if ((0 < pBVar23->DLCVersion) && (bVar13 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0), !bVar13)) {
				pIVar6 = this->LocBuildingDesc;
				pSVar21 = "desc_dlc_content_locked";
				goto joined_r0x0001804f54e3;
			}
			pBVar3 = b->Inst;
			if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
			if (pBVar3->CurState == 1) {
				pIVar6 = this->LocBuildingDesc;
				pSVar21 = "building_under_construction_desc";
	joined_r0x0001804f54e3:
				if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
				I2_Loc_Localize__SetTerm__ICF2(pIVar6,pSVar21);
				pSVar7 = this->TxtBuildingDesc;
				if ((pSVar7 == (SmallPixelFontSizer_o *)0x0) || (pTVar8 = pSVar7->Txt, pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_1804f62cc;
				TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar8,0.5);
			}
			else {
				if (pBVar3->CurState == 2) {
					pIVar6 = this->LocBuildingDesc;
					pSVar21 = "building_upgrading_desc";
					goto joined_r0x0001804f54e3;
				}
				if (bVar14) {
					if (bVar15 != false) {
						fVar30 = fVar30 + -28.0;
					}
					if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
					iVar17 = BuildingInst__GetNumResources(pBVar3);
					if (iVar17 == 0) {
						iVar17 = pBVar19->Type;
						iVar17 = BuildingUtl__GetResourceType(iVar17);
						if (iVar17 == 1) {
							pIVar6 = this->LocBuildingDesc;
							if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
							I2_Loc_Localize__SetTerm__ICF2(pIVar6,"wheat_empty_desc");
						}
						else if (iVar17 == 2) {
							pIVar6 = this->LocBuildingDesc;
							if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
							I2_Loc_Localize__SetTerm__ICF2(pIVar6,"forest_empty_desc");
						}
						else if (iVar17 == 3) {
							pIVar6 = this->LocBuildingDesc;
							if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
							I2_Loc_Localize__SetTerm__ICF2(pIVar6,"boulder_empty_desc");
						}
						else if (iVar17 == 4) {
							pIVar6 = this->LocBuildingDesc;
							if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
							I2_Loc_Localize__SetTerm__ICF2(pIVar6,"crystal_empty_desc");
						}
					}
					else {
						pBVar3 = b->Inst;
						if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
						BuildingInst__ApplyDesc(pBVar3,this->LocBuildingDesc,this->ParamsBuildingDesc,false);
					}
				}
				else {
					BuildingInst__ApplyDesc(pBVar3,this->LocBuildingDesc,this->ParamsBuildingDesc,false);
					pBVar3 = b->Inst;
					if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
					iVar17 = pBVar3->Type;
					bVar13 = BuildingUtl__HasHousingUpgrade(iVar17);
					if (bVar13) {
						pIVar6 = this->LocBuildingDesc2;
						if ((pIVar6 == (I2_Loc_Localize_o *)0x0) || (pUVar20 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar6),pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
						UnityEngine_GameObject__SetActive(pUVar20,true);
						pUVar20 = this->BuildingDesc2Spacer;
						if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
						UnityEngine_GameObject__SetActive(pUVar20,true);
						pBVar3 = b->Inst;
						if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
						BuildingInst__ApplyHousingUpgradeDesc(pBVar3,this->LocBuildingDesc2,this->ParamsBuildingDesc2);
						fVar30 = fVar30 + 10.0;
					}
				}
			}
			pBVar9 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804f62cc;
			if (pBVar9->CurState == 10) {
				pUVar22 = this->WrapperTaskProgress;
				if (pUVar22 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f62cc;
	LAB_1804f594e:
				pUVar20 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar22);
				if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
				UnityEngine_GameObject__SetActive(pUVar20,false);
			}
			else {
				pBVar3 = b->Inst;
				if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
				if ((pBVar3->CurState == 1) || (pBVar3->CurState == 2)) {
					pUVar22 = this->WrapperTaskProgress;
					if ((pUVar22 == (UnityEngine_RectTransform_o *)0x0) || (pUVar20 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar22),pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
					UnityEngine_GameObject__SetActive(pUVar20,true);
					pBVar3 = b->Inst;
					pUVar10 = this->ImgTaskProgressBar;
					if ((pBVar3 == (BuildingInst_o *)0x0) || (fVar29 = BuildingInst__GetUpgradePct(pBVar3),pUVar10 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804f62cc;
					UnityEngine_UI_Image__set_fillAmount(pUVar10,fVar29);
					pBVar3 = b->Inst;
					pTVar8 = this->TxtProgressBarLabel;
					if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
					pSVar21 = System_Int32__ToString((int)pBVar3 + 0x24);
					pBVar3 = b->Inst;
					if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
					aiStackX_8[0] = BuildingInst__GetUpgradeTgt(pBVar3);
					pSVar25 = System_Int32__ToString((int32_t)aiStackX_8);
					System_String__Concat(pSVar21," / ",pSVar25);
					if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f62cc;
					(*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8);
					fVar30 = fVar30 + 25.0;
				}
				else {
					bVar13 = BuildingInst__HasActiveTask(pBVar3);
					pUVar22 = this->WrapperTaskProgress;
					if (pUVar22 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f62cc;
					if (!bVar13) goto LAB_1804f594e;
					pUVar20 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar22);
					if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
					UnityEngine_GameObject__SetActive(pUVar20,true);
					pBVar3 = b->Inst;
					pUVar10 = this->ImgTaskProgressBar;
					if ((pBVar3 == (BuildingInst_o *)0x0) || (fVar29 = BuildingInst__GetTaskProgress(pBVar3),pUVar10 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804f62cc;
					UnityEngine_UI_Image__set_fillAmount(pUVar10,fVar29);
					pTVar8 = this->TxtProgressBarLabel;
					if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f62cc;
					(*(pTVar8->klass->vtable)._66_set_text.methodPtr)();
					fVar30 = fVar30 + 25.0;
				}
			}
			pBVar3 = b->Inst;
			if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
			iVar17 = pBVar3->Type;
			bVar13 = BuildingUtl__IsWorkstation(iVar17);
			if (bVar13) {
				pBVar3 = b->Inst;
				if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
				if (pBVar3->CurState == 1) goto LAB_1804f5aa6;
				pBVar9 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804f62cc;
				if (pBVar9->CurState == 10) goto LAB_1804f5aa6;
				pUVar22 = this->WrapperWorkstation;
				if ((pUVar22 == (UnityEngine_RectTransform_o *)0x0) || (pUVar20 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar22),pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
				UnityEngine_GameObject__SetActive(pUVar20,true);
				pBVar3 = b->Inst;
				if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
				__this_01 = BuildingInst__GetWorker(pBVar3);
				pUVar10 = this->ImgBuildingWorker;
				if (pUVar10 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804f62cc;
				pUVar20 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar10);
				if (__this_01 == (CharMetaInst_o *)0x0) {
					if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
					UnityEngine_GameObject__SetActive(pUVar20,false);
					fVar30 = fVar30 + 40.0;
				}
				else {
					if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
					UnityEngine_GameObject__SetActive(pUVar20,true);
					pUVar10 = this->ImgBuildingWorker;
					pCVar24 = CharMetaInst__GetInfo(__this_01);
					if ((pCVar24 == (CharInfo_o *)0x0) || (pUVar10 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804f62cc;
					UnityEngine_UI_Image__set_sprite(pUVar10,pCVar24->IconSmall);
					fVar30 = fVar30 + 40.0;
				}
			}
			else {
	LAB_1804f5aa6:
				pUVar22 = this->WrapperWorkstation;
				if ((pUVar22 == (UnityEngine_RectTransform_o *)0x0) || (pUVar20 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar22),pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
				UnityEngine_GameObject__SetActive(pUVar20,false);
			}
			pBVar3 = b->Inst;
			if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
			bVar13 = bVar15;
			if (pBVar3->Type == 7) {
				bVar13 = true;
			}
			if (bVar13 == false) {
				pBVar9 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804f62cc;
				if (pBVar9->CurState == 10) {
					pBVar11 = BaseGridMgr_TypeInfo->static_fields->I;
					if ((pBVar11 == (BaseGridMgr_o *)0x0) || (__this_00 = pBVar11->_multiSelectedBuildings,__this_00 == (System_Collections_Generic_List_BuildingObj__o *)0x0)) goto LAB_1804f62cc;
					bVar13 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)b,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<BuildingObj>_Contains__);
					if (!bVar13) goto LAB_1804f5c95;
				}
				pUVar20 = this->WrapperDismantle;
				if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
				UnityEngine_GameObject__SetActive(pUVar20,true);
				if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen != false) {
					pUVar20 = this->WrapperDismantle;
					fVar30 = fVar30 + 10.0;
					if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
					pUVar22 = (UnityEngine_RectTransform_o *)UnityEngine_GameObject__GetComponent<object> (pUVar20,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
					fVar29 = BaseHoverPopup__GetBtnPromptHeight(this);
					if (pUVar22 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f62cc;
					UnityEngine_RectTransform__set_sizeDelta(pUVar22,(UnityEngine_Vector2_o)((ulonglong)(uint)fVar29 << 0x20));
				}
				pBVar3 = b->Inst;
				if ((pBVar3 == (BuildingInst_o *)0x0) || (pCVar26 = pBVar3->ResourcesSpent, pCVar26 == (Cost_o *)0x0)) goto LAB_1804f62cc;
				bVar13 = Cost__IsEmpty(pCVar26);
				pSVar21 = "+ ";
				pTVar8 = this->TxtBuildingDismantleAmt;
				if (bVar13) {
					if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f62cc;
					(*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8);
				}
				else {
					pSVar25 = (System_String_o *)pCVar26->ToString() /*virtual slot 3*/;
					System_String__Concat(pSVar21,pSVar25);
					if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f62cc;
					(*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8);
				}
			}
			else {
	LAB_1804f5c95:
				pUVar20 = this->WrapperDismantle;
				if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
				UnityEngine_GameObject__SetActive(pUVar20,false);
				fVar29 = BaseHoverPopup__GetBtnPromptHeight(this);
				fVar30 = fVar30 - fVar29;
			}
			pBVar3 = b->Inst;
			bVar13 = true;
			if ((pBVar3 == (BuildingInst_o *)0x0) || (pBVar19 = BuildingInst__GetInfo(pBVar3), pBVar19 == (BuildingInfo_o *)0x0)) goto LAB_1804f62cc;
			if ((pBVar19->DLCVersion < 1) || (bVar14 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0), bVar14)) {
				pBVar9 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804f62cc;
				if (pBVar9->CurState == 10) goto LAB_1804f5e99;
				pBVar3 = b->Inst;
				if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
				iVar17 = pBVar3->Type;
				bVar14 = BuildingUtl__IsWorkstation(iVar17);
				if (bVar14) {
					pBVar3 = b->Inst;
					if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
					if (pBVar3->CurState == 1) goto LAB_1804f5dad;
					pIVar6 = this->LocUpgradeLabel;
					pSVar21 = "Manage";
	joined_r0x0001804f5df0:
					if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
					I2_Loc_Localize__SetTerm__ICF2(pIVar6,pSVar21);
					pTVar8 = this->TxtBuildingUpgradeCost;
					if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f62cc;
					(*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8,"");
				}
				else {
	LAB_1804f5dad:
					pBVar3 = b->Inst;
					if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
					if (pBVar3->CurState != 1) {
						iVar17 = pBVar3->Type;
						iVar17 = BuildingUtl__GetTgtBaseUI(iVar17);
						if (iVar17 != 0x1b) {
							pIVar6 = this->LocUpgradeLabel;
							pSVar21 = "Open";
							goto joined_r0x0001804f5df0;
						}
					}
					pBVar3 = b->Inst;
					if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
					bVar14 = BuildingInst__CanBeUpgraded(pBVar3);
					if ((!bVar14) || (bVar15 != false)) goto LAB_1804f5e99;
					pIVar6 = this->LocUpgradeLabel;
					if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
					I2_Loc_Localize__SetTerm__ICF2(pIVar6,"Upgrade");
					pBVar3 = b->Inst;
					pTVar8 = this->TxtBuildingUpgradeCost;
					if (((pBVar3 == (BuildingInst_o *)0x0) || (pCVar26 = BuildingInst__GetUpgradeCost(pBVar3),pCVar26 == (Cost_o *)0x0)) || (pSVar21 = Cost__GetColorizedStr(pCVar26,"   "),pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_1804f62cc;
					(*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8,pSVar21);
				}
			}
			else {
	LAB_1804f5e99:
				bVar13 = false;
			}
			pUVar20 = this->WrapperUpgrade;
			if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
			UnityEngine_GameObject__SetActive(pUVar20,bVar13);
			if (bVar13) {
				if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen != false) {
					pUVar20 = this->WrapperUpgrade;
					fVar30 = fVar30 + 10.0;
					if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
					pUVar22 = (UnityEngine_RectTransform_o *)UnityEngine_GameObject__GetComponent<object> (pUVar20,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
					fVar29 = BaseHoverPopup__GetBtnPromptHeight(this);
					if (pUVar22 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f62cc;
					UnityEngine_RectTransform__set_sizeDelta(pUVar22,(UnityEngine_Vector2_o)((ulonglong)(uint)fVar29 << 0x20));
				}
			}
			else {
				fVar29 = BaseHoverPopup__GetBtnPromptHeight(this);
				fVar30 = fVar30 - fVar29;
			}
		}
		pSVar7 = this->TxtBuildingDesc;
		if ((pSVar7 != (SmallPixelFontSizer_o *)0x0) && (pTVar8 = pSVar7->Txt, pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0)) {
			pUVar27 = TMPro_TMP_Text__get_textBounds(aUStack_80,(TMPro_TMP_Text_o *)pTVar8);
			uVar1._0_4_ = pUVar27->m_Extents.y;
			uVar1._4_4_ = pUVar27->m_Extents.z;
			pSVar7 = this->TxtBuildingDesc2;
			fVar29 = (float)uVar1 + (float)uVar1 + fVar30;
			if (pSVar7 != (SmallPixelFontSizer_o *)0x0) {
				bVar13 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pSVar7);
				if (bVar13) {
					pSVar7 = this->TxtBuildingDesc2;
					if ((pSVar7 == (SmallPixelFontSizer_o *)0x0) || (pTVar8 = pSVar7->Txt, pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_1804f62cc;
					pUVar27 = TMPro_TMP_Text__get_textBounds(aUStack_80,(TMPro_TMP_Text_o *)pTVar8);
					uVar2._0_4_ = pUVar27->m_Extents.y;
					uVar2._4_4_ = pUVar27->m_Extents.z;
					fVar29 = fVar29 + (float)uVar2 + (float)uVar2;
				}
				pUVar22 = this->XfmBuilding;
				if (pUVar22 != (UnityEngine_RectTransform_o *)0x0) {
					value.y = fVar29;
					value.x = tgtWidth;
					UnityEngine_RectTransform__set_sizeDelta(pUVar22,value);
					MVar18._id = (MEC_CoroutineHandle_Fields)this->_bldResizeRoutine._id;
					MEC_Timing__KillCoroutines(MVar18);
					coroutine = BaseHoverPopup___RefreshBuildingDescHeight(this,tgtWidth,fVar30);
					MVar18 = MEC_Timing__RunCoroutine(coroutine);
					this->_bldResizeRoutine._id = (int32_t)MVar18._id;
					return;
				}
			}
		}
	LAB_1804f62cc:
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		(*pcVar12)();
		return;
	}

	[IteratorStateMachine(typeof(BaseHoverPopup.<_RefreshBuildingDescHeight>d__98))]
	// RVA: 0x4F6720 Offset: 0x4F5B20 VA: 0x1804F6720
	private IEnumerator<float> _RefreshBuildingDescHeight(float tgtWidth, float tgtHeight)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseHoverPopup___RefreshBuildingDescHeight(BaseHoverPopup_o *this, float tgtWidth, float tgtHeight, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442515 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_<_RefreshBuildingDescHeight>d__98_TypeInfo);
			DAT_183442515 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RefreshBuildingDescHeight>d__98_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)((longlong)&msg[2].klass + 4) = tgtWidth;
		*(float *)&msg[2].klass = tgtHeight;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4F18A0 Offset: 0x4F0CA0 VA: 0x1804F18A0
	public void HoverBuilding(BuildingObj b)
	{
		// Ghidra: void BaseHoverPopup__HoverBuilding(BaseHoverPopup_o *this, BuildingObj_o *b, MethodInfo *method)
		BuildingObj_o *pBVar1;
		SlidingPanel_o *pSVar2;
		code *pcVar3;
		bool bVar4;
		MEC_CoroutineHandle_o MVar5;
		UnityEngine_GameObject_o *pUVar6;
		Il2CppObject *msg;

		if (DAT_183442516 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442516 = '\x01';
		}
		pBVar1 = this->_tgtBuilding;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)b);
		if (!bVar4) {
			return;
		}
		pBVar1 = this->_tgtBuilding;
		bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
	LAB_1804f1957:
			bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)b,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				return;
			}
			if (b == (BuildingObj_o *)0x0) goto LAB_1804f1b87;
			bVar4 = BuildingObj__IsEmpty__ICF5(b);
			if (bVar4) {
				return;
			}
		}
		else {
			pBVar1 = this->_tgtBuilding;
			if (pBVar1 == (BuildingObj_o *)0x0) goto LAB_1804f1b87;
			bVar4 = BuildingObj__IsEmpty__ICF5(pBVar1);
			if (bVar4) goto LAB_1804f1957;
		}
		this->_tgtBuilding = b;
		thunk_FUN_180331db0(&this->_tgtBuilding);
		MVar5._id = (MEC_CoroutineHandle_Fields)this->_bldAnim._id;
		MEC_Timing__KillCoroutines(MVar5);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_bldResizeRoutine._id);
		pBVar1 = this->_tgtBuilding;
		bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar4) {
			pBVar1 = this->_tgtBuilding;
			if (pBVar1 == (BuildingObj_o *)0x0) goto LAB_1804f1b87;
			bVar4 = BuildingObj__IsEmpty__ICF5(pBVar1);
			if (!bVar4) {
				pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar6,true);
					pSVar2 = this->PanelBuilding;
					if ((pSVar2 != (SlidingPanel_o *)0x0) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar2),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar6,true);
						BaseHoverPopup__RefreshBuildingPopup(this,this->_tgtBuilding);
						this->super.InstigatorXfm = (UnityEngine_RectTransform_o *)0x0;
						thunk_FUN_180331db0(&this->super.InstigatorXfm);
						if (b != (BuildingObj_o *)0x0) {
							pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)b);
							this->super.InstigatorObj = pUVar6;
							thunk_FUN_180331db0(&this->super.InstigatorObj);
							BaseHoverPopup__RefreshBuildingWorldRects(this);
							if (DAT_183442517 == '\0') {
								FUN_1802b54c0(&BaseHoverPopup_<_RunBuilding>d__100_TypeInfo);
								DAT_183442517 = '\x01';
							}
							msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunBuilding>d__100_TypeInfo);
							Mathk__Log__ICF1633(msg);
							*(undefined4 *)&msg[1].klass = 0;
							msg[1].monitor = this;
							thunk_FUN_180331db0(&msg[1].monitor);
							MVar5 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
							this->_bldAnim._id = (int32_t)MVar5._id;
							return;
						}
					}
				}
				goto LAB_1804f1b87;
			}
		}
		pSVar2 = this->PanelBuilding;
		if ((pSVar2 != (SlidingPanel_o *)0x0) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar2),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(pUVar6,false);
			return;
		}
	LAB_1804f1b87:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(BaseHoverPopup.<_RunBuilding>d__100))]
	// RVA: 0x4F67B0 Offset: 0x4F5BB0 VA: 0x1804F67B0
	protected IEnumerator<float> _RunBuilding()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseHoverPopup___RunBuilding(BaseHoverPopup_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442517 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_<_RunBuilding>d__100_TypeInfo);
			DAT_183442517 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunBuilding>d__100_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4F2090 Offset: 0x4F1490 VA: 0x1804F2090
	public void HoverElevator(bool isHover)
	{
		// Ghidra: void BaseHoverPopup__HoverElevator(BaseHoverPopup_o *this, bool isHover, MethodInfo *method)
		int iVar1;
		SlidingPanel_o *__this_00;
		UnityEngine_RectTransform_o *pUVar2;
		I2_Loc_Localize_o *pIVar3;
		SmallPixelFontSizer_o *pSVar4;
		TMPro_TextMeshProUGUI_o *pTVar5;
		I2_Loc_LocalizationParamsManager_o *pIVar6;
		MetaSaveData_o *pMVar7;
		BaseMgr_o *pBVar8;
		LevelType_array *pLVar9;
		LevelType_array *pLVar10;
		ColorMgr_o *pCVar11;
		BaseElevatorObj_o *__this_01;
		code *pcVar12;
		int32_t iVar13;
		int32_t value;
		float fVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		System_String_o *ParamName;
		bool bVar18;
		bool bVar19;
		int iVar20;
		int iVar21;
		int iVar22;
		int32_t iVar23;
		int32_t iVar24;
		int32_t iVar25;
		MEC_CoroutineHandle_o MVar26;
		UnityEngine_GameObject_o *pUVar27;
		LevelData_o *__this_02;
		LevelData_o *pLVar28;
		LevelData_o *__this_03;
		UnityEngine_Color_o *pUVar29;
		System_String_o *pSVar30;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		Il2CppObject *msg;
		int iVar31;
		uint uVar32;
		float tgtHeight;
		UnityEngine_Color_o aUStack_58 [3];

		if (DAT_183442518 == '\0') {
			FUN_1802b54c0(&BaseElevatorObj_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6710/*"#"*/);
			FUN_1802b54c0(&StringLiteral_11587/*"total"*/);
			FUN_1802b54c0(&StringLiteral_16290/*"The Pit Lift"*/);
			FUN_1802b54c0(&StringLiteral_7239/*"Upgrade"*/);
			FUN_1802b54c0(&StringLiteral_8010/*"elevator_dlc_hover_desc"*/);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_2413/*"num_dlc"*/);
			FUN_1802b54c0(&StringLiteral_8003/*"elevator_desc_fullyupgraded"*/);
			FUN_1802b54c0(&StringLiteral_7996/*"elevator_desc"*/);
			FUN_1802b54c0(&StringLiteral_17519/*"NUM"*/);
			FUN_1802b54c0(&StringLiteral_3587/*"color_dlc"*/);
			FUN_1802b54c0(&StringLiteral_8017/*"elevator_dlc_hover_desc_nobase"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_3573/*"color"*/);
			FUN_1802b54c0(&StringLiteral_11615/*"total_dlc"*/);
			DAT_183442518 = '\x01';
		}
		if (isHover == this->_isHoveringElevator) {
			return;
		}
		this->_isHoveringElevator = isHover;
		MVar26._id = (MEC_CoroutineHandle_Fields)this->_bldResizeRoutine._id;
		MEC_Timing__KillCoroutines(MVar26);
		if (!isHover) {
			__this_00 = this->PanelBuilding;
			if ((__this_00 != (SlidingPanel_o *)0x0) && (pUVar27 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),pUVar27 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar27,false);
				return;
			}
			goto LAB_1804f2e43;
		}
		pUVar27 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f2e43;
		UnityEngine_GameObject__SetActive(pUVar27,true);
		tgtHeight = 125.0;
		iVar31 = 0xfa;
		if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen == false) {
			iVar31 = 0xaf;
		}
		pUVar27 = this->BuildingDivider;
		if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f2e43;
		UnityEngine_GameObject__SetActive(pUVar27,false);
		pUVar27 = this->WrapperDismantle;
		if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f2e43;
		UnityEngine_GameObject__SetActive(pUVar27,false);
		pUVar2 = this->WrapperWorkstation;
		if ((pUVar2 == (UnityEngine_RectTransform_o *)0x0) || (pUVar27 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2),pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f2e43;
		UnityEngine_GameObject__SetActive(pUVar27,false);
		pIVar3 = this->LocBuildingDesc2;
		if ((pIVar3 == (I2_Loc_Localize_o *)0x0) || (pUVar27 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar3),pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f2e43;
		UnityEngine_GameObject__SetActive(pUVar27,false);
		pUVar27 = this->BuildingDesc2Spacer;
		if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f2e43;
		UnityEngine_GameObject__SetActive(pUVar27,false);
		pUVar2 = this->WrapperTaskProgress;
		if ((pUVar2 == (UnityEngine_RectTransform_o *)0x0) || (pUVar27 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2),pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f2e43;
		UnityEngine_GameObject__SetActive(pUVar27,false);
		pSVar4 = this->TxtBuildingDesc;
		if ((pSVar4 == (SmallPixelFontSizer_o *)0x0) || (pTVar5 = pSVar4->Txt, pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_1804f2e43;
		TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar5,1.0);
		pUVar27 = this->WrapperPickUp;
		if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f2e43;
		UnityEngine_GameObject__SetActive(pUVar27,false);
		pIVar3 = this->LocBuildingName;
		if ((pIVar3 == (I2_Loc_Localize_o *)0x0) || (pUVar27 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar3),pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f2e43;
		UnityEngine_GameObject__SetActive(pUVar27,true);
		pIVar3 = this->LocBuildingName;
		if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f2e43;
		I2_Loc_Localize__SetTerm__ICF2(pIVar3,"The Pit Lift");
		pIVar6 = this->ParamsBuildingLvl;
		if ((pIVar6 == (I2_Loc_LocalizationParamsManager_o *)0x0) || (pUVar27 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar6),pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f2e43;
		UnityEngine_GameObject__SetActive(pUVar27,true);
		pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar7 == (MetaSaveData_o *)0x0) goto LAB_1804f2e43;
		I2_Loc_LocUtl__SetParameterValue(this->ParamsBuildingLvl,"NUM",pMVar7->ElevatorLvl + 1);
		pIVar3 = this->LocBuildingDesc;
		if ((pIVar3 == (I2_Loc_Localize_o *)0x0) || (pUVar27 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar3),pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f2e43;
		UnityEngine_GameObject__SetActive(pUVar27,true);
		pBVar8 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar8 == (BaseMgr_o *)0x0) goto LAB_1804f2e43;
		bVar18 = BaseMgr__IsElevatorUpgradeVisible(pBVar8);
		if (bVar18) {
			pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar7 == (MetaSaveData_o *)0x0) goto LAB_1804f2e43;
			iVar20 = pMVar7->ElevatorLvl;
			pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
			if (pLVar9 == (LevelType_array *)0x0) goto LAB_1804f2e43;
			uVar32 = (iVar20 + 1) % *(int *)&pLVar9->max_length;
			if (*(uint *)&pLVar9->max_length <= uVar32) {
	LAB_1804f2e49:
				FUN_1802b5700();
				pcVar12 = (code *)swi(3);
				(*pcVar12)();
				return;
			}
			pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar7 == (MetaSaveData_o *)0x0) goto LAB_1804f2e43;
			iVar20 = (pMVar7->ElevatorLvl + 1) / *(int *)&LevelMgr_TypeInfo->static_fields->kLevelOrder->max_length;
			__this_02 = MetaSaveData__GetLvlData(MetaSaveData_TypeInfo->static_fields->I,pLVar9->m_Items[(int)uVar32],iVar20);
			bVar18 = false;
			pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar7 == (MetaSaveData_o *)0x0) || (pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC, pLVar9 == (LevelType_array *)0x0)) goto LAB_1804f2e43;
			iVar21 = pMVar7->ElevatorDLCLvl + 1;
			iVar22 = iVar21 / *(int *)&pLVar9->max_length;
			uVar32 = iVar21 % *(int *)&pLVar9->max_length;
			if (*(uint *)&pLVar9->max_length <= uVar32) goto LAB_1804f2e49;
			pLVar28 = MetaSaveData__GetLvlData(MetaSaveData_TypeInfo->static_fields->I,pLVar9->m_Items[(int)uVar32],iVar22);
			bVar19 = DLCUtl__CanAccessDLC(0);
			if ((bVar19) && (pLVar28 != (LevelData_o *)0x0)) {
				pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
				pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
				if ((pMVar7 == (MetaSaveData_o *)0x0) || (pLVar10 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC,pLVar10 == (LevelType_array *)0x0)) goto LAB_1804f2e43;
				iVar21 = pMVar7->ElevatorDLCLvl;
				iVar1 = *(int *)&pLVar10->max_length;
				uVar32 = iVar21 % iVar1;
				if (*(uint *)&pLVar9->max_length <= uVar32) goto LAB_1804f2e49;
				__this_03 = MetaSaveData__GetLvlData(MetaSaveData_TypeInfo->static_fields->I,pLVar9->m_Items[(int)uVar32],iVar21 / iVar1);
				iVar23 = LevelData__GetReqPrevLvlCompleted(pLVar28,iVar22);
				if (__this_03 == (LevelData_o *)0x0) goto LAB_1804f2e43;
				iVar24 = LevelData__GetNumCharsCompleted(__this_03);
				iVar13 = iVar23;
				if (iVar24 < iVar23) {
					iVar13 = iVar24;
				}
				I2_Loc_LocUtl__SetParameterValue(this->ParamsBuildingDesc,"num_dlc",iVar13);
				I2_Loc_LocUtl__SetParameterValue(this->ParamsBuildingDesc,"total_dlc",iVar23);
				pBVar8 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar8 == (BaseMgr_o *)0x0) goto LAB_1804f2e43;
				bVar19 = BaseMgr__IsBaseGameElevatorUpgradeVisible(pBVar8);
				pIVar3 = this->LocBuildingDesc;
				if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f2e43;
				if (bVar19) {
					I2_Loc_Localize__SetTerm__ICF2(pIVar3,"elevator_dlc_hover_desc");
					pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
					pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar7 == (MetaSaveData_o *)0x0) goto LAB_1804f2e43;
					pLVar10 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
					if (pLVar10 == (LevelType_array *)0x0) goto LAB_1804f2e43;
					iVar21 = pMVar7->ElevatorLvl;
					iVar22 = *(int *)&pLVar10->max_length;
					uVar32 = iVar21 % iVar22;
					if (*(uint *)&pLVar9->max_length <= uVar32) goto LAB_1804f2e49;
					if ((((MetaSaveData_TypeInfo->static_fields->I == (MetaSaveData_o *)0x0) || (LevelMgr_TypeInfo->static_fields->kLevelOrder == (LevelType_array *)0x0)) || (pLVar28 = MetaSaveData__GetLvlData(MetaSaveData_TypeInfo->static_fields->I,pLVar9->m_Items[(int)uVar32],iVar21 / iVar22),__this_02 == (LevelData_o *)0x0)) || (iVar24 = LevelData__GetReqPrevLvlCompleted(__this_02,iVar20),pLVar28 == (LevelData_o *)0x0)) goto LAB_1804f2e43;
					iVar25 = LevelData__GetNumCharsCompleted(pLVar28);
					value = iVar24;
					if (iVar25 < iVar24) {
						value = iVar25;
					}
					I2_Loc_LocUtl__SetParameterValue(this->ParamsBuildingDesc,"num",value);
					I2_Loc_LocUtl__SetParameterValue(this->ParamsBuildingDesc,"total",iVar24);
					pIVar6 = this->ParamsBuildingDesc;
					pCVar11 = ColorMgr_TypeInfo->static_fields->I;
					if (value < iVar24) {
						if (pCVar11 == (ColorMgr_o *)0x0) goto LAB_1804f2e43;
						iVar25 = 2;
					}
					else {
						if (pCVar11 == (ColorMgr_o *)0x0) goto LAB_1804f2e43;
						iVar25 = 1;
					}
					pUVar29 = ColorMgr__GetColor(aUStack_58,pCVar11,iVar25);
					aUStack_58[0].r = pUVar29->r;
					aUStack_58[0].g = pUVar29->g;
					aUStack_58[0].b = pUVar29->b;
					aUStack_58[0].a = pUVar29->a;
					pSVar30 = Mathk__RGBToHex(aUStack_58);
					pSVar30 = System_String__Concat("#",pSVar30);
					if (pIVar6 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804f2e43;
					I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar6,"color",pSVar30,true);
					bVar18 = iVar24 <= value;
				}
				else {
					I2_Loc_Localize__SetTerm__ICF2(pIVar3,"elevator_dlc_hover_desc_nobase");
				}
				pIVar6 = this->ParamsBuildingDesc;
				pCVar11 = ColorMgr_TypeInfo->static_fields->I;
				if (iVar13 < iVar23) {
					if (pCVar11 == (ColorMgr_o *)0x0) goto LAB_1804f2e43;
					pUVar29 = ColorMgr__GetColor(aUStack_58,pCVar11,2);
					fVar14 = pUVar29->r;
					fVar15 = pUVar29->g;
					fVar16 = pUVar29->b;
					fVar17 = pUVar29->a;
					aUStack_58[0].r = fVar14;
					aUStack_58[0].g = fVar15;
					aUStack_58[0].b = fVar16;
					aUStack_58[0].a = fVar17;
					pSVar30 = Mathk__RGBToHex(aUStack_58);
					pSVar30 = System_String__Concat("#",pSVar30);
					ParamName = "color_dlc";
					goto joined_r0x0001804f2c6f;
				}
				if (pCVar11 == (ColorMgr_o *)0x0) goto LAB_1804f2e43;
				pUVar29 = ColorMgr__GetColor(aUStack_58,pCVar11,1);
				fVar14 = pUVar29->r;
				fVar15 = pUVar29->g;
				fVar16 = pUVar29->b;
				fVar17 = pUVar29->a;
				aUStack_58[0].r = fVar14;
				aUStack_58[0].g = fVar15;
				aUStack_58[0].b = fVar16;
				aUStack_58[0].a = fVar17;
				pSVar30 = Mathk__RGBToHex(aUStack_58);
				pSVar30 = System_String__Concat("#",pSVar30);
				if (pIVar6 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804f2e43;
				I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar6,"color_dlc",pSVar30,true);
	LAB_1804f2c98:
				pUVar27 = this->WrapperUpgrade;
				if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f2e43;
				UnityEngine_GameObject__SetActive(pUVar27,true);
				pUVar2 = this->XfmUpgradeLabel;
				if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f2e43;
				UnityEngine_RectTransform__set_offsetMin(pUVar2,(UnityEngine_Vector2_o)0x40a0000000000000);
				pTVar5 = this->TxtBuildingUpgradeCost;
				if (pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f2e43;
				(*(pTVar5->klass->vtable)._66_set_text.methodPtr)(pTVar5,"");
				pIVar3 = this->LocUpgradeLabel;
				if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f2e43;
				I2_Loc_Localize__SetTerm__ICF2(pIVar3,"Upgrade");
			}
			else {
				if (__this_02 != (LevelData_o *)0x0) {
					pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
					pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar7 == (MetaSaveData_o *)0x0) || (pLVar10 = LevelMgr_TypeInfo->static_fields->kLevelOrder,pLVar10 == (LevelType_array *)0x0)) goto LAB_1804f2e43;
					iVar21 = pMVar7->ElevatorLvl;
					iVar22 = *(int *)&pLVar10->max_length;
					uVar32 = iVar21 % iVar22;
					if (*(uint *)&pLVar9->max_length <= uVar32) goto LAB_1804f2e49;
					pLVar28 = MetaSaveData__GetLvlData(MetaSaveData_TypeInfo->static_fields->I,pLVar9->m_Items[(int)uVar32],iVar21 / iVar22);
					iVar23 = LevelData__GetReqPrevLvlCompleted(__this_02,iVar20);
					if (pLVar28 == (LevelData_o *)0x0) goto LAB_1804f2e43;
					iVar24 = LevelData__GetNumCharsCompleted(pLVar28);
					iVar13 = iVar23;
					if (iVar24 < iVar23) {
						iVar13 = iVar24;
					}
					bVar18 = iVar23 <= iVar13;
					I2_Loc_LocUtl__SetParameterValue(this->ParamsBuildingDesc,"num",iVar13);
					I2_Loc_LocUtl__SetParameterValue(this->ParamsBuildingDesc,"total",iVar23);
					pIVar3 = this->LocBuildingDesc;
					if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f2e43;
					I2_Loc_Localize__SetTerm__ICF2(pIVar3,"elevator_desc");
					pIVar6 = this->ParamsBuildingDesc;
					pCVar11 = ColorMgr_TypeInfo->static_fields->I;
					if (iVar13 < iVar23) {
						if (pCVar11 == (ColorMgr_o *)0x0) goto LAB_1804f2e43;
						iVar23 = 2;
					}
					else {
						if (pCVar11 == (ColorMgr_o *)0x0) goto LAB_1804f2e43;
						iVar23 = 1;
					}
					pUVar29 = ColorMgr__GetColor(aUStack_58,pCVar11,iVar23);
					aUStack_58[0].r = pUVar29->r;
					aUStack_58[0].g = pUVar29->g;
					aUStack_58[0].b = pUVar29->b;
					aUStack_58[0].a = pUVar29->a;
					pSVar30 = Mathk__RGBToHex(aUStack_58);
					pSVar30 = System_String__Concat("#",pSVar30);
					ParamName = "color";
	joined_r0x0001804f2c6f:
					if (pIVar6 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804f2e43;
					I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar6,ParamName,pSVar30,true);
					if (bVar18) goto LAB_1804f2c98;
				}
				pUVar27 = this->WrapperUpgrade;
				tgtHeight = 85.0;
				if ((pUVar27 == (UnityEngine_GameObject_o *)0x0) || (pUVar27 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar27),pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f2e43;
				UnityEngine_GameObject__SetActive(pUVar27,false);
			}
		}
		else {
			pUVar27 = this->WrapperUpgrade;
			tgtHeight = 85.0;
			if ((pUVar27 == (UnityEngine_GameObject_o *)0x0) || (pUVar27 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar27),pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f2e43;
			UnityEngine_GameObject__SetActive(pUVar27,false);
			pIVar3 = this->LocBuildingDesc;
			if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f2e43;
			I2_Loc_Localize__SetTerm__ICF2(pIVar3,"elevator_desc_fullyupgraded");
		}
		coroutine = BaseHoverPopup___RefreshBuildingDescHeight(this,(float)iVar31,tgtHeight);
		MVar26 = MEC_Timing__RunCoroutine(coroutine);
		this->_bldResizeRoutine._id = (int32_t)MVar26._id;
		this->super.InstigatorXfm = (UnityEngine_RectTransform_o *)0x0;
		thunk_FUN_180331db0(&this->super.InstigatorXfm);
		__this_01 = BaseElevatorObj_TypeInfo->static_fields->I;
		if (__this_01 != (BaseElevatorObj_o *)0x0) {
			pUVar27 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01);
			this->super.InstigatorObj = pUVar27;
			thunk_FUN_180331db0(&this->super.InstigatorObj);
			BaseHoverPopup__RefreshBuildingWorldRects(this);
			if (DAT_18344251a == '\0') {
				FUN_1802b54c0(&BaseHoverPopup_<_RunElevator>d__103_TypeInfo);
				DAT_18344251a = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunElevator>d__103_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			MVar26 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_bldAnim._id = (int32_t)MVar26._id;
			return;
		}
	LAB_1804f2e43:
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		(*pcVar12)();
		return;
	}

	// RVA: 0x4F62E0 Offset: 0x4F56E0 VA: 0x1804F62E0
	private void RefreshBuildingWorldRects()
	{
		// Ghidra: void BaseHoverPopup__RefreshBuildingWorldRects(BaseHoverPopup_o *this, MethodInfo *method)
		float fVar1;
		BaseCamMgr_o *pBVar2;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Camera_o *__this_01;
		UnityEngine_RectTransform_o *pUVar3;
		UnityEngine_UI_CanvasScaler_o *pUVar4;
		code *pcVar5;
		int32_t iVar6;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *pUVar7;
		UnityEngine_Vector2_o UVar8;
		float fStackX_18;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183442519 == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			DAT_183442519 = '\x01';
		}
		pBVar2 = BaseCamMgr_TypeInfo->static_fields->I;
		if (pBVar2 != (BaseCamMgr_o *)0x0) {
			__this_00 = this->super.InstigatorObj;
			__this_01 = pBVar2->super.Cam;
			if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
				__this_02 = UnityEngine_GameObject__get_transform(__this_00);
				if (__this_02 != (UnityEngine_Transform_o *)0x0) {
					pUVar7 = UnityEngine_Transform__get_position(aUStack_28,__this_02);
					if (__this_01 != (UnityEngine_Camera_o *)0x0) {
						UStack_38.x = pUVar7->x;
						UStack_38.y = pUVar7->y;
						UStack_38.z = pUVar7->z;
						pUVar7 = UnityEngine_Camera__WorldToScreenPoint(aUStack_28,__this_01,&UStack_38);
						UStack_38.x = pUVar7->x;
						UStack_38.y = pUVar7->y;
						UStack_38.z = pUVar7->z;
						pUVar3 = this->XfmBuilding;
						if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
							UVar8 = UnityEngine_RectTransform__get_sizeDelta(pUVar3);
							pUVar4 = this->super.CvsScaler;
							if (pUVar4 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
								fStackX_18 = UVar8.x;
								fVar1 = pUVar4->m_ScaleFactor;
								iVar6 = UnityEngine_Screen__get_width();
								pUVar3 = this->XfmBuilding;
								if ((float)(iVar6 + -0x32) < fStackX_18 * fVar1 + UStack_38.x) {
									if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f6471;
									UnityEngine_RectTransform__set_pivot(pUVar3,(UnityEngine_Vector2_o)0x3f800000);
									UStack_38.x = -0.5625;
									UStack_38.y = 0.0;
								}
								else {
									if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f6471;
									UnityEngine_RectTransform__set_pivot(pUVar3,(UnityEngine_Vector2_o)0x0);
									UStack_38.x = 0.5625;
									UStack_38.y = 0.0;
								}
								UStack_38.z = 0.0;
								HoverPopup__SetUpWorldRects((HoverPopup_o *)this,this->XfmBuilding,&UStack_38);
								return;
							}
						}
					}
				}
			}
		}
	LAB_1804f6471:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	[IteratorStateMachine(typeof(BaseHoverPopup.<_RunElevator>d__103))]
	// RVA: 0x4F6820 Offset: 0x4F5C20 VA: 0x1804F6820
	protected IEnumerator<float> _RunElevator()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseHoverPopup___RunElevator(BaseHoverPopup_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344251a == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_<_RunElevator>d__103_TypeInfo);
			DAT_18344251a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunElevator>d__103_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4F4200 Offset: 0x4F3600 VA: 0x1804F4200
	public bool IsShowingChar()
	{
		// Ghidra: bool BaseHoverPopup__IsShowingChar__ICF3(BaseHoverPopup_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtChar != (CharMetaInst_o *)0x0;
	}

	// RVA: 0x4F3460 Offset: 0x4F2860 VA: 0x1804F3460
	public void HoverHarvestChar(RectTransform tgtXfm, CharMetaInst c)
	{
		// Ghidra: void BaseHoverPopup__HoverHarvestChar(BaseHoverPopup_o *this, UnityEngine_RectTransform_o *tgtXfm, CharMetaInst_o *c, MethodInfo *method)
		int iVar1;
		CharInfoPanel_o *__this_00;
		System_Collections_Generic_List_HarvestUpgradeInst__o *pSVar2;
		UnityEngine_RectTransform_o *__this_01;
		SlidingPanel_o *__this_02;
		code *pcVar3;
		UnityEngine_Vector2_o value;
		MEC_CoroutineHandle_o MVar4;
		UnityEngine_GameObject_o *pUVar5;
		Il2CppObject *msg;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_18344251b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Count__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344251b = '\x01';
		}
		if (this->_tgtChar != c) {
			this->_tgtChar = c;
			thunk_FUN_180331db0(&this->_tgtChar);
			MVar4._id = (MEC_CoroutineHandle_Fields)this->_harvestAnim._id;
			MEC_Timing__KillCoroutines(MVar4);
			if (this->_tgtChar == (CharMetaInst_o *)0x0) {
				__this_02 = this->PanelHarvest;
				if (__this_02 == (SlidingPanel_o *)0x0) goto LAB_1804f36ae;
				coroutine = SlidingPanel___AnimateExit(__this_02,0,0.1,0.02);
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				msg = (Il2CppObject *)MECExtensionMethods__CancelWith(coroutine,pUVar5);
			}
			else {
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
	LAB_1804f36ae:
					FUN_1802b5710();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				UnityEngine_GameObject__SetActive(pUVar5,true);
				__this_00 = this->HarvestInfoPanel;
				if (__this_00 == (CharInfoPanel_o *)0x0) goto LAB_1804f36ae;
				CharInfoPanel__SetChar(__this_00,c);
				if ((c == (CharMetaInst_o *)0x0) || (pSVar2 = c->HarvestUpgrades,pSVar2 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0)) goto LAB_1804f36ae;
				iVar1 = pSVar2->_size;
				if (3 < iVar1) {
					iVar1 = 3;
				}
				__this_01 = this->XfmHarvest;
				if (__this_01 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f36ae;
				value.y = (float)((iVar1 + 1) * 0x3c);
				value.x = 250.0;
				UnityEngine_RectTransform__set_sizeDelta(__this_01,value);
				this->super.InstigatorXfm = tgtXfm;
				thunk_FUN_180331db0(&this->super.InstigatorXfm);
				if (tgtXfm == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f36ae;
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)tgtXfm);
				this->super.InstigatorObj = pUVar5;
				thunk_FUN_180331db0(&this->super.InstigatorObj,pUVar5);
				this->SetUpUIRects(this->XfmHarvest) /*virtual slot 5*/;
				if (DAT_18344251c == '\0') {
					FUN_1802b54c0(&BaseHoverPopup_<_RunHarvestChar>d__107_TypeInfo);
					DAT_18344251c = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunHarvestChar>d__107_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
			}
			MVar4 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_harvestAnim._id = (int32_t)MVar4._id;
		}
		return;
	}

	// RVA: 0x4F1820 Offset: 0x4F0C20 VA: 0x1804F1820
	public void DeactivateHarvestChar()
	{
		// Ghidra: void BaseHoverPopup__DeactivateHarvestChar(BaseHoverPopup_o *this, MethodInfo *method)
		BaseHoverPopup__HoverHarvestChar(this,(UnityEngine_RectTransform_o *)0x0,(CharMetaInst_o *)0x0);
		return;
	}

	[IteratorStateMachine(typeof(BaseHoverPopup.<_RunHarvestChar>d__107))]
	// RVA: 0x4F69E0 Offset: 0x4F5DE0 VA: 0x1804F69E0
	private IEnumerator<float> _RunHarvestChar()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseHoverPopup___RunHarvestChar(BaseHoverPopup_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344251c == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_<_RunHarvestChar>d__107_TypeInfo);
			DAT_18344251c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunHarvestChar>d__107_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4F2E50 Offset: 0x4F2250 VA: 0x1804F2E50
	public void HoverExpansion(ExpansionHoverObj obj)
	{
		// Ghidra: void BaseHoverPopup__HoverExpansion(BaseHoverPopup_o *this, ExpansionHoverObj_o *obj, MethodInfo *method)
		ExpansionHoverObj_o *pEVar1;
		TMPro_TextMeshProUGUI_o *pTVar2;
		BaseGridMgr_o *__this_00;
		SlidingPanel_o *__this_01;
		code *pcVar3;
		bool bVar4;
		MEC_CoroutineHandle_o MVar5;
		UnityEngine_GameObject_o *pUVar6;
		System_String_o *pSVar7;
		Il2CppObject *msg;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		int32_t aiStackX_8 [2];
		UnityEngine_Vector3_o UStack_18;

		if (DAT_18344251d == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17122/*"<sprite name=gold> "*/);
			DAT_18344251d = '\x01';
		}
		this->_tgtExpansion = obj;
		thunk_FUN_180331db0(&this->_tgtExpansion);
		MVar5._id = (MEC_CoroutineHandle_Fields)this->_expanAnim._id;
		MEC_Timing__KillCoroutines(MVar5);
		pEVar1 = this->_tgtExpansion;
		bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pEVar1,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			__this_01 = this->PanelExpansion;
			if (__this_01 != (SlidingPanel_o *)0x0) {
				coroutine = SlidingPanel___AnimateExit(__this_01,0,0.1,0.02);
				pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				msg = (Il2CppObject *)MECExtensionMethods__CancelWith(coroutine,pUVar6);
	LAB_1804f309e:
				MVar5 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				this->_expanAnim._id = (int32_t)MVar5._id;
				return;
			}
		}
		else {
			pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar6,true);
				pTVar2 = this->TxtExpansionCost;
				__this_00 = BaseGridMgr_TypeInfo->static_fields->I;
				if (__this_00 != (BaseGridMgr_o *)0x0) {
					aiStackX_8[0] = BaseGridMgr__GetExpansionCost(__this_00);
					pSVar7 = System_Int32__ToString((int32_t)aiStackX_8);
					pSVar7 = System_String__Concat("<sprite name=gold> ",pSVar7);
					if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
						pTVar2->set_text(pSVar7) /*virtual slot 66*/;
						this->super.InstigatorXfm = (UnityEngine_RectTransform_o *)0x0;
						thunk_FUN_180331db0(&this->super.InstigatorXfm);
						pEVar1 = this->_tgtExpansion;
						if (pEVar1 != (ExpansionHoverObj_o *)0x0) {
							pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pEVar1);
							this->super.InstigatorObj = pUVar6;
							thunk_FUN_180331db0(&this->super.InstigatorObj,pUVar6);
							UStack_18.x = 0.0;
							UStack_18.y = 7.75;
							UStack_18.z = 0.0;
							HoverPopup__SetUpWorldRects((HoverPopup_o *)this,this->XfmExpansion,&UStack_18);
							if (DAT_18344251e == '\0') {
								FUN_1802b54c0(&BaseHoverPopup_<_RunExpansion>d__109_TypeInfo);
								DAT_18344251e = '\x01';
							}
							msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunExpansion>d__109_TypeInfo);
							Mathk__Log__ICF1633(msg);
							*(undefined4 *)&msg[1].klass = 0;
							msg[1].monitor = this;
							thunk_FUN_180331db0(&msg[1].monitor);
							goto LAB_1804f309e;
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

	[IteratorStateMachine(typeof(BaseHoverPopup.<_RunExpansion>d__109))]
	// RVA: 0x4F6900 Offset: 0x4F5D00 VA: 0x1804F6900
	private IEnumerator<float> _RunExpansion()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseHoverPopup___RunExpansion(BaseHoverPopup_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344251e == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_<_RunExpansion>d__109_TypeInfo);
			DAT_18344251e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunExpansion>d__109_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4F4220 Offset: 0x4F3620 VA: 0x1804F4220
	public bool IsShowingSidebar()
	{
		// Ghidra: bool BaseHoverPopup__IsShowingSidebar(BaseHoverPopup_o *this, MethodInfo *method)
		BaseSidebarBtn_o *x;
		bool bVar1;

		if (DAT_18344251f == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344251f = '\x01';
		}
		x = this->_tgtSidebarBtn;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		return bVar1;
	}

	// RVA: 0x4F3B10 Offset: 0x4F2F10 VA: 0x1804F3B10
	public void HoverSidebar(BaseSidebarBtn btn)
	{
		// Ghidra: void BaseHoverPopup__HoverSidebar(BaseHoverPopup_o *this, BaseSidebarBtn_o *btn, MethodInfo *method)
		BaseSidebarBtn_o *pBVar1;
		BaseUI_o *pBVar2;
		I2_Loc_Localize_o *pIVar3;
		CoolButton_o *pCVar4;
		UnityEngine_UI_Graphic_o *__this_00;
		SlidingPanel_o *__this_01;
		code *pcVar5;
		bool bVar6;
		MEC_CoroutineHandle_o MVar7;
		UnityEngine_GameObject_o *pUVar8;
		UnityEngine_Color_o *pUVar9;
		UnityEngine_RectTransform_o *pUVar10;
		Il2CppObject *msg;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		System_String_o *primary;
		ColorMgr_o *__this_02;
		TMPro_TextMeshProUGUI_o *pTVar11;
		int32_t c;
		UnityEngine_Color_o UStack_18;

		if (DAT_183442520 == '\0') {
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14047/*"Locked"*/);
			FUN_1802b54c0(&StringLiteral_13229/*"harvest_recovering"*/);
			DAT_183442520 = '\x01';
		}
		pBVar1 = this->_tgtSidebarBtn;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)btn);
		if (bVar6) {
			this->_tgtSidebarBtn = btn;
			thunk_FUN_180331db0(&this->_tgtSidebarBtn);
			MVar7._id = (MEC_CoroutineHandle_Fields)this->_sidebarAnim._id;
			MEC_Timing__KillCoroutines(MVar7);
			pBVar1 = this->_tgtSidebarBtn;
			bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
			if (bVar6) {
				__this_01 = this->PanelSidebar;
				if (__this_01 == (SlidingPanel_o *)0x0) goto LAB_1804f3eed;
				coroutine = SlidingPanel___AnimateExit(__this_01,1,0.1,0.02);
				pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				msg = (Il2CppObject *)MECExtensionMethods__CancelWith(coroutine,pUVar8);
			}
			else {
				pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
	LAB_1804f3eed:
					FUN_1802b5710();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				UnityEngine_GameObject__SetActive(pUVar8,true);
				pUVar8 = this->WrapperSidebarProgress;
				if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f3eed;
				UnityEngine_GameObject__SetActive(pUVar8,false);
				pUVar8 = this->WrapperSidebarTextOnly;
				if ((pUVar8 == (UnityEngine_GameObject_o *)0x0) || (UnityEngine_GameObject__SetActive(pUVar8,true),btn == (BaseSidebarBtn_o *)0x0)) goto LAB_1804f3eed;
				if (btn->IsEnabled == false) {
					pBVar2 = BaseUI_TypeInfo->static_fields->I;
					if (pBVar2 == (BaseUI_o *)0x0) goto LAB_1804f3eed;
					pBVar1 = pBVar2->BtnWorkers;
					bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)btn,(UnityEngine_Object_o *)pBVar1);
					pIVar3 = this->LocSidebarLabel;
					if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f3eed;
					primary = "harvest_recovering";
					if (!bVar6) {
						primary = "Locked";
					}
					I2_Loc_Localize__SetTerm__ICF2(pIVar3,primary);
					pTVar11 = this->TxtSidebarLabel;
					__this_02 = ColorMgr_TypeInfo->static_fields->I;
					if (__this_02 == (ColorMgr_o *)0x0) goto LAB_1804f3eed;
					c = 3;
				}
				else {
					pIVar3 = this->LocSidebarLabel;
					if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f3eed;
					I2_Loc_Localize__SetTerm__ICF2(pIVar3,btn->Label);
					pTVar11 = this->TxtSidebarLabel;
					__this_02 = ColorMgr_TypeInfo->static_fields->I;
					if (__this_02 == (ColorMgr_o *)0x0) goto LAB_1804f3eed;
					c = 0;
				}
				pUVar9 = ColorMgr__GetColor(&UStack_18,__this_02,c);
				if (pTVar11 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f3eed;
				UStack_18.r = pUVar9->r;
				UStack_18.g = pUVar9->g;
				UStack_18.b = pUVar9->b;
				UStack_18.a = pUVar9->a;
				pTVar11->set_color(&UStack_18) /*virtual slot 23*/;
				pCVar4 = btn->Btn;
				if ((pCVar4 == (CoolButton_o *)0x0) || (__this_00 = pCVar4->ImgBackground, __this_00 == (UnityEngine_UI_Graphic_o *)0x0)) goto LAB_1804f3eed;
				pUVar10 = UnityEngine_UI_Graphic__get_rectTransform(__this_00);
				this->super.InstigatorXfm = pUVar10;
				thunk_FUN_180331db0(&this->super.InstigatorXfm);
				pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)btn);
				this->super.InstigatorObj = pUVar8;
				thunk_FUN_180331db0(&this->super.InstigatorObj,pUVar8);
				HoverPopup__SetUpUIRects((HoverPopup_o *)this,this->XfmSidebar,(UnityEngine_Vector2_o)0x3f00000000000000,(UnityEngine_Vector2_o)0x3f000000,(UnityEngine_Vector2_o)0x0);
				if (DAT_183442521 == '\0') {
					FUN_1802b54c0(&BaseHoverPopup_<_RunSidebar>d__112_TypeInfo);
					DAT_183442521 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunSidebar>d__112_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
			}
			MVar7 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_sidebarAnim._id = (int32_t)MVar7._id;
		}
		return;
	}

	[IteratorStateMachine(typeof(BaseHoverPopup.<_RunSidebar>d__112))]
	// RVA: 0x4F6AC0 Offset: 0x4F5EC0 VA: 0x1804F6AC0
	private IEnumerator<float> _RunSidebar()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseHoverPopup___RunSidebar(BaseHoverPopup_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442521 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_<_RunSidebar>d__112_TypeInfo);
			DAT_183442521 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunSidebar>d__112_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void HoverPet(RectTransform tgtXfm, PetInst p, bool showDesc = True)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[IteratorStateMachine(typeof(BaseHoverPopup.<_RunPet>d__114))]
	// RVA: 0x4F6A50 Offset: 0x4F5E50 VA: 0x1804F6A50
	private IEnumerator<float> _RunPet()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseHoverPopup___RunPet(BaseHoverPopup_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442522 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_<_RunPet>d__114_TypeInfo);
			DAT_183442522 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunPet>d__114_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4F4210 Offset: 0x4F3610 VA: 0x1804F4210
	public bool IsShowingPet()
	{
		// Ghidra: bool BaseHoverPopup__IsShowingPet(BaseHoverPopup_o *this, MethodInfo *method)
		return this->_tgtPet != (PetInst_o *)0x0;
	}

	// RVA: 0x4F3F00 Offset: 0x4F3300 VA: 0x1804F3F00
	public void HoverUnlock(ItemUnlockItem item)
	{
		// Ghidra: void BaseHoverPopup__HoverUnlock(BaseHoverPopup_o *this, ItemUnlockItem_o *item, MethodInfo *method)
		ItemUnlockItem_o *pIVar1;
		EquipmentInfoPanel_o *pEVar2;
		I2_Loc_LocalizationParamsManager_o *__this_00;
		code *pcVar3;
		bool bVar4;
		MEC_CoroutineHandle_o MVar5;
		UnityEngine_GameObject_o *pUVar6;
		UnityEngine_RectTransform_o *pUVar7;
		Il2CppObject *msg;

		if (DAT_183442523 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442523 = '\x01';
		}
		pIVar1 = this->_unlockItem;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)item);
		if (!bVar4) {
			return;
		}
		this->_unlockItem = item;
		thunk_FUN_180331db0(&this->_unlockItem);
		MVar5._id = (MEC_CoroutineHandle_Fields)this->_bldAnim._id;
		MEC_Timing__KillCoroutines(MVar5);
		pIVar1 = this->_unlockItem;
		bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pUVar7 = this->XfmEquipment;
			if ((pUVar7 != (UnityEngine_RectTransform_o *)0x0) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar7),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar6,false);
				return;
			}
		}
		else {
			pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (((pUVar6 != (UnityEngine_GameObject_o *)0x0) && (UnityEngine_GameObject__SetActive(pUVar6,true),item != (ItemUnlockItem_o *)0x0)) && (pEVar2 = this->EqInfoPanel, pEVar2 != (EquipmentInfoPanel_o *)0x0)) {
				EquipmentInfoPanel__SetUpgrade(pEVar2,item->TgtInf,0);
				pEVar2 = this->EqInfoPanel;
				if (((pEVar2 != (EquipmentInfoPanel_o *)0x0) && (__this_00 = pEVar2->ParamsEquipLvl,__this_00 != (I2_Loc_LocalizationParamsManager_o *)0x0)) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar6,false);
					pUVar7 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)item,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
					this->super.InstigatorXfm = pUVar7;
					thunk_FUN_180331db0(&this->super.InstigatorXfm);
					pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)item);
					this->super.InstigatorObj = pUVar6;
					thunk_FUN_180331db0(&this->super.InstigatorObj,pUVar6);
					HoverPopup__SetUpUIRects((HoverPopup_o *)this,this->XfmEquipment,(UnityEngine_Vector2_o)0x3f000000,(UnityEngine_Vector2_o)0x3f00000000000000,(UnityEngine_Vector2_o)0x0);
					if (DAT_183442524 == '\0') {
						FUN_1802b54c0(&BaseHoverPopup_<_RunEquipment>d__117_TypeInfo);
						DAT_183442524 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunEquipment>d__117_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = this;
					thunk_FUN_180331db0(&msg[1].monitor);
					MVar5 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
					this->_bldAnim._id = (int32_t)MVar5._id;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(BaseHoverPopup.<_RunEquipment>d__117))]
	// RVA: 0x4F6890 Offset: 0x4F5C90 VA: 0x1804F6890
	private IEnumerator<float> _RunEquipment()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseHoverPopup___RunEquipment(BaseHoverPopup_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442524 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_<_RunEquipment>d__117_TypeInfo);
			DAT_183442524 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunEquipment>d__117_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4F30E0 Offset: 0x4F24E0 VA: 0x1804F30E0
	public void HoverHarvestBldItem(HarvestSummaryBuildItem bldItem)
	{
		// Ghidra: void BaseHoverPopup__HoverHarvestBldItem(BaseHoverPopup_o *this, HarvestSummaryBuildItem_o *bldItem, MethodInfo *method)
		undefined8 uVar1;
		HarvestSummaryBuildItem_o *pHVar2;
		BuildingObj_o *pBVar3;
		BuildingInst_o *__this_00;
		I2_Loc_Localize_o *__this_01;
		I2_Loc_LocalizationParamsManager_o *__this_02;
		ColoredGraphic_o *__this_03;
		TMPro_TextMeshProUGUI_o *__this_04;
		code *pcVar4;
		UnityEngine_Vector2_o value;
		bool bVar5;
		MEC_CoroutineHandle_o MVar6;
		UnityEngine_GameObject_o *pUVar7;
		BuildingInfo_o *__this_05;
		System_String_o *primary;
		UnityEngine_Bounds_o *pUVar8;
		System_Collections_Generic_IEnumerator_float__o *pSVar9;
		UnityEngine_RectTransform_o *pUVar10;
		UnityEngine_Bounds_o UStack_20;

		if (DAT_183442525 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17519/*"NUM"*/);
			DAT_183442525 = '\x01';
		}
		pHVar2 = this->_tgtHarvestBldItem;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pHVar2,(UnityEngine_Object_o *)bldItem);
		if (bVar5) {
			this->_tgtHarvestBldItem = bldItem;
			thunk_FUN_180331db0(&this->_tgtHarvestBldItem);
			MVar6._id = (MEC_CoroutineHandle_Fields)this->_harvestAnim._id;
			MEC_Timing__KillCoroutines(MVar6);
			pHVar2 = this->_tgtHarvestBldItem;
			bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pHVar2,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				pUVar10 = this->XfmBldInfo;
				if ((pUVar10 != (UnityEngine_RectTransform_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar10),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar7,false);
					return;
				}
			}
			else {
				pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if ((((pUVar7 != (UnityEngine_GameObject_o *)0x0) && (UnityEngine_GameObject__SetActive(pUVar7,true),bldItem != (HarvestSummaryBuildItem_o *)0x0)) && (pBVar3 = bldItem->_tgtBld, pBVar3 != (BuildingObj_o *)0x0)) && (__this_00 = pBVar3->Inst, __this_00 != (BuildingInst_o *)0x0)) {
					__this_05 = BuildingInst__GetInfo(__this_00);
					__this_01 = this->LocBldInfName;
					if ((__this_05 != (BuildingInfo_o *)0x0) && (primary = BuildingInfo__GetNameSlug(__this_05),__this_01 != (I2_Loc_Localize_o *)0x0)) {
						I2_Loc_Localize__SetTerm__ICF2(__this_01,primary);
						__this_02 = this->ParamsBldInfLvl;
						if ((__this_02 != (I2_Loc_LocalizationParamsManager_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_02),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar7,true);
							I2_Loc_LocUtl__SetParameterValue(this->ParamsBldInfLvl,"NUM",__this_00->UpgradeLvl + 1);
							__this_03 = this->ColoredBldInfDesc;
							if (__this_03 != (ColoredGraphic_o *)0x0) {
								ColoredGraphic__SetColor(__this_03,0);
								BuildingInst__ApplyDesc(__this_00,this->LocBldInfDesc,this->ParamsBldInfDesc,0 < __this_00->UpgradeLvl);
								__this_04 = this->TxtBldInfDesc;
								if (__this_04 != (TMPro_TextMeshProUGUI_o *)0x0) {
									pUVar8 = TMPro_TMP_Text__get_textBounds(&UStack_20,(TMPro_TMP_Text_o *)__this_04);
									uVar1._0_4_ = pUVar8->m_Extents.y;
									uVar1._4_4_ = pUVar8->m_Extents.z;
									pUVar10 = this->XfmBldInfo;
									if (pUVar10 != (UnityEngine_RectTransform_o *)0x0) {
										value.y = (float)uVar1 + (float)uVar1 + 70.0;
										value.x = 175.0;
										UnityEngine_RectTransform__set_sizeDelta(pUVar10,value);
										MVar6._id = (MEC_CoroutineHandle_Fields)this->_bldResizeRoutine._id;
										MEC_Timing__KillCoroutines(MVar6);
										pSVar9 = BaseHoverPopup___RefreshBldInfDescHeight(this,175.0,70.0);
										MVar6 = MEC_Timing__RunCoroutine(pSVar9);
										this->_bldResizeRoutine._id = (int32_t)MVar6._id;
										pUVar10 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)bldItem,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
										this->super.InstigatorXfm = pUVar10;
										thunk_FUN_180331db0(&this->super.InstigatorXfm);
										pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)bldItem);
										this->super.InstigatorObj = pUVar7;
										thunk_FUN_180331db0(&this->super.InstigatorObj,pUVar7);
										HoverPopup__SetUpUIRects((HoverPopup_o *)this,this->XfmBldInfo,(UnityEngine_Vector2_o)0x3f000000,(UnityEngine_Vector2_o)0x3f00000000000000,(UnityEngine_Vector2_o)0x0);
										pSVar9 = BaseHoverPopup___RunHarvestBldItem(this);
										MVar6 = MEC_Timing__RunCoroutine(pSVar9);
										this->_harvestAnim._id = (int32_t)MVar6._id;
										return;
									}
								}
							}
						}
					}
				}
			}
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		return;
	}

	[IteratorStateMachine(typeof(BaseHoverPopup.<_RunHarvestBldItem>d__119))]
	// RVA: 0x4F6970 Offset: 0x4F5D70 VA: 0x1804F6970
	private IEnumerator<float> _RunHarvestBldItem()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseHoverPopup___RunHarvestBldItem(BaseHoverPopup_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442526 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_<_RunHarvestBldItem>d__119_TypeInfo);
			DAT_183442526 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunHarvestBldItem>d__119_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(BaseHoverPopup.<_RefreshBldInfDescHeight>d__120))]
	// RVA: 0x4F6690 Offset: 0x4F5A90 VA: 0x1804F6690
	private IEnumerator<float> _RefreshBldInfDescHeight(float tgtWidth, float tgtHeight)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseHoverPopup___RefreshBldInfDescHeight(BaseHoverPopup_o *this, float tgtWidth, float tgtHeight, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442527 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_<_RefreshBldInfDescHeight>d__120_TypeInfo);
			DAT_183442527 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RefreshBldInfDescHeight>d__120_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)((longlong)&msg[2].klass + 4) = tgtWidth;
		*(float *)&msg[2].klass = tgtHeight;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4F4C60 Offset: 0x4F4060 VA: 0x1804F4C60
	private void OnUpgradeBuildingClicked()
	{
		// Ghidra: void BaseHoverPopup__OnUpgradeBuildingClicked(BaseHoverPopup_o *this, MethodInfo *method)
		BuildingObj_o *x;
		BaseElevatorObj_o *pBVar1;
		BaseMgr_o *__this_00;
		UpgradeBuildingUI_o *__this_01;
		BaseGridMgr_o *__this_02;
		code *pcVar2;
		bool bVar3;

		if (DAT_183442528 == '\0') {
			FUN_1802b54c0(&BaseElevatorObj_TypeInfo);
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UpgradeBuildingUI_TypeInfo);
			DAT_183442528 = '\x01';
		}
		x = this->_tgtBuilding;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			__this_02 = BaseGridMgr_TypeInfo->static_fields->I;
			if (__this_02 != (BaseGridMgr_o *)0x0) {
				BaseGridMgr__NormalClickOnBuilding(__this_02);
				return;
			}
		}
		else {
			pBVar1 = BaseElevatorObj_TypeInfo->static_fields->I;
			if (pBVar1 != (BaseElevatorObj_o *)0x0) {
				if (pBVar1->IsHovering != false) {
					BaseHoverPopup__HoverElevator(this,false);
					__this_00 = BaseMgr_TypeInfo->static_fields->I;
					if (__this_00 == (BaseMgr_o *)0x0) goto LAB_1804f4d83;
					bVar3 = BaseMgr__IsElevatorUpgradeVisible(__this_00);
					if (bVar3) {
						__this_01 = UpgradeBuildingUI_TypeInfo->static_fields->I;
						if (__this_01 == (UpgradeBuildingUI_o *)0x0) goto LAB_1804f4d83;
						UpgradeBuildingUI__ActivateElevator(__this_01);
					}
				}
				return;
			}
		}
	LAB_1804f4d83:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4F4900 Offset: 0x4F3D00 VA: 0x1804F4900
	private void OnRearrangeBuildingClicked()
	{
		// Ghidra: void BaseHoverPopup__OnRearrangeBuildingClicked(BaseHoverPopup_o *this, MethodInfo *method)
		BuildingObj_o *x;
		BaseGridMgr_o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442529 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442529 = '\x01';
		}
		x = this->_tgtBuilding;
		bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			__this_00 = BaseGridMgr_TypeInfo->static_fields->I;
			if (__this_00 != (BaseGridMgr_o *)0x0) {
				BaseGridMgr__RearrangeClickOnBuilding(__this_00);
				return;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}

	// RVA: 0x4F44E0 Offset: 0x4F38E0 VA: 0x1804F44E0
	private void OnDismantleBuildingClicked()
	{
		// Ghidra: void BaseHoverPopup__OnDismantleBuildingClicked(BaseHoverPopup_o *this, MethodInfo *method)
		BuildingObj_o *x;
		BaseGridMgr_o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_18344252a == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344252a = '\x01';
		}
		x = this->_tgtBuilding;
		bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			__this_00 = BaseGridMgr_TypeInfo->static_fields->I;
			if (__this_00 != (BaseGridMgr_o *)0x0) {
				BaseGridMgr__NormalRightClickOnBuilding(__this_00);
				return;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}

	// RVA: 0x4F4570 Offset: 0x4F3970 VA: 0x1804F4570
	private void OnInputTypeChanged()
	{
		// Ghidra: void BaseHoverPopup__OnInputTypeChanged(BaseHoverPopup_o *this, MethodInfo *method)
		UnityEngine_CanvasGroup_o *__this_00;
		InputMgr_o *pIVar1;
		I2_Loc_Localize_o *__this_01;
		UnityEngine_GameObject_o *__this_02;
		TMPro_TextMeshProUGUI_o *pTVar2;
		code *pcVar3;
		UnityEngine_RectTransform_o *pUVar4;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_RectTransform_o *pUVar6;
		UnityEngine_RectTransform_o *pUVar7;
		UnityEngine_Vector2_o UVar8;
		uint uVar9;

		if (DAT_18344252b == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_18344252b = '\x01';
		}
		__this_00 = this->CvsGrp;
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if ((pIVar1 != (InputMgr_o *)0x0) && (__this_00 != (UnityEngine_CanvasGroup_o *)0x0)) {
			UnityEngine_CanvasGroup__set_blocksRaycasts(__this_00,pIVar1->LastControlType == 2);
			__this_01 = this->LocDismantleLabel;
			if (__this_01 != (I2_Loc_Localize_o *)0x0) {
				pUVar4 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_01,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
				__this_02 = this->WrapperPickUp;
				if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
					pUVar5 = UnityEngine_GameObject__get_transform(__this_02);
					if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
						pUVar5 = UnityEngine_Transform__GetChild(pUVar5,1);
						if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
							pUVar6 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar5,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
							pIVar1 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar1 != (InputMgr_o *)0x0) {
								pUVar7 = this->XfmUpgradeLabel;
								if (pIVar1->LastControlType == 2) {
									if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f48f1;
									UnityEngine_RectTransform__set_offsetMin(pUVar7,(UnityEngine_Vector2_o)0x41a0000000000000);
									pUVar7 = this->XfmUpgradeLabel;
									if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f48f1;
									UnityEngine_RectTransform__set_offsetMax(pUVar7,(UnityEngine_Vector2_o)0xc100000000000000);
									pTVar2 = this->TxtBuildingUpgradeCost;
									if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f48f1;
									pUVar7 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar2);
									if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f48f1;
									UnityEngine_RectTransform__set_anchoredPosition(pUVar7,(UnityEngine_Vector2_o)0x4120000000000000);
									if (pUVar6 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f48f1;
									UnityEngine_RectTransform__set_anchorMax(pUVar6,(UnityEngine_Vector2_o)0x3f8000003f800000);
									uVar9 = 0xc1200000;
								}
								else {
									if (this->_isHoveringElevator == false) {
										uVar9 = 0x41200000;
									}
									else {
										uVar9 = 0x40a00000;
									}
									if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f48f1;
									UnityEngine_RectTransform__set_offsetMin(pUVar7,(UnityEngine_Vector2_o)((ulonglong)uVar9 << 0x20));
									pUVar7 = this->XfmUpgradeLabel;
									if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f48f1;
									UnityEngine_RectTransform__set_offsetMax(pUVar7,(UnityEngine_Vector2_o)0xc190000000000000);
									pTVar2 = this->TxtBuildingUpgradeCost;
									if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f48f1;
									pUVar7 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar2);
									if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f48f1;
									UnityEngine_RectTransform__set_anchoredPosition(pUVar7,(UnityEngine_Vector2_o)0x4080000000000000);
									if (pUVar6 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f48f1;
									UnityEngine_RectTransform__set_anchorMax(pUVar6,(UnityEngine_Vector2_o)0x3f0000003f800000);
									uVar9 = 0xc0000000;
								}
								UnityEngine_RectTransform__set_offsetMax(pUVar6,(UnityEngine_Vector2_o)((ulonglong)uVar9 << 0x20));
								pUVar6 = this->XfmUpgradeLabel;
								if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
									UVar8 = UnityEngine_RectTransform__get_offsetMin(pUVar6);
									if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
										UnityEngine_RectTransform__set_offsetMin(pUVar4,UVar8);
										pUVar6 = this->XfmUpgradeLabel;
										if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
											UVar8 = UnityEngine_RectTransform__get_offsetMax(pUVar6);
											UnityEngine_RectTransform__set_offsetMax(pUVar4,UVar8);
											pTVar2 = this->TxtBuildingDismantleAmt;
											if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
												pUVar4 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar2);
												pTVar2 = this->TxtBuildingUpgradeCost;
												if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
													pUVar6 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar2);
													if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
														UVar8 = UnityEngine_RectTransform__get_anchoredPosition(pUVar6);
														if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
															UnityEngine_RectTransform__set_anchoredPosition(pUVar4,UVar8);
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
	LAB_1804f48f1:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4F36C0 Offset: 0x4F2AC0 VA: 0x1804F36C0
	public void HoverLevelCharItem(LevelCharItem charItem)
	{
		// Ghidra: void BaseHoverPopup__HoverLevelCharItem(BaseHoverPopup_o *this, LevelCharItem_o *charItem, MethodInfo *method)
		undefined8 uVar1;
		uint uVar2;
		LevelCharItem_o *pLVar3;
		InfoDB_o *pIVar4;
		CharInfo_array *pCVar5;
		CharInfo_o *__this_00;
		I2_Loc_Localize_o *pIVar6;
		I2_Loc_LocalizationParamsManager_o *__this_01;
		MetaSaveData_o *__this_02;
		TMPro_TextMeshProUGUI_o *__this_03;
		code *pcVar7;
		UnityEngine_Vector2_o value;
		bool bVar8;
		MEC_CoroutineHandle_o MVar9;
		UnityEngine_GameObject_o *pUVar10;
		CharMetaInst_o *pCVar11;
		System_String_o *primary;
		LevelData_o *__this_04;
		UnityEngine_Bounds_o *pUVar12;
		System_Collections_Generic_IEnumerator_float__o *pSVar13;
		UnityEngine_RectTransform_o *pUVar14;
		ColoredGraphic_o *__this_05;
		int32_t c;
		UnityEngine_Bounds_o UStack_20;

		if (DAT_18344252c == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17519/*"NUM"*/);
			FUN_1802b54c0(&StringLiteral_2980/*"char_level_completed"*/);
			FUN_1802b54c0(&StringLiteral_2987/*"char_level_incompleted"*/);
			DAT_18344252c = '\x01';
		}
		pLVar3 = this->_tgtLevelCharItem;
		bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar3,(UnityEngine_Object_o *)charItem);
		if (!bVar8) {
			return;
		}
		this->_tgtLevelCharItem = charItem;
		thunk_FUN_180331db0(&this->_tgtLevelCharItem);
		MVar9._id = (MEC_CoroutineHandle_Fields)this->_harvestAnim._id;
		MEC_Timing__KillCoroutines(MVar9);
		pLVar3 = this->_tgtLevelCharItem;
		bVar8 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pLVar3,(UnityEngine_Object_o *)0x0);
		if (bVar8) {
			pUVar14 = this->XfmBldInfo;
			if ((pUVar14 != (UnityEngine_RectTransform_o *)0x0) && (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar14),pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar10,false);
				return;
			}
		}
		else {
			pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar10,true);
				pIVar4 = InfoDB_TypeInfo->static_fields->I;
				if (((pIVar4 != (InfoDB_o *)0x0) && (charItem != (LevelCharItem_o *)0x0)) && (pCVar5 = pIVar4->Chars, pCVar5 != (CharInfo_array *)0x0)) {
					uVar2 = charItem->TgtChar;
					if (*(uint *)&pCVar5->max_length <= uVar2) {
						FUN_1802b5700();
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
					__this_00 = pCVar5->m_Items[(int)uVar2];
					if (__this_00 != (CharInfo_o *)0x0) {
						pCVar11 = CharInfo__GetInst(__this_00);
						pIVar6 = this->LocBldInfName;
						primary = CharInfo__GetNameSlug(__this_00);
						if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
							I2_Loc_Localize__SetTerm__ICF2(pIVar6,primary);
							__this_01 = this->ParamsBldInfLvl;
							if (((__this_01 != (I2_Loc_LocalizationParamsManager_o *)0x0) && (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01),pUVar10 != (UnityEngine_GameObject_o *)0x0)) && (UnityEngine_GameObject__SetActive(pUVar10,true),pCVar11 != (CharMetaInst_o *)0x0)) {
								I2_Loc_LocUtl__SetParameterValue(this->ParamsBldInfLvl,"NUM",pCVar11->Lvl + 1);
								__this_02 = MetaSaveData_TypeInfo->static_fields->I;
								if ((__this_02 != (MetaSaveData_o *)0x0) && (__this_04 = MetaSaveData__GetLvlData(__this_02,charItem->TgtLvl,charItem->TgtNGPlus),__this_04 != (LevelData_o *)0x0)) {
									bVar8 = LevelData__DidCompleteWithChar(__this_04,__this_00->Type,charItem->TgtDiff);
									pIVar6 = this->LocBldInfDesc;
									if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
										if (bVar8) {
											I2_Loc_Localize__SetTerm__ICF2(pIVar6,"char_level_completed");
											__this_05 = this->ColoredBldInfDesc;
											if (__this_05 == (ColoredGraphic_o *)0x0) goto LAB_1804f3b03;
											c = 0;
										}
										else {
											I2_Loc_Localize__SetTerm__ICF2(pIVar6,"char_level_incompleted");
											__this_05 = this->ColoredBldInfDesc;
											if (__this_05 == (ColoredGraphic_o *)0x0) goto LAB_1804f3b03;
											c = 3;
										}
										ColoredGraphic__SetColor(__this_05,c);
										__this_03 = this->TxtBldInfDesc;
										if (__this_03 != (TMPro_TextMeshProUGUI_o *)0x0) {
											pUVar12 = TMPro_TMP_Text__get_textBounds(&UStack_20,(TMPro_TMP_Text_o *)__this_03);
											uVar1._0_4_ = pUVar12->m_Extents.y;
											uVar1._4_4_ = pUVar12->m_Extents.z;
											pUVar14 = this->XfmBldInfo;
											if (pUVar14 != (UnityEngine_RectTransform_o *)0x0) {
												value.y = (float)uVar1 + (float)uVar1 + 70.0;
												value.x = 175.0;
												UnityEngine_RectTransform__set_sizeDelta(pUVar14,value);
												MVar9._id = (MEC_CoroutineHandle_Fields)this->_bldResizeRoutine._id;
												MEC_Timing__KillCoroutines(MVar9);
												pSVar13 = BaseHoverPopup___RefreshBldInfDescHeight(this,175.0,70.0);
												MVar9 = MEC_Timing__RunCoroutine(pSVar13);
												this->_bldResizeRoutine._id = (int32_t)MVar9._id;
												pUVar14 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)charItem,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
												this->super.InstigatorXfm = pUVar14;
												thunk_FUN_180331db0(&this->super.InstigatorXfm);
												pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)charItem);
												this->super.InstigatorObj = pUVar10;
												thunk_FUN_180331db0(&this->super.InstigatorObj,pUVar10);
												HoverPopup__SetUpUIRects((HoverPopup_o *)this,this->XfmBldInfo,(UnityEngine_Vector2_o)0x3f000000,(UnityEngine_Vector2_o)0x3f00000000000000,(UnityEngine_Vector2_o)0x0);
												pSVar13 = BaseHoverPopup___RunHarvestBldItem(this);
												MVar9 = MEC_Timing__RunCoroutine(pSVar13);
												this->_harvestAnim._id = (int32_t)MVar9._id;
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
	LAB_1804f3b03:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x4F1B90 Offset: 0x4F0F90 VA: 0x1804F1B90
	public void HoverCharLevelCompleteItem(CharLevelCompleteItem item)
	{
		// Ghidra: void BaseHoverPopup__HoverCharLevelCompleteItem(BaseHoverPopup_o *this, CharLevelCompleteItem_o *item, MethodInfo *method)
		undefined8 uVar1;
		uint uVar2;
		CharLevelCompleteItem_o *pCVar3;
		InfoDB_o *pIVar4;
		CharInfo_array *pCVar5;
		CharInfo_o *__this_00;
		MetaSaveData_o *__this_01;
		I2_Loc_Localize_o *pIVar6;
		I2_Loc_LocalizationParamsManager_o *pIVar7;
		TMPro_TextMeshProUGUI_o *__this_02;
		code *pcVar8;
		UnityEngine_Vector2_o value;
		bool bVar9;
		MEC_CoroutineHandle_o MVar10;
		UnityEngine_GameObject_o *pUVar11;
		LevelData_o *__this_03;
		LevelInfo_o *__this_04;
		System_String_o *pSVar12;
		UnityEngine_Bounds_o *pUVar13;
		System_Collections_Generic_IEnumerator_float__o *pSVar14;
		UnityEngine_RectTransform_o *pUVar15;
		ColoredGraphic_o *__this_05;
		int32_t iVar16;
		UnityEngine_Bounds_o UStack_30;

		if (DAT_18344252d == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18619/*"lvl"*/);
			FUN_1802b54c0(&StringLiteral_18633/*"lvl_ng_plus"*/);
			FUN_1802b54c0(&StringLiteral_2980/*"char_level_completed"*/);
			FUN_1802b54c0(&StringLiteral_4521/*"plus"*/);
			FUN_1802b54c0(&StringLiteral_2987/*"char_level_incompleted"*/);
			DAT_18344252d = '\x01';
		}
		pCVar3 = this->_tgtCharLvlCompleteItem;
		bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)item);
		if (!bVar9) {
			return;
		}
		this->_tgtCharLvlCompleteItem = item;
		thunk_FUN_180331db0(&this->_tgtCharLvlCompleteItem);
		MVar10._id = (MEC_CoroutineHandle_Fields)this->_harvestAnim._id;
		MEC_Timing__KillCoroutines(MVar10);
		pCVar3 = this->_tgtCharLvlCompleteItem;
		bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)0x0);
		if (bVar9) {
			pUVar15 = this->XfmBldInfo;
			if ((pUVar15 != (UnityEngine_RectTransform_o *)0x0) && (pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar15),pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar11,false);
				return;
			}
		}
		else {
			pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar11,true);
				pIVar4 = InfoDB_TypeInfo->static_fields->I;
				if (((pIVar4 != (InfoDB_o *)0x0) && (item != (CharLevelCompleteItem_o *)0x0)) && (pCVar5 = pIVar4->Chars, pCVar5 != (CharInfo_array *)0x0)) {
					uVar2 = item->TgtChar;
					if (*(uint *)&pCVar5->max_length <= uVar2) {
						FUN_1802b5700();
						pcVar8 = (code *)swi(3);
						(*pcVar8)();
						return;
					}
					__this_00 = pCVar5->m_Items[(int)uVar2];
					if (__this_00 != (CharInfo_o *)0x0) {
						CharInfo__GetInst(__this_00);
						__this_01 = MetaSaveData_TypeInfo->static_fields->I;
						if ((__this_01 != (MetaSaveData_o *)0x0) && (__this_03 = MetaSaveData__GetLvlData(__this_01,item->TgtLvl,item->TgtNGPlus), __this_03 != (LevelData_o *)0x0)) {
							__this_04 = LevelData__GetInfo(__this_03);
							pIVar6 = this->LocBldInfName;
							if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
								I2_Loc_Localize__SetTerm__ICF2(pIVar6,"lvl_ng_plus");
								pIVar7 = this->ParamsBldInfName;
								if ((__this_04 != (LevelInfo_o *)0x0) && (pSVar12 = LevelInfo__GetNameTranslation(__this_04,true),pIVar7 != (I2_Loc_LocalizationParamsManager_o *)0x0)) {
									I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar7,"lvl",pSVar12,true);
									pIVar7 = this->ParamsBldInfName;
									iVar16 = item->TgtNGPlus;
									pSVar12 = StatUtl__GetNGPlusStr(iVar16);
									if (pIVar7 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
										I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar7,"plus",pSVar12,true);
										pIVar7 = this->ParamsBldInfLvl;
										if ((pIVar7 != (I2_Loc_LocalizationParamsManager_o *)0x0) && (pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar7),pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
											UnityEngine_GameObject__SetActive(pUVar11,false);
											bVar9 = LevelData__DidCompleteWithChar(__this_03,__this_00->Type,1);
											pIVar6 = this->LocBldInfDesc;
											if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
												if (bVar9) {
													I2_Loc_Localize__SetTerm__ICF2(pIVar6,"char_level_completed");
													__this_05 = this->ColoredBldInfDesc;
													if (__this_05 == (ColoredGraphic_o *)0x0) goto LAB_1804f207b;
													iVar16 = 0;
												}
												else {
													I2_Loc_Localize__SetTerm__ICF2(pIVar6,"char_level_incompleted");
													__this_05 = this->ColoredBldInfDesc;
													if (__this_05 == (ColoredGraphic_o *)0x0) goto LAB_1804f207b;
													iVar16 = 3;
												}
												ColoredGraphic__SetColor(__this_05,iVar16);
												__this_02 = this->TxtBldInfDesc;
												if (__this_02 != (TMPro_TextMeshProUGUI_o *)0x0) {
													pUVar13 = TMPro_TMP_Text__get_textBounds(&UStack_30,(TMPro_TMP_Text_o *)__this_02);
													uVar1._0_4_ = pUVar13->m_Extents.y;
													uVar1._4_4_ = pUVar13->m_Extents.z;
													pUVar15 = this->XfmBldInfo;
													if (pUVar15 != (UnityEngine_RectTransform_o *)0x0) {
														value.y = (float)uVar1 + (float)uVar1 + 70.0;
														value.x = 225.0;
														UnityEngine_RectTransform__set_sizeDelta(pUVar15,value);
														MVar10._id = (MEC_CoroutineHandle_Fields)this->_bldResizeRoutine._id;
														MEC_Timing__KillCoroutines(MVar10);
														pSVar14 = BaseHoverPopup___RefreshBldInfDescHeight(this,225.0,70.0);
														MVar10 = MEC_Timing__RunCoroutine(pSVar14);
														this->_bldResizeRoutine._id = (int32_t)MVar10._id;
														pUVar15 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)item,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
														this->super.InstigatorXfm = pUVar15;
														thunk_FUN_180331db0(&this->super.InstigatorXfm);
														pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)item);
														this->super.InstigatorObj = pUVar11;
														thunk_FUN_180331db0(&this->super.InstigatorObj,pUVar11);
														HoverPopup__SetUpUIRects((HoverPopup_o *)this,this->XfmBldInfo,(UnityEngine_Vector2_o)0x3f000000,(UnityEngine_Vector2_o)0x3f00000000000000,(UnityEngine_Vector2_o)0x0);
														pSVar14 = BaseHoverPopup___RunHarvestBldItem(this);
														MVar10 = MEC_Timing__RunCoroutine(pSVar14);
														this->_harvestAnim._id = (int32_t)MVar10._id;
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
	LAB_1804f207b:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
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
private sealed class BaseHoverPopup.<_RefreshBldInfDescHeight>d__120 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 955
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseHoverPopup <>4__this; // 0x18
	public float tgtHeight; // 0x20
	public float tgtWidth; // 0x24
	private int <i>5__2; // 0x28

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

	// RVA: 0x502430 Offset: 0x501830 VA: 0x180502430 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseHoverPopup_<_RefreshBldInfDescHeight>d__120__MoveNext(BaseHoverPopup___RefreshBldInfDescHeight_d__120_o *this, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		int iVar3;
		BaseHoverPopup_o *__this_00;
		TMPro_TextMeshProUGUI_o *pTVar4;
		UnityEngine_RectTransform_o *__this_01;
		UnityEngine_Object_o *x;
		SlidingPanel_o *pSVar5;
		UnityEngine_CanvasGroup_o *__this_02;
		code *pcVar6;
		UnityEngine_Vector2_o value;
		bool bVar7;
		undefined uVar8;
		UnityEngine_Bounds_o *pUVar9;
		UnityEngine_GameObject_o *pUVar10;
		float fVar11;
		UnityEngine_Bounds_o UStack_30;

		if (DAT_18344252e == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344252e = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if ((iVar3 == 0) || (iVar3 == 1)) {
			this->__1__state = -1;
			if ((__this_00 == (BaseHoverPopup_o *)0x0) || ((pSVar5 = __this_00->BldInfoSlidingPanel, pSVar5 == (SlidingPanel_o *)0x0 || (__this_02 = pSVar5->CvsGrp, __this_02 == (UnityEngine_CanvasGroup_o *)0x0)))) goto LAB_180502628;
			fVar11 = UnityEngine_CanvasGroup__get_alpha(__this_02);
			if (fVar11 < 1.0) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			this->_i_5__2 = 0;
		}
		else {
			if (iVar3 != 2) {
				return false;
			}
			fVar11 = this->tgtHeight;
			this->__1__state = -1;
			if ((__this_00 == (BaseHoverPopup_o *)0x0) || (pTVar4 = __this_00->TxtBldInfDesc, pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_180502628;
			pUVar9 = TMPro_TMP_Text__get_textBounds(&UStack_30,(TMPro_TMP_Text_o *)pTVar4);
			uVar2._0_4_ = pUVar9->m_Extents.y;
			uVar2._4_4_ = pUVar9->m_Extents.z;
			__this_01 = __this_00->XfmBldInfo;
			if (__this_01 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180502628;
			value.y = (float)uVar2 + (float)uVar2 + fVar11;
			value.x = this->tgtWidth;
			UnityEngine_RectTransform__set_sizeDelta(__this_01,value);
			x = (UnityEngine_Object_o *)__this_00->super.InstigatorObj;
			bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (bVar7) {
				BaseHoverPopup__RefreshBuildingWorldRects(__this_00);
			}
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
		}
		if (4 < this->_i_5__2) {
			return false;
		}
		pTVar4 = __this_00->TxtBldInfDesc;
		if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
			pTVar4->ForceMeshUpdate(0,0) /*virtual slot 106*/;
			pTVar4 = __this_00->TxtBldInfDesc;
			if ((pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) && (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar4),pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar10,false);
				pTVar4 = __this_00->TxtBldInfDesc;
				if ((pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) && (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar4),pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar10,true);
					this->__1__state = 2;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_180502628:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar8 = (*pcVar6)();
		return (bool)uVar8;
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
	// RVA: 0x502630 Offset: 0x501A30 VA: 0x180502630 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseHoverPopup_<_RefreshBldInfDescHeight>d__120__System_Collections_IEnumerator_Reset(BaseHoverPopup___RefreshBldInfDescHeight_d__120_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseHoverPopup_<_RefreshBldInfDescHeight>d__120_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseHoverPopup.<_RefreshBuildingDescHeight>d__98 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 956
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseHoverPopup <>4__this; // 0x18
	public float tgtHeight; // 0x20
	public float tgtWidth; // 0x24
	private int <i>5__2; // 0x28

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

	// RVA: 0x502670 Offset: 0x501A70 VA: 0x180502670 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseHoverPopup_<_RefreshBuildingDescHeight>d__98__MoveNext(BaseHoverPopup___RefreshBuildingDescHeight_d__98_o *this, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		int iVar3;
		BaseHoverPopup_o *__this_00;
		UnityEngine_RectTransform_o *pUVar4;
		BuildingObj_o *x;
		UnityEngine_Object_o *x_00;
		code *pcVar5;
		bool bVar6;
		undefined uVar7;
		UnityEngine_GameObject_o *pUVar8;
		UnityEngine_Vector2_o UVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		float fStackX_c;

		if (DAT_18344252f == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344252f = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->_i_5__2 = 0;
		}
		else {
			if (iVar3 == 1) {
				this->__1__state = -1;
				if (((__this_00 != (BaseHoverPopup_o *)0x0) && (pUVar4 = __this_00->XfmBuilding, pUVar4 != (UnityEngine_RectTransform_o *)0x0)) && (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4),pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar8,false);
					pUVar4 = __this_00->XfmBuilding;
					if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) && (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4),pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar8,true);
						pUVar4 = __this_00->XfmBuildingContent;
						if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
							UVar9 = UnityEngine_RectTransform__get_sizeDelta(pUVar4);
							pUVar4 = __this_00->XfmBuilding;
							fVar2 = this->tgtHeight;
							fStackX_c = UVar9.y;
							fVar13 = fStackX_c + 10.0;
							if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
								UVar9 = UnityEngine_RectTransform__get_sizeDelta(pUVar4);
								if (DAT_183441ed1 == '\0') {
									FUN_1802b54c0(&UnityEngine_Mathf_TypeInfo);
									DAT_183441ed1 = '\x01';
								}
								fStackX_c = UVar9.y;
								fVar11 = (float)((uint)fVar2 & 0x7fffffff);
								if (fVar11 <= (float)((uint)fStackX_c & 0x7fffffff)) {
									fVar11 = (float)((uint)fStackX_c & 0x7fffffff);
								}
								fVar10 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
								fVar12 = fVar11 * 1e-06;
								if (fVar11 * 1e-06 <= fVar10) {
									fVar12 = fVar10;
								}
								if (fVar12 <= (float)((uint)(fStackX_c - fVar2) & 0x7fffffff)) {
									x = __this_00->_tgtBuilding;
									bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
									if (((bVar6) && (__this_00->_tgtBuilding == (BuildingObj_o *)0x0)) || (pUVar4 = __this_00->XfmBuilding,pUVar4 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1805028dd;
									UVar9.y = fVar13;
									UVar9.x = this->tgtWidth;
									UnityEngine_RectTransform__set_sizeDelta(pUVar4,UVar9);
									x_00 = (UnityEngine_Object_o *)__this_00->super.InstigatorObj;
									bVar6 = UnityEngine_Object__op_Inequality(x_00,(UnityEngine_Object_o *)0x0);
									if (bVar6) {
										BaseHoverPopup__RefreshBuildingWorldRects(__this_00);
									}
								}
								this->__1__state = 2;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
				}
	LAB_1805028dd:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				uVar7 = (*pcVar5)();
				return (bool)uVar7;
			}
			if (iVar3 != 2) {
				return false;
			}
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
		}
		this->__1__state = -1;
		if (4 < this->_i_5__2) {
			return false;
		}
		this->__1__state = 1;
		this->__2__current = 0.0;
		return true;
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
	// RVA: 0x5028F0 Offset: 0x501CF0 VA: 0x1805028F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseHoverPopup_<_RefreshBuildingDescHeight>d__98__System_Collections_IEnumerator_Reset(BaseHoverPopup___RefreshBuildingDescHeight_d__98_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseHoverPopup_<_RefreshBuildingDescHeight>d__98_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseHoverPopup.<_RunBuilding>d__100 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 957
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseHoverPopup <>4__this; // 0x18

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

	// RVA: 0x502930 Offset: 0x501D30 VA: 0x180502930 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseHoverPopup_<_RunBuilding>d__100__MoveNext(BaseHoverPopup___RunBuilding_d__100_o *this, MethodInfo *method)
		int iVar1;
		BaseHoverPopup_o *__this_00;
		InputMgr_o *pIVar2;
		SlidingPanel_o *pSVar3;
		UnityEngine_CanvasGroup_o *pUVar4;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_01;
		code *pcVar5;
		bool bVar6;
		undefined uVar7;
		float fVar8;

		if (DAT_183442530 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442530 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((__this_00 == (BaseHoverPopup_o *)0x0) || (pSVar3 = __this_00->PanelBuilding, pSVar3 == (SlidingPanel_o *)0x0)) || (pUVar4 = pSVar3->CvsGrp, pUVar4 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_180502b14;
			UnityEngine_CanvasGroup__set_alpha(pUVar4,0.0);
			pIVar2 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar2 == (InputMgr_o *)0x0) goto LAB_180502b14;
			if (pIVar2->LastControlType != 2) {
				fVar8 = MEC_Timing__WaitForSeconds(0.25);
				this->__2__current = fVar8;
				this->__1__state = 1;
				return true;
			}
	LAB_180502a1c:
			if (((__this_00 == (BaseHoverPopup_o *)0x0) || (pSVar3 = __this_00->PanelBuilding, pSVar3 == (SlidingPanel_o *)0x0)) || (pUVar4 = pSVar3->CvsGrp, pUVar4 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_180502b14;
			UnityEngine_CanvasGroup__set_alpha(pUVar4,1.0);
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				goto LAB_180502a1c;
			}
			if (iVar1 != 2) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 == (BaseHoverPopup_o *)0x0) goto LAB_180502b14;
		}
		x = (UnityEngine_Object_o *)__this_00->super.InstigatorObj;
		bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			__this_01 = __this_00->super.InstigatorObj;
			if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
	LAB_180502b14:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				uVar7 = (*pcVar5)();
				return (bool)uVar7;
			}
			bVar6 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
			if (bVar6) {
				BaseHoverPopup__RefreshBuildingWorldRects(__this_00);
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
		}
		BaseHoverPopup__HoverBuilding(__this_00,(BuildingObj_o *)0x0);
		return false;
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
	// RVA: 0x502B20 Offset: 0x501F20 VA: 0x180502B20 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseHoverPopup_<_RunBuilding>d__100__System_Collections_IEnumerator_Reset(BaseHoverPopup___RunBuilding_d__100_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseHoverPopup_<_RunBuilding>d__100_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseHoverPopup.<_RunElevator>d__103 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 958
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseHoverPopup <>4__this; // 0x18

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

	// RVA: 0x502B60 Offset: 0x501F60 VA: 0x180502B60 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseHoverPopup_<_RunElevator>d__103__MoveNext(BaseHoverPopup___RunElevator_d__103_o *this, MethodInfo *method)
		int iVar1;
		BaseHoverPopup_o *__this_00;
		InputMgr_o *pIVar2;
		SlidingPanel_o *pSVar3;
		UnityEngine_CanvasGroup_o *pUVar4;
		UnityEngine_Object_o *x;
		code *pcVar5;
		bool bVar6;
		undefined uVar7;
		UnityEngine_GameObject_o *pUVar8;
		float fVar9;

		if (DAT_183442531 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442531 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((__this_00 == (BaseHoverPopup_o *)0x0) || (pSVar3 = __this_00->PanelBuilding, pSVar3 == (SlidingPanel_o *)0x0)) || (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar3),pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180502d74;
			UnityEngine_GameObject__SetActive(pUVar8,true);
			pSVar3 = __this_00->PanelBuilding;
			if ((pSVar3 == (SlidingPanel_o *)0x0) || (pUVar4 = pSVar3->CvsGrp, pUVar4 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_180502d74;
			UnityEngine_CanvasGroup__set_alpha(pUVar4,0.0);
			pIVar2 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar2 == (InputMgr_o *)0x0) goto LAB_180502d74;
			if (pIVar2->LastControlType != 2) {
				fVar9 = MEC_Timing__WaitForSeconds(0.25);
				this->__2__current = fVar9;
				this->__1__state = 1;
				return true;
			}
	LAB_180502c7c:
			if (((__this_00 == (BaseHoverPopup_o *)0x0) || (pSVar3 = __this_00->PanelBuilding, pSVar3 == (SlidingPanel_o *)0x0)) || (pUVar4 = pSVar3->CvsGrp, pUVar4 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_180502d74;
			UnityEngine_CanvasGroup__set_alpha(pUVar4,1.0);
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				goto LAB_180502c7c;
			}
			if (iVar1 != 2) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 == (BaseHoverPopup_o *)0x0) goto LAB_180502d74;
		}
		x = (UnityEngine_Object_o *)__this_00->super.InstigatorObj;
		bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pUVar8 = __this_00->super.InstigatorObj;
			if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
	LAB_180502d74:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				uVar7 = (*pcVar5)();
				return (bool)uVar7;
			}
			bVar6 = UnityEngine_GameObject__get_activeInHierarchy(pUVar8);
			if (bVar6) {
				BaseHoverPopup__RefreshBuildingWorldRects(__this_00);
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
		}
		BaseHoverPopup__HoverElevator(__this_00,false);
		return false;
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
	// RVA: 0x502D80 Offset: 0x502180 VA: 0x180502D80 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseHoverPopup_<_RunElevator>d__103__System_Collections_IEnumerator_Reset(BaseHoverPopup___RunElevator_d__103_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseHoverPopup_<_RunElevator>d__103_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseHoverPopup.<_RunEquipment>d__117 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 959
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseHoverPopup <>4__this; // 0x18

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

	// RVA: 0x5035F0 Offset: 0x5029F0 VA: 0x1805035F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseHoverPopup_<_RunEquipment>d__117__MoveNext(BaseHoverPopup___RunEquipment_d__117_o *this, MethodInfo *method)
		int iVar1;
		BaseHoverPopup_o *__this_00;
		SlidingPanel_o *__this_01;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_02;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		MEC_CoroutineHandle_o MVar5;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183442532 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442532 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if ((__this_00 == (BaseHoverPopup_o *)0x0) || (__this_01 = __this_00->EqInfoSlidingPanel, __this_01 == (SlidingPanel_o *)0x0)) goto LAB_18050372a;
			coroutine = SlidingPanel___AnimateEntry(__this_01,2,0.05,0.02);
			MVar5 = MEC_Timing__RunCoroutine(coroutine);
			__this_00->_unlockAnim._id = (int32_t)MVar5._id;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 == (BaseHoverPopup_o *)0x0) goto LAB_18050372a;
		}
		x = (UnityEngine_Object_o *)__this_00->super.InstigatorObj;
		bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			__this_02 = __this_00->super.InstigatorObj;
			if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
	LAB_18050372a:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar4 = (*pcVar2)();
				return (bool)uVar4;
			}
			bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
			if (bVar3) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
		BaseHoverPopup__HoverUnlock(__this_00,(ItemUnlockItem_o *)0x0);
		return false;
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
	// RVA: 0x503730 Offset: 0x502B30 VA: 0x180503730 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseHoverPopup_<_RunEquipment>d__117__System_Collections_IEnumerator_Reset(BaseHoverPopup___RunEquipment_d__117_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseHoverPopup_<_RunEquipment>d__117_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseHoverPopup.<_RunExpansion>d__109 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 960
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseHoverPopup <>4__this; // 0x18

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

	// RVA: 0x503770 Offset: 0x502B70 VA: 0x180503770 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseHoverPopup_<_RunExpansion>d__109__MoveNext(BaseHoverPopup___RunExpansion_d__109_o *this, MethodInfo *method)
		int iVar1;
		BaseHoverPopup_o *pBVar2;
		SlidingPanel_o *pSVar3;
		UnityEngine_CanvasGroup_o *__this_00;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_01;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		MEC_CoroutineHandle_o MVar7;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183442533 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442533 = '\x01';
		}
		iVar1 = this->__1__state;
		pBVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((pBVar2 == (BaseHoverPopup_o *)0x0) || (pSVar3 = pBVar2->PanelExpansion, pSVar3 == (SlidingPanel_o *)0x0)) || (__this_00 = pSVar3->CvsGrp, __this_00 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_1805038c9;
			UnityEngine_CanvasGroup__set_alpha(__this_00,0.0);
			pSVar3 = pBVar2->PanelExpansion;
			if (pSVar3 == (SlidingPanel_o *)0x0) goto LAB_1805038c9;
			coroutine = SlidingPanel___AnimateEntry(pSVar3,2,0.05,0.02);
			MVar7 = MEC_Timing__RunCoroutine(coroutine);
			pBVar2->_expanAnim._id = (int32_t)MVar7._id;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (pBVar2 == (BaseHoverPopup_o *)0x0) goto LAB_1805038c9;
		}
		x = (UnityEngine_Object_o *)pBVar2->super.InstigatorObj;
		bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			__this_01 = pBVar2->super.InstigatorObj;
			if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
	LAB_1805038c9:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				uVar6 = (*pcVar4)();
				return (bool)uVar6;
			}
			bVar5 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
			if (bVar5) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
		return false;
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
	// RVA: 0x5038D0 Offset: 0x502CD0 VA: 0x1805038D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseHoverPopup_<_RunExpansion>d__109__System_Collections_IEnumerator_Reset(BaseHoverPopup___RunExpansion_d__109_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseHoverPopup_<_RunExpansion>d__109_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseHoverPopup.<_RunHarvestBldItem>d__119 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 961
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseHoverPopup <>4__this; // 0x18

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

	// RVA: 0x503910 Offset: 0x502D10 VA: 0x180503910 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseHoverPopup_<_RunHarvestBldItem>d__119__MoveNext(BaseHoverPopup___RunHarvestBldItem_d__119_o *this, MethodInfo *method)
		int iVar1;
		BaseHoverPopup_o *__this_00;
		SlidingPanel_o *__this_01;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_02;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		MEC_CoroutineHandle_o MVar5;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183442534 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442534 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if ((__this_00 == (BaseHoverPopup_o *)0x0) || (__this_01 = __this_00->BldInfoSlidingPanel, __this_01 == (SlidingPanel_o *)0x0)) goto LAB_180503a4a;
			coroutine = SlidingPanel___AnimateEntry(__this_01,2,0.05,0.02);
			MVar5 = MEC_Timing__RunCoroutine(coroutine);
			__this_00->_harvestAnim._id = (int32_t)MVar5._id;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 == (BaseHoverPopup_o *)0x0) goto LAB_180503a4a;
		}
		x = (UnityEngine_Object_o *)__this_00->super.InstigatorObj;
		bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			__this_02 = __this_00->super.InstigatorObj;
			if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
	LAB_180503a4a:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar4 = (*pcVar2)();
				return (bool)uVar4;
			}
			bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
			if (bVar3) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
		BaseHoverPopup__HoverUnlock(__this_00,(ItemUnlockItem_o *)0x0);
		return false;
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
	// RVA: 0x503A50 Offset: 0x502E50 VA: 0x180503A50 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseHoverPopup_<_RunHarvestBldItem>d__119__System_Collections_IEnumerator_Reset(BaseHoverPopup___RunHarvestBldItem_d__119_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseHoverPopup_<_RunHarvestBldItem>d__119_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseHoverPopup.<_RunHarvestChar>d__107 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 962
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseHoverPopup <>4__this; // 0x18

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

	// RVA: 0x503A90 Offset: 0x502E90 VA: 0x180503A90 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseHoverPopup_<_RunHarvestChar>d__107__MoveNext(BaseHoverPopup___RunHarvestChar_d__107_o *this, MethodInfo *method)
		int iVar1;
		BaseHoverPopup_o *__this_00;
		SlidingPanel_o *pSVar2;
		UnityEngine_CanvasGroup_o *__this_01;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_02;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		MEC_CoroutineHandle_o MVar6;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183442535 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442535 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((__this_00 == (BaseHoverPopup_o *)0x0) || (pSVar2 = __this_00->PanelHarvest, pSVar2 == (SlidingPanel_o *)0x0)) || (__this_01 = pSVar2->CvsGrp, __this_01 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_180503c1e;
			UnityEngine_CanvasGroup__set_alpha(__this_01,0.0);
			pSVar2 = __this_00->PanelHarvest;
			if (pSVar2 == (SlidingPanel_o *)0x0) goto LAB_180503c1e;
			coroutine = SlidingPanel___AnimateEntry(pSVar2,2,0.05,0.02);
			MVar6 = MEC_Timing__RunCoroutine(coroutine);
			__this_00->_harvestAnim._id = (int32_t)MVar6._id;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 == (BaseHoverPopup_o *)0x0) goto LAB_180503c1e;
		}
		x = (UnityEngine_Object_o *)__this_00->super.InstigatorObj;
		bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			__this_02 = __this_00->super.InstigatorObj;
			if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
	LAB_180503c1e:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar5 = (*pcVar3)();
				return (bool)uVar5;
			}
			bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
			if (bVar4) {
				__this_00->SetUpUIRects(__this_00->XfmHarvest) /*virtual slot 5*/;
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
		BaseHoverPopup__HoverHarvestChar(__this_00,(UnityEngine_RectTransform_o *)0x0,(CharMetaInst_o *)0x0);
		return false;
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
	// RVA: 0x503C30 Offset: 0x503030 VA: 0x180503C30 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseHoverPopup_<_RunHarvestChar>d__107__System_Collections_IEnumerator_Reset(BaseHoverPopup___RunHarvestChar_d__107_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseHoverPopup_<_RunHarvestChar>d__107_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseHoverPopup.<_RunPet>d__114 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 963
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseHoverPopup <>4__this; // 0x18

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

	// RVA: 0x503C70 Offset: 0x503070 VA: 0x180503C70 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseHoverPopup_<_RunPet>d__114__MoveNext(BaseHoverPopup___RunPet_d__114_o *this, MethodInfo *method)
		int iVar1;
		BaseHoverPopup_o *pBVar2;
		SlidingPanel_o *pSVar3;
		UnityEngine_CanvasGroup_o *__this_00;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_01;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		MEC_CoroutineHandle_o MVar7;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183442536 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442536 = '\x01';
		}
		iVar1 = this->__1__state;
		pBVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((pBVar2 == (BaseHoverPopup_o *)0x0) || (pSVar3 = pBVar2->PanelPet, pSVar3 == (SlidingPanel_o *)0x0)) || (__this_00 = pSVar3->CvsGrp, __this_00 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_180503dc9;
			UnityEngine_CanvasGroup__set_alpha(__this_00,0.0);
			pSVar3 = pBVar2->PanelPet;
			if (pSVar3 == (SlidingPanel_o *)0x0) goto LAB_180503dc9;
			coroutine = SlidingPanel___AnimateEntry(pSVar3,3,0.05,0.02);
			MVar7 = MEC_Timing__RunCoroutine(coroutine);
			pBVar2->_petAnim._id = (int32_t)MVar7._id;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (pBVar2 == (BaseHoverPopup_o *)0x0) goto LAB_180503dc9;
		}
		x = (UnityEngine_Object_o *)pBVar2->super.InstigatorObj;
		bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			__this_01 = pBVar2->super.InstigatorObj;
			if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
	LAB_180503dc9:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				uVar6 = (*pcVar4)();
				return (bool)uVar6;
			}
			bVar5 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
			if (bVar5) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
		return false;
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
	// RVA: 0x503DD0 Offset: 0x5031D0 VA: 0x180503DD0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseHoverPopup_<_RunPet>d__114__System_Collections_IEnumerator_Reset(BaseHoverPopup___RunPet_d__114_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseHoverPopup_<_RunPet>d__114_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseHoverPopup.<_RunSidebar>d__112 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 964
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseHoverPopup <>4__this; // 0x18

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

	// RVA: 0x503F20 Offset: 0x503320 VA: 0x180503F20 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseHoverPopup_<_RunSidebar>d__112__MoveNext(BaseHoverPopup___RunSidebar_d__112_o *this, MethodInfo *method)
		int iVar1;
		BaseHoverPopup_o *__this_00;
		SlidingPanel_o *pSVar2;
		UnityEngine_CanvasGroup_o *__this_01;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_02;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		MEC_CoroutineHandle_o MVar6;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183442537 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442537 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((__this_00 == (BaseHoverPopup_o *)0x0) || (pSVar2 = __this_00->PanelExpansion, pSVar2 == (SlidingPanel_o *)0x0)) || (__this_01 = pSVar2->CvsGrp, __this_01 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_180504086;
			UnityEngine_CanvasGroup__set_alpha(__this_01,0.0);
			pSVar2 = __this_00->PanelSidebar;
			if (pSVar2 == (SlidingPanel_o *)0x0) goto LAB_180504086;
			coroutine = SlidingPanel___AnimateEntry(pSVar2,3,0.05,0.02);
			MVar6 = MEC_Timing__RunCoroutine(coroutine);
			__this_00->_expanAnim._id = (int32_t)MVar6._id;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 == (BaseHoverPopup_o *)0x0) goto LAB_180504086;
		}
		x = (UnityEngine_Object_o *)__this_00->super.InstigatorObj;
		bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			__this_02 = __this_00->super.InstigatorObj;
			if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
	LAB_180504086:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar5 = (*pcVar3)();
				return (bool)uVar5;
			}
			bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
			if (bVar4) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
		BaseHoverPopup__HoverSidebar(__this_00,(BaseSidebarBtn_o *)0x0);
		return false;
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
	// RVA: 0x504090 Offset: 0x503490 VA: 0x180504090 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseHoverPopup_<_RunSidebar>d__112__System_Collections_IEnumerator_Reset(BaseHoverPopup___RunSidebar_d__112_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseHoverPopup_<_RunSidebar>d__112_System_Collections_IEnumerator_Reset__);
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
