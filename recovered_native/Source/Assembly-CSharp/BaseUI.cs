// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseUI（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BaseUI : MonoBehaviour // TypeDefIndex: 976
{
	// Fields
	public static BaseUI I; // 0x0
	public Canvas CvsNoScale; // 0x20
	public CanvasScaler CvsScaler; // 0x28
	public CanvasGroup CvsGrpMain; // 0x30
	public CanvasGroup CvsGrpResources; // 0x38
	[Header("Top Bar")]
	public GameObject WrapperResources; // 0x40
	public RectTransform XfmResources; // 0x48
	public RectTransform XfmResourceBacking; // 0x50
	[NamedArray(typeof(ResourceType))]
	public ResourceText[] TxtResources; // 0x58
	public Rect[] ResourceTextRect; // 0x60
	public LocalizationParamsManager ParamsDay; // 0x68
	public RectTransform XfmWhole; // 0x70
	[Header("Sidebar")]
	public RectTransform XfmBotBar; // 0x78
	public CoolSelectableWrapper WrapperBotBar; // 0x80
	public GameObject WrapperBuildHUD; // 0x88
	public BaseSidebarBtn BtnOptions; // 0x90
	public BaseSidebarBtn BtnPlay; // 0x98
	public BaseSidebarBtn BtnBuild; // 0xA0
	public BaseSidebarBtn BtnWorkers; // 0xA8
	public BaseSidebarBtn BtnExpand; // 0xB0
	public BaseSidebarBtn BtnRearrange; // 0xB8
	public GameObject WrapperHarvestNotif; // 0xC0
	public TextMeshProUGUI TxtHarvestMasseuseCost; // 0xC8
	public GameObject WrapperBuildNotif; // 0xD0
	public GameObject WrapperHatcheryNotif; // 0xD8
	public RectTransform WrapperControllerPrompt; // 0xE0
	private bool _isSidebarSelected; // 0xE8
	private bool _isAnimatingSidebar; // 0xE9
	private CoroutineHandle _sidebarAnim; // 0xEC
	[Header("Prompts")]
	public CanvasGroup GrpMainPrompt; // 0xF0
	public TextSizeRectFitter FitterMainPrompt; // 0xF8
	public Localize LocMainPrompt; // 0x100
	public LocalizationParamsManager ParamsMainPrompt; // 0x108
	public BtnPrompt PromptViewUpgrades; // 0x110
	public BtnPrompt PromptPickUp; // 0x118
	public BtnPrompt PromptRotate; // 0x120
	public BtnPrompt PromptLaunchHarvest; // 0x128
	public BtnPrompt PromptViewWorkers; // 0x130
	public BtnPrompt PromptSpeedUpHarvest; // 0x138
	public BtnPrompt PromptCancelHarvest; // 0x140
	public BtnPrompt PromptDismantleMultiple; // 0x148
	public BtnPrompt PromptUpgradeMultiple; // 0x150
	public BtnPrompt BtnPromptPanController; // 0x158
	public CanvasGroup GrpHarvestClock; // 0x160
	public TextMeshProUGUI TxtHarvestClock; // 0x168
	private bool _isUIHidden; // 0x170
	private CoroutineHandle _fadeAnim; // 0x174
	[Header("Mobile")]
	public CoolButton BtnShowUpgradeable; // 0x178
	public LocalizationParamsManager ParamsBtnShowUpgradeable; // 0x180
	public GameObject WrapperExitMode; // 0x188
	public CoolButton BtnExitMode; // 0x190
	public CoolButton BtnSpeedUpHarvest; // 0x198
	public CoolToggleButton BtnPanHarvest; // 0x1A0
	public Image ImgPanHarvest; // 0x1A8
	public GameObject WrapperRightBtns; // 0x1B0
	public CoolButton BtnPlaceBuilding; // 0x1B8
	public CoolButton BtnRotateBuilding; // 0x1C0
	public CoolButton BtnCancelBuilding; // 0x1C8
	public CoolButton BtnMultiUpgrade; // 0x1D0
	public CoolButton BtnMultiDelete; // 0x1D8
	public CoolToggleButton BtnToggleMultiselect; // 0x1E0
	public CoolButton BtnTouchActionRight; // 0x1E8
	public Localize LocTouchActionRight; // 0x1F0
	public CoolButton BtnTouchCheats; // 0x1F8
	private int _numTimesPressedCheats; // 0x200
	private float _lastTouchCheatTime; // 0x204
	private bool _isSidebarBlocked; // 0x208
	private CoroutineHandle _showUpgradeableAnim; // 0x20C
	private int _numCheatPressed; // 0x210
	private float _lastCheatPressTime; // 0x214

	// Methods

	// RVA: 0x4FABF0 Offset: 0x4F9FF0 VA: 0x1804FABF0
	private void Awake()
	{
		// Ghidra: void BaseUI__Awake(BaseUI_o *this, MethodInfo *method)
		BaseSidebarBtn_o *pBVar1;
		CoolButton_o *pCVar2;
		CoolToggleButton_o *pCVar3;
		ResourceText_array *pRVar4;
		UnityEngine_CanvasGroup_o *pUVar5;
		BtnPrompt_o *pBVar6;
		code *pcVar7;
		UnityEngine_RectTransform_o *pUVar8;
		System_Action_o *pSVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		DelegateUtl_NoArgsEvent_o *pDVar11;
		UnityEngine_Rect_array *pUVar12;
		UnityEngine_GameObject_o *pUVar13;
		DelegateUtl_NoArgsEvent_o *pDVar14;
		DelegateUtl_NoArgsEvent_o *pDVar15;

		if (DAT_18344255d == '\0') {
			FUN_1802b54c0(&Method_BaseUI_OnBuildClicked__);
			FUN_1802b54c0(&Method_BaseUI_OnCancelBuildingClicked__);
			FUN_1802b54c0(&Method_BaseUI_OnExitModeClicked__);
			FUN_1802b54c0(&Method_BaseUI_OnExpandClicked__);
			FUN_1802b54c0(&Method_BaseUI_OnMultiDeleteClicked__);
			FUN_1802b54c0(&Method_BaseUI_OnMultiUpgradeClicked__);
			FUN_1802b54c0(&Method_BaseUI_OnMultiselectedToggled__);
			FUN_1802b54c0(&Method_BaseUI_OnOptionsClicked__);
			FUN_1802b54c0(&Method_BaseUI_OnPanHarvestClicked__);
			FUN_1802b54c0(&Method_BaseUI_OnPlaceBuildingClicked__);
			FUN_1802b54c0(&Method_BaseUI_OnPlayClicked__);
			FUN_1802b54c0(&Method_BaseUI_OnRearrangeClicked__);
			FUN_1802b54c0(&Method_BaseUI_OnRotateBuildingClicked__);
			FUN_1802b54c0(&Method_BaseUI_OnShowUpgradeablePressed__);
			FUN_1802b54c0(&Method_BaseUI_OnSpeedUpPressed__);
			FUN_1802b54c0(&Method_BaseUI_OnTouchActionRightClicked__);
			FUN_1802b54c0(&Method_BaseUI_OnTouchCheatsClicked__);
			FUN_1802b54c0(&Method_BaseUI_OnWorkersClicked__);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Rect___TypeInfo);
			DAT_18344255d = '\x01';
		}
		BaseUI_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(BaseUI_TypeInfo->static_fields,this);
		pUVar13 = this->WrapperResources;
		if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
			pUVar8 = (UnityEngine_RectTransform_o *)UnityEngine_GameObject__GetComponent<object> (pUVar13,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
			this->XfmResources = pUVar8;
			thunk_FUN_180331db0(&this->XfmResources,pUVar8);
			pBVar1 = this->BtnOptions;
			if ((pBVar1 != (BaseSidebarBtn_o *)0x0) && (pCVar2 = pBVar1->Btn, pCVar2 != (CoolButton_o *)0x0)) {
				pDVar11 = pCVar2->OnClicked;
				pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnOptionsClicked__);
				pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
				pDVar15 = (DelegateUtl_NoArgsEvent_o *)0x0;
				pDVar11 = pDVar15;
				if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar14 = pDVar15;
					if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar14 = pDVar10;
					}
					if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar10);
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
					pCVar2->OnClicked = pDVar14;
					if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar11 = pDVar10;
					}
					if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
				}
				thunk_FUN_180331db0(&pCVar2->OnClicked,pDVar11);
				pBVar1 = this->BtnPlay;
				if ((pBVar1 != (BaseSidebarBtn_o *)0x0) && (pCVar2 = pBVar1->Btn, pCVar2 != (CoolButton_o *)0x0)) {
					pDVar11 = pCVar2->OnClicked;
					pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnPlayClicked__);
					pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
					pDVar11 = pDVar15;
					if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar14 = pDVar15;
						if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar14 = pDVar10;
						}
						if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar10);
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
						pCVar2->OnClicked = pDVar14;
						if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar11 = pDVar10;
						}
						if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
					}
					thunk_FUN_180331db0(&pCVar2->OnClicked,pDVar11);
					pBVar1 = this->BtnBuild;
					if ((pBVar1 != (BaseSidebarBtn_o *)0x0) && (pCVar2 = pBVar1->Btn, pCVar2 != (CoolButton_o *)0x0)) {
						pDVar11 = pCVar2->OnClicked;
						pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnBuildClicked__);
						pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
						pDVar11 = pDVar15;
						if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar14 = pDVar15;
							if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar14 = pDVar10;
							}
							if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar10);
								pcVar7 = (code *)swi(3);
								(*pcVar7)();
								return;
							}
							pCVar2->OnClicked = pDVar14;
							if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar11 = pDVar10;
							}
							if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
								pcVar7 = (code *)swi(3);
								(*pcVar7)();
								return;
							}
						}
						thunk_FUN_180331db0(&pCVar2->OnClicked,pDVar11);
						pBVar1 = this->BtnWorkers;
						if ((pBVar1 != (BaseSidebarBtn_o *)0x0) && (pCVar2 = pBVar1->Btn, pCVar2 != (CoolButton_o *)0x0)) {
							pDVar11 = pCVar2->OnClicked;
							pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
							System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnWorkersClicked__);
							pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
							pDVar11 = pDVar15;
							if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
							}
							else {
								pDVar14 = pDVar15;
								if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar14 = pDVar10;
								}
								if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar10);
									pcVar7 = (code *)swi(3);
									(*pcVar7)();
									return;
								}
								pCVar2->OnClicked = pDVar14;
								if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar11 = pDVar10;
								}
								if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
									pcVar7 = (code *)swi(3);
									(*pcVar7)();
									return;
								}
							}
							thunk_FUN_180331db0(&pCVar2->OnClicked,pDVar11);
							pBVar1 = this->BtnExpand;
							if ((pBVar1 != (BaseSidebarBtn_o *)0x0) && (pCVar2 = pBVar1->Btn, pCVar2 != (CoolButton_o *)0x0)) {
								pDVar11 = pCVar2->OnClicked;
								pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
								System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnExpandClicked__);
								pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
								pDVar11 = pDVar15;
								if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
								}
								else {
									pDVar14 = pDVar15;
									if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar14 = pDVar10;
									}
									if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar10);
										pcVar7 = (code *)swi(3);
										(*pcVar7)();
										return;
									}
									pCVar2->OnClicked = pDVar14;
									if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar11 = pDVar10;
									}
									if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
										pcVar7 = (code *)swi(3);
										(*pcVar7)();
										return;
									}
								}
								thunk_FUN_180331db0(&pCVar2->OnClicked,pDVar11);
								pBVar1 = this->BtnRearrange;
								if ((pBVar1 != (BaseSidebarBtn_o *)0x0) && (pCVar2 = pBVar1->Btn, pCVar2 != (CoolButton_o *)0x0)) {
									pDVar11 = pCVar2->OnClicked;
									pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
									System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnRearrangeClicked__);
									pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
									pDVar11 = pDVar15;
									if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
									}
									else {
										pDVar14 = pDVar15;
										if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
											pDVar14 = pDVar10;
										}
										if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											FUN_1802b4830(pDVar10);
											pcVar7 = (code *)swi(3);
											(*pcVar7)();
											return;
										}
										pCVar2->OnClicked = pDVar14;
										if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
											pDVar11 = pDVar10;
										}
										if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
											pcVar7 = (code *)swi(3);
											(*pcVar7)();
											return;
										}
									}
									thunk_FUN_180331db0(&pCVar2->OnClicked,pDVar11);
									pCVar2 = this->BtnExitMode;
									if (pCVar2 != (CoolButton_o *)0x0) {
										pDVar11 = pCVar2->OnClicked;
										pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
										System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnExitModeClicked__);
										pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
										pDVar11 = pDVar15;
										if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
										}
										else {
											pDVar14 = pDVar15;
											if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
												pDVar14 = pDVar10;
											}
											if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar10);
												pcVar7 = (code *)swi(3);
												(*pcVar7)();
												return;
											}
											pCVar2->OnClicked = pDVar14;
											if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
												pDVar11 = pDVar10;
											}
											if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
												pcVar7 = (code *)swi(3);
												(*pcVar7)();
												return;
											}
										}
										thunk_FUN_180331db0(&pCVar2->OnClicked,pDVar11);
										pCVar2 = this->BtnSpeedUpHarvest;
										if (pCVar2 != (CoolButton_o *)0x0) {
											pDVar11 = pCVar2->OnPressed;
											pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
											System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnSpeedUpPressed__);
											pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
											pDVar11 = pDVar15;
											if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												pCVar2->OnPressed = (DelegateUtl_NoArgsEvent_o *)0x0;
											}
											else {
												pDVar14 = pDVar15;
												if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
													pDVar14 = pDVar10;
												}
												if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													FUN_1802b4830(pDVar10);
													pcVar7 = (code *)swi(3);
													(*pcVar7)();
													return;
												}
												pCVar2->OnPressed = pDVar14;
												if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
													pDVar11 = pDVar10;
												}
												if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
													pcVar7 = (code *)swi(3);
													(*pcVar7)();
													return;
												}
											}
											thunk_FUN_180331db0(&pCVar2->OnPressed,pDVar11);
											pCVar3 = this->BtnPanHarvest;
											if (pCVar3 != (CoolToggleButton_o *)0x0) {
												pDVar11 = pCVar3->super.super.OnClicked;
												pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
												System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnPanHarvestClicked__);
												pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
												pDVar11 = pDVar15;
												if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													pCVar3->super.super.OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
												}
												else {
													pDVar14 = pDVar15;
													if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
														pDVar14 = pDVar10;
													}
													if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
														FUN_1802b4830(pDVar10);
														pcVar7 = (code *)swi(3);
														(*pcVar7)();
														return;
													}
													pCVar3->super.super.OnClicked = pDVar14;
													if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
														pDVar11 = pDVar10;
													}
													if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
														FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
														pcVar7 = (code *)swi(3);
														(*pcVar7)();
														return;
													}
												}
												thunk_FUN_180331db0(&pCVar3->super.super.OnClicked,pDVar11);
												pCVar2 = this->BtnPlaceBuilding;
												if (pCVar2 != (CoolButton_o *)0x0) {
													pDVar11 = pCVar2->OnClicked;
													pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
													System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnPlaceBuildingClicked__);
													pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
													pDVar11 = pDVar15;
													if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
														pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
													}
													else {
														pDVar14 = pDVar15;
														if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
															pDVar14 = pDVar10;
														}
														if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
															FUN_1802b4830(pDVar10);
															pcVar7 = (code *)swi(3);
															(*pcVar7)();
															return;
														}
														pCVar2->OnClicked = pDVar14;
														if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
															pDVar11 = pDVar10;
														}
														if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
															FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
															pcVar7 = (code *)swi(3);
															(*pcVar7)();
															return;
														}
													}
													thunk_FUN_180331db0(&pCVar2->OnClicked,pDVar11);
													pCVar2 = this->BtnRotateBuilding;
													if (pCVar2 != (CoolButton_o *)0x0) {
														pDVar11 = pCVar2->OnClicked;
														pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
														System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnRotateBuildingClicked__);
														pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
														pDVar11 = pDVar15;
														if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
															pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
														}
														else {
															pDVar14 = pDVar15;
															if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																pDVar14 = pDVar10;
															}
															if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																FUN_1802b4830(pDVar10);
																pcVar7 = (code *)swi(3);
																(*pcVar7)();
																return;
															}
															pCVar2->OnClicked = pDVar14;
															if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																pDVar11 = pDVar10;
															}
															if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
																pcVar7 = (code *)swi(3);
																(*pcVar7)();
																return;
															}
														}
														thunk_FUN_180331db0(&pCVar2->OnClicked,pDVar11);
														pCVar2 = this->BtnCancelBuilding;
														if (pCVar2 != (CoolButton_o *)0x0) {
															pDVar11 = pCVar2->OnClicked;
															pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
															System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnCancelBuildingClicked__);
															pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
															pDVar11 = pDVar15;
															if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
															}
															else {
																pDVar14 = pDVar15;
																if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																	pDVar14 = pDVar10;
																}
																if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																	FUN_1802b4830(pDVar10);
																	pcVar7 = (code *)swi(3);
																	(*pcVar7)();
																	return;
																}
																pCVar2->OnClicked = pDVar14;
																if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																	pDVar11 = pDVar10;
																}
																if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																	FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
																	pcVar7 = (code *)swi(3);
																	(*pcVar7)();
																	return;
																}
															}
															thunk_FUN_180331db0(&pCVar2->OnClicked,pDVar11);
															pCVar2 = this->BtnMultiUpgrade;
															if (pCVar2 != (CoolButton_o *)0x0) {
																pDVar11 = pCVar2->OnClicked;
																pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
																System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnMultiUpgradeClicked__);
																pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
																pDVar11 = pDVar15;
																if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																	pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
																}
																else {
																	pDVar14 = pDVar15;
																	if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																		pDVar14 = pDVar10;
																	}
																	if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																		FUN_1802b4830(pDVar10);
																		pcVar7 = (code *)swi(3);
																		(*pcVar7)();
																		return;
																	}
																	pCVar2->OnClicked = pDVar14;
																	if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																		pDVar11 = pDVar10;
																	}
																	if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																		FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
																		pcVar7 = (code *)swi(3);
																		(*pcVar7)();
																		return;
																	}
																}
																thunk_FUN_180331db0(&pCVar2->OnClicked,pDVar11);
																pCVar2 = this->BtnMultiDelete;
																if (pCVar2 != (CoolButton_o *)0x0) {
																	pDVar11 = pCVar2->OnClicked;
																	pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
																	System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnMultiDeleteClicked__);
																	pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
																	pDVar11 = pDVar15;
																	if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																		pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
																	}
																	else {
																		pDVar14 = pDVar15;
																		if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																			pDVar14 = pDVar10;
																		}
																		if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																			FUN_1802b4830(pDVar10);
																			pcVar7 = (code *)swi(3);
																			(*pcVar7)();
																			return;
																		}
																		pCVar2->OnClicked = pDVar14;
																		if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																			pDVar11 = pDVar10;
																		}
																		if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																			FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
																			pcVar7 = (code *)swi(3);
																			(*pcVar7)();
																			return;
																		}
																	}
																	thunk_FUN_180331db0(&pCVar2->OnClicked,pDVar11);
																	pCVar3 = this->BtnToggleMultiselect;
																	if (pCVar3 != (CoolToggleButton_o *)0x0) {
																		pDVar11 = pCVar3->super.super.OnClicked;
																		pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
																		System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnMultiselectedToggled__);
																		pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
																		pDVar11 = pDVar15;
																		if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																			pCVar3->super.super.OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
																		}
																		else {
																			pDVar14 = pDVar15;
																			if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																				pDVar14 = pDVar10;
																			}
																			if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																				FUN_1802b4830(pDVar10);
																				pcVar7 = (code *)swi(3);
																				(*pcVar7)();
																				return;
																			}
																			pCVar3->super.super.OnClicked = pDVar14;
																			if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																				pDVar11 = pDVar10;
																			}
																			if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																				FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
																				pcVar7 = (code *)swi(3);
																				(*pcVar7)();
																				return;
																			}
																		}
																		thunk_FUN_180331db0(&pCVar3->super.super.OnClicked,pDVar11);
																		pCVar2 = this->BtnTouchActionRight;
																		if (pCVar2 != (CoolButton_o *)0x0) {
																			pDVar11 = pCVar2->OnClicked;
																			pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
																			System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnTouchActionRightClicked__);
																			pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
																			pDVar11 = pDVar15;
																			if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																				pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
																			}
																			else {
																				pDVar14 = pDVar15;
																				if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																					pDVar14 = pDVar10;
																				}
																				if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																					FUN_1802b4830(pDVar10);
																					pcVar7 = (code *)swi(3);
																					(*pcVar7)();
																					return;
																				}
																				pCVar2->OnClicked = pDVar14;
																				if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																					pDVar11 = pDVar10;
																				}
																				if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																					FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
																					pcVar7 = (code *)swi(3);
																					(*pcVar7)();
																					return;
																				}
																			}
																			thunk_FUN_180331db0(&pCVar2->OnClicked,pDVar11);
																			pCVar2 = this->BtnTouchCheats;
																			if (pCVar2 != (CoolButton_o *)0x0) {
																				pDVar11 = pCVar2->OnClicked;
																				pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
																				System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnTouchCheatsClicked__);
																				pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
																				pDVar11 = pDVar15;
																				if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																					pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
																				}
																				else {
																					pDVar14 = pDVar15;
																					if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																						pDVar14 = pDVar10;
																					}
																					if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																						FUN_1802b4830(pDVar10);
																						pcVar7 = (code *)swi(3);
																						(*pcVar7)();
																						return;
																					}
																					pCVar2->OnClicked = pDVar14;
																					if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																						pDVar11 = pDVar10;
																					}
																					if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																						FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
																						pcVar7 = (code *)swi(3);
																						(*pcVar7)();
																						return;
																					}
																				}
																				thunk_FUN_180331db0(&pCVar2->OnClicked,pDVar11);
																				pCVar2 = this->BtnShowUpgradeable;
																				if (pCVar2 != (CoolButton_o *)0x0) {
																					pDVar11 = pCVar2->OnPressed;
																					pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
																					System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t) Method_BaseUI_OnShowUpgradeablePressed__);
																					pDVar11 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9);
																					if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																						pCVar2->OnPressed = (DelegateUtl_NoArgsEvent_o *)0x0;
																					}
																					else {
																						pDVar10 = pDVar15;
																						if (pDVar11->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																							pDVar10 = pDVar11;
																						}
																						if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																							FUN_1802b4830(pDVar11);
																							pcVar7 = (code *)swi(3);
																							(*pcVar7)();
																							return;
																						}
																						pCVar2->OnPressed = pDVar10;
																						if (pDVar11->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																							pDVar15 = pDVar11;
																						}
																						if (pDVar15 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																							FUN_1802b4830(pDVar11);
																							pcVar7 = (code *)swi(3);
																							(*pcVar7)();
																							return;
																						}
																					}
																					thunk_FUN_180331db0(&pCVar2->OnPressed,pDVar15);
																					pRVar4 = this->TxtResources;
																					if (pRVar4 != (ResourceText_array *)0x0) {
																						pUVar12 = (UnityEngine_Rect_array *)FUN_1802b4870(UnityEngine_Rect___TypeInfo,*(undefined4 *)&pRVar4->max_length);
																						this->ResourceTextRect = pUVar12;
																						thunk_FUN_180331db0(&this->ResourceTextRect);
																						pCVar2 = this->BtnShowUpgradeable;
																						if (pCVar2 != (CoolButton_o *)0x0) {
																							pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2);
																							if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																								UnityEngine_GameObject__SetActive(pUVar13,false);
																								pUVar5 = this->GrpMainPrompt;
																								if (pUVar5 != (UnityEngine_CanvasGroup_o *)0x0) {
																									pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar5);
																									if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																										UnityEngine_GameObject__SetActive(pUVar13,false);
																										pBVar6 = this->PromptViewUpgrades;
																										if (pBVar6 != (BtnPrompt_o *)0x0) {
																											pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar6);
																											if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																												UnityEngine_GameObject__SetActive(pUVar13,false);
																												pBVar6 = this->PromptPickUp;
																												if (pBVar6 != (BtnPrompt_o *)0x0) {
																													pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar6);
																										if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar13,false);
																											pBVar6 = this->PromptRotate;
																											if (pBVar6 != (BtnPrompt_o *)0x0) {
																												pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar6);
																										if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar13,false);
																											pBVar6 = this->PromptSpeedUpHarvest;
																											if (pBVar6 != (BtnPrompt_o *)0x0) {
																												pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar6);
																										if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar13,false);
																											pBVar6 = this->PromptViewWorkers;
																											if (pBVar6 != (BtnPrompt_o *)0x0) {
																												pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar6);
																										if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar13,false);
																											pBVar6 = this->PromptCancelHarvest;
																											if (pBVar6 != (BtnPrompt_o *)0x0) {
																												pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar6);
																										if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar13,false);
																											pBVar6 = this->PromptUpgradeMultiple;
																											if (pBVar6 != (BtnPrompt_o *)0x0) {
																												pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar6);
																										if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar13,false);
																											pBVar6 = this->BtnPromptPanController;
																											if (pBVar6 != (BtnPrompt_o *)0x0) {
																												pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar6);
																										if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar13,false);
																											pBVar6 = this->PromptLaunchHarvest;
																											if (pBVar6 != (BtnPrompt_o *)0x0) {
																												pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar6);
																										if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar13,false);
																											pBVar6 = this->PromptDismantleMultiple;
																											if (pBVar6 != (BtnPrompt_o *)0x0) {
																												pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar6);
																										if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar13,false);
																											pUVar5 = this->GrpHarvestClock;
																											if (pUVar5 != (UnityEngine_CanvasGroup_o *)0x0) {
																												pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar5);
																										if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar13,false);
																											pUVar13 = this->WrapperExitMode;
																											if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																												pUVar13 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar13);
																												if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																													UnityEngine_GameObject__SetActive(pUVar13,false);
																													pCVar2 = this->BtnSpeedUpHarvest;
																													if (pCVar2 != (CoolButton_o *)0x0) {
																														pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2);
																										if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar13,false);
																											pCVar3 = this->BtnPanHarvest;
																											if (pCVar3 != (CoolToggleButton_o *)0x0) {
																												pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar3);
																										if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar13,false);
																											pUVar13 = this->WrapperRightBtns;
																											if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																												UnityEngine_GameObject__SetActive(pUVar13,false);
																												pCVar2 = this->BtnTouchActionRight;
																												if (pCVar2 != (CoolButton_o *)0x0) {
																													pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2);
																										if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar13,false);
																											pCVar2 = this->BtnMultiDelete;
																											if (pCVar2 != (CoolButton_o *)0x0) {
																												pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2);
																										if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar13,false);
																											pCVar2 = this->BtnMultiUpgrade;
																											if (pCVar2 != (CoolButton_o *)0x0) {
																												pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2);
																										if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar13,false);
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
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x4FFD90 Offset: 0x4FF190 VA: 0x1804FFD90
	private void Start()
	{
		// Ghidra: void BaseUI__Start(BaseUI_o *this, MethodInfo *method)
		SaveMgr_o *pSVar1;
		MetaSaveData_o *pMVar2;
		InputMgr_o *pIVar3;
		BaseMgr_o *pBVar4;
		BaseTutMgr_o *pBVar5;
		DelegateUtl_ResourceEvent_o *a;
		BtnPrompt_o *pBVar6;
		code *pcVar7;
		System_Action_o *pSVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		System_Delegate_o *b;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_RectTransform_o *pUVar12;
		DelegateUtl_NoArgsEvent_o *pDVar13;
		DelegateUtl_NoArgsEvent_o *pDVar14;

		if (DAT_18344255e == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BaseTutMgr_TypeInfo);
			FUN_1802b54c0(&Method_BaseUI_OnBaseStateChanged__);
			FUN_1802b54c0(&Method_BaseUI_OnInputTypeChanged__);
			FUN_1802b54c0(&Method_BaseUI_OnResourcesChanged__);
			FUN_1802b54c0(&Method_BaseUI_RefreshNotifIcons__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_ResourceEvent_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			DAT_18344255e = '\x01';
		}
		pSVar1 = SaveMgr_TypeInfo->static_fields->I;
		if ((pSVar1 != (SaveMgr_o *)0x0) && (pMVar2 = pSVar1->MetaSave, pMVar2 != (MetaSaveData_o *)0x0)) {
			I2_Loc_LocUtl__SetParameterValue(this->ParamsDay,"num",pMVar2->CurDay);
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 != (InputMgr_o *)0x0) {
				pDVar10 = pIVar3->OnInputTypeChanged;
				pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnInputTypeChanged__);
				pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
				pDVar14 = (DelegateUtl_NoArgsEvent_o *)0x0;
				pDVar10 = pDVar14;
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pIVar3->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar13 = pDVar14;
					if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar13 = pDVar9;
					}
					if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar9);
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
					pIVar3->OnInputTypeChanged = pDVar13;
					if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar10 = pDVar9;
					}
					if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
				}
				thunk_FUN_180331db0(&pIVar3->OnInputTypeChanged,pDVar10);
				pIVar3 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar3 != (InputMgr_o *)0x0) {
					BaseUI__SetSidebarSelected(this,pIVar3->LastControlType != 1,true,(CoolButton_o *)0x0);
					pBVar4 = BaseMgr_TypeInfo->static_fields->I;
					if (pBVar4 != (BaseMgr_o *)0x0) {
						pDVar10 = pBVar4->OnStateChanged;
						pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnBaseStateChanged__);
						pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
						if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pBVar4->OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar9 = pDVar14;
							if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar9 = pDVar10;
							}
							if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar10);
								pcVar7 = (code *)swi(3);
								(*pcVar7)();
								return;
							}
							pBVar4->OnStateChanged = pDVar9;
							pDVar9 = pDVar14;
							if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar9 = pDVar10;
							}
							if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
								pcVar7 = (code *)swi(3);
								(*pcVar7)();
								return;
							}
						}
						thunk_FUN_180331db0(&pBVar4->OnStateChanged);
						BaseUI__OnBaseStateChanged(this);
						BaseUI__RefreshWorkerBtn(this);
						BaseUI__RefreshNotifIcons(this);
						BaseUI__RefreshBuildingUpgrades(this);
						BaseUI__RefreshMasseuseCost(this);
						BaseUI__RefreshDLCResourceRect(this);
						pBVar5 = BaseTutMgr_TypeInfo->static_fields->I;
						if (pBVar5 != (BaseTutMgr_o *)0x0) {
							pDVar10 = pBVar5->OnTutSeen;
							pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
							System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_BaseUI_RefreshNotifIcons__);
							pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
							pDVar10 = pDVar14;
							if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								pBVar5->OnTutSeen = (DelegateUtl_NoArgsEvent_o *)0x0;
							}
							else {
								pDVar13 = pDVar14;
								if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar13 = pDVar9;
								}
								if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar9);
									pcVar7 = (code *)swi(3);
									(*pcVar7)();
									return;
								}
								pBVar5->OnTutSeen = pDVar13;
								if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar10 = pDVar9;
								}
								if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
									pcVar7 = (code *)swi(3);
									(*pcVar7)();
									return;
								}
							}
							thunk_FUN_180331db0(&pBVar5->OnTutSeen,pDVar10);
							pSVar1 = SaveMgr_TypeInfo->static_fields->I;
							if (pSVar1 != (SaveMgr_o *)0x0) {
								a = pSVar1->OnResourcesChanged;
								b = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_ResourceEvent_TypeInfo);
								System_Action<int>___ctor__ICF43();
								pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)a,b);
								if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									pSVar1->OnResourcesChanged = (DelegateUtl_ResourceEvent_o *)0x0;
								}
								else {
									pDVar9 = pDVar14;
									if (pDVar10->klass == (DelegateUtl_NoArgsEvent_c *)DelegateUtl_ResourceEvent_TypeInfo) {
										pDVar9 = pDVar10;
									}
									if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar10);
										pcVar7 = (code *)swi(3);
										(*pcVar7)();
										return;
									}
									pSVar1->OnResourcesChanged = (DelegateUtl_ResourceEvent_o *)pDVar9;
									if (pDVar10->klass == (DelegateUtl_NoArgsEvent_c *)DelegateUtl_ResourceEvent_TypeInfo) {
										pDVar14 = pDVar10;
									}
									if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar10);
										pcVar7 = (code *)swi(3);
										(*pcVar7)();
										return;
									}
								}
								thunk_FUN_180331db0(&pSVar1->OnResourcesChanged);
								if (PlayerPrefsMgr_TypeInfo->static_fields->sHideUI != 0) {
									PlayerPrefsMgr__SetHideUI(PlayerPrefsMgr_TypeInfo->static_fields->sHideUI);
								}
								if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen == false) {
									return;
								}
								pBVar6 = this->PromptUpgradeMultiple;
								if ((((pBVar6 != (BtnPrompt_o *)0x0) && (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar6),pUVar11 != (UnityEngine_Transform_o *)0x0)) && (pUVar11 = UnityEngine_Transform__GetParent__ICF3(pUVar11),pUVar11 != (UnityEngine_Transform_o *)0x0)) && (pUVar12 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar11,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__),pUVar12 != (UnityEngine_RectTransform_o *)0x0)) {
									UnityEngine_RectTransform__set_sizeDelta(pUVar12,(UnityEngine_Vector2_o)0x4270000043fa0000);
									pBVar6 = this->PromptViewUpgrades;
									if ((pBVar6 != (BtnPrompt_o *)0x0) && (pUVar12 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pBVar6,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__), pUVar12 != (UnityEngine_RectTransform_o *)0x0)) {
										UnityEngine_RectTransform__set_sizeDelta(pUVar12,(UnityEngine_Vector2_o)0x43200000);
										pBVar6 = this->PromptPickUp;
										if ((pBVar6 != (BtnPrompt_o *)0x0) && (pUVar12 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pBVar6,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__), pUVar12 != (UnityEngine_RectTransform_o *)0x0)) {
											UnityEngine_RectTransform__set_sizeDelta(pUVar12,(UnityEngine_Vector2_o)0x42a00000);
											pBVar6 = this->PromptRotate;
											if ((pBVar6 != (BtnPrompt_o *)0x0) && (pUVar12 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pBVar6,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__), pUVar12 != (UnityEngine_RectTransform_o *)0x0)) {
												UnityEngine_RectTransform__set_sizeDelta(pUVar12,(UnityEngine_Vector2_o)0x42a00000);
												pBVar6 = this->PromptLaunchHarvest;
												if ((pBVar6 != (BtnPrompt_o *)0x0) && (pUVar12 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pBVar6,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__), pUVar12 != (UnityEngine_RectTransform_o *)0x0)) {
													UnityEngine_RectTransform__set_sizeDelta(pUVar12,(UnityEngine_Vector2_o)0x42a00000);
													pBVar6 = this->PromptViewWorkers;
													if ((pBVar6 != (BtnPrompt_o *)0x0) && (pUVar12 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pBVar6,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__), pUVar12 != (UnityEngine_RectTransform_o *)0x0)) {
														UnityEngine_RectTransform__set_sizeDelta(pUVar12,(UnityEngine_Vector2_o)0x42a00000);
														pBVar6 = this->PromptSpeedUpHarvest;
														if ((pBVar6 != (BtnPrompt_o *)0x0) && (pUVar12 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pBVar6,(MethodInfo_8B6A30 *)

																										Method_UnityEngine_Component_GetComponent<RectTransform>__), pUVar12 != (UnityEngine_RectTransform_o *)0x0)) {
															UnityEngine_RectTransform__set_sizeDelta(pUVar12,(UnityEngine_Vector2_o)0x42a00000);
															pBVar6 = this->PromptCancelHarvest;
															if ((pBVar6 != (BtnPrompt_o *)0x0) && (pUVar12 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pBVar6,(MethodInfo_8B6A30 *)

																										Method_UnityEngine_Component_GetComponent<RectTransform>__), pUVar12 != (UnityEngine_RectTransform_o *)0x0)) {
																UnityEngine_RectTransform__set_sizeDelta(pUVar12,(UnityEngine_Vector2_o)0x42a00000);
																pBVar6 = this->PromptDismantleMultiple;
																if ((pBVar6 != (BtnPrompt_o *)0x0) && (pUVar12 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pBVar6,(MethodInfo_8B6A30 *)

																										Method_UnityEngine_Component_GetComponent<RectTransform>__), pUVar12 != (UnityEngine_RectTransform_o *)0x0)) {
																	UnityEngine_RectTransform__set_sizeDelta(pUVar12,(UnityEngine_Vector2_o)0x42a00000);
																	pBVar6 = this->PromptUpgradeMultiple;
																	if ((pBVar6 != (BtnPrompt_o *)0x0) && (pUVar12 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pBVar6,(MethodInfo_8B6A30 *)

																										Method_UnityEngine_Component_GetComponent<RectTransform>__), pUVar12 != (UnityEngine_RectTransform_o *)0x0)) {
																		UnityEngine_RectTransform__set_sizeDelta(pUVar12,(UnityEngine_Vector2_o)0x42a00000);
																		pBVar6 = this->BtnPromptPanController;
																		if ((pBVar6 != (BtnPrompt_o *)0x0) && (pUVar12 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pBVar6,(MethodInfo_8B6A30 *)

																										Method_UnityEngine_Component_GetComponent<RectTransform>__), pUVar12 != (UnityEngine_RectTransform_o *)0x0)) {
																			UnityEngine_RectTransform__set_sizeDelta(pUVar12,(UnityEngine_Vector2_o)0x42a00000);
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
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x4FD330 Offset: 0x4FC730 VA: 0x1804FD330
	private void OnDestroy()
	{
		// Ghidra: void BaseUI__OnDestroy(BaseUI_o *this, MethodInfo *method)
		SaveMgr_o *pSVar1;
		DelegateUtl_ResourceEvent_o *source;
		InputMgr_o *pIVar2;
		code *pcVar3;
		bool bVar4;
		System_Delegate_o *value;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;

		if (DAT_18344255f == '\0') {
			FUN_1802b54c0(&Method_BaseUI_OnInputTypeChanged__);
			FUN_1802b54c0(&Method_BaseUI_OnResourcesChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_ResourceEvent_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_18344255f = '\x01';
		}
		pSVar1 = SaveMgr_TypeInfo->static_fields->I;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar1,(UnityEngine_Object_o *)0x0);
		pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
		if (bVar4) {
			pSVar1 = SaveMgr_TypeInfo->static_fields->I;
			if (pSVar1 == (SaveMgr_o *)0x0) goto LAB_1804fd5af;
			source = pSVar1->OnResourcesChanged;
			value = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_ResourceEvent_TypeInfo);
			System_Action<int>___ctor__ICF43();
			pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)source,value);
			if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pSVar1->OnResourcesChanged = (DelegateUtl_ResourceEvent_o *)0x0;
			}
			else {
				pDVar6 = pDVar7;
				if (pDVar5->klass == (DelegateUtl_NoArgsEvent_c *)DelegateUtl_ResourceEvent_TypeInfo) {
					pDVar6 = pDVar5;
				}
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pSVar1->OnResourcesChanged = (DelegateUtl_ResourceEvent_o *)pDVar6;
				pDVar6 = pDVar7;
				if (pDVar5->klass == (DelegateUtl_NoArgsEvent_c *)DelegateUtl_ResourceEvent_TypeInfo) {
					pDVar6 = pDVar5;
				}
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5,DelegateUtl_ResourceEvent_TypeInfo);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
			}
			thunk_FUN_180331db0(&pSVar1->OnResourcesChanged);
		}
		pIVar2 = InputMgr_TypeInfo->static_fields->I;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar2,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pIVar2 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar2 == (InputMgr_o *)0x0) {
	LAB_1804fd5af:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			pDVar5 = pIVar2->OnInputTypeChanged;
			__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnInputTypeChanged__);
			pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
			if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pIVar2->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar6 = pDVar7;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar6 = pDVar5;
				}
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pIVar2->OnInputTypeChanged = pDVar6;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar5;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
			}
			thunk_FUN_180331db0(&pIVar2->OnInputTypeChanged,pDVar7);
		}
		return;
	}

	// RVA: 0x4FF2A0 Offset: 0x4FE6A0 VA: 0x1804FF2A0
	public void RefreshNotifIcons()
	{
		// Ghidra: void BaseUI__RefreshNotifIcons(BaseUI_o *this, MethodInfo *method)
		BlueprintInst_array *pBVar1;
		InfoDB_o *pIVar2;
		BuildingInfo_array *pBVar3;
		BuildingInfo_o *__this_00;
		longlong lVar4;
		UnityEngine_GameObject_o *pUVar5;
		BuildingMgr_o *__this_01;
		code *pcVar6;
		bool bVar7;
		MetaSaveData_o *pMVar8;
		uint uVar9;
		bool bVar10;
		longlong lVar11;

		if (DAT_183442560 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442560 = '\x01';
		}
		bVar10 = false;
		uVar9 = 0;
		pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar8 != (MetaSaveData_o *)0x0) {
			lVar11 = 0x20;
			while (pBVar1 = pMVar8->Blueprints, pBVar1 != (BlueprintInst_array *)0x0) {
				if (*(int *)&pBVar1->max_length <= (int)uVar9) {
	LAB_1804ff424:
					pUVar5 = this->WrapperBuildNotif;
					if (pUVar5 == (UnityEngine_GameObject_o *)0x0) break;
					UnityEngine_GameObject__SetActive(pUVar5,bVar10);
					pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar8 == (MetaSaveData_o *)0x0) break;
					bVar10 = false;
					if (pMVar8->DidHarvestToday == false) {
						__this_01 = BuildingMgr_TypeInfo->static_fields->I;
						if (__this_01 == (BuildingMgr_o *)0x0) break;
						bVar7 = BuildingMgr__IsBuildingAvailableToHarvest(__this_01);
						bVar10 = false;
						if (bVar7) {
							bVar10 = true;
						}
					}
					pUVar5 = this->WrapperHarvestNotif;
					if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar5,bVar10);
						return;
					}
					break;
				}
				pIVar2 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar2 == (InfoDB_o *)0x0) || (pBVar3 = pIVar2->Buildings, pBVar3 == (BuildingInfo_array *)0x0)) break;
				if (*(int *)&pBVar3->max_length <= (int)uVar9) goto LAB_1804ff424;
				pBVar3 = (InfoDB_TypeInfo->static_fields->I->fields).Buildings;
				if (*(uint *)&pBVar3->max_length <= uVar9) {
	LAB_1804ff4b5:
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				__this_00 = *(BuildingInfo_o **)((longlong)pBVar3->m_Items + lVar11 + -0x20);
				if (__this_00 == (BuildingInfo_o *)0x0) break;
				bVar7 = BuildingInfo__IncludeInGame(__this_00);
				if (bVar7) {
					pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar8 == (MetaSaveData_o *)0x0) || (pBVar1 = pMVar8->Blueprints, pBVar1 == (BlueprintInst_array *)0x0)) break;
					if (*(uint *)&pBVar1->max_length <= uVar9) goto LAB_1804ff4b5;
					lVar4 = *(longlong *)((longlong)pBVar1->m_Items + lVar11 + -0x20);
					if (lVar4 == 0) break;
					if ((*(char *)(lVar4 + 0x14) != '\0') && (*(char *)(*(longlong *)((longlong)((MetaSaveData_TypeInfo->static_fields->I->fields).Blueprints)->m_Items + lVar11 + -0x20) + 0x15) == '\0')) {
						bVar10 = true;
						goto LAB_1804ff424;
					}
				}
				uVar9 = uVar9 + 1;
				lVar11 = lVar11 + 8;
				pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar8 == (MetaSaveData_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x4FF130 Offset: 0x4FE530 VA: 0x1804FF130
	public void RefreshMasseuseCost()
	{
		// Ghidra: void BaseUI__RefreshMasseuseCost(BaseUI_o *this, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		BuildingMgr_o *pBVar2;
		MetaSaveData_o *pMVar3;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		code *pcVar4;
		bool bVar5;
		int32_t amt;
		UnityEngine_GameObject_o *pUVar6;
		System_String_o *pSVar7;

		if (DAT_183442561 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442561 = '\x01';
		}
		pTVar1 = this->TxtHarvestMasseuseCost;
		if ((pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(pUVar6,false);
			pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar2 != (BuildingMgr_o *)0x0) {
				bVar5 = BuildingMgr__IsBuildingBuilt(pBVar2,0x17);
				if (!bVar5) {
					return;
				}
				pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar3 != (MetaSaveData_o *)0x0) {
					if (pMVar3->DidHarvestToday == false) {
						return;
					}
					pTVar1 = this->TxtHarvestMasseuseCost;
					if ((pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar6,true);
						pTVar1 = this->TxtHarvestMasseuseCost;
						pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
						if (pBVar2 != (BuildingMgr_o *)0x0) {
							amt = BuildingMgr__GetMasseuseCost(pBVar2);
							pSVar7 = BuildingUtl__GetResourceTxt(0,amt);
							if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
								UNRECOVERED_JUMPTABLE = (pTVar1->klass->vtable)._66_set_text.methodPtr;
								/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
								(*UNRECOVERED_JUMPTABLE)(pTVar1,pSVar7,(pTVar1->klass->vtable)._66_set_text.method,UNRECOVERED_JUMPTABLE);
								return;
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

	// RVA: 0x4FF630 Offset: 0x4FEA30 VA: 0x1804FF630
	public void RefreshWorkerBtn()
	{
		// Ghidra: void BaseUI__RefreshWorkerBtn(BaseUI_o *this, MethodInfo *method)
		BaseSidebarBtn_o *pBVar1;
		MetaSaveData_o *pMVar2;
		BuildingMgr_o *__this_00;
		UnityEngine_UI_Image_o *pUVar3;
		code *pcVar4;
		bool bVar5;
		undefined8 uStack_18;
		undefined8 uStack_10;

		if (DAT_183442562 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442562 = '\x01';
		}
		pBVar1 = this->BtnWorkers;
		pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar2 != (MetaSaveData_o *)0x0) {
			if (pMVar2->DidHarvestToday == false) {
				bVar5 = true;
			}
			else {
				__this_00 = BuildingMgr_TypeInfo->static_fields->I;
				if (__this_00 == (BuildingMgr_o *)0x0) goto LAB_1804ff702;
				bVar5 = BuildingMgr__IsBuildingBuilt(__this_00,0x17);
			}
			if (pBVar1 != (BaseSidebarBtn_o *)0x0) {
				pUVar3 = pBVar1->Icon;
				pBVar1->IsEnabled = bVar5;
				if (bVar5 == false) {
					if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804ff702;
					uStack_10 = 0x3e8000003f800000;
				}
				else {
					if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804ff702;
					uStack_10 = 0x3f8000003f800000;
				}
				uStack_18 = 0x3f8000003f800000;
				pUVar3->set_color(&uStack_18) /*virtual slot 23*/;
				return;
			}
		}
	LAB_1804ff702:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x4FF710 Offset: 0x4FEB10 VA: 0x1804FF710
	public void SetHidden(bool hidden, bool animate)
	{
		// Ghidra: void BaseUI__SetHidden(BaseUI_o *this, bool hidden, bool animate, MethodInfo *method)
		bool bVar1;
		UnityEngine_CanvasGroup_o *pUVar2;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar3;
		uint uVar4;
		MEC_CoroutineHandle_o MVar5;
		UnityEngine_GameObject_o *__this_01;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float alpha;

		if (DAT_183442563 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442563 = '\x01';
		}
		if ((this->_isUIHidden != hidden) || (!animate)) {
			this->_isUIHidden = hidden;
			MVar5._id = (MEC_CoroutineHandle_Fields)this->_fadeAnim._id;
			MEC_Timing__KillCoroutines(MVar5);
			bVar1 = this->_isUIHidden;
			if (!animate) {
				pUVar2 = this->CvsGrpMain;
				uVar4 = (uint)(bVar1 == false);
				if (pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) {
					UnityEngine_CanvasGroup__set_alpha(pUVar2,(float)uVar4);
					pUVar2 = this->CvsGrpResources;
					if (pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) {
						UnityEngine_CanvasGroup__set_alpha(pUVar2,(float)uVar4);
						__this_00 = this->XfmBotBar;
						if ((__this_00 != (UnityEngine_RectTransform_o *)0x0) && (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),__this_01 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(__this_01,this->_isUIHidden == animate);
							if (this->_isUIHidden != animate) {
								return;
							}
							pUVar2 = this->CvsGrpMain;
							if (pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) {
								UnityEngine_CanvasGroup__set_interactable(pUVar2,true);
								return;
							}
						}
					}
				}
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			if (bVar1 == false) {
				alpha = 1.0;
			}
			else {
				alpha = 0.0;
			}
			coroutine = BaseUI___FadeUI(this,alpha,0.25);
			MVar5 = MEC_Timing__RunCoroutine(coroutine);
			this->_fadeAnim._id = (int32_t)MVar5._id;
		}
		return;
	}

	[IteratorStateMachine(typeof(BaseUI.<_FadeUI>d__73))]
	// RVA: 0x500610 Offset: 0x4FFA10 VA: 0x180500610
	private IEnumerator<float> _FadeUI(float alpha, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseUI___FadeUI(BaseUI_o *this, float alpha, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442564 == '\0') {
			FUN_1802b54c0(&BaseUI_<_FadeUI>d__73_TypeInfo);
			DAT_183442564 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseUI_<_FadeUI>d__73_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)((longlong)&msg[2].klass + 4) = alpha;
		*(float *)&msg[2].klass = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4FC300 Offset: 0x4FB700 VA: 0x1804FC300
	private void OnBaseStateChanged()
	{
		// Ghidra: void BaseUI__OnBaseStateChanged(BaseUI_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int iVar1;
		BtnPrompt_o *pBVar2;
		BaseMgr_o *pBVar3;
		InputMgr_o *pIVar4;
		CoolButton_o *pCVar5;
		CoolToggleButton_o *__this_00;
		BaseSidebarBtn_o *pBVar6;
		UnityEngine_CanvasGroup_o *__this_01;
		BaseGridMgr_o *__this_02;
		BuildingInfo_o *pBVar7;
		I2_Loc_LocalizationParamsManager_o *pIVar8;
		InputIconMgr_o *pIVar9;
		I2_Loc_Localize_o *pIVar10;
		BaseTutMgr_o *pBVar11;
		code *pcVar12;
		bool bVar13;
		MEC_CoroutineHandle_o MVar14;
		UnityEngine_GameObject_o *pUVar15;
		System_String_o *pSVar16;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		bool bVar17;
		float alpha;

		if (DAT_183442565 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BaseTutMgr_TypeInfo);
			FUN_1802b54c0(&InputIconMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5444/*"Purchase"*/);
			FUN_1802b54c0(&StringLiteral_5011/*"prompt_rotate_building"*/);
			FUN_1802b54c0(&StringLiteral_1830/*"btn"*/);
			FUN_1802b54c0(&StringLiteral_11943/*"Speed Up"*/);
			FUN_1802b54c0(&StringLiteral_4990/*"prompt_aim_workers_intro_base"*/);
			FUN_1802b54c0(&StringLiteral_12731/*"Launch"*/);
			FUN_1802b54c0(&StringLiteral_10083/*"Set Aim"*/);
			FUN_1802b54c0(&StringLiteral_3610/*"Pick Up"*/);
			FUN_1802b54c0(&StringLiteral_3680/*"Place"*/);
			DAT_183442565 = '\x01';
		}
		pBVar2 = this->PromptPickUp;
		if ((pBVar2 == (BtnPrompt_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
		UnityEngine_GameObject__SetActive(pUVar15,false);
		pBVar2 = this->PromptRotate;
		if ((pBVar2 == (BtnPrompt_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
		UnityEngine_GameObject__SetActive(pUVar15,false);
		pBVar2 = this->PromptSpeedUpHarvest;
		if ((pBVar2 == (BtnPrompt_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
		UnityEngine_GameObject__SetActive(pUVar15,false);
		pBVar2 = this->PromptCancelHarvest;
		if ((pBVar2 == (BtnPrompt_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
		UnityEngine_GameObject__SetActive(pUVar15,false);
		pBVar2 = this->BtnPromptPanController;
		if ((pBVar2 == (BtnPrompt_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
		UnityEngine_GameObject__SetActive(pUVar15,false);
		pBVar2 = this->PromptLaunchHarvest;
		if ((pBVar2 == (BtnPrompt_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
		UnityEngine_GameObject__SetActive(pUVar15,false);
		pBVar3 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
		if ((((pBVar3->CurState == 0x12) || (pBVar3->CurState == 0x18)) || (pBVar3->CurState == 0x19)) || (pBVar3->CurState == 0x17)) {
			if (DAT_183442563 == '\0') {
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_183442563 = '\x01';
			}
			if (this->_isUIHidden == true) {
				return;
			}
			MVar14._id = (MEC_CoroutineHandle_Fields)this->_fadeAnim._id;
			this->_isUIHidden = true;
			MEC_Timing__KillCoroutines(MVar14);
			if (this->_isUIHidden == false) {
				alpha = 1.0;
			}
			else {
				alpha = 0.0;
			}
			coroutine = BaseUI___FadeUI(this,alpha,0.25);
			MVar14 = MEC_Timing__RunCoroutine(coroutine);
			this->_fadeAnim._id = (int32_t)MVar14._id;
			return;
		}
		pIVar4 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar4 == (InputMgr_o *)0x0) goto LAB_1804fd17b;
		bVar17 = true;
		if (pIVar4->LastControlType == 2) {
			pBVar3 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
			if (pBVar3->CurState == 4) {
				bVar13 = true;
			}
			else {
				bVar13 = pBVar3->CurState == 5;
			}
			pUVar15 = this->WrapperExitMode;
			if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804fd17b;
			UnityEngine_GameObject__SetActive(pUVar15,bVar13);
			pCVar5 = this->BtnTouchActionRight;
			if (pCVar5 == (CoolButton_o *)0x0) goto LAB_1804fd17b;
			pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar5);
			pBVar3 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
			if (pBVar3->CurState == 4) {
				bVar13 = true;
			}
			else {
				bVar13 = pBVar3->CurState == 0x11;
			}
			if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804fd17b;
			UnityEngine_GameObject__SetActive(pUVar15,bVar13);
			pCVar5 = this->BtnSpeedUpHarvest;
			if (pCVar5 == (CoolButton_o *)0x0) goto LAB_1804fd17b;
			pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar5);
			pBVar3 = BaseMgr_TypeInfo->static_fields->I;
			if ((pBVar3 == (BaseMgr_o *)0x0) || (pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
			UnityEngine_GameObject__SetActive(pUVar15,pBVar3->CurState == 5);
			pCVar5 = this->BtnShowUpgradeable;
			if (pCVar5 == (CoolButton_o *)0x0) goto LAB_1804fd17b;
			pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar5);
			pBVar3 = BaseMgr_TypeInfo->static_fields->I;
			if ((pBVar3 == (BaseMgr_o *)0x0) || (pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
			UnityEngine_GameObject__SetActive(pUVar15,pBVar3->CurState == 0);
			__this_00 = this->BtnPanHarvest;
			if (__this_00 == (CoolToggleButton_o *)0x0) goto LAB_1804fd17b;
			pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			pBVar3 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
			if (pBVar3->CurState == 0x11) {
				bVar13 = true;
			}
			else {
				bVar13 = (BaseMgr_TypeInfo->static_fields->I->fields).CurState == 4;
			}
			if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804fd17b;
			UnityEngine_GameObject__SetActive(pUVar15,bVar13);
			pBVar3 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
			if (pBVar3->CurState == 4) {
				pIVar10 = this->LocTouchActionRight;
				pSVar16 = "Launch";
			}
			else {
				if (pBVar3->CurState != 0x11) goto LAB_1804fc7f4;
				pIVar10 = this->LocTouchActionRight;
				pSVar16 = "Set Aim";
			}
			if (pIVar10 == (I2_Loc_Localize_o *)0x0) goto LAB_1804fd17b;
			I2_Loc_Localize__SetTerm__ICF2(pIVar10,pSVar16);
		}
		else {
			pUVar15 = this->WrapperExitMode;
			if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804fd17b;
			UnityEngine_GameObject__SetActive(pUVar15,false);
			pCVar5 = this->BtnTouchActionRight;
			if ((pCVar5 == (CoolButton_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar5),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
			UnityEngine_GameObject__SetActive(pUVar15,false);
			pCVar5 = this->BtnSpeedUpHarvest;
			if ((pCVar5 == (CoolButton_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar5),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
			UnityEngine_GameObject__SetActive(pUVar15,false);
			pCVar5 = this->BtnShowUpgradeable;
			if ((pCVar5 == (CoolButton_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar5),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
			UnityEngine_GameObject__SetActive(pUVar15,false);
		}
	LAB_1804fc7f4:
		BaseUI__SetHidden(this,false,true);
		BaseUI__RefreshWorkerBtn(this);
		pBVar3 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
		bVar13 = BaseMgr__IsInWorkerMode(pBVar3);
		if (bVar13) {
			bVar13 = false;
		}
		else {
			pBVar3 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
			bVar13 = pBVar3->CurState != 6;
		}
		pBVar6 = this->BtnPlay;
		if ((pBVar6 == (BaseSidebarBtn_o *)0x0) || (pCVar5 = pBVar6->Btn, pCVar5 == (CoolButton_o *)0x0)) goto LAB_1804fd17b;
		CoolButton__SetInteractable(pCVar5,bVar13,false);
		pBVar6 = this->BtnBuild;
		if ((pBVar6 == (BaseSidebarBtn_o *)0x0) || (pCVar5 = pBVar6->Btn, pCVar5 == (CoolButton_o *)0x0)) goto LAB_1804fd17b;
		CoolButton__SetInteractable(pCVar5,bVar13,false);
		pBVar6 = this->BtnWorkers;
		if ((pBVar6 == (BaseSidebarBtn_o *)0x0) || (pCVar5 = pBVar6->Btn, pCVar5 == (CoolButton_o *)0x0)) goto LAB_1804fd17b;
		CoolButton__SetInteractable(pCVar5,bVar13,false);
		pBVar6 = this->BtnExpand;
		if ((pBVar6 == (BaseSidebarBtn_o *)0x0) || (pCVar5 = pBVar6->Btn, pCVar5 == (CoolButton_o *)0x0)) goto LAB_1804fd17b;
		CoolButton__SetInteractable(pCVar5,bVar13,false);
		pBVar3 = BaseMgr_TypeInfo->static_fields->I;
		if ((pBVar3 == (BaseMgr_o *)0x0) || (pBVar6 = this->BtnPlay, pBVar6 == (BaseSidebarBtn_o *)0x0)) goto LAB_1804fd17b;
		BaseSidebarBtn__SetIsActiveMode(pBVar6,pBVar3->CurState == 7);
		pBVar3 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
		if (pBVar3->CurState == 1) {
			bVar13 = true;
		}
		else {
			bVar13 = pBVar3->CurState == 2;
		}
		pBVar6 = this->BtnBuild;
		if (pBVar6 == (BaseSidebarBtn_o *)0x0) goto LAB_1804fd17b;
		BaseSidebarBtn__SetIsActiveMode(pBVar6,bVar13);
		pBVar6 = this->BtnWorkers;
		pBVar3 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
		if (((pBVar3->CurState != 3) && (pBVar3->CurState != 0xc)) && (pBVar3->CurState != 4)) {
			bVar17 = pBVar3->CurState == 5;
		}
		if (pBVar6 == (BaseSidebarBtn_o *)0x0) goto LAB_1804fd17b;
		BaseSidebarBtn__SetIsActiveMode(pBVar6,bVar17);
		pBVar3 = BaseMgr_TypeInfo->static_fields->I;
		if ((pBVar3 == (BaseMgr_o *)0x0) || (pBVar6 = this->BtnExpand, pBVar6 == (BaseSidebarBtn_o *)0x0)) goto LAB_1804fd17b;
		BaseSidebarBtn__SetIsActiveMode(pBVar6,pBVar3->CurState == 9);
		pBVar3 = BaseMgr_TypeInfo->static_fields->I;
		if ((pBVar3 == (BaseMgr_o *)0x0) || (pBVar6 = this->BtnRearrange, pBVar6 == (BaseSidebarBtn_o *)0x0)) goto LAB_1804fd17b;
		BaseSidebarBtn__SetIsActiveMode(pBVar6,pBVar3->CurState == 10);
		__this_01 = this->GrpMainPrompt;
		if ((__this_01 == (UnityEngine_CanvasGroup_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
		UnityEngine_GameObject__SetActive(pUVar15,false);
		BaseUI__RefreshBuildBtn(this);
		pIVar4 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar4 == (InputMgr_o *)0x0) goto LAB_1804fd17b;
		if (pIVar4->LastControlType == 2) goto LAB_1804fd0b0;
		pBVar3 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
		iVar1 = pBVar3->CurState;
		switch(iVar1) {
		case 2:
			pBVar2 = this->PromptPickUp;
			if ((pBVar2 == (BtnPrompt_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
			UnityEngine_GameObject__SetActive(pUVar15,true);
			pBVar2 = this->PromptPickUp;
			if ((pBVar2 == (BtnPrompt_o *)0x0) || (pIVar10 = pBVar2->LocLabel, pIVar10 == (I2_Loc_Localize_o *)0x0)) goto LAB_1804fd17b;
			I2_Loc_Localize__SetTerm__ICF2(pIVar10,"Place");
			pBVar2 = this->PromptRotate;
			if (pBVar2 == (BtnPrompt_o *)0x0) goto LAB_1804fd17b;
			pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2);
			pBVar3 = BaseMgr_TypeInfo->static_fields->I;
			if (((pBVar3 == (BaseMgr_o *)0x0) || (__this_02 = BaseGridMgr_TypeInfo->static_fields->I, __this_02 == (BaseGridMgr_o *)0x0)) || (bVar17 = BaseGridMgr__CanRotate(__this_02,pBVar3->BuildTgt),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
			UnityEngine_GameObject__SetActive(pUVar15,bVar17);
			pBVar11 = BaseTutMgr_TypeInfo->static_fields->I;
			if (pBVar11 == (BaseTutMgr_o *)0x0) goto LAB_1804fd17b;
			bVar17 = BaseTutMgr__IsSeen(pBVar11,7);
			if (!bVar17) {
				pBVar3 = BaseMgr_TypeInfo->static_fields->I;
				if ((pBVar3 == (BaseMgr_o *)0x0) || (pBVar7 = pBVar3->BuildTgt, pBVar7 == (BuildingInfo_o *)0x0)) goto LAB_1804fd17b;
				if ((pBVar7->ColType == 1) || (pBVar7 = (BaseMgr_TypeInfo->static_fields->I->fields).BuildTgt,pBVar7->TileSize.m_X != pBVar7->TileSize.m_Y)) {
					pIVar4 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar4 == (InputMgr_o *)0x0) goto LAB_1804fd17b;
					if (pIVar4->LastControlType != 2) {
						pIVar8 = this->ParamsMainPrompt;
						pIVar9 = InputIconMgr_TypeInfo->static_fields->I;
						if ((pIVar9 == (InputIconMgr_o *)0x0) || (pSVar16 = InputIconMgr__GetBtnSpriteTag(pIVar9,3,0x11),pIVar8 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_1804fd17b;
						I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar8,"btn",pSVar16,true);
						BaseUI__ActivateMainPrompt(this,"prompt_rotate_building");
					}
				}
			}
			break;
		case 3:
		case 6:
		case 7:
		case 8:
			break;
		case 4:
			pIVar8 = this->ParamsMainPrompt;
			pIVar9 = InputIconMgr_TypeInfo->static_fields->I;
			if ((pIVar9 == (InputIconMgr_o *)0x0) || (pSVar16 = InputIconMgr__GetBtnSpriteTag(pIVar9,4,0x30),pIVar8 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_1804fd17b;
			I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar8,"btn",pSVar16,true);
			pBVar11 = BaseTutMgr_TypeInfo->static_fields->I;
			if (pBVar11 == (BaseTutMgr_o *)0x0) goto LAB_1804fd17b;
			if (pBVar11->CurTut == 0) {
				BaseUI__ActivateMainPrompt(this,"prompt_aim_workers_intro_base");
			}
			pBVar2 = this->BtnPromptPanController;
			if (pBVar2 == (BtnPrompt_o *)0x0) goto LAB_1804fd17b;
			pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2);
			pIVar4 = InputMgr_TypeInfo->static_fields->I;
			if ((pIVar4 == (InputMgr_o *)0x0) || (pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
			UnityEngine_GameObject__SetActive(pUVar15,pIVar4->LastControlType == 1);
			pBVar2 = this->PromptLaunchHarvest;
			if ((pBVar2 == (BtnPrompt_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
			UnityEngine_GameObject__SetActive(pUVar15,true);
			pBVar2 = this->PromptLaunchHarvest;
			if (pBVar2 == (BtnPrompt_o *)0x0) goto LAB_1804fd17b;
			pIVar10 = pBVar2->LocLabel;
			pSVar16 = "Launch";
			goto joined_r0x0001804fd023;
		case 5:
			pBVar2 = this->PromptSpeedUpHarvest;
			if ((pBVar2 == (BtnPrompt_o *)0x0) || (pIVar10 = pBVar2->LocLabel, pIVar10 == (I2_Loc_Localize_o *)0x0)) goto LAB_1804fd17b;
			I2_Loc_Localize__SetTerm__ICF2(pIVar10,"Speed Up");
			pBVar2 = this->PromptSpeedUpHarvest;
			if ((pBVar2 == (BtnPrompt_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
			UnityEngine_GameObject__SetActive(pUVar15,true);
			pBVar2 = this->PromptCancelHarvest;
			if ((pBVar2 == (BtnPrompt_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
			UnityEngine_GameObject__SetActive(pUVar15,true);
			break;
		case 9:
			pBVar2 = this->PromptPickUp;
			if ((pBVar2 == (BtnPrompt_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
			UnityEngine_GameObject__SetActive(pUVar15,true);
			pBVar2 = this->PromptPickUp;
			if (pBVar2 == (BtnPrompt_o *)0x0) goto LAB_1804fd17b;
			pIVar10 = pBVar2->LocLabel;
			pSVar16 = "Purchase";
			goto joined_r0x0001804fd023;
		case 10:
			pBVar2 = this->PromptPickUp;
			if ((pBVar2 == (BtnPrompt_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
			UnityEngine_GameObject__SetActive(pUVar15,true);
			pBVar2 = this->PromptPickUp;
			if (pBVar2 == (BtnPrompt_o *)0x0) goto LAB_1804fd17b;
			pIVar10 = pBVar2->LocLabel;
			pSVar16 = "Pick Up";
	joined_r0x0001804fd023:
			if (pIVar10 == (I2_Loc_Localize_o *)0x0) goto LAB_1804fd17b;
			I2_Loc_Localize__SetTerm__ICF2(pIVar10,pSVar16);
			break;
		default:
			if (iVar1 == 0x11) {
				pBVar2 = this->BtnPromptPanController;
				if (pBVar2 == (BtnPrompt_o *)0x0) goto LAB_1804fd17b;
				pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2);
				pIVar4 = InputMgr_TypeInfo->static_fields->I;
				if ((pIVar4 == (InputMgr_o *)0x0) || (pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
				UnityEngine_GameObject__SetActive(pUVar15,pIVar4->LastControlType == 1);
				pBVar2 = this->PromptLaunchHarvest;
				if ((pBVar2 == (BtnPrompt_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
				UnityEngine_GameObject__SetActive(pUVar15,true);
				pBVar2 = this->PromptLaunchHarvest;
				if (pBVar2 == (BtnPrompt_o *)0x0) goto LAB_1804fd17b;
				pIVar10 = pBVar2->LocLabel;
				pSVar16 = "Set Aim";
				goto joined_r0x0001804fd023;
			}
		}
		pBVar2 = this->PromptViewWorkers;
		if (pBVar2 != (BtnPrompt_o *)0x0) {
			pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2);
			pBVar3 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar3 != (BaseMgr_o *)0x0) {
				if (pBVar3->CurState == 4) {
					pBVar11 = BaseTutMgr_TypeInfo->static_fields->I;
					if (pBVar11 == (BaseTutMgr_o *)0x0) goto LAB_1804fd17b;
					bVar17 = BaseTutMgr__IsShowing(pBVar11);
					bVar17 = !bVar17;
				}
				else {
					bVar17 = false;
				}
				if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar15,bVar17);
	LAB_1804fd0b0:
					BaseUI__RefreshBuildingUpgrades(this);
					return;
				}
			}
		}
	LAB_1804fd17b:
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		(*pcVar12)();
		return;
	}

	// RVA: 0x4FAB80 Offset: 0x4F9F80 VA: 0x1804FAB80
	public void ActivateMainPrompt(string loc)
	{
		// Ghidra: void BaseUI__ActivateMainPrompt(BaseUI_o *this, System_String_o *loc, MethodInfo *method)
		UnityEngine_CanvasGroup_o *__this_00;
		I2_Loc_Localize_o *__this_01;
		TextSizeRectFitter_o *__this_02;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_03;

		__this_00 = this->GrpMainPrompt;
		if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
			__this_03 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_03 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_03,true);
				__this_01 = this->LocMainPrompt;
				if (__this_01 != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(__this_01,loc);
					__this_02 = this->FitterMainPrompt;
					if (__this_02 != (TextSizeRectFitter_o *)0x0) {
						TextSizeRectFitter__Resize(__this_02);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4FE7B0 Offset: 0x4FDBB0 VA: 0x1804FE7B0
	public void RefreshBuildBtn()
	{
		// Ghidra: void BaseUI__RefreshBuildBtn(BaseUI_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		BaseGridMgr_o *pBVar2;
		CoolButton_o *pCVar3;
		BuildingObj_o *x;
		BaseMgr_o *pBVar4;
		CoolToggleButton_o *pCVar5;
		System_Collections_Generic_List_BuildingObj__o *__this_00;
		code *pcVar6;
		bool bVar7;
		UnityEngine_GameObject_o *pUVar8;
		int64_t iVar9;
		UnityEngine_GameObject_o *__this_01;
		int index;
		byte bVar10;

		if (DAT_183442566 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442566 = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType != 2) {
				return;
			}
			pUVar8 = this->WrapperRightBtns;
			if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar8,true);
				pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
				if (pBVar2 != (BaseGridMgr_o *)0x0) {
					pCVar3 = this->BtnPlaceBuilding;
					x = pBVar2->_placePreview;
					if (pCVar3 != (CoolButton_o *)0x0) {
						pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar3);
						bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
						if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(pUVar8,bVar7);
							pCVar3 = this->BtnCancelBuilding;
							if (pCVar3 != (CoolButton_o *)0x0) {
								pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar3);
								pBVar4 = BaseMgr_TypeInfo->static_fields->I;
								if (pBVar4 != (BaseMgr_o *)0x0) {
									index = 0;
									if (pBVar4->CurState == 2) {
										bVar7 = true;
									}
									else {
										bVar7 = (BaseMgr_TypeInfo->static_fields->I->fields).CurState == 10;
									}
									if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
										UnityEngine_GameObject__SetActive(pUVar8,bVar7);
										pCVar3 = this->BtnRotateBuilding;
										if (pCVar3 != (CoolButton_o *)0x0) {
											pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar3);
											bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
											if (bVar7) {
												pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
												if (pBVar2 == (BaseGridMgr_o *)0x0) goto LAB_1804febb1;
												bVar7 = BaseGridMgr__CanRotatePlacePreview(pBVar2);
											}
											if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
												UnityEngine_GameObject__SetActive(pUVar8,bVar7);
												pCVar5 = this->BtnToggleMultiselect;
												if (pCVar5 != (CoolToggleButton_o *)0x0) {
													pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar5);
													bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
													if (bVar7) {
														pBVar4 = BaseMgr_TypeInfo->static_fields->I;
														if (pBVar4 == (BaseMgr_o *)0x0) goto LAB_1804febb1;
														bVar7 = pBVar4->CurState == 10;
													}
													else {
														bVar7 = false;
													}
													if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
														UnityEngine_GameObject__SetActive(pUVar8,bVar7);
														pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
														if ((pBVar2 != (BaseGridMgr_o *)0x0) && (pCVar5 = this->BtnToggleMultiselect,pCVar5 != (CoolToggleButton_o *)0x0)) {
															CoolToggleButton__SetToggled(pCVar5,pBVar2->IsMultiselectEnabled);
															pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
															if (pBVar2 != (BaseGridMgr_o *)0x0) {
																__this_00 = pBVar2->_multiSelectedBuildings;
																bVar10 = 0;
																if (__this_00 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
																	for (; index < __this_00->_size; index = index + 1) {
																		iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
																		if ((iVar9 == 0) || (*(BuildingInst_o **)(iVar9 + 0x20) == (BuildingInst_o *)0x0)) goto LAB_1804febb1;
																		bVar7 = BuildingInst__CanBeUpgraded(*(BuildingInst_o **)(iVar9 + 0x20));
																		if (bVar7) {
																			bVar10 = 1;
																			break;
																		}
																	}
																	pCVar3 = this->BtnMultiDelete;
																	if (pCVar3 != (CoolButton_o *)0x0) {
																		pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar3);
																		if (__this_00->_size < 1) {
																			bVar7 = false;
																		}
																		else {
																			bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
																		}
																		if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
																			UnityEngine_GameObject__SetActive(pUVar8,bVar7);
																			pCVar3 = this->BtnMultiUpgrade;
																			if (pCVar3 != (CoolButton_o *)0x0) {
																				pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar3);
																				pCVar3 = this->BtnMultiDelete;
																				if (((pCVar3 != (CoolButton_o *)0x0) && (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar3),__this_01 != (UnityEngine_GameObject_o *)0x0)) && (bVar7 = UnityEngine_GameObject__get_activeSelf(__this_01),pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
																					UnityEngine_GameObject__SetActive(pUVar8,(bool)(bVar7 & bVar10));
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
	LAB_1804febb1:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x4FDEA0 Offset: 0x4FD2A0 VA: 0x1804FDEA0
	private void OnPlayClicked()
	{
		// Ghidra: void BaseUI__OnPlayClicked(BaseUI_o *this, MethodInfo *method)
		CharSelectUI_o *pCVar1;
		BaseMgr_o *__this_00;
		code *pcVar2;

		if (DAT_183442567 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&CharSelectUI_TypeInfo);
			DAT_183442567 = '\x01';
		}
		if (this->_isSidebarBlocked == false) {
			pCVar1 = CharSelectUI_TypeInfo->static_fields->I;
			if (pCVar1 != (CharSelectUI_o *)0x0) {
				pCVar1->IsSelectingFusion = false;
				__this_00 = BaseMgr_TypeInfo->static_fields->I;
				if (__this_00 != (BaseMgr_o *)0x0) {
					BaseMgr__SetState(__this_00,7,false);
					return;
				}
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		return;
	}

	// RVA: 0x4FDC00 Offset: 0x4FD000 VA: 0x1804FDC00
	private void OnOptionsClicked()
	{
		// Ghidra: void BaseUI__OnOptionsClicked(BaseUI_o *this, MethodInfo *method)
		BasePauseUI_o *pBVar1;
		code *pcVar2;

		if (DAT_183442568 == '\0') {
			FUN_1802b54c0(&BasePauseUI_TypeInfo);
			DAT_183442568 = '\x01';
		}
		if (this->_isSidebarBlocked == false) {
			pBVar1 = BasePauseUI_TypeInfo->static_fields->I;
			if (pBVar1 != (BasePauseUI_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pBVar1->Activate() /*virtual slot 24*/;
				return;
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		return;
	}

	// RVA: 0x4FD1B0 Offset: 0x4FC5B0 VA: 0x1804FD1B0
	private void OnBuildClicked()
	{
		// Ghidra: void BaseUI__OnBuildClicked(BaseUI_o *this, MethodInfo *method)
		BaseMgr_o *__this_00;
		System_Collections_Generic_List_BallObj__o *pSVar1;
		DialogUI_o *__this_01;
		code *pcVar2;

		if (DAT_183442569 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
			FUN_1802b54c0(&StringLiteral_8570/*"error_rearrange_while_workers"*/);
			DAT_183442569 = '\x01';
		}
		if (this->_isSidebarBlocked != false) {
			return;
		}
		__this_00 = BaseMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BaseMgr_o *)0x0) {
			if (__this_00->CurState == 2) {
				if (__this_00 != (BaseMgr_o *)0x0) {
					BaseMgr__SetState(__this_00,0,false);
					return;
				}
			}
			else {
				pSVar1 = __this_00->ActiveBalls;
				if (pSVar1 != (System_Collections_Generic_List_BallObj__o *)0x0) {
					if (pSVar1->_size < 1) {
						BaseMgr__SetState(BaseMgr_TypeInfo->static_fields->I,1,false);
						return;
					}
					__this_01 = DialogUI_TypeInfo->static_fields->I;
					if (__this_01 != (DialogUI_o *)0x0) {
						DialogUI__Show(__this_01,"error_rearrange_while_workers");
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4FE490 Offset: 0x4FD890 VA: 0x1804FE490
	private void OnWorkersClicked()
	{
		// Ghidra: void BaseUI__OnWorkersClicked(BaseUI_o *this, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		BuildingMgr_o *pBVar2;
		DialogUI_o *pDVar3;
		System_Collections_Generic_List_BuildingInst__o *pSVar4;
		BaseMgr_o *pBVar5;
		System_Collections_Generic_List_CharMetaInst__o *pSVar6;
		code *pcVar7;
		bool bVar8;
		DialogArgs_o *__this_00;
		System_Action_o *__this_01;
		System_String_o *pSVar9;
		int32_t aiStackX_8 [2];

		if (DAT_18344256a == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&Method_BaseUI_OnMasseuseBought__);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8556/*"error_no_buildings"*/);
			FUN_1802b54c0(&StringLiteral_8563/*"error_no_workers"*/);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_4140/*"confirm_buy_masseuse"*/);
			FUN_1802b54c0(&StringLiteral_8500/*"error_already_harvested"*/);
			DAT_18344256a = '\x01';
		}
		if (this->_isSidebarBlocked == false) {
			pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar1 == (MetaSaveData_o *)0x0) goto LAB_1804fe7a4;
			if (pMVar1->DidHarvestToday == false) {
				if ((pMVar1 == (MetaSaveData_o *)0x0) || (pSVar4 = pMVar1->Buildings,pSVar4 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) goto LAB_1804fe7a4;
				if (pSVar4->_size == 0) {
					pDVar3 = DialogUI_TypeInfo->static_fields->I;
					pSVar9 = "error_no_buildings";
				}
				else {
					pBVar5 = BaseMgr_TypeInfo->static_fields->I;
					if (pBVar5 == (BaseMgr_o *)0x0) goto LAB_1804fe7a4;
					BaseMgr__SetUpActiveWorkers(pBVar5);
					pBVar5 = BaseMgr_TypeInfo->static_fields->I;
					if ((pBVar5 == (BaseMgr_o *)0x0) || (pSVar6 = pBVar5->ActiveWorkers,pSVar6 == (System_Collections_Generic_List_CharMetaInst__o *)0x0)) goto LAB_1804fe7a4;
					if (0 < pSVar6->_size) {
						pBVar5 = BaseMgr_TypeInfo->static_fields->I;
						if (pBVar5 != (BaseMgr_o *)0x0) {
							BaseMgr__SetState(pBVar5,4,false);
							return;
						}
						goto LAB_1804fe7a4;
					}
					pDVar3 = DialogUI_TypeInfo->static_fields->I;
					pSVar9 = "error_no_workers";
				}
			}
			else {
				pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
				if (pBVar2 == (BuildingMgr_o *)0x0) goto LAB_1804fe7a4;
				bVar8 = BuildingMgr__HasBuilding(pBVar2,0x17);
				pDVar3 = DialogUI_TypeInfo->static_fields->I;
				pSVar9 = "error_already_harvested";
				if (bVar8) {
					if (pDVar3 != (DialogUI_o *)0x0) {
						__this_00 = DialogUI__CreateYesNoArgs(pDVar3,"confirm_buy_masseuse");
						__this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
						System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_BaseUI_OnMasseuseBought__);
						if (__this_00 != (DialogArgs_o *)0x0) {
							__this_00->OnOk = __this_01;
							thunk_FUN_180331db0(&__this_00->OnOk);
							pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
							if (pBVar2 != (BuildingMgr_o *)0x0) {
								aiStackX_8[0] = BuildingMgr__GetMasseuseCost(pBVar2);
								pSVar9 = System_Int32__ToString((int32_t)aiStackX_8);
								DialogArgs__AddParam(__this_00,"num",pSVar9);
								pDVar3 = DialogUI_TypeInfo->static_fields->I;
								if (pDVar3 != (DialogUI_o *)0x0) {
									DialogUI__Show(pDVar3,__this_00);
									return;
								}
							}
						}
					}
					goto LAB_1804fe7a4;
				}
			}
			if (pDVar3 == (DialogUI_o *)0x0) {
	LAB_1804fe7a4:
				FUN_1802b5710();
				pcVar7 = (code *)swi(3);
				(*pcVar7)();
				return;
			}
			DialogUI__Show(pDVar3,pSVar9);
		}
		return;
	}

	// RVA: 0x4FD9A0 Offset: 0x4FCDA0 VA: 0x1804FD9A0
	private void OnMasseuseBought()
	{
		// Ghidra: void BaseUI__OnMasseuseBought(BaseUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		BuildingMgr_o *__this_00;
		SaveMgr_o *pSVar2;
		DialogUI_o *__this_01;
		MetaSaveData_o *pMVar3;
		code *pcVar4;
		int32_t amt;
		int32_t iVar5;

		if (DAT_18344256b == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_18344256b = '\x01';
		}
		__this_00 = BuildingMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BuildingMgr_o *)0x0) {
			amt = BuildingMgr__GetMasseuseCost(__this_00);
			pSVar2 = SaveMgr_TypeInfo->static_fields->I;
			if (pSVar2 != (SaveMgr_o *)0x0) {
				iVar5 = SaveMgr__GetNumGold(pSVar2);
				if (iVar5 < amt) {
					__this_01 = DialogUI_TypeInfo->static_fields->I;
					if (__this_01 != (DialogUI_o *)0x0) {
						DialogUI__ShowCantAffordResource(__this_01,0);
						return;
					}
				}
				else {
					pSVar2 = SaveMgr_TypeInfo->static_fields->I;
					if (pSVar2 != (SaveMgr_o *)0x0) {
						SaveMgr__SpendGold(pSVar2,amt);
						pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
						if (pMVar3 != (MetaSaveData_o *)0x0) {
							pMVar3->DidHarvestToday = false;
							pSVar2 = SaveMgr_TypeInfo->static_fields->I;
							if ((pSVar2 != (SaveMgr_o *)0x0) && (pMVar3 = pSVar2->MetaSave, pMVar3 != (MetaSaveData_o *)0x0)) {
								piVar1 = &pMVar3->NumMasseuseToday;
								*piVar1 = *piVar1 + 1;
								BaseUI__RefreshMasseuseCost(this);
								BaseUI__OnWorkersClicked(this);
								return;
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

	// RVA: 0x4FD660 Offset: 0x4FCA60 VA: 0x1804FD660
	private void OnExpandClicked()
	{
		// Ghidra: void BaseUI__OnExpandClicked(BaseUI_o *this, MethodInfo *method)
		BaseMgr_o *__this_00;
		code *pcVar1;

		if (DAT_18344256c == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_18344256c = '\x01';
		}
		if (this->_isSidebarBlocked != false) {
			return;
		}
		__this_00 = BaseMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BaseMgr_o *)0x0) {
			if (__this_00->CurState != 9) {
				BaseMgr__SetState(BaseMgr_TypeInfo->static_fields->I,9,false);
				return;
			}
			if (__this_00 != (BaseMgr_o *)0x0) {
				BaseMgr__SetState(__this_00,0,false);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4FDF30 Offset: 0x4FD330 VA: 0x1804FDF30
	private void OnRearrangeClicked()
	{
		// Ghidra: void BaseUI__OnRearrangeClicked(BaseUI_o *this, MethodInfo *method)
		BaseMgr_o *__this_00;
		System_Collections_Generic_List_BallObj__o *pSVar1;
		DialogUI_o *__this_01;
		code *pcVar2;

		if (DAT_18344256d == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
			FUN_1802b54c0(&StringLiteral_8570/*"error_rearrange_while_workers"*/);
			DAT_18344256d = '\x01';
		}
		if (this->_isSidebarBlocked != false) {
			return;
		}
		__this_00 = BaseMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BaseMgr_o *)0x0) {
			if (__this_00->CurState == 10) {
				if (__this_00 != (BaseMgr_o *)0x0) {
					BaseMgr__SetState(__this_00,0,false);
					return;
				}
			}
			else {
				pSVar1 = __this_00->ActiveBalls;
				if (pSVar1 != (System_Collections_Generic_List_BallObj__o *)0x0) {
					if (pSVar1->_size < 1) {
						BaseMgr__SetState(BaseMgr_TypeInfo->static_fields->I,10,false);
						return;
					}
					__this_01 = DialogUI_TypeInfo->static_fields->I;
					if (__this_01 != (DialogUI_o *)0x0) {
						DialogUI__Show(__this_01,"error_rearrange_while_workers");
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4FC050 Offset: 0x4FB450 VA: 0x1804FC050
	public float GetSideBarScreenWidth()
	{
		// Ghidra: float BaseUI__GetSideBarScreenWidth(BaseUI_o *this, MethodInfo *method)
		UnityEngine_RectTransform_o *pUVar1;
		UnityEngine_UI_CanvasScaler_o *pUVar2;
		code *pcVar3;
		UnityEngine_Rect_o *pUVar4;
		UnityEngine_Vector2_o UVar5;
		float fVar6;
		float fStackX_8;
		UnityEngine_Rect_o aUStack_28 [2];

		pUVar1 = this->XfmBotBar;
		if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
			pUVar4 = UnityEngine_RectTransform__get_rect(aUStack_28,pUVar1);
			fVar6 = pUVar4->m_Width;
			pUVar1 = this->XfmBotBar;
			if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
				UVar5 = UnityEngine_RectTransform__get_offsetMin(pUVar1);
				pUVar2 = this->CvsScaler;
				if (pUVar2 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
					fStackX_8 = UVar5.x;
					return (fStackX_8 + fVar6) * pUVar2->m_ScaleFactor;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		fVar6 = (float)(*pcVar3)();
		return fVar6;
	}

	// RVA: 0x4FE020 Offset: 0x4FD420 VA: 0x1804FE020
	private void OnResourcesChanged(ResourceType rt)
	{
		// Ghidra: void BaseUI__OnResourcesChanged(BaseUI_o *this, int32_t rt, MethodInfo *method)
		BaseUI__RefreshBuildingUpgrades(this);
		return;
	}

	// RVA: 0x4FEBC0 Offset: 0x4FDFC0 VA: 0x1804FEBC0
	private void RefreshBuildingUpgrades()
	{
		// Ghidra: void BaseUI__RefreshBuildingUpgrades(BaseUI_o *this, MethodInfo *method)
		BtnPrompt_o *pBVar1;
		CoolButton_o *pCVar2;
		BaseMgr_o *pBVar3;
		System_Collections_Generic_List_BuildingInst__o *pSVar4;
		InputMgr_o *pIVar5;
		code *pcVar6;
		bool bVar7;
		UnityEngine_GameObject_o *pUVar8;
		BuildingInst_o *__this_00;
		Cost_o *__this_01;
		MetaSaveData_o *pMVar9;
		I2_Loc_LocalizationParamsManager_o *mgr;
		int index;
		int value;

		if (DAT_18344256e == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			DAT_18344256e = '\x01';
		}
		pBVar1 = this->PromptViewUpgrades;
		if ((pBVar1 != (BtnPrompt_o *)0x0) && (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar1),pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(pUVar8,false);
			pCVar2 = this->BtnShowUpgradeable;
			if ((pCVar2 != (CoolButton_o *)0x0) && (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2),pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar8,false);
				pBVar3 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar3 != (BaseMgr_o *)0x0) {
					if (pBVar3->CurState != 0) {
						return;
					}
					value = 0;
					index = 0;
					pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar9 != (MetaSaveData_o *)0x0) {
						while (pSVar4 = pMVar9->Buildings,pSVar4 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
							if (pSVar4->_size <= index) {
								pIVar5 = InputMgr_TypeInfo->static_fields->I;
								if (pIVar5 == (InputMgr_o *)0x0) break;
								if (pIVar5->LastControlType == 2) {
									pCVar2 = this->BtnShowUpgradeable;
									if ((pCVar2 == (CoolButton_o *)0x0) || (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2),pUVar8 == (UnityEngine_GameObject_o *)0x0)) break;
									UnityEngine_GameObject__SetActive(pUVar8,0 < value);
									if (value < 1) {
										return;
									}
									mgr = this->ParamsBtnShowUpgradeable;
								}
								else {
									pBVar1 = this->PromptViewUpgrades;
									if ((pBVar1 == (BtnPrompt_o *)0x0) || (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar1),pUVar8 == (UnityEngine_GameObject_o *)0x0)) break;
									UnityEngine_GameObject__SetActive(pUVar8,0 < value);
									if (value < 1) {
										return;
									}
									pBVar1 = this->PromptViewUpgrades;
									if (pBVar1 == (BtnPrompt_o *)0x0) break;
									mgr = pBVar1->ParamsLabel;
								}
								I2_Loc_LocUtl__SetParameterValue(mgr,"num",value);
								return;
							}
							pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
							if (((pMVar9 == (MetaSaveData_o *)0x0) || (pSVar4 = pMVar9->Buildings,pSVar4 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) || (__this_00 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__), __this_00 == (BuildingInst_o *)0x0)) break;
							if ((__this_00->Type < 0x7d) && (bVar7 = BuildingInst__CanBeUpgraded(__this_00), bVar7)) {
								__this_01 = BuildingInst__GetUpgradeCost(__this_00);
								if (__this_01 == (Cost_o *)0x0) break;
								bVar7 = Cost__CanAfford(__this_01);
								if (bVar7) {
									value = value + 1;
								}
							}
							index = index + 1;
							pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
							if (pMVar9 == (MetaSaveData_o *)0x0) break;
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

	// RVA: 0x4FAAC0 Offset: 0x4F9EC0 VA: 0x1804FAAC0
	public void ActivateHarvestClock()
	{
		// Ghidra: void BaseUI__ActivateHarvestClock(BaseUI_o *this, MethodInfo *method)
		UnityEngine_CanvasGroup_o *__this_00;
		TMPro_TextMeshProUGUI_o *pTVar1;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		code *pcVar2;
		UnityEngine_GameObject_o *__this_01;
		System_String_o *pSVar3;
		float extraout_XMM0_Da;
		float __this_02;

		__this_00 = this->GrpHarvestClock;
		if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,true);
				__this_02 = extraout_XMM0_Da;
				if (DAT_18344256f == '\0') {
					FUN_1802b54c0(&BaseMgr_TypeInfo);
					__this_02 = (float)FUN_1802b54c0(&StringLiteral_547/*"F2"*/);
					DAT_18344256f = '\x01';
				}
				pTVar1 = this->TxtHarvestClock;
				if (BaseMgr_TypeInfo->static_fields->I != (BaseMgr_o *)0x0) {
					pSVar3 = System_Single__ToString(__this_02,"F2");
					if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
						UNRECOVERED_JUMPTABLE = (pTVar1->klass->vtable)._66_set_text.methodPtr;
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						(*UNRECOVERED_JUMPTABLE)(pTVar1,pSVar3,(pTVar1->klass->vtable)._66_set_text.method,UNRECOVERED_JUMPTABLE);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4FF0A0 Offset: 0x4FE4A0 VA: 0x1804FF0A0
	public void RefreshHarvestClock()
	{
		// Ghidra: void BaseUI__RefreshHarvestClock(BaseUI_o *this, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		code *pcVar2;
		System_String_o *pSVar3;
		float in_XMM0_Da;

		if (DAT_18344256f == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			in_XMM0_Da = (float)FUN_1802b54c0(&StringLiteral_547/*"F2"*/);
			DAT_18344256f = '\x01';
		}
		pTVar1 = this->TxtHarvestClock;
		if (BaseMgr_TypeInfo->static_fields->I != (BaseMgr_o *)0x0) {
			pSVar3 = System_Single__ToString(in_XMM0_Da,"F2");
			if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
				UNRECOVERED_JUMPTABLE = (pTVar1->klass->vtable)._66_set_text.methodPtr;
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				(*UNRECOVERED_JUMPTABLE)(pTVar1,pSVar3,(pTVar1->klass->vtable)._66_set_text.method,UNRECOVERED_JUMPTABLE);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4FC010 Offset: 0x4FB410 VA: 0x1804FC010
	public void DeactivateHarvestClock()
	{
		// Ghidra: void BaseUI__DeactivateHarvestClock(BaseUI_o *this, MethodInfo *method)
		UnityEngine_CanvasGroup_o *__this_00;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_01;

		__this_00 = this->GrpHarvestClock;
		if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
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

	// RVA: 0x3AFFB0 Offset: 0x3AF3B0 VA: 0x1803AFFB0
	public bool IsSidebarSelected()
	{
		// Ghidra: bool BaseUI__IsSidebarSelected__ICF5(BaseUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isSidebarSelected;
	}

	// RVA: 0x4FC0C0 Offset: 0x4FB4C0 VA: 0x1804FC0C0
	public bool IsAnimatingSidebar()
	{
		// Ghidra: bool BaseUI__IsAnimatingSidebar__ICF4(BaseUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isAnimatingSidebar;
	}

	// RVA: 0x4FBE40 Offset: 0x4FB240 VA: 0x1804FBE40
	public void BlockSidebarInput(bool isBlocked)
	{
		// Ghidra: void BaseUI__BlockSidebarInput(BaseUI_o *this, bool isBlocked, MethodInfo *method)
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_01;

		this->_isSidebarBlocked = isBlocked;
		__this_00 = this->WrapperControllerPrompt;
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,!isBlocked);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4FC2F0 Offset: 0x4FB6F0 VA: 0x1804FC2F0
	public bool IsSidebarBlocked()
	{
		// Ghidra: bool BaseUI__IsSidebarBlocked(BaseUI_o *this, MethodInfo *method)
		return this->_isSidebarBlocked;
	}

	// RVA: 0x4FF890 Offset: 0x4FEC90 VA: 0x1804FF890
	public void SetSidebarSelected(bool isOut, bool immediate = False, CoolButton selectOnComplete)
	{
		// Ghidra: void BaseUI__SetSidebarSelected(BaseUI_o *this, bool isOut, bool immediate, CoolButton_o *selectOnComplete, MethodInfo *method)
		BaseMgr_o *pBVar1;
		BaseGridMgr_o *pBVar2;
		BuildingObj_o *x;
		System_Collections_Generic_List_BuildingObj__o *pSVar3;
		MaskedFTUEOverlay_o *pMVar4;
		CoolButton_o *pCVar5;
		BaseSidebarBtn_o *pBVar6;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar7;
		UnityEngine_Vector2_o value;
		char cVar8;
		bool bVar9;
		MEC_CoroutineHandle_o MVar10;
		System_String_o *pSVar11;
		UnityEngine_Object_o *x_00;
		Il2CppObject *msg;
		UnityEngine_Vector2_o UVar12;
		float fStackX_c;

		if (DAT_183442570 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MainMenuBtn>__);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8377/*"sidebar selected: "*/);
			DAT_183442570 = '\x01';
		}
		cVar8 = immediate;
		if (this->_isSidebarSelected != isOut) {
			cVar8 = '\x01';
		}
		if ((cVar8 != '\0') && (this->_isSidebarBlocked == false)) {
			MVar10._id = (MEC_CoroutineHandle_Fields)this->_sidebarAnim._id;
			MEC_Timing__KillCoroutines(MVar10);
			this->_isSidebarSelected = isOut;
			if (*(int *)(_DAT_1834580a8 + 0xe4) == 0) {
				il2cpp_runtime_class_init();
			}
			pSVar11 = System_Boolean__ToString(true);
			pSVar11 = System_String__Concat("sidebar selected: ",pSVar11);
			UnityEngine_Debug__Log((Il2CppObject *)pSVar11);
			this->_isAnimatingSidebar = false;
			if (immediate) {
				__this_00 = this->XfmBotBar;
				if (this->_isSidebarSelected == false) {
					if (__this_00 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804ffd8a;
					UVar12 = UnityEngine_RectTransform__get_anchoredPosition(__this_00);
					fStackX_c = UVar12.y;
					value.y = fStackX_c;
					value.x = -90.0;
					UnityEngine_RectTransform__set_anchoredPosition(__this_00,value);
					BaseUI__ClearSidebarSelection(this);
				}
				else {
					if (__this_00 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804ffd8a;
					UVar12 = UnityEngine_RectTransform__get_anchoredPosition(__this_00);
					fStackX_c = UVar12.y;
					UVar12.y = fStackX_c;
					UVar12.x = -20.0;
					UnityEngine_RectTransform__set_anchoredPosition(__this_00,UVar12);
					bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)selectOnComplete,(UnityEngine_Object_o *)0x0);
					if (bVar9) {
						if (selectOnComplete == (CoolButton_o *)0x0) goto LAB_1804ffd8a;
						selectOnComplete->Select(4) /*virtual slot 15*/;
					}
				}
			}
			else {
				pBVar1 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar1 == (BaseMgr_o *)0x0) goto LAB_1804ffd8a;
				if (pBVar1->CurState == 10) {
					pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
					if (pBVar2 == (BaseGridMgr_o *)0x0) goto LAB_1804ffd8a;
					x = pBVar2->_pendingRearrangeBuilding;
					bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
					if (bVar9) {
						pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
						if (pBVar2 == (BaseGridMgr_o *)0x0) goto LAB_1804ffd8a;
						BaseGridMgr__ClearRearrange(pBVar2);
					}
					pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
					if ((pBVar2 == (BaseGridMgr_o *)0x0) || (pSVar3 = pBVar2->_multiSelectedBuildings,pSVar3 == (System_Collections_Generic_List_BuildingObj__o *)0x0)) goto LAB_1804ffd8a;
					if (0 < pSVar3->_size) {
						BaseGridMgr__ClearMultiSelect(BaseGridMgr_TypeInfo->static_fields->I);
					}
				}
				pBVar1 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar1 == (BaseMgr_o *)0x0) goto LAB_1804ffd8a;
				BaseMgr__VibrateController(pBVar1,0.3,0.2,false);
				pMVar4 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
				if (pMVar4 == (MaskedFTUEOverlay_o *)0x0) goto LAB_1804ffd8a;
				bVar9 = MaskedFTUEOverlay__IsShowing(pMVar4);
				if (bVar9) {
					pMVar4 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
					if (pMVar4 == (MaskedFTUEOverlay_o *)0x0) goto LAB_1804ffd8a;
					pCVar5 = pMVar4->BtnTgt;
					bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar5,(UnityEngine_Object_o *)0x0);
					if (bVar9) {
						pMVar4 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
						if ((pMVar4 == (MaskedFTUEOverlay_o *)0x0) || (pCVar5 = pMVar4->BtnTgt, pCVar5 == (CoolButton_o *)0x0)) goto LAB_1804ffd8a;
						x_00 = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pCVar5,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MainMenuBtn>__);
						bVar9 = UnityEngine_Object__op_Inequality(x_00,(UnityEngine_Object_o *)0x0);
						if (bVar9) {
							pMVar4 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
							if (pMVar4 == (MaskedFTUEOverlay_o *)0x0) goto LAB_1804ffd8a;
							selectOnComplete = pMVar4->BtnTgt;
						}
					}
				}
				bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)selectOnComplete,(UnityEngine_Object_o *)0x0);
				if (bVar9) {
					pBVar6 = this->BtnOptions;
					if (pBVar6 == (BaseSidebarBtn_o *)0x0) goto LAB_1804ffd8a;
					selectOnComplete = pBVar6->Btn;
				}
				if (DAT_183442572 == '\0') {
					FUN_1802b54c0(&BaseUI_<_AnimateSidebar>d__97_TypeInfo);
					DAT_183442572 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseUI_<_AnimateSidebar>d__97_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor,this);
				msg[2].klass = (Il2CppClass *)selectOnComplete;
				thunk_FUN_180331db0(msg + 2);
				MVar10 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				this->_sidebarAnim._id = (int32_t)MVar10._id;
			}
			pBVar1 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar1 == (BaseMgr_o *)0x0) {
	LAB_1804ffd8a:
				FUN_1802b5710();
				pcVar7 = (code *)swi(3);
				(*pcVar7)();
				return;
			}
			BaseMgr__RefreshControllerCursor(pBVar1);
		}
		return;
	}

	// RVA: 0x4FBE90 Offset: 0x4FB290 VA: 0x1804FBE90
	public void ClearSidebarSelection()
	{
		// Ghidra: void BaseUI__ClearSidebarSelection(BaseUI_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_00;
		CoolSelectableWrapper_o *__this_01;
		code *pcVar1;
		bool bVar2;
		UnityEngine_EventSystems_EventSystem_o *pUVar3;
		UnityEngine_Transform_o *pUVar4;
		UnityEngine_Transform_o *y;

		if (DAT_183442571 == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442571 = '\x01';
		}
		pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
		if (pUVar3 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
			x = (UnityEngine_Object_o *)pUVar3->m_CurrentSelected;
			bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar2) {
				return;
			}
			pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
			if ((((pUVar3 != (UnityEngine_EventSystems_EventSystem_o *)0x0) && (__this_00 = pUVar3->m_CurrentSelected,__this_00 != (UnityEngine_GameObject_o *)0x0)) && (pUVar4 = UnityEngine_GameObject__get_transform(__this_00),pUVar4 != (UnityEngine_Transform_o *)0x0)) && (pUVar4 = UnityEngine_Transform__GetParent__ICF3(pUVar4),pUVar4 != (UnityEngine_Transform_o *)0x0)) {
				pUVar4 = UnityEngine_Transform__GetParent__ICF3(pUVar4);
				__this_01 = this->WrapperBotBar;
				if (__this_01 != (CoolSelectableWrapper_o *)0x0) {
					y = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01);
					bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)y);
					if (bVar2) {
						pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
						if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1804fbffb;
						UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(pUVar3,(UnityEngine_GameObject_o *)0x0);
					}
					return;
				}
			}
		}
	LAB_1804fbffb:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(BaseUI.<_AnimateSidebar>d__97))]
	// RVA: 0x500580 Offset: 0x4FF980 VA: 0x180500580
	private IEnumerator<float> _AnimateSidebar(CoolButton selectOnComplete)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseUI___AnimateSidebar(BaseUI_o *this, CoolButton_o *selectOnComplete, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442572 == '\0') {
			FUN_1802b54c0(&BaseUI_<_AnimateSidebar>d__97_TypeInfo);
			DAT_183442572 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseUI_<_AnimateSidebar>d__97_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		msg[2].klass = (Il2CppClass *)selectOnComplete;
		thunk_FUN_180331db0(msg + 2,selectOnComplete);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4FC0D0 Offset: 0x4FB4D0 VA: 0x1804FC0D0
	public bool IsBaseSidebarBtn(Transform xfm)
	{
		// Ghidra: bool BaseUI__IsBaseSidebarBtn(BaseUI_o *this, UnityEngine_Transform_o *xfm, MethodInfo *method)
		CoolSelectableWrapper_o *__this_00;
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		UnityEngine_Transform_o *pUVar4;
		UnityEngine_Transform_o *y;

		if (DAT_183442573 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442573 = '\x01';
		}
		if (xfm != (UnityEngine_Transform_o *)0x0) {
			pUVar4 = UnityEngine_Transform__GetParent__ICF3(xfm);
			bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
			if (!bVar2) {
				return bVar2;
			}
			pUVar4 = UnityEngine_Transform__GetParent__ICF3(xfm);
			if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
				pUVar4 = UnityEngine_Transform__GetParent__ICF3(pUVar4);
				__this_00 = this->WrapperBotBar;
				if (__this_00 != (CoolSelectableWrapper_o *)0x0) {
					y = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)y);
					return bVar2;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x4FC1C0 Offset: 0x4FB5C0 VA: 0x1804FC1C0
	public bool IsFTUEPointingAtBaseSidebarBtn()
	{
		// Ghidra: bool BaseUI__IsFTUEPointingAtBaseSidebarBtn(BaseUI_o *this, MethodInfo *method)
		MaskedFTUEOverlay_o *pMVar1;
		FTUEArgs_o *pFVar2;
		UnityEngine_RectTransform_o *__this_00;
		CoolSelectableWrapper_o *__this_01;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Transform_o *y;

		if (DAT_183442574 == '\0') {
			FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
			DAT_183442574 = '\x01';
		}
		pMVar1 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
		if (pMVar1 != (MaskedFTUEOverlay_o *)0x0) {
			pFVar2 = pMVar1->_curArgs;
			if (pFVar2 == (FTUEArgs_o *)0x0) {
				return false;
			}
			__this_00 = pFVar2->TgtXfm;
			if (DAT_183442573 == '\0') {
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_183442573 = '\x01';
			}
			if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
				pUVar6 = UnityEngine_Transform__GetParent__ICF3((UnityEngine_Transform_o *)__this_00);
				bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
				if (!bVar4) {
					return false;
				}
				pUVar6 = UnityEngine_Transform__GetParent__ICF3((UnityEngine_Transform_o *)__this_00);
				if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
					pUVar6 = UnityEngine_Transform__GetParent__ICF3(pUVar6);
					__this_01 = this->WrapperBotBar;
					if (__this_01 != (CoolSelectableWrapper_o *)0x0) {
						y = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01);
						bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)y);
						return bVar4;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x4FD6F0 Offset: 0x4FCAF0 VA: 0x1804FD6F0
	private void OnInputTypeChanged()
	{
		// Ghidra: void BaseUI__OnInputTypeChanged(BaseUI_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		MaskedFTUEOverlay_o *pMVar2;
		FTUEArgs_o *pFVar3;
		UnityEngine_RectTransform_o *pUVar4;
		CoolSelectableWrapper_o *__this_00;
		BaseMgr_o *pBVar5;
		BtnPrompt_o *__this_01;
		code *pcVar6;
		bool bVar7;
		UnityEngine_Transform_o *pUVar8;
		UnityEngine_Transform_o *y;
		CoolButton_o *selectOnComplete;
		UnityEngine_GameObject_o *__this_02;
		bool immediate;

		if (DAT_183442575 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolButton>__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
			DAT_183442575 = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 == (InputMgr_o *)0x0) goto LAB_1804fd996;
		if (pIVar1->LastControlType == 1) {
			if (DAT_183442574 == '\0') {
				FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
				DAT_183442574 = '\x01';
			}
			pMVar2 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (pMVar2 == (MaskedFTUEOverlay_o *)0x0) goto LAB_1804fd996;
			pFVar3 = pMVar2->_curArgs;
			if (pFVar3 == (FTUEArgs_o *)0x0) {
	LAB_1804fd8d3:
				bVar7 = false;
				goto LAB_1804fd8d5;
			}
			pUVar4 = pFVar3->TgtXfm;
			if (DAT_183442573 == '\0') {
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_183442573 = '\x01';
			}
			if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804fd996;
			pUVar8 = UnityEngine_Transform__GetParent__ICF3((UnityEngine_Transform_o *)pUVar4);
			bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
			if (!bVar7) goto LAB_1804fd8d3;
			pUVar8 = UnityEngine_Transform__GetParent__ICF3((UnityEngine_Transform_o *)pUVar4);
			if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_1804fd996;
			pUVar8 = UnityEngine_Transform__GetParent__ICF3(pUVar8);
			__this_00 = this->WrapperBotBar;
			if (__this_00 == (CoolSelectableWrapper_o *)0x0) goto LAB_1804fd996;
			y = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)y);
			if (!bVar7) goto LAB_1804fd8d3;
			pMVar2 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (((pMVar2 == (MaskedFTUEOverlay_o *)0x0) || (pFVar3 = pMVar2->_curArgs, pFVar3 == (FTUEArgs_o *)0x0)) || (pUVar4 = pFVar3->TgtXfm, pUVar4 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1804fd996;
			bVar7 = true;
			immediate = true;
			selectOnComplete = (CoolButton_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar4,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolButton>__);
		}
		else {
			bVar7 = true;
	LAB_1804fd8d5:
			immediate = false;
			selectOnComplete = (CoolButton_o *)0x0;
		}
		BaseUI__SetSidebarSelected(this,bVar7,immediate,selectOnComplete);
		pBVar5 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar5 != (BaseMgr_o *)0x0) {
			if ((pBVar5->CurState != 4) && (pBVar5->CurState != 0x11)) {
	LAB_1804fd973:
				BaseUI__RefreshBuildingUpgrades(this);
				BaseUI__OnBaseStateChanged(this);
				return;
			}
			__this_01 = this->BtnPromptPanController;
			if (__this_01 != (BtnPrompt_o *)0x0) {
				__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01);
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if ((pIVar1 != (InputMgr_o *)0x0) && (__this_02 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(__this_02,pIVar1->LastControlType == 1);
					goto LAB_1804fd973;
				}
			}
		}
	LAB_1804fd996:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x4FD5E0 Offset: 0x4FC9E0 VA: 0x1804FD5E0
	private void OnExitModeClicked()
	{
		// Ghidra: void BaseUI__OnExitModeClicked(BaseUI_o *this, MethodInfo *method)
		BaseMgr_o *pBVar1;
		code *pcVar2;

		if (DAT_183442576 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_183442576 = '\x01';
		}
		pBVar1 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar1 != (BaseMgr_o *)0x0) {
			if ((pBVar1->CurState != 0x11) && (pBVar1->CurState != 4)) {
				if (pBVar1->CurState == 5) {
					BaseMgr__AbandonHarvest(pBVar1);
					return;
				}
				return;
			}
			pBVar1 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar1 != (BaseMgr_o *)0x0) {
				BaseMgr__OnBPressed(pBVar1);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4FE1C0 Offset: 0x4FD5C0 VA: 0x1804FE1C0
	private void OnSpeedUpPressed()
	{
		// Ghidra: void BaseUI__OnSpeedUpPressed(BaseUI_o *this, MethodInfo *method)
		float *pfVar1;
		float fVar2;
		TimeMgr_o *pTVar3;
		code *pcVar4;
		float fVar5;

		if (DAT_183442577 == '\0') {
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183442577 = '\x01';
		}
		pTVar3 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar3 != (TimeMgr_o *)0x0) {
			pfVar1 = &pTVar3->_gameSpeed;
			if (*pfVar1 <= 2.0 && *pfVar1 != 2.0) {
				TimeMgr__SetGameSpeed(pTVar3,2.0);
			}
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 != (TimeMgr_o *)0x0) {
				fVar2 = pTVar3->_gameSpeed;
				fVar5 = UnityEngine_Time__get_deltaTime();
				TimeMgr__SetGameSpeed(pTVar3,fVar5 + fVar5 + fVar2);
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x4FDC70 Offset: 0x4FD070 VA: 0x1804FDC70
	private void OnPanHarvestClicked()
	{
		// Ghidra: void BaseUI__OnPanHarvestClicked(BaseUI_o *this, MethodInfo *method)
		BaseGridMgr_o *pBVar1;
		code *pcVar2;

		if (DAT_183442578 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			DAT_183442578 = '\x01';
		}
		pBVar1 = BaseGridMgr_TypeInfo->static_fields->I;
		if (pBVar1 != (BaseGridMgr_o *)0x0) {
			BaseGridMgr__SetHarvestPanEnabled(BaseGridMgr_TypeInfo->static_fields->I,pBVar1->IsAimPanEnabled == false);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4FDCD0 Offset: 0x4FD0D0 VA: 0x1804FDCD0
	public void OnPlaceBuildingClicked()
	{
		// Ghidra: void BaseUI__OnPlaceBuildingClicked(BaseUI_o *this, MethodInfo *method)
		float x;
		BaseGridMgr_o *pBVar1;
		BaseMgr_o *pBVar2;
		BuildingObj_o *pBVar3;
		BuildingInst_o *pBVar4;
		code *pcVar5;
		bool bVar6;
		UnityEngine_Transform_o *pUVar7;
		UnityEngine_Vector3_o *pUVar8;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183442579 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442579 = '\x01';
		}
		pBVar1 = BaseGridMgr_TypeInfo->static_fields->I;
		if (pBVar1 != (BaseGridMgr_o *)0x0) {
			bVar6 = BaseGridMgr__CanBuildPlacePreview(pBVar1);
			if (!bVar6) {
				return;
			}
			pBVar2 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar2 != (BaseMgr_o *)0x0) {
				if (pBVar2->CurState != 2) {
					if (pBVar2->CurState == 10) {
						pBVar1 = BaseGridMgr_TypeInfo->static_fields->I;
						if (pBVar1 == (BaseGridMgr_o *)0x0) goto LAB_1804fde8e;
						pBVar3 = pBVar1->_placePreview;
						bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)0x0);
						if (bVar6) {
							pBVar1 = BaseGridMgr_TypeInfo->static_fields->I;
							if (pBVar1 == (BaseGridMgr_o *)0x0) goto LAB_1804fde8e;
							BaseGridMgr__ClickRearrange(pBVar1,(BuildingObj_o *)0x0);
						}
					}
					return;
				}
				pBVar1 = BaseGridMgr_TypeInfo->static_fields->I;
				if (pBVar1 != (BaseGridMgr_o *)0x0) {
					pBVar3 = pBVar1->_placePreview;
					pBVar1 = BaseGridMgr_TypeInfo->static_fields->I;
					if ((pBVar3 != (BuildingObj_o *)0x0) && (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar3),pUVar7 != (UnityEngine_Transform_o *)0x0)) {
						pUVar8 = UnityEngine_Transform__get_position(aUStack_28,pUVar7);
						x = pUVar8->x;
						pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar3);
						if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
							pUVar8 = UnityEngine_Transform__get_position(aUStack_28,pUVar7);
							pBVar4 = pBVar3->Inst;
							if (pBVar4 != (BuildingInst_o *)0x0) {
								BaseGridMgr__BuildBuilding(pBVar1,x,pUVar8->y,pBVar4->Rotation);
								return;
							}
						}
					}
				}
			}
		}
	LAB_1804fde8e:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x4FE030 Offset: 0x4FD430 VA: 0x1804FE030
	private void OnRotateBuildingClicked()
	{
		// Ghidra: void BaseUI__OnRotateBuildingClicked(BaseUI_o *this, MethodInfo *method)
		undefined8 uVar1;
		BaseGridMgr_o *pBVar2;
		code *pcVar3;
		UnityEngine_Vector3_o *pUVar4;
		float fStack_28;
		float fStack_24;
		UnityEngine_Vector3_o aUStack_18 [2];

		if (DAT_18344257a == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			DAT_18344257a = '\x01';
		}
		pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
		if (pBVar2 != (BaseGridMgr_o *)0x0) {
			BaseGridMgr__RotatePlacePreview(pBVar2,1);
			pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
			if (pBVar2 != (BaseGridMgr_o *)0x0) {
				pUVar4 = BaseGridMgr__GetHoverPosAtScreenPos(aUStack_18,pBVar2,(UnityEngine_Vector2_o)pBVar2->_lastBuildingDragTouchPos.fields);
				uVar1._0_4_ = pUVar4->x;
				uVar1._4_4_ = pUVar4->y;
				pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
				if (pBVar2 != (BaseGridMgr_o *)0x0) {
					fStack_24 = (float)((ulonglong)uVar1 >> 0x20);
					fStack_28 = (float)uVar1;
					BaseGridMgr__SetHover(pBVar2,fStack_28,fStack_24,false);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4FD2A0 Offset: 0x4FC6A0 VA: 0x1804FD2A0
	private void OnCancelBuildingClicked()
	{
		// Ghidra: void BaseUI__OnCancelBuildingClicked(BaseUI_o *this, MethodInfo *method)
		BaseMgr_o *__this_00;
		BaseGridMgr_o *__this_01;
		code *pcVar1;

		if (DAT_18344257b == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_18344257b = '\x01';
		}
		__this_00 = BaseMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BaseMgr_o *)0x0) {
			if (__this_00->CurState != 10) {
				if (__this_00->CurState == 2) {
					BaseMgr__SetState(__this_00,0,false);
					return;
				}
				return;
			}
			__this_01 = BaseGridMgr_TypeInfo->static_fields->I;
			if (__this_01 != (BaseGridMgr_o *)0x0) {
				BaseGridMgr__CancelRearrange(__this_01);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4FDB40 Offset: 0x4FCF40 VA: 0x1804FDB40
	private void OnMultiUpgradeClicked()
	{
		// Ghidra: void BaseUI__OnMultiUpgradeClicked(BaseUI_o *this, MethodInfo *method)
		BaseGridMgr_o *__this_00;
		code *pcVar1;

		if (DAT_18344257c == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			DAT_18344257c = '\x01';
		}
		__this_00 = BaseGridMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BaseGridMgr_o *)0x0) {
			BaseGridMgr__ShowUpgradeMultiSelectionDialog(__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4FDAF0 Offset: 0x4FCEF0 VA: 0x1804FDAF0
	private void OnMultiDeleteClicked()
	{
		// Ghidra: void BaseUI__OnMultiDeleteClicked(BaseUI_o *this, MethodInfo *method)
		BaseGridMgr_o *__this_00;
		code *pcVar1;

		if (DAT_18344257d == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			DAT_18344257d = '\x01';
		}
		__this_00 = BaseGridMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BaseGridMgr_o *)0x0) {
			BaseGridMgr__ShowDismantleMultiSelectionDialog(__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4FE270 Offset: 0x4FD670 VA: 0x1804FE270
	private void OnTouchActionRightClicked()
	{
		// Ghidra: void BaseUI__OnTouchActionRightClicked(BaseUI_o *this, MethodInfo *method)
		float fVar1;
		BaseMgr_o *pBVar2;
		BasePlayer_o *pBVar3;
		AssignWorkerUI_o *pAVar4;
		BuildingObj_o *pBVar5;
		BallPreview_o *pBVar6;
		BuildingInst_o *pBVar7;
		CharMetaInst_o *__this_00;
		SaveMgr_o *__this_01;
		InputMgr_o *__this_02;
		code *pcVar8;
		UnityEngine_Vector2_o aimDir;

		if (DAT_18344257e == '\0') {
			FUN_1802b54c0(&AssignWorkerUI_TypeInfo);
			FUN_1802b54c0(&BallPreview_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BasePlayer_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_18344257e = '\x01';
		}
		pBVar2 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar2 != (BaseMgr_o *)0x0) {
			if (pBVar2->CurState == 0x11) {
				pAVar4 = AssignWorkerUI_TypeInfo->static_fields->I;
				if ((pAVar4 != (AssignWorkerUI_o *)0x0) && (pBVar5 = pAVar4->TgtBuilding, pBVar5 != (BuildingObj_o *)0x0)) {
					pBVar6 = BallPreview_TypeInfo->static_fields->I;
					if (pBVar6 != (BallPreview_o *)0x0) {
						fVar1 = pBVar6->_aimDir.y;
						pBVar7 = pBVar5->Inst;
						if (pBVar7 != (BuildingInst_o *)0x0) {
							pBVar7->LauncherAimDir.x = pBVar6->_aimDir.x;
							pBVar7->LauncherAimDir.y = fVar1;
							pAVar4 = AssignWorkerUI_TypeInfo->static_fields->I;
							if ((pAVar4 != (AssignWorkerUI_o *)0x0) && (__this_00 = pAVar4->PendingSelectedChar, __this_00 != (CharMetaInst_o *)0x0)) {
								CharMetaInst__SetWorking(__this_00,pAVar4->TgtBuilding);
								pAVar4 = AssignWorkerUI_TypeInfo->static_fields->I;
								if (pAVar4 != (AssignWorkerUI_o *)0x0) {
									BallUtl__CalculateLauncherHitBuildings(pAVar4->TgtBuilding);
									__this_01 = SaveMgr_TypeInfo->static_fields->I;
									if (__this_01 != (SaveMgr_o *)0x0) {
										SaveMgr__MarkMetaDirty(__this_01);
										__this_02 = InputMgr_TypeInfo->static_fields->I;
										if (__this_02 != (InputMgr_o *)0x0) {
											InputMgr__ConsumeInputA(__this_02);
											pBVar2 = BaseMgr_TypeInfo->static_fields->I;
											if (pBVar2 != (BaseMgr_o *)0x0) {
												BaseMgr__SetState(pBVar2,0,false);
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
			else {
				if (pBVar2->CurState != 4) {
					return;
				}
				pBVar3 = BasePlayer_TypeInfo->static_fields->I;
				if (pBVar3 != (BasePlayer_o *)0x0) {
					pBVar2 = BaseMgr_TypeInfo->static_fields->I;
					if (pBVar2 != (BaseMgr_o *)0x0) {
						aimDir.y = pBVar3->_lastAimDir.y;
						aimDir.x = pBVar3->_lastAimDir.x;
						BaseMgr__LaunchWorkers(pBVar2,aimDir);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x4FDB90 Offset: 0x4FCF90 VA: 0x1804FDB90
	private void OnMultiselectedToggled()
	{
		// Ghidra: void BaseUI__OnMultiselectedToggled(BaseUI_o *this, MethodInfo *method)
		BaseGridMgr_o *pBVar1;
		code *pcVar2;

		if (DAT_18344257f == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			DAT_18344257f = '\x01';
		}
		pBVar1 = BaseGridMgr_TypeInfo->static_fields->I;
		if (pBVar1 != (BaseGridMgr_o *)0x0) {
			(BaseGridMgr_TypeInfo->static_fields->I->fields).IsMultiselectEnabled = pBVar1->IsMultiselectEnabled == false;
			BaseUI__RefreshBuildBtn(this);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4FEE70 Offset: 0x4FE270 VA: 0x1804FEE70
	public void RefreshDLCResourceRect()
	{
		// Ghidra: void BaseUI__RefreshDLCResourceRect(BaseUI_o *this, MethodInfo *method)
		float *pfVar1;
		ResourceText_array *pRVar2;
		longlong lVar3;
		TMPro_TMP_Text_o *__this_00;
		CamMgr_o *pCVar4;
		UnityEngine_Camera_o *cam;
		code *pcVar5;
		UnityEngine_Vector2_o value;
		float fVar6;
		float fVar7;
		bool bVar8;
		UnityEngine_GameObject_o *pUVar9;
		UnityEngine_Rect_array *pUVar10;
		UnityEngine_RectTransform_o *pUVar11;
		UnityEngine_Rect_o *pUVar12;
		uint uVar13;
		longlong lVar14;
		longlong lVar15;
		float fVar16;
		UnityEngine_Rect_o UStack_38;

		bVar8 = DLCUtl__CanAccessDLC(0);
		pRVar2 = this->TxtResources;
		if (bVar8) {
			if (pRVar2 == (ResourceText_array *)0x0) goto LAB_1804ff08a;
			if (*(uint *)&pRVar2->max_length < 5) goto LAB_1804ff090;
			if ((pRVar2->m_Items[4] == (ResourceText_o *)0x0) || (pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pRVar2->m_Items[4]),pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804ff08a;
			UnityEngine_GameObject__SetActive(pUVar9,true);
			pUVar11 = this->XfmResourceBacking;
			if (pUVar11 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804ff08a;
			fVar16 = 13.0;
		}
		else {
			if (pRVar2 == (ResourceText_array *)0x0) goto LAB_1804ff08a;
			if (*(uint *)&pRVar2->max_length < 5) {
	LAB_1804ff090:
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			if ((pRVar2->m_Items[4] == (ResourceText_o *)0x0) || (pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pRVar2->m_Items[4]),pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804ff08a;
			UnityEngine_GameObject__SetActive(pUVar9,false);
			pUVar11 = this->XfmResourceBacking;
			if (pUVar11 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804ff08a;
			fVar16 = 73.0;
		}
		value.y = 12.0;
		value.x = fVar16;
		UnityEngine_RectTransform__set_anchoredPosition(pUVar11,value);
		if (DAT_183442580 == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_183442580 = '\x01';
		}
		pUVar10 = this->ResourceTextRect;
		uVar13 = 0;
		if (pUVar10 != (UnityEngine_Rect_array *)0x0) {
			lVar15 = 0x20;
			lVar14 = 0x20;
			while( true ) {
				if (*(int *)&pUVar10->max_length <= (int)uVar13) {
					return;
				}
				pRVar2 = this->TxtResources;
				pUVar10 = this->ResourceTextRect;
				if (pRVar2 == (ResourceText_array *)0x0) break;
				if (*(uint *)&pRVar2->max_length <= uVar13) goto LAB_1804ff090;
				lVar3 = *(longlong *)((longlong)pRVar2->m_Items + lVar14 + -0x20);
				if ((lVar3 == 0) || (__this_00 = *(TMPro_TMP_Text_o **)(lVar3 + 0x28), __this_00 == (TMPro_TMP_Text_o *)0x0)) break;
				pUVar11 = TMPro_TMP_Text__get_rectTransform(__this_00);
				pCVar4 = CamMgr_TypeInfo->static_fields->I;
				if (pCVar4 == (CamMgr_o *)0x0) break;
				cam = pCVar4->Cam;
				pUVar12 = UIUtl__RectTransformToScreenSpace(&UStack_38,pUVar11,cam,false);
				if (pUVar10 == (UnityEngine_Rect_array *)0x0) break;
				if (*(uint *)&pUVar10->max_length <= uVar13) goto LAB_1804ff090;
				fVar16 = pUVar12->m_YMin;
				fVar6 = pUVar12->m_Width;
				fVar7 = pUVar12->m_Height;
				uVar13 = uVar13 + 1;
				lVar14 = lVar14 + 8;
				pfVar1 = (float *)((longlong)&(((UnityEngine_Rect_array *)(pUVar10->m_Items + -2))->obj).klass + lVar15);
				*pfVar1 = pUVar12->m_XMin;
				pfVar1[1] = fVar16;
				pfVar1[2] = fVar6;
				pfVar1[3] = fVar7;
				pUVar10 = this->ResourceTextRect;
				lVar15 = lVar15 + 0x10;
				if (pUVar10 == (UnityEngine_Rect_array *)0x0) break;
			}
		}
	LAB_1804ff08a:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x4FF4D0 Offset: 0x4FE8D0 VA: 0x1804FF4D0
	public void RefreshResourceRect()
	{
		// Ghidra: void BaseUI__RefreshResourceRect(BaseUI_o *this, MethodInfo *method)
		float *pfVar1;
		ResourceText_array *pRVar2;
		longlong lVar3;
		TMPro_TMP_Text_o *__this_00;
		CamMgr_o *pCVar4;
		UnityEngine_Camera_o *cam;
		code *pcVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		UnityEngine_Rect_array *pUVar9;
		UnityEngine_RectTransform_o *transform;
		UnityEngine_Rect_o *pUVar10;
		uint uVar11;
		longlong lVar12;
		longlong lVar13;
		UnityEngine_Rect_o UStack_38;

		if (DAT_183442580 == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_183442580 = '\x01';
		}
		pUVar9 = this->ResourceTextRect;
		uVar11 = 0;
		if (pUVar9 != (UnityEngine_Rect_array *)0x0) {
			lVar12 = 0x20;
			lVar13 = 0x20;
			while( true ) {
				if (*(int *)&pUVar9->max_length <= (int)uVar11) {
					return;
				}
				pRVar2 = this->TxtResources;
				pUVar9 = this->ResourceTextRect;
				if (pRVar2 == (ResourceText_array *)0x0) break;
				if (*(uint *)&pRVar2->max_length <= uVar11) {
	LAB_1804ff628:
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				lVar3 = *(longlong *)((longlong)pRVar2->m_Items + lVar13 + -0x20);
				if ((lVar3 == 0) || (__this_00 = *(TMPro_TMP_Text_o **)(lVar3 + 0x28), __this_00 == (TMPro_TMP_Text_o *)0x0)) break;
				transform = TMPro_TMP_Text__get_rectTransform(__this_00);
				pCVar4 = CamMgr_TypeInfo->static_fields->I;
				if (pCVar4 == (CamMgr_o *)0x0) break;
				cam = pCVar4->Cam;
				pUVar10 = UIUtl__RectTransformToScreenSpace(&UStack_38,transform,cam,false);
				if (pUVar9 == (UnityEngine_Rect_array *)0x0) break;
				if (*(uint *)&pUVar9->max_length <= uVar11) goto LAB_1804ff628;
				fVar6 = pUVar10->m_YMin;
				fVar7 = pUVar10->m_Width;
				fVar8 = pUVar10->m_Height;
				uVar11 = uVar11 + 1;
				lVar13 = lVar13 + 8;
				pfVar1 = (float *)((longlong)&(((UnityEngine_Rect_array *)(pUVar9->m_Items + -2))->obj).klass + lVar12);
				*pfVar1 = pUVar10->m_XMin;
				pfVar1[1] = fVar6;
				pfVar1[2] = fVar7;
				pfVar1[3] = fVar8;
				pUVar9 = this->ResourceTextRect;
				lVar12 = lVar12 + 0x10;
				if (pUVar9 == (UnityEngine_Rect_array *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x4FE100 Offset: 0x4FD500 VA: 0x1804FE100
	private void OnShowUpgradeablePressed()
	{
		// Ghidra: void BaseUI__OnShowUpgradeablePressed(BaseUI_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_183442581 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442581 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_showUpgradeableAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_183442582 == '\0') {
			FUN_1802b54c0(&BaseUI_<_RunShowUpgradeable>d__117_TypeInfo);
			DAT_183442582 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseUI_<_RunShowUpgradeable>d__117_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_showUpgradeableAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(BaseUI.<_RunShowUpgradeable>d__117))]
	// RVA: 0x5006A0 Offset: 0x4FFAA0 VA: 0x1805006A0
	private IEnumerator<float> _RunShowUpgradeable()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseUI___RunShowUpgradeable(BaseUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442582 == '\0') {
			FUN_1802b54c0(&BaseUI_<_RunShowUpgradeable>d__117_TypeInfo);
			DAT_183442582 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseUI_<_RunShowUpgradeable>d__117_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnTouchCheatsClicked()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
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
}

// Namespace: 
[CompilerGenerated]
private sealed class BaseUI.<_AnimateSidebar>d__97 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 973
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseUI <>4__this; // 0x18
	public CoolButton selectOnComplete; // 0x20
	private Vector2 <tgtPos>5__2; // 0x28
	private float <startTime>5__3; // 0x30
	private Vector2 <startPos>5__4; // 0x34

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

	// RVA: 0x501E60 Offset: 0x501260 VA: 0x180501E60 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseUI_<_AnimateSidebar>d__97__MoveNext(BaseUI___AnimateSidebar_d__97_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		BaseUI_o *__this_00;
		AudioMgr_o *__this_01;
		UnityEngine_RectTransform_o *pUVar3;
		BaseHoverPopup_o *__this_02;
		AnimCurveMgr_o *pAVar4;
		UnityEngine_AnimationCurve_o *__this_03;
		CoolButton_o *pCVar5;
		code *pcVar6;
		UnityEngine_Vector2_o value;
		bool bVar7;
		undefined uVar8;
		UnityEngine_Vector2_o UVar9;
		float fVar10;
		float fVar11;
		float fStackX_8;
		float fStackX_c;

		if (DAT_183442583 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0();
			DAT_183442583 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (__this_00 == (BaseUI_o *)0x0) goto LAB_18050219f;
			__this_00->_isAnimatingSidebar = true;
			BaseUI__ClearSidebarSelection(__this_00);
			__this_01 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_01 == (AudioMgr_o *)0x0) goto LAB_18050219f;
			AudioMgr__PlayEvent(__this_01,"event:/ui/sidebar_slide",(UnityEngine_Transform_o *)0x0,1.0);
			pUVar3 = __this_00->XfmBotBar;
			if (__this_00->_isSidebarSelected == false) {
				if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18050219f;
				UVar9 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3);
				fVar10 = UVar9.y;
				fVar11 = -90.0;
			}
			else {
				if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18050219f;
				UVar9 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3);
				fVar10 = UVar9.y;
				fVar11 = -20.0;
			}
			this->_tgtPos_5__2.x = fVar11;
			this->_tgtPos_5__2.y = fVar10;
			__this_02 = BaseHoverPopup_TypeInfo->static_fields->I;
			if (__this_02 == (BaseHoverPopup_o *)0x0) goto LAB_18050219f;
			BaseHoverPopup__ClearHover(__this_02);
			fVar10 = UnityEngine_Time__get_time();
			this->_startTime_5__3 = fVar10;
			pUVar3 = __this_00->XfmBotBar;
			if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18050219f;
			UVar9 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3);
			fStackX_8 = UVar9.x;
			fStackX_c = UVar9.y;
			this->_startPos_5__4.x = fStackX_8;
			this->_startPos_5__4.y = fStackX_c;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar10 = UnityEngine_Time__get_time();
		if (fVar10 - this->_startTime_5__3 < 0.2) {
			pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar4 != (AnimCurveMgr_o *)0x0) {
				__this_03 = pAVar4->CrvEaseOut;
				fVar10 = UnityEngine_Time__get_time();
				if ((__this_03 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar10 = UnityEngine_AnimationCurve__Evaluate(__this_03,(fVar10 - this->_startTime_5__3) / 0.2), __this_00 != (BaseUI_o *)0x0)) {
					pUVar3 = __this_00->XfmBotBar;
					fVar11 = this->_startPos_5__4.x;
					fVar1 = this->_startPos_5__4.y;
					if (fVar10 < 0.0) {
						fVar10 = 0.0;
					}
					else if (1.0 < fVar10) {
						fVar10 = 1.0;
					}
					if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
						UVar9.y = (this->_tgtPos_5__2.y - fVar1) * fVar10 + fVar1;
						UVar9.x = (this->_tgtPos_5__2.x - fVar11) * fVar10 + fVar11;
						UnityEngine_RectTransform__set_anchoredPosition(pUVar3,UVar9);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
		else if (__this_00 != (BaseUI_o *)0x0) {
			pUVar3 = __this_00->XfmBotBar;
			if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
				value.y = this->_tgtPos_5__2.y;
				value.x = this->_tgtPos_5__2.x;
				UnityEngine_RectTransform__set_anchoredPosition(pUVar3,value);
				__this_00->_isAnimatingSidebar = false;
				if (__this_00->_isSidebarSelected != false) {
					pCVar5 = this->selectOnComplete;
					bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar5,(UnityEngine_Object_o *)0x0);
					if (bVar7) {
						pCVar5 = this->selectOnComplete;
						if (pCVar5 == (CoolButton_o *)0x0) goto LAB_18050219f;
						pCVar5->Select(4) /*virtual slot 15*/;
					}
				}
				return false;
			}
		}
	LAB_18050219f:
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
	// RVA: 0x5021B0 Offset: 0x5015B0 VA: 0x1805021B0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseUI_<_AnimateSidebar>d__97__System_Collections_IEnumerator_Reset(BaseUI___AnimateSidebar_d__97_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseUI_<_AnimateSidebar>d__97_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseUI.<_FadeUI>d__73 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 974
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseUI <>4__this; // 0x18
	public float len; // 0x20
	public float alpha; // 0x24
	private float <startTime>5__2; // 0x28
	private float <startAlpha>5__3; // 0x2C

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

	// RVA: 0x5021F0 Offset: 0x5015F0 VA: 0x1805021F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseUI_<_FadeUI>d__73__MoveNext(BaseUI___FadeUI_d__73_o *this, MethodInfo *method)
		int iVar1;
		BaseUI_o *pBVar2;
		UnityEngine_CanvasGroup_o *pUVar3;
		UnityEngine_RectTransform_o *pUVar4;
		code *pcVar5;
		undefined uVar6;
		UnityEngine_GameObject_o *pUVar7;
		float fVar8;
		float fVar9;

		iVar1 = this->__1__state;
		pBVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if ((pBVar2 == (BaseUI_o *)0x0) || (pUVar3 = pBVar2->CvsGrpMain, pUVar3 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_1805023e1;
			UnityEngine_CanvasGroup__set_interactable(pUVar3,false);
			pUVar4 = pBVar2->XfmBotBar;
			if ((pUVar4 == (UnityEngine_RectTransform_o *)0x0) || (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4),pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805023e1;
			UnityEngine_GameObject__SetActive(pUVar7,true);
			fVar8 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar8;
			pUVar3 = pBVar2->CvsGrpMain;
			if (pUVar3 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_1805023e1;
			fVar8 = UnityEngine_CanvasGroup__get_alpha(pUVar3);
			this->_startAlpha_5__3 = fVar8;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar8 = UnityEngine_Time__get_time();
		if (this->len <= fVar8 - this->_startTime_5__2) {
			if ((pBVar2 != (BaseUI_o *)0x0) && (pUVar3 = pBVar2->CvsGrpMain, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0)) {
				UnityEngine_CanvasGroup__set_alpha(pUVar3,this->alpha);
				pUVar3 = pBVar2->CvsGrpResources;
				if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
					UnityEngine_CanvasGroup__set_alpha(pUVar3,this->alpha);
					if (pBVar2->_isUIHidden == false) {
						pUVar3 = pBVar2->CvsGrpMain;
						if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
							UnityEngine_CanvasGroup__set_interactable(pUVar3,true);
							return false;
						}
					}
					else {
						pUVar4 = pBVar2->XfmBotBar;
						if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar7,false);
							return false;
						}
					}
				}
			}
		}
		else {
			fVar9 = UnityEngine_Time__get_time();
			fVar8 = this->_startAlpha_5__3;
			fVar9 = (fVar9 - this->_startTime_5__2) / this->len;
			if (fVar9 < 0.0) {
				fVar9 = 0.0;
			}
			else if (1.0 < fVar9) {
				fVar9 = 1.0;
			}
			fVar8 = (this->alpha - fVar8) * fVar9 + fVar8;
			if ((pBVar2 != (BaseUI_o *)0x0) && (pUVar3 = pBVar2->CvsGrpMain, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0)) {
				UnityEngine_CanvasGroup__set_alpha(pUVar3,fVar8);
				pUVar3 = pBVar2->CvsGrpResources;
				if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
					UnityEngine_CanvasGroup__set_alpha(pUVar3,fVar8);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_1805023e1:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar6 = (*pcVar5)();
		return (bool)uVar6;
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
	// RVA: 0x5023F0 Offset: 0x5017F0 VA: 0x1805023F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseUI_<_FadeUI>d__73__System_Collections_IEnumerator_Reset(BaseUI___FadeUI_d__73_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseUI_<_FadeUI>d__73_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseUI.<_RunShowUpgradeable>d__117 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 975
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseUI <>4__this; // 0x18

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

	// RVA: 0x503E10 Offset: 0x503210 VA: 0x180503E10 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseUI_<_RunShowUpgradeable>d__117__MoveNext(BaseUI___RunShowUpgradeable_d__117_o *this, MethodInfo *method)
		int iVar1;
		BaseUI_o *pBVar2;
		BaseGridMgr_o *pBVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		undefined uVar6;

		if (DAT_183442584 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			DAT_183442584 = '\x01';
		}
		iVar1 = this->__1__state;
		pBVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
			if (pBVar3 == (BaseGridMgr_o *)0x0) goto LAB_180503ed5;
			BaseGridMgr__RefreshUpgradeable(pBVar3,true);
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		if ((pBVar2 != (BaseUI_o *)0x0) && (pCVar4 = pBVar2->BtnShowUpgradeable, pCVar4 != (CoolButton_o *)0x0)) {
			if (pCVar4->_btnState == 1) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
			if (pBVar3 != (BaseGridMgr_o *)0x0) {
				BaseGridMgr__RefreshUpgradeable(pBVar3,false);
				return false;
			}
		}
	LAB_180503ed5:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar6 = (*pcVar5)();
		return (bool)uVar6;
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
	// RVA: 0x503EE0 Offset: 0x5032E0 VA: 0x180503EE0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseUI_<_RunShowUpgradeable>d__117__System_Collections_IEnumerator_Reset(BaseUI___RunShowUpgradeable_d__117_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseUI_<_RunShowUpgradeable>d__117_System_Collections_IEnumerator_Reset__);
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
