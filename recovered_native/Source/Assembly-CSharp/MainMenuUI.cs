// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: MainMenuUI（另含 4 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class MainMenuUI : MonoBehaviour // TypeDefIndex: 793
{
	// Fields
	public static MainMenuUI I; // 0x0
	public VerticalLayoutGroup VertGrpButtons; // 0x20
	public RectTransform XfmBtns; // 0x28
	public CanvasGroup GrpBtns; // 0x30
	public CoolSelectableWrapper WrapperBtns; // 0x38
	[NamedArray(typeof(MainMenuOption))]
	public MainMenuBtn[] Btns; // 0x40
	public Material MatBtnCentered; // 0x48
	public Material MatBtnLeft; // 0x50
	public MeshRenderer PrecompileCube; // 0x58
	public CoolButton BtnPrecompileSkip; // 0x60
	public bool IsRunningSplashScreen; // 0x68
	private CoroutineHandle _splashScreenRoutine; // 0x6C
	public Image ImgSplashBacking; // 0x70
	public Canvas CvsSplashScreen; // 0x78
	public CanvasGroup CvsGrpDevolver; // 0x80
	public CanvasGroup CvsGrpMyLogo; // 0x88
	public TextMeshProUGUI TxtMyLogo; // 0x90
	public CanvasGroup CvsGrpEpilepsy; // 0x98
	public CanvasGroup CvsGrpShaders; // 0xA0
	public CanvasGroup CvsGrpMobileFreeTrial; // 0xA8
	public CoolButton BtnFreeTrialContinue; // 0xB0
	public CoolButton BtnFreeTrialBuy; // 0xB8
	public Localize LocFreeTrialBuy; // 0xC0
	private bool _continueTrial; // 0xC8
	public Slider SliderShaderProgress; // 0xD0
	public BaseCharObj[] BallbylonGuards; // 0xD8
	public BaseCharObj[] BallbylonChars; // 0xE0
	public GameObject WrapperTitle; // 0xE8
	public Image LogoBackground; // 0xF0
	public Image LogoBall; // 0xF8
	public Image LogoX; // 0x100
	public Image LogoPit; // 0x108
	public XboxGamertagDisplay GamertagDisplay; // 0x110
	public DiscordIconDisplay DiscordDisp; // 0x118
	private bool _skipSplash; // 0x120
	private bool _hasAnySaveData; // 0x121
	private EventInstance _splashStinger; // 0x128
	public CoolButton BtnMobileSkip; // 0x130
	public Image ImgMobileSkipFill; // 0x138
	public GameObject WrapperCloudState; // 0x140
	public Localize LocCloudSaveState; // 0x148
	public CanvasGroup CvsGrpCloudSaveState; // 0x150
	public CoolButton BtnCloudSaveState; // 0x158
	private string _cheatCodeOrder; // 0x160
	private const int kShaderVersion = 1;
	private CoroutineHandle _curFade; // 0x168

	// Methods

	// RVA: 0x463010 Offset: 0x462410 VA: 0x180463010
	private void Awake()
	{
		// Ghidra: void MainMenuUI__Awake(MainMenuUI_o *this, MethodInfo *method)
		longlong lVar1;
		UnityEngine_Component_o *__this_00;
		CoolButton_o *pCVar2;
		code *pcVar3;
		MainMenuBtn_array *pMVar4;
		UnityEngine_GameObject_o *pUVar5;
		System_Action_o *pSVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		longlong lVar11;
		uint uVar12;

		if (DAT_1834421b3 == '\0') {
			FUN_1802b54c0(&Method_MainMenuUI_OnFreeTrialBuyClicked__);
			FUN_1802b54c0(&Method_MainMenuUI_OnFreeTrialContinueClicked__);
			FUN_1802b54c0(&Method_MainMenuUI_OnPrecompileSkipClicked__);
			FUN_1802b54c0(&MainMenuUI_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_1834421b3 = '\x01';
		}
		pMVar4 = this->Btns;
		pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
		if (pMVar4 != (MainMenuBtn_array *)0x0) {
			lVar11 = 0x20;
			pDVar8 = pDVar10;
			do {
				uVar12 = (uint)pDVar8;
				if (*(int *)&pMVar4->max_length <= (int)uVar12) {
					pUVar5 = this->WrapperCloudState;
					if (pUVar5 == (UnityEngine_GameObject_o *)0x0) break;
					UnityEngine_GameObject__SetActive(pUVar5,false);
					__this_00 = (UnityEngine_Component_o *)this->PrecompileCube;
					if ((__this_00 == (UnityEngine_Component_o *)0x0) || (pUVar5 = UnityEngine_Component__get_gameObject(__this_00),pUVar5 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar5,false);
					MainMenuUI_TypeInfo->static_fields->I = this;
					thunk_FUN_180331db0(MainMenuUI_TypeInfo->static_fields);
					pMVar4 = this->Btns;
					if (pMVar4 == (MainMenuBtn_array *)0x0) break;
					if (5 < *(uint *)&pMVar4->max_length) {
						if ((pMVar4->m_Items[5] == (MainMenuBtn_o *)0x0) || (pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pMVar4->m_Items[5]),pUVar5 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar5,false);
						pMVar4 = this->Btns;
						if (pMVar4 == (MainMenuBtn_array *)0x0) break;
						if (6 < *(uint *)&pMVar4->max_length) {
							if ((pMVar4->m_Items[6] == (MainMenuBtn_o *)0x0) || (pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pMVar4->m_Items[6]), pUVar5 == (UnityEngine_GameObject_o *)0x0)) break;
							UnityEngine_GameObject__SetActive(pUVar5,false);
							pMVar4 = this->Btns;
							if (pMVar4 == (MainMenuBtn_array *)0x0) break;
							if (7 < *(uint *)&pMVar4->max_length) {
								if ((pMVar4->m_Items[7] != (MainMenuBtn_o *)0x0) && (pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pMVar4->m_Items[7]), pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
									UnityEngine_GameObject__SetActive(pUVar5,false);
									pCVar2 = this->BtnPrecompileSkip;
									if (pCVar2 != (CoolButton_o *)0x0) {
										pDVar8 = pCVar2->OnClicked;
										pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
										System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_MainMenuUI_OnPrecompileSkipClicked__);
										pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
										pDVar8 = pDVar10;
										if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
										}
										else {
											pDVar9 = pDVar10;
											if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
												pDVar9 = pDVar7;
											}
											if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar7);
												pcVar3 = (code *)swi(3);
												(*pcVar3)();
												return;
											}
											pCVar2->OnClicked = pDVar9;
											if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
												pDVar8 = pDVar7;
											}
											if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
												pcVar3 = (code *)swi(3);
												(*pcVar3)();
												return;
											}
										}
										thunk_FUN_180331db0(&pCVar2->OnClicked,pDVar8);
										pCVar2 = this->BtnFreeTrialContinue;
										if (pCVar2 != (CoolButton_o *)0x0) {
											pDVar8 = pCVar2->OnClicked;
											pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
											System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_MainMenuUI_OnFreeTrialContinueClicked__);
											pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
											pDVar8 = pDVar10;
											if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
											}
											else {
												pDVar9 = pDVar10;
												if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
													pDVar9 = pDVar7;
												}
												if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													FUN_1802b4830(pDVar7);
													pcVar3 = (code *)swi(3);
													(*pcVar3)();
													return;
												}
												pCVar2->OnClicked = pDVar9;
												if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
													pDVar8 = pDVar7;
												}
												if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
													pcVar3 = (code *)swi(3);
													(*pcVar3)();
													return;
												}
											}
											thunk_FUN_180331db0(&pCVar2->OnClicked,pDVar8);
											pCVar2 = this->BtnFreeTrialBuy;
											if (pCVar2 != (CoolButton_o *)0x0) {
												pDVar8 = pCVar2->OnClicked;
												pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
												System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_MainMenuUI_OnFreeTrialBuyClicked__);
												pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
												if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
												}
												else {
													pDVar7 = pDVar10;
													if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
														pDVar7 = pDVar8;
													}
													if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
														FUN_1802b4830(pDVar8);
														pcVar3 = (code *)swi(3);
														(*pcVar3)();
														return;
													}
													pCVar2->OnClicked = pDVar7;
													if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
														pDVar10 = pDVar8;
													}
													if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
														FUN_1802b4830(pDVar8);
														pcVar3 = (code *)swi(3);
														(*pcVar3)();
														return;
													}
												}
												thunk_FUN_180331db0(&pCVar2->OnClicked);
												pCVar2 = this->BtnMobileSkip;
												if ((pCVar2 != (CoolButton_o *)0x0) && (pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2),pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
													UnityEngine_GameObject__SetActive(pUVar5,false);
													return;
												}
											}
										}
									}
								}
								break;
							}
						}
					}
	LAB_180463419:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				if (pMVar4 == (MainMenuBtn_array *)0x0) break;
				if (*(uint *)&pMVar4->max_length <= uVar12) goto LAB_180463419;
				lVar1 = *(longlong *)((longlong)pMVar4->m_Items + lVar11 + -0x20);
				if (lVar1 == 0) break;
				*(uint *)(lVar1 + 0x20) = uVar12;
				lVar11 = lVar11 + 8;
				pMVar4 = this->Btns;
				pDVar8 = (DelegateUtl_NoArgsEvent_o *)(ulonglong)(uVar12 + 1);
			} while (pMVar4 != (MainMenuBtn_array *)0x0);
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void EnableLanguageChoice(bool isOn)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x464560 Offset: 0x463960 VA: 0x180464560
	public void SetBtnsEnabled(bool enabled)
	{
		// Ghidra: void MainMenuUI__SetBtnsEnabled(MainMenuUI_o *this, bool enabled, MethodInfo *method)
		longlong lVar1;
		UnityEngine_Behaviour_o *__this_00;
		longlong *plVar2;
		code *pcVar3;
		MainMenuBtn_array *pMVar4;
		uint uVar5;
		longlong lVar6;

		pMVar4 = this->Btns;
		uVar5 = 0;
		if (pMVar4 != (MainMenuBtn_array *)0x0) {
			lVar6 = 0x20;
			while( true ) {
				if (*(int *)&pMVar4->max_length <= (int)uVar5) {
					return;
				}
				if (pMVar4 == (MainMenuBtn_array *)0x0) break;
				if (*(uint *)&pMVar4->max_length <= uVar5) {
	LAB_180464695:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				lVar1 = *(longlong *)((longlong)pMVar4->m_Items + lVar6 + -0x20);
				if ((lVar1 == 0) || (__this_00 = *(UnityEngine_Behaviour_o **)(lVar1 + 0x28),__this_00 == (UnityEngine_Behaviour_o *)0x0)) break;
				UnityEngine_Behaviour__set_enabled(__this_00,enabled);
				pMVar4 = this->Btns;
				if (pMVar4 == (MainMenuBtn_array *)0x0) break;
				if (*(uint *)&pMVar4->max_length <= uVar5) goto LAB_180464695;
				lVar1 = *(longlong *)((longlong)pMVar4->m_Items + lVar6 + -0x20);
				if (((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x28), lVar1 == 0)) || (plVar2 = *(longlong **)(lVar1 + 0x100), plVar2 == (longlong *)0x0)) break;
				(**(code **)(*plVar2 + 0x2c8))(plVar2,enabled,*(undefined8 *)(*plVar2 + 0x2d0));
				pMVar4 = this->Btns;
				if (pMVar4 == (MainMenuBtn_array *)0x0) break;
				if (*(uint *)&pMVar4->max_length <= uVar5) goto LAB_180464695;
				lVar1 = *(longlong *)((longlong)pMVar4->m_Items + lVar6 + -0x20);
				if ((lVar1 == 0) || (plVar2 = *(longlong **)(lVar1 + 0x38), plVar2 == (longlong *)0x0)) break;
				(**(code **)(*plVar2 + 0x2c8))(plVar2,enabled,*(undefined8 *)(*plVar2 + 0x2d0));
				pMVar4 = this->Btns;
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 8;
				if (pMVar4 == (MainMenuBtn_array *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4644C0 Offset: 0x4638C0 VA: 0x1804644C0
	public void SetBtnViz(CoolButtonViz viz)
	{
		// Ghidra: void MainMenuUI__SetBtnViz(MainMenuUI_o *this, CoolButtonViz_o *viz, MethodInfo *method)
		longlong lVar1;
		CoolButton_o *__this_00;
		code *pcVar2;
		MainMenuBtn_array *pMVar3;
		uint uVar4;
		longlong lVar5;

		pMVar3 = this->Btns;
		uVar4 = 0;
		if (pMVar3 != (MainMenuBtn_array *)0x0) {
			lVar5 = 0x20;
			while( true ) {
				if (*(int *)&pMVar3->max_length <= (int)uVar4) {
					return;
				}
				if (pMVar3 == (MainMenuBtn_array *)0x0) break;
				if (*(uint *)&pMVar3->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				lVar1 = *(longlong *)((longlong)pMVar3->m_Items + lVar5 + -0x20);
				if ((lVar1 == 0) || (__this_00 = *(CoolButton_o **)(lVar1 + 0x28), __this_00 == (CoolButton_o *)0x0)) break;
				CoolButton__SetViz(__this_00,viz);
				pMVar3 = this->Btns;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
				if (pMVar3 == (MainMenuBtn_array *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x464390 Offset: 0x463790 VA: 0x180464390
	public void SetBtnAlign(TextAlignmentOptions align)
	{
		// Ghidra: void MainMenuUI__SetBtnAlign(MainMenuUI_o *this, int32_t align, MethodInfo *method)
		longlong lVar1;
		TMPro_TMP_Text_o *__this_00;
		code *pcVar2;
		MainMenuBtn_array *pMVar3;
		uint uVar4;
		longlong lVar5;

		pMVar3 = this->Btns;
		uVar4 = 0;
		if (pMVar3 != (MainMenuBtn_array *)0x0) {
			lVar5 = 0x20;
			while( true ) {
				if (*(int *)&pMVar3->max_length <= (int)uVar4) {
					return;
				}
				if (pMVar3 == (MainMenuBtn_array *)0x0) break;
				if (*(uint *)&pMVar3->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				lVar1 = *(longlong *)((longlong)pMVar3->m_Items + lVar5 + -0x20);
				if ((lVar1 == 0) || (__this_00 = *(TMPro_TMP_Text_o **)(lVar1 + 0x38), __this_00 == (TMPro_TMP_Text_o *)0x0)) break;
				TMPro_TMP_Text__set_alignment(__this_00,align);
				pMVar3 = this->Btns;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
				if (pMVar3 == (MainMenuBtn_array *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x464430 Offset: 0x463830 VA: 0x180464430
	public void SetBtnMat(Material m)
	{
		// Ghidra: void MainMenuUI__SetBtnMat(MainMenuUI_o *this, UnityEngine_Material_o *m, MethodInfo *method)
		MainMenuBtn_o *__this_00;
		code *pcVar1;
		MainMenuBtn_array *pMVar2;
		uint uVar3;
		longlong lVar4;

		pMVar2 = this->Btns;
		uVar3 = 0;
		if (pMVar2 != (MainMenuBtn_array *)0x0) {
			lVar4 = 0x20;
			do {
				if (*(int *)&pMVar2->max_length <= (int)uVar3) {
					return;
				}
				if (pMVar2 == (MainMenuBtn_array *)0x0) break;
				if (*(uint *)&pMVar2->max_length <= uVar3) {
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				__this_00 = *(MainMenuBtn_o **)((longlong)pMVar2->m_Items + lVar4 + -0x20);
				if (__this_00 == (MainMenuBtn_o *)0x0) break;
				MainMenuBtn__SetMat(__this_00,m);
				pMVar2 = this->Btns;
				uVar3 = uVar3 + 1;
				lVar4 = lVar4 + 8;
			} while (pMVar2 != (MainMenuBtn_array *)0x0);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4646A0 Offset: 0x463AA0 VA: 0x1804646A0
	public void SetSecondaryBtnAlpha(float alpha)
	{
		// Ghidra: void MainMenuUI__SetSecondaryBtnAlpha(MainMenuUI_o *this, float alpha, MethodInfo *method)
		XboxGamertagDisplay_o *pXVar1;
		TMPro_TextMeshProUGUI_o *__this_00;
		DiscordIconDisplay_o *pDVar2;
		UnityEngine_CanvasGroup_o *__this_01;
		code *pcVar3;

		pXVar1 = this->GamertagDisplay;
		if ((pXVar1 != (XboxGamertagDisplay_o *)0x0) && (__this_00 = pXVar1->TextMeshProUGUI, __this_00 != (TMPro_TextMeshProUGUI_o *)0x0)) {
			TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)__this_00,alpha);
			pDVar2 = this->DiscordDisp;
			if ((pDVar2 != (DiscordIconDisplay_o *)0x0) && (__this_01 = pDVar2->CvsGrp, __this_01 != (UnityEngine_CanvasGroup_o *)0x0)) {
				UnityEngine_CanvasGroup__set_alpha(__this_01,alpha * 0.6);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x464830 Offset: 0x463C30 VA: 0x180464830
	private void Start()
	{
		// Ghidra: void MainMenuUI__Start(MainMenuUI_o *this, MethodInfo *method)
		SaveMgr_o *pSVar1;
		MainMenuBtn_array *pMVar2;
		I2_Loc_Localize_o *pIVar3;
		MainMenuBtn_o *__this_00;
		InputMgr_o *pIVar4;
		SceneMgr_o *pSVar5;
		AudioMgr_o *__this_01;
		UnityEngine_Canvas_o *__this_02;
		CoolSelectableWrapper_o *pCVar6;
		FontMgr_o *__this_03;
		code *pcVar7;
		System_String_o *primary;
		bool bVar8;
		MEC_CoroutineHandle_o MVar9;
		UnityEngine_GameObject_o *pUVar10;
		System_Action_o *pSVar11;
		DelegateUtl_NoArgsEvent_o *pDVar12;
		Il2CppObject *msg;
		DelegateUtl_NoArgsEvent_o *pDVar13;
		TMPro_TextMeshProUGUI_o *__this_04;
		float value;

		if (DAT_1834421b4 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&FontMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_MainMenuUI_MyUpdate__);
			FUN_1802b54c0(&Method_MainMenuUI_OnInputChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10284/*"event:/music/mainmenu/mainmenu_loop"*/);
			DAT_1834421b4 = '\x01';
		}
		if (DAT_1834421b6 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9202/*"Save Slots"*/);
			FUN_1802b54c0(&StringLiteral_18156/*"New Game"*/);
			DAT_1834421b6 = '\x01';
		}
		pSVar1 = SaveMgr_TypeInfo->static_fields->I;
		if (pSVar1 != (SaveMgr_o *)0x0) {
			bVar8 = SaveMgr__HasAnyData(pSVar1);
			this->_hasAnySaveData = bVar8;
			pMVar2 = this->Btns;
			if (pMVar2 == (MainMenuBtn_array *)0x0) goto LAB_180464e26;
			if (*(int *)&pMVar2->max_length == 0) goto LAB_180464e41;
			if (pMVar2->m_Items[0] == (MainMenuBtn_o *)0x0) goto LAB_180464e26;
			pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pMVar2->m_Items[0]);
			pSVar1 = SaveMgr_TypeInfo->static_fields->I;
			if ((pSVar1 == (SaveMgr_o *)0x0) || (bVar8 = SaveMgr__HasMetaInSlot(pSVar1,PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot), pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180464e26;
			UnityEngine_GameObject__SetActive(pUVar10,bVar8);
			pMVar2 = this->Btns;
			if (this->_hasAnySaveData == false) {
				if (pMVar2 == (MainMenuBtn_array *)0x0) goto LAB_180464e26;
				if (*(uint *)&pMVar2->max_length < 2) goto LAB_180464e41;
				if (pMVar2->m_Items[1] == (MainMenuBtn_o *)0x0) goto LAB_180464e26;
				pIVar3 = (pMVar2->m_Items[1]->fields).Loc;
				primary = "New Game";
			}
			else {
				if (pMVar2 == (MainMenuBtn_array *)0x0) goto LAB_180464e26;
				if (*(uint *)&pMVar2->max_length < 2) goto LAB_180464e41;
				if (pMVar2->m_Items[1] == (MainMenuBtn_o *)0x0) goto LAB_180464e26;
				pIVar3 = (pMVar2->m_Items[1]->fields).Loc;
				primary = "Save Slots";
			}
			if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_180464e26;
			I2_Loc_Localize__SetTerm__ICF2(pIVar3,primary);
			if (DAT_1834421b5 == '\0') {
				FUN_1802b54c0();
				DAT_1834421b5 = '\x01';
			}
			pMVar2 = this->Btns;
			if (pMVar2 == (MainMenuBtn_array *)0x0) goto LAB_180464e26;
			if (*(uint *)&pMVar2->max_length < 9) {
	LAB_180464e41:
				FUN_1802b5700();
				pcVar7 = (code *)swi(3);
				(*pcVar7)();
				return;
			}
			__this_00 = pMVar2->m_Items[8];
			if ((this->_hasAnySaveData == false) || (bVar8 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0), bVar8)) {
				if ((__this_00 == (MainMenuBtn_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180464e26;
				UnityEngine_GameObject__SetActive(pUVar10,false);
			}
			else {
				if ((__this_00 == (MainMenuBtn_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180464e26;
				UnityEngine_GameObject__SetActive(pUVar10,true);
				pIVar3 = __this_00->Loc;
				if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_180464e26;
				I2_Loc_Localize__SetTerm__ICF2(pIVar3,"Risen Ballbylon DLC");
			}
			pIVar4 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar4 == (InputMgr_o *)0x0) goto LAB_180464e26;
			pDVar12 = pIVar4->OnInputTypeChanged;
			pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_MainMenuUI_OnInputChanged__);
			pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar11);
			if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pIVar4->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar13 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar13 = pDVar12;
				}
				if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar12);
					pcVar7 = (code *)swi(3);
					(*pcVar7)();
					return;
				}
				pIVar4->OnInputTypeChanged = pDVar13;
				pDVar13 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar13 = pDVar12;
				}
				if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar7 = (code *)swi(3);
					(*pcVar7)();
					return;
				}
			}
			thunk_FUN_180331db0(&pIVar4->OnInputTypeChanged);
			pSVar5 = SceneMgr_TypeInfo->static_fields->I;
			if (pSVar5 == (SceneMgr_o *)0x0) goto LAB_180464e26;
			if (pSVar5->PrevScene == 99) {
				if (DAT_1834421b9 == '\0') {
					FUN_1802b54c0(&MainMenuUI_<_RunSplashScreen>d__59_TypeInfo);
					DAT_1834421b9 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUI_<_RunSplashScreen>d__59_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
				MVar9 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				this->_splashScreenRoutine._id = (int32_t)MVar9._id;
			}
			else {
				__this_01 = AudioMgr_TypeInfo->static_fields->I;
				if (__this_01 == (AudioMgr_o *)0x0) goto LAB_180464e26;
				AudioMgr__PlayMusic(__this_01,"event:/music/mainmenu/mainmenu_loop");
				__this_02 = this->CvsSplashScreen;
				if ((__this_02 == (UnityEngine_Canvas_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_02),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180464e26;
				UnityEngine_GameObject__SetActive(pUVar10,false);
				if (DAT_1834421bd == '\0') {
					FUN_1802b54c0(&InputMgr_TypeInfo);
					DAT_1834421bd = '\x01';
				}
				pIVar4 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar4 == (InputMgr_o *)0x0) goto LAB_180464e26;
				if ((pIVar4->LastControlType == 1) && (this->IsRunningSplashScreen == false)) {
					pCVar6 = this->WrapperBtns;
					if (pCVar6 == (CoolSelectableWrapper_o *)0x0) goto LAB_180464e26;
					(*(pCVar6->klass->vtable)._15_Select.methodPtr)();
				}
				if (this->_hasAnySaveData == false) {
					MainMenuUI__RunBallbylonChars(this);
				}
			}
			__this_03 = FontMgr_TypeInfo->static_fields->I;
			if (__this_03 == (FontMgr_o *)0x0) goto LAB_180464e26;
			bVar8 = FontMgr__DoesSupportFontSwitching(__this_03);
			if (bVar8) {
				if (PlayerPrefsMgr_TypeInfo->static_fields->sFontType == 0) {
					__this_04 = this->TxtMyLogo;
					if (__this_04 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180464e26;
					value = -40.0;
					goto LAB_180464dd5;
				}
			}
			__this_04 = this->TxtMyLogo;
			if (__this_04 != (TMPro_TextMeshProUGUI_o *)0x0) {
				value = -10.0;
	LAB_180464dd5:
				TMPro_TMP_Text__set_lineSpacing((TMPro_TMP_Text_o *)__this_04,value);
				pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
				System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_MainMenuUI_MyUpdate__);
				MECUtl__RunEmulateUpdate(pSVar11,(UnityEngine_MonoBehaviour_o *)this,0);
				return;
			}
		}
	LAB_180464e26:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x464E50 Offset: 0x464250 VA: 0x180464E50
	private void ToggleBallbylonRiseButton()
	{
		// Ghidra: void MainMenuUI__ToggleBallbylonRiseButton(MainMenuUI_o *this, MethodInfo *method)
		MainMenuBtn_array *pMVar1;
		MainMenuBtn_o *__this_00;
		I2_Loc_Localize_o *__this_01;
		code *pcVar2;
		bool bVar3;
		UnityEngine_GameObject_o *pUVar4;

		if (DAT_1834421b5 == '\0') {
			FUN_1802b54c0();
			DAT_1834421b5 = '\x01';
		}
		pMVar1 = this->Btns;
		if (pMVar1 != (MainMenuBtn_array *)0x0) {
			if (*(uint *)&pMVar1->max_length < 9) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			__this_00 = pMVar1->m_Items[8];
			if (this->_hasAnySaveData != false) {
				bVar3 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0);
				if (!bVar3) {
					if (__this_00 != (MainMenuBtn_o *)0x0) {
						pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
						if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(pUVar4,true);
							__this_01 = __this_00->Loc;
							if (__this_01 != (I2_Loc_Localize_o *)0x0) {
								I2_Loc_Localize__SetTerm__ICF2(__this_01,"Risen Ballbylon DLC");
								return;
							}
						}
					}
					goto LAB_180464f18;
				}
			}
			if (__this_00 != (MainMenuBtn_o *)0x0) {
				pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
				if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar4,false);
					return;
				}
			}
		}
	LAB_180464f18:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x463A10 Offset: 0x462E10 VA: 0x180463A10
	public void RefreshSaveDataState()
	{
		// Ghidra: void MainMenuUI__RefreshSaveDataState(MainMenuUI_o *this, MethodInfo *method)
		SaveMgr_o *pSVar1;
		MainMenuBtn_array *pMVar2;
		I2_Loc_Localize_o *__this_00;
		code *pcVar3;
		System_String_o *primary;
		bool bVar4;
		UnityEngine_GameObject_o *__this_01;

		if (DAT_1834421b6 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9202/*"Save Slots"*/);
			FUN_1802b54c0(&StringLiteral_18156/*"New Game"*/);
			DAT_1834421b6 = '\x01';
		}
		pSVar1 = SaveMgr_TypeInfo->static_fields->I;
		if (pSVar1 != (SaveMgr_o *)0x0) {
			bVar4 = SaveMgr__HasAnyData(pSVar1);
			this->_hasAnySaveData = bVar4;
			pMVar2 = this->Btns;
			if (pMVar2 != (MainMenuBtn_array *)0x0) {
				if (*(int *)&pMVar2->max_length == 0) goto LAB_180463b8f;
				if (pMVar2->m_Items[0] != (MainMenuBtn_o *)0x0) {
					__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pMVar2->m_Items[0]);
					pSVar1 = SaveMgr_TypeInfo->static_fields->I;
					if ((pSVar1 != (SaveMgr_o *)0x0) && (bVar4 = SaveMgr__HasMetaInSlot(pSVar1,PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot), __this_01 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(__this_01,bVar4);
						pMVar2 = this->Btns;
						if (this->_hasAnySaveData == false) {
							if (pMVar2 == (MainMenuBtn_array *)0x0) goto LAB_180463b89;
							if (*(uint *)&pMVar2->max_length < 2) {
	LAB_180463b8f:
								FUN_1802b5700();
								pcVar3 = (code *)swi(3);
								(*pcVar3)();
								return;
							}
							if (pMVar2->m_Items[1] == (MainMenuBtn_o *)0x0) goto LAB_180463b89;
							__this_00 = (pMVar2->m_Items[1]->fields).Loc;
							primary = "New Game";
						}
						else {
							if (pMVar2 == (MainMenuBtn_array *)0x0) goto LAB_180463b89;
							if (*(uint *)&pMVar2->max_length < 2) goto LAB_180463b8f;
							if (pMVar2->m_Items[1] == (MainMenuBtn_o *)0x0) goto LAB_180463b89;
							__this_00 = (pMVar2->m_Items[1]->fields).Loc;
							primary = "Save Slots";
						}
						if (__this_00 != (I2_Loc_Localize_o *)0x0) {
							I2_Loc_Localize__SetTerm__ICF2(__this_00,primary);
							return;
						}
					}
				}
			}
		}
	LAB_180463b89:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x463550 Offset: 0x462950 VA: 0x180463550
	public void MarkSavesAllDeleted()
	{
		// Ghidra: void MainMenuUI__MarkSavesAllDeleted(MainMenuUI_o *this, MethodInfo *method)
		MainMenuBtn_array *pMVar1;
		I2_Loc_Localize_o *__this_00;
		code *pcVar2;
		UnityEngine_GameObject_o *__this_01;

		if (DAT_1834421b7 == '\0') {
			FUN_1802b54c0(&StringLiteral_18156/*"New Game"*/);
			DAT_1834421b7 = '\x01';
		}
		pMVar1 = this->Btns;
		this->_hasAnySaveData = false;
		if (pMVar1 != (MainMenuBtn_array *)0x0) {
			if (*(uint *)&pMVar1->max_length < 2) {
	LAB_1804635e8:
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			if ((pMVar1->m_Items[1] != (MainMenuBtn_o *)0x0) && (__this_00 = (pMVar1->m_Items[1]->fields).Loc, __this_00 != (I2_Loc_Localize_o *)0x0)) {
				I2_Loc_Localize__SetTerm__ICF2(__this_00,"New Game");
				pMVar1 = this->Btns;
				if (pMVar1 != (MainMenuBtn_array *)0x0) {
					if (*(int *)&pMVar1->max_length == 0) goto LAB_1804635e8;
					if (pMVar1->m_Items[0] != (MainMenuBtn_o *)0x0) {
						__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pMVar1->m_Items[0]);
						if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(__this_01,false);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x464F30 Offset: 0x464330 VA: 0x180464F30
	private void UpdatePrecompileProgress(ref int idx, int total)
	{
		// Ghidra: void MainMenuUI__UpdatePrecompileProgress(MainMenuUI_o *this, int32_t *idx, int32_t total, MethodInfo *method)
		UnityEngine_UI_Slider_o *pUVar1;
		code *pcVar2;

		*idx = *idx + 1;
		pUVar1 = this->SliderShaderProgress;
		if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pUVar1->set_value((ulonglong)(uint)((float)*idx / (float)total)) /*virtual slot 47*/;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4642E0 Offset: 0x4636E0 VA: 0x1804642E0
	public void SetBallbylonCharColor(Color c)
	{
		// Ghidra: void MainMenuUI__SetBallbylonCharColor(MainMenuUI_o *this, UnityEngine_Color_o *c, MethodInfo *method)
		BaseCharObj_array *pBVar1;
		GridSpriteObj_o *pGVar2;
		SpriteAnimator_o *pSVar3;
		UnityEngine_SpriteRenderer_o *__this_00;
		code *pcVar4;
		UnityEngine_Material_o *__this_01;
		UnityEngine_Color_o UStack_18;

		if (DAT_1834421b8 == '\0') {
			FUN_1802b54c0(&StringLiteral_14130/*"_Color"*/);
			DAT_1834421b8 = '\x01';
		}
		pBVar1 = this->BallbylonGuards;
		if (pBVar1 != (BaseCharObj_array *)0x0) {
			if (*(int *)&pBVar1->max_length == 0) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			if ((((pBVar1->m_Items[0] != (BaseCharObj_o *)0x0) && (pGVar2 = (pBVar1->m_Items[0]->fields).SpriteObj, pGVar2 != (GridSpriteObj_o *)0x0)) && (pSVar3 = pGVar2->SprAnimator, pSVar3 != (SpriteAnimator_o *)0x0)) && (__this_00 = pSVar3->Rend, __this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
				__this_01 = UnityEngine_Renderer__GetSharedMaterial__ICF2((UnityEngine_Renderer_o *)__this_00);
				if (__this_01 != (UnityEngine_Material_o *)0x0) {
					UStack_18.r = c->r;
					UStack_18.g = c->g;
					UStack_18.b = c->b;
					UStack_18.a = c->a;
					UnityEngine_Material__SetColor(__this_01,"_Color",&UStack_18);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x463BA0 Offset: 0x462FA0 VA: 0x180463BA0
	public void RunBallbylonChars()
	{
		// Ghidra: void MainMenuUI__RunBallbylonChars(MainMenuUI_o *this, MethodInfo *method)
		BaseCharObj_o *pBVar1;
		GridSpriteObj_o *pGVar2;
		SpriteAnimator_o *pSVar3;
		code *pcVar4;
		int32_t iVar5;
		BaseCharObj_array *pBVar6;
		int iVar7;
		int iVar8;
		longlong lVar9;
		uint uVar10;
		longlong lVar11;

		pBVar6 = this->BallbylonGuards;
		uVar10 = 0;
		if (pBVar6 != (BaseCharObj_array *)0x0) {
			lVar11 = 0x20;
			lVar9 = 0x20;
			while ((int)uVar10 < *(int *)&pBVar6->max_length) {
				if (pBVar6 == (BaseCharObj_array *)0x0) goto LAB_180463d82;
				if (*(uint *)&pBVar6->max_length <= uVar10) goto LAB_180463d88;
				pBVar1 = *(BaseCharObj_o **)((longlong)pBVar6->m_Items + lVar9 + -0x20);
				if (((pBVar1 == (BaseCharObj_o *)0x0) || (pGVar2 = pBVar1->SpriteObj, pGVar2 == (GridSpriteObj_o *)0x0)) || (pSVar3 = pGVar2->SprAnimator, pSVar3 == (SpriteAnimator_o *)0x0)) goto LAB_180463d82;
				pSVar3->IgnoreActiveState = true;
				BaseCharObj__Init(pBVar1,0);
				BaseCharObj__SetWalking(pBVar1,false,1.0);
				BaseCharObj__SetFaceDir(pBVar1,2);
				pBVar6 = this->BallbylonGuards;
				uVar10 = uVar10 + 1;
				lVar9 = lVar9 + 8;
				if (pBVar6 == (BaseCharObj_array *)0x0) goto LAB_180463d82;
			}
			pBVar6 = this->BallbylonChars;
			if (pBVar6 != (BaseCharObj_array *)0x0) {
				iVar8 = 0;
				iVar7 = 1;
				goto LAB_180463ca2;
			}
		}
	LAB_180463d82:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	LAB_180463ca2:
		if (*(int *)&pBVar6->max_length <= iVar8) {
			return;
		}
		if (iVar7 == 3) {
			iVar5 = 0x11;
		}
		else {
			iVar5 = iVar7;
			if (iVar7 == 4) {
				iVar5 = 0x10;
			}
		}
		if (pBVar6 == (BaseCharObj_array *)0x0) goto LAB_180463d82;
		if (*(uint *)&pBVar6->max_length <= iVar7 - 1U) {
	LAB_180463d88:
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		pBVar1 = *(BaseCharObj_o **)((longlong)pBVar6->m_Items + lVar11 + -0x20);
		if (((pBVar1 == (BaseCharObj_o *)0x0) || (pGVar2 = pBVar1->SpriteObj, pGVar2 == (GridSpriteObj_o *)0x0)) || (pSVar3 = pGVar2->SprAnimator, pSVar3 == (SpriteAnimator_o *)0x0)) goto LAB_180463d82;
		pSVar3->IgnoreActiveState = true;
		BaseCharObj__Init(pBVar1,iVar5);
		BaseCharObj__SetWalking(pBVar1,false,1.0);
		iVar5 = UnityEngine_Random__Range__ICF2(0,8);
		BaseCharObj__SetFaceDir(pBVar1,iVar5);
		BaseCharObj__SetState(pBVar1,0,true);
		pBVar6 = this->BallbylonChars;
		lVar11 = lVar11 + 8;
		iVar8 = iVar7;
		iVar7 = iVar7 + 1;
		if (pBVar6 == (BaseCharObj_array *)0x0) goto LAB_180463d82;
		goto LAB_180463ca2;
	}

	[IteratorStateMachine(typeof(MainMenuUI.<_RunSplashScreen>d__59))]
	// RVA: 0x465080 Offset: 0x464480 VA: 0x180465080
	private IEnumerator<float> _RunSplashScreen()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MainMenuUI___RunSplashScreen(MainMenuUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834421b9 == '\0') {
			FUN_1802b54c0(&MainMenuUI_<_RunSplashScreen>d__59_TypeInfo);
			DAT_1834421b9 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUI_<_RunSplashScreen>d__59_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnPurchaseFailed(int errorCode)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[IteratorStateMachine(typeof(MainMenuUI.<_RunSplash>d__61))]
	// RVA: 0x4650F0 Offset: 0x4644F0 VA: 0x1804650F0
	private IEnumerator<float> _RunSplash(CanvasGroup grp, float entryFadeLen, float holdLen, float exitFadeLen, float waitLen)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MainMenuUI___RunSplash(MainMenuUI_o *this, UnityEngine_CanvasGroup_o *grp, float entryFadeLen, float holdLen, float exitFadeLen, float waitLen, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834421ba == '\0') {
			FUN_1802b54c0(&MainMenuUI_<_RunSplash>d__61_TypeInfo);
			DAT_1834421ba = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUI_<_RunSplash>d__61_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[3].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 3,this);
		msg[2].monitor = grp;
		thunk_FUN_180331db0(&msg[2].monitor,grp);
		*(float *)&msg[1].monitor = entryFadeLen;
		*(float *)((longlong)&msg[1].monitor + 4) = holdLen;
		*(float *)&msg[2].klass = exitFadeLen;
		*(float *)((longlong)&msg[2].klass + 4) = waitLen;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4635F0 Offset: 0x4629F0 VA: 0x1804635F0
	private void MyUpdate()
	{
		// Ghidra: void MainMenuUI__MyUpdate(MainMenuUI_o *this, MethodInfo *method)
		InputMgr_o *__this_00;
		AudioMgr_o *__this_01;
		code *pcVar1;
		bool bVar2;

		if (DAT_1834421bb == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834421bb = '\x01';
		}
		if (this->IsRunningSplashScreen != false) {
			__this_00 = InputMgr_TypeInfo->static_fields->I;
			if (__this_00 == (InputMgr_o *)0x0) {
	LAB_1804636cd:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			bVar2 = InputMgr__IsAnyBtnUp(__this_00);
			if (bVar2) {
				this->_skipSplash = true;
				bVar2 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->_splashStinger);
				if (bVar2) {
					__this_01 = AudioMgr_TypeInfo->static_fields->I;
					if (__this_01 != (AudioMgr_o *)0x0) {
						AudioMgr__FadeOutEventInst(__this_01,(FMOD_Studio_EventInstance_o)this->_splashStinger.handle,1.25);
						return;
					}
					goto LAB_1804636cd;
				}
			}
		}
		return;
	}

	// RVA: 0x4636E0 Offset: 0x462AE0 VA: 0x1804636E0
	private void OnDestroy()
	{
		// Ghidra: void MainMenuUI__OnDestroy(MainMenuUI_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;

		if (DAT_1834421bc == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_MainMenuUI_OnInputChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834421bc = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pDVar4 = pIVar1->OnInputTypeChanged;
			__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_MainMenuUI_OnInputChanged__);
			pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar4,(System_Delegate_o *)__this_00);
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pIVar1->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
				pIVar1->OnInputTypeChanged = pDVar5;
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
			thunk_FUN_180331db0(&pIVar1->OnInputTypeChanged);
		}
		return;
	}

	// RVA: 0x463880 Offset: 0x462C80 VA: 0x180463880
	private void OnInputChanged()
	{
		// Ghidra: void MainMenuUI__OnInputChanged(MainMenuUI_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		CoolSelectableWrapper_o *pCVar2;
		code *pcVar3;

		if (DAT_1834421bd == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834421bd = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if ((pIVar1->LastControlType != 1) || (this->IsRunningSplashScreen != false)) {
				return;
			}
			pCVar2 = this->WrapperBtns;
			if (pCVar2 != (CoolSelectableWrapper_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pCVar2->Select(4) /*virtual slot 15*/;
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x463D90 Offset: 0x463190 VA: 0x180463D90
	public void SelectBtn(MainMenuOption option)
	{
		// Ghidra: void MainMenuUI__SelectBtn(MainMenuUI_o *this, int32_t option, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		System_Globalization_CultureInfo_o *value;
		BaseCharObj_o *pBVar5;
		GridSpriteObj_o *pGVar6;
		SpriteAnimator_o *pSVar7;
		MainMenuUIMgr_o *pMVar8;
		SelectSlotUI_o *pSVar9;
		BaseSettingsUI_o *pBVar10;
		AudioMgr_o *__this_00;
		SaveMgr_o *__this_01;
		Toybox_Port_IPlatformDLC_o *pTVar11;
		code *pcVar12;
		bool bVar13;
		int32_t iVar14;
		MEC_Timing_o *__this_02;
		MEC_Timing_o *pMVar15;
		System_Threading_Thread_o *pSVar16;
		BaseCharObj_array *pBVar17;
		System_String_o *pSVar18;
		Il2CppObject *pIVar19;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		int iVar20;
		int iVar21;
		longlong lVar22;
		uint uVar23;
		longlong lVar24;

		if (DAT_1834421be == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&BaseSettingsUI_TypeInfo);
			FUN_1802b54c0(&MainMenuUIMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&SelectSlotUI_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8635/*"S"*/);
			FUN_1802b54c0(&StringLiteral_8614/*"Russian"*/);
			FUN_1802b54c0(&StringLiteral_11426/*"Spanish"*/);
			FUN_1802b54c0(&StringLiteral_9357/*"Chinese (Traditional)"*/);
			FUN_1802b54c0(&StringLiteral_11478/*"Japanese"*/);
			FUN_1802b54c0(&StringLiteral_15634/*"E"*/);
			FUN_1802b54c0(&StringLiteral_3070/*"German"*/);
			FUN_1802b54c0(&StringLiteral_9336/*"Chinese (Simplified)"*/);
			FUN_1802b54c0(&StringLiteral_16761/*"English"*/);
			FUN_1802b54c0(&StringLiteral_4151/*"Brazilian Portuguese"*/);
			FUN_1802b54c0(&StringLiteral_12339/*"Korean"*/);
			FUN_1802b54c0(&StringLiteral_2320/*"French"*/);
			DAT_1834421be = '\x01';
		}
		switch(option) {
		case 0:
			if (this->_hasAnySaveData == false) {
				PlayerPrefsMgr__SetSaveSlot(1);
				pMVar8 = MainMenuUIMgr_TypeInfo->static_fields->I;
				if (pMVar8 != (MainMenuUIMgr_o *)0x0) {
					MainMenuUIMgr__RunIntroCutscene(pMVar8);
					pBVar17 = this->BallbylonGuards;
					uVar23 = 0;
					if (pBVar17 != (BaseCharObj_array *)0x0) {
						lVar24 = 0x20;
						lVar22 = 0x20;
						while ((int)uVar23 < *(int *)&pBVar17->max_length) {
							if (pBVar17 == (BaseCharObj_array *)0x0) goto LAB_180463d82;
							if (*(uint *)&pBVar17->max_length <= uVar23) goto LAB_180463d88;
							pBVar5 = *(BaseCharObj_o **)((longlong)pBVar17->m_Items + lVar22 + -0x20);
							if (((pBVar5 == (BaseCharObj_o *)0x0) || (pGVar6 = pBVar5->SpriteObj, pGVar6 == (GridSpriteObj_o *)0x0)) || (pSVar7 = pGVar6->SprAnimator, pSVar7 == (SpriteAnimator_o *)0x0)) goto LAB_180463d82;
							pSVar7->IgnoreActiveState = true;
							BaseCharObj__Init(pBVar5,0);
							BaseCharObj__SetWalking(pBVar5,false,1.0);
							BaseCharObj__SetFaceDir(pBVar5,2);
							pBVar17 = this->BallbylonGuards;
							uVar23 = uVar23 + 1;
							lVar22 = lVar22 + 8;
							if (pBVar17 == (BaseCharObj_array *)0x0) goto LAB_180463d82;
						}
						pBVar17 = this->BallbylonChars;
						if (pBVar17 != (BaseCharObj_array *)0x0) {
							iVar21 = 0;
							iVar20 = 1;
							goto LAB_180463ca2;
						}
					}
	LAB_180463d82:
					FUN_1802b5710();
					pcVar12 = (code *)swi(3);
					(*pcVar12)();
					return;
				}
			}
			else {
				pMVar8 = MainMenuUIMgr_TypeInfo->static_fields->I;
				if (pMVar8 != (MainMenuUIMgr_o *)0x0) {
					if (DAT_18344221c == '\0') {
						FUN_1802b54c0(&AudioMgr_TypeInfo);
						FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
						FUN_1802b54c0(&SaveMgr_TypeInfo);
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_18344221c = '\x01';
					}
					__this_00 = AudioMgr_TypeInfo->static_fields->I;
					if (__this_00 != (AudioMgr_o *)0x0) {
						AudioMgr__StopAmbience__ICF2(__this_00);
						__this_01 = SaveMgr_TypeInfo->static_fields->I;
						if (__this_01 != (SaveMgr_o *)0x0) {
							bVar13 = SaveMgr__HasMetaInSlot(__this_01,PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot);
							if (!bVar13) {
								MainMenuUIMgr__RunIntroCutscene(pMVar8);
								return;
							}
							if (DAT_18344221d == '\0') {
								FUN_1802b54c0(&MainMenuUIMgr_<_RunContinue>d__24_TypeInfo);
								DAT_18344221d = '\x01';
							}
							pIVar19 = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUIMgr_<_RunContinue>d__24_TypeInfo);
							Mathk__Log__ICF1633(pIVar19);
							*(undefined4 *)&pIVar19[1].klass = 0;
							pIVar19[1].monitor = pMVar8;
							thunk_FUN_180331db0(&pIVar19[1].monitor);
							gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pMVar8);
							coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)pIVar19,gameObject);
							MEC_Timing__RunCoroutine(coroutine);
							return;
						}
					}
					FUN_1802b5710();
					pcVar12 = (code *)swi(3);
					(*pcVar12)();
					return;
				}
			}
			goto code_r0x000180464289;
		case 1:
			if (this->_hasAnySaveData == false) {
				PlayerPrefsMgr__SetSaveSlot(1);
				pMVar8 = MainMenuUIMgr_TypeInfo->static_fields->I;
				if (pMVar8 != (MainMenuUIMgr_o *)0x0) {
					MainMenuUIMgr__RunIntroCutscene(pMVar8);
					pSVar18 = "S";
	code_r0x0001802b47f0:
					pSVar18 = System_String__Concat(this->_cheatCodeOrder,pSVar18);
					this->_cheatCodeOrder = pSVar18;
					if (_DAT_183459b48 != 0) {
						uVar23 = (uint)((ulonglong)&this->_cheatCodeOrder >> 0xc);
						puVar1 = (ulonglong *)((ulonglong)((uVar23 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
						do {
							uVar3 = *puVar1;
							LOCK();
							uVar2 = *puVar1;
							if (uVar3 == uVar2) {
								*puVar1 = uVar3 | 1L << (uVar23 & 0x3f);
							}
							UNLOCK();
						} while (uVar3 != uVar2);
					}
					return;
				}
			}
			else {
				pSVar9 = SelectSlotUI_TypeInfo->static_fields->I;
				if (pSVar9 != (SelectSlotUI_o *)0x0) {
					pSVar9->Activate() /*virtual slot 24*/;
					pSVar18 = "S";
					goto code_r0x0001802b47f0;
				}
			}
			goto code_r0x000180464289;
		case 2:
			pBVar10 = BaseSettingsUI_TypeInfo->static_fields->I;
			if (pBVar10 != (BaseSettingsUI_o *)0x0) {
				pBVar10->Activate() /*virtual slot 24*/;
				pSVar18 = "E";
				goto code_r0x0001802b47f0;
			}
	code_r0x000180464289:
			FUN_1802b5710();
			pcVar12 = (code *)swi(3);
			(*pcVar12)();
			return;
		case 3:
			if (DAT_1834421bf == '\0') {
				FUN_1802b54c0(&MainMenuUI_<_RunCredits>d__66_TypeInfo);
				DAT_1834421bf = '\x01';
			}
			pIVar19 = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUI_<_RunCredits>d__66_TypeInfo);
			Mathk__Log__ICF1633(pIVar19);
			*(undefined4 *)&pIVar19[1].klass = 0;
			pIVar19[1].monitor = this;
			thunk_FUN_180331db0(&pIVar19[1].monitor,this);
			if (DAT_183441bcf == '\0') {
				FUN_1802b54c0(&MEC_Timing_TypeInfo,0);
				DAT_183441bcf = '\x01';
			}
			if (pIVar19 == (Il2CppObject *)0x0) {
				return;
			}
			__this_02 = MEC_Timing__get_Instance();
			pMVar15 = MEC_Timing__get_Instance();
			if ((pMVar15 != (MEC_Timing_o *)0x0) && (MEC_CoroutineHandle___ctor((MEC_CoroutineHandle_Fields)(int32_t)&stack0x00000008,pMVar15->_instanceID),__this_02 != (MEC_Timing_o *)0x0)) {
				MEC_Timing__RunCoroutineInternal(__this_02,(System_Collections_Generic_IEnumerator_float__o *)pIVar19,0,(System_String_o *)0x0,(MEC_CoroutineHandle_o)0x0,true);
				return;
			}
			FUN_1802b5710();
			pcVar12 = (code *)swi(3);
			(*pcVar12)();
			return;
		case 4:
			if (DAT_18344fd68 == '\0') {
				FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
				DAT_18344fd68 = '\x01';
			}
			if (_DAT_18344fd60 == (code *)0x0) {
				_DAT_18344fd60 = (code *)func_0x0001802b5770(&UNK_18296c9d0);
			}
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*_DAT_18344fd60)(0);
			return;
		case 5:
			pSVar18 = "English";
			if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
				il2cpp_runtime_class_init();
				pSVar18 = "English";
			}
			break;
		case 6:
			pSVar18 = "Japanese";
			if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
				il2cpp_runtime_class_init();
				pSVar18 = "Japanese";
			}
			break;
		case 7:
			pSVar18 = "German";
			if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
				il2cpp_runtime_class_init();
				pSVar18 = "German";
			}
			break;
		case 8:
			if (DAT_183443025 == '\0') {
				FUN_1802b54c0(&Toybox_Port_PlatformDLCMgr_TypeInfo,0);
				DAT_183443025 = '\x01';
			}
			pTVar11 = Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->s_platformDLC;
			if (pTVar11 != (Toybox_Port_IPlatformDLC_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				(*(code *)pTVar11->klass[1]._1.image)(pTVar11,0,pTVar11->klass[1]._1.gc_desc);
				return;
			}
			return;
		case 9:
			pSVar18 = "Chinese (Traditional)";
			if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
				il2cpp_runtime_class_init();
				pSVar18 = "Chinese (Traditional)";
			}
			break;
		case 10:
			pSVar18 = "Chinese (Simplified)";
			if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
				il2cpp_runtime_class_init();
				pSVar18 = "Chinese (Simplified)";
			}
			break;
		case 0xb:
			pSVar18 = "Korean";
			if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
				il2cpp_runtime_class_init();
				pSVar18 = "Korean";
			}
			break;
		case 0xc:
			pSVar18 = "French";
			if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
				il2cpp_runtime_class_init();
				pSVar18 = "French";
			}
			break;
		case 0xd:
			pSVar18 = "Spanish";
			if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
				il2cpp_runtime_class_init();
				pSVar18 = "Spanish";
			}
			break;
		case 0xe:
			pSVar18 = "Russian";
			if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
				il2cpp_runtime_class_init();
				pSVar18 = "Russian";
			}
			break;
		case 0xf:
			PlayerPrefsMgr__SetGameLanguage("Brazilian Portuguese");
		default:
			return;
		}
		if (DAT_183441cfc == '\0') {
			FUN_1802b54c0(&System_Globalization_CultureInfo_TypeInfo,0);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17296/*"language"*/);
			DAT_183441cfc = '\x01';
		}
		bVar13 = I2_Loc_LocalizationManager__HasLanguage(pSVar18,true,true,true);
		if (bVar13) {
			I2_Loc_LocalizationManager__set_CurrentLanguage(pSVar18);
			Toybox_Port_PlatformPlayerPrefsManager__SetString("language",pSVar18);
			Toybox_Port_PlatformPlayerPrefsManager__Save();
			pDVar4 = PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged;
			if (pDVar4 != (DelegateUtl_NoArgsEvent_o *)0x0) {
				(*(code *)pDVar4->super.super.invoke_impl)(pDVar4->super.super.method_code,pDVar4->super.super.method);
			}
		}
		pSVar16 = System_Threading_Thread__get_CurrentThread();
		if (DAT_183441d8e == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183441d8e = '\x01';
		}
		if (pSVar16 != (System_Threading_Thread_o *)0x0) {
			System_Threading_Thread__set_CurrentCulture(pSVar16,I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture);
			pSVar16 = System_Threading_Thread__get_CurrentThread();
			if (DAT_183441d8e == '\0') {
				FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
				DAT_183441d8e = '\x01';
			}
			if (pSVar16 != (System_Threading_Thread_o *)0x0) {
				System_Threading_Thread__set_CurrentUICulture(pSVar16,I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture);
				if (DAT_183441d8e == '\0') {
					FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
					DAT_183441d8e = '\x01';
				}
				value = I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture;
				System_Globalization_CultureInfo__set_DefaultThreadCurrentCulture(value);
				if (DAT_183441d8e == '\0') {
					FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
					DAT_183441d8e = '\x01';
				}
				System_Globalization_CultureInfo__set_DefaultThreadCurrentUICulture(I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture);
				return;
			}
		}
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		(*pcVar12)();
		return;
	LAB_180463ca2:
		if (*(int *)&pBVar17->max_length <= iVar21) {
			return;
		}
		if (iVar20 == 3) {
			iVar14 = 0x11;
		}
		else {
			iVar14 = iVar20;
			if (iVar20 == 4) {
				iVar14 = 0x10;
			}
		}
		if (pBVar17 == (BaseCharObj_array *)0x0) goto LAB_180463d82;
		if (*(uint *)&pBVar17->max_length <= iVar20 - 1U) {
	LAB_180463d88:
			FUN_1802b5700();
			pcVar12 = (code *)swi(3);
			(*pcVar12)();
			return;
		}
		pBVar5 = *(BaseCharObj_o **)((longlong)pBVar17->m_Items + lVar24 + -0x20);
		if (((pBVar5 == (BaseCharObj_o *)0x0) || (pGVar6 = pBVar5->SpriteObj, pGVar6 == (GridSpriteObj_o *)0x0)) || (pSVar7 = pGVar6->SprAnimator, pSVar7 == (SpriteAnimator_o *)0x0)) goto LAB_180463d82;
		pSVar7->IgnoreActiveState = true;
		BaseCharObj__Init(pBVar5,iVar14);
		BaseCharObj__SetWalking(pBVar5,false,1.0);
		iVar14 = UnityEngine_Random__Range__ICF2(0,8);
		BaseCharObj__SetFaceDir(pBVar5,iVar14);
		BaseCharObj__SetState(pBVar5,0,true);
		pBVar17 = this->BallbylonChars;
		lVar24 = lVar24 + 8;
		iVar21 = iVar20;
		iVar20 = iVar20 + 1;
		if (pBVar17 == (BaseCharObj_array *)0x0) goto LAB_180463d82;
		goto LAB_180463ca2;
	}

	[IteratorStateMachine(typeof(MainMenuUI.<_RunCredits>d__66))]
	// RVA: 0x465010 Offset: 0x464410 VA: 0x180465010
	private IEnumerator<float> _RunCredits()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MainMenuUI___RunCredits(MainMenuUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834421bf == '\0') {
			FUN_1802b54c0(&MainMenuUI_<_RunCredits>d__66_TypeInfo);
			DAT_1834421bf = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUI_<_RunCredits>d__66_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x463920 Offset: 0x462D20 VA: 0x180463920
	private void OnPrecompileSkipClicked()
	{
		// Ghidra: void MainMenuUI__OnPrecompileSkipClicked(MainMenuUI_o *this, MethodInfo *method)
		DialogUI_o *pDVar1;
		code *pcVar2;
		DialogArgs_o *args;
		System_Action_o *__this_00;

		if (DAT_1834421c0 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&Method_MainMenuUI_SkipPrecompile__);
			FUN_1802b54c0(&StringLiteral_4217/*"confirm_skip_precompile"*/);
			DAT_1834421c0 = '\x01';
		}
		pDVar1 = DialogUI_TypeInfo->static_fields->I;
		if (pDVar1 != (DialogUI_o *)0x0) {
			args = DialogUI__CreateYesNoArgs(pDVar1,"confirm_skip_precompile");
			__this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_MainMenuUI_SkipPrecompile__);
			if (args != (DialogArgs_o *)0x0) {
				args->OnOk = __this_00;
				thunk_FUN_180331db0(&args->OnOk,__this_00);
				pDVar1 = DialogUI_TypeInfo->static_fields->I;
				if (pDVar1 != (DialogUI_o *)0x0) {
					DialogUI__Show(pDVar1,args);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x464710 Offset: 0x463B10 VA: 0x180464710
	private void SkipPrecompile()
	{
		// Ghidra: void MainMenuUI__SkipPrecompile(MainMenuUI_o *this, MethodInfo *method)
		UnityEngine_Component_o *__this_00;
		UnityEngine_CanvasGroup_o *__this_01;
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		UnityEngine_GameObject_o *__this_02;
		Il2CppObject *msg;
		bool bVar3;

		if (DAT_1834421c1 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4752/*"precompiledshaders"*/);
			DAT_1834421c1 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_splashScreenRoutine._id;
		MEC_Timing__KillCoroutines(MVar2);
		__this_00 = (UnityEngine_Component_o *)this->PrecompileCube;
		if (__this_00 != (UnityEngine_Component_o *)0x0) {
			__this_02 = UnityEngine_Component__get_gameObject(__this_00);
			if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_02,false);
				Toybox_Port_PlatformPlayerPrefsManager__SetInt("precompiledshaders",1);
				__this_01 = this->CvsGrpShaders;
				if (__this_01 != (UnityEngine_CanvasGroup_o *)0x0) {
					UnityEngine_CanvasGroup__set_alpha(__this_01,0.0);
					bVar3 = DAT_1834421b9 == '\0';
					this->_skipSplash = false;
					if (bVar3) {
						FUN_1802b54c0(&MainMenuUI_<_RunSplashScreen>d__59_TypeInfo);
						DAT_1834421b9 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUI_<_RunSplashScreen>d__59_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = this;
					thunk_FUN_180331db0(&msg[1].monitor);
					MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
					this->_splashScreenRoutine._id = (int32_t)MVar2._id;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x463870 Offset: 0x462C70 VA: 0x180463870
	private void OnFreeTrialContinueClicked()
	{
		// Ghidra: void MainMenuUI__OnFreeTrialContinueClicked(MainMenuUI_o *this, MethodInfo *method)
		this->_continueTrial = true;
		this->_skipSplash = false;
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnFreeTrialBuyClicked()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x463470 Offset: 0x462870 VA: 0x180463470
	public void FadeCanvasGroup(float delay, float tgtAlpha)
	{
		// Ghidra: void MainMenuUI__FadeCanvasGroup(MainMenuUI_o *this, float delay, float tgtAlpha, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_1834421c2 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834421c2 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curFade._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_1834421c3 == '\0') {
			FUN_1802b54c0(&MainMenuUI_<_FadeCanvasGroup>d__73_TypeInfo);
			DAT_1834421c3 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUI_<_FadeCanvasGroup>d__73_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2);
		*(float *)&msg[1].monitor = delay;
		*(float *)&msg[2].monitor = tgtAlpha;
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_curFade._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(MainMenuUI.<_FadeCanvasGroup>d__73))]
	// RVA: 0x464F80 Offset: 0x464380 VA: 0x180464F80
	private IEnumerator<float> _FadeCanvasGroup(float delay, float tgtAlpha)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MainMenuUI___FadeCanvasGroup(MainMenuUI_o *this, float delay, float tgtAlpha, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834421c3 == '\0') {
			FUN_1802b54c0(&MainMenuUI_<_FadeCanvasGroup>d__73_TypeInfo);
			DAT_1834421c3 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUI_<_FadeCanvasGroup>d__73_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(float *)&msg[1].monitor = delay;
		*(float *)&msg[2].monitor = tgtAlpha;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4651B0 Offset: 0x4645B0 VA: 0x1804651B0
	public void .ctor()
	{
		// Ghidra: void MainMenuUI___ctor(MainMenuUI_o *this, MethodInfo *method)
		if (DAT_1834421c4 == '\0') {
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_1834421c4 = '\x01';
		}
		this->_cheatCodeOrder = "";
		thunk_FUN_180331db0(&this->_cheatCodeOrder);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class MainMenuUI.<_FadeCanvasGroup>d__73 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 789
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float delay; // 0x18
	public MainMenuUI <>4__this; // 0x20
	public float tgtAlpha; // 0x28
	private float <startTime>5__2; // 0x2C
	private float <startAlpha>5__3; // 0x30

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

	// RVA: 0x466D40 Offset: 0x466140 VA: 0x180466D40 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MainMenuUI_<_FadeCanvasGroup>d__73__MoveNext(MainMenuUI___FadeCanvasGroup_d__73_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		MainMenuUI_o *pMVar3;
		UnityEngine_CanvasGroup_o *pUVar4;
		code *pcVar5;
		bool bVar6;
		float fVar7;

		if (DAT_1834421c5 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834421c5 = '\x01';
		}
		iVar2 = this->__1__state;
		pMVar3 = this->__4__this;
		if (iVar2 == 0) {
			fVar7 = this->delay;
			this->__1__state = -1;
			fVar7 = MEC_Timing__WaitForSeconds(fVar7);
			this->__2__current = fVar7;
			this->__1__state = 1;
			return true;
		}
		if (iVar2 == 1) {
			this->__1__state = -1;
			fVar7 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar7;
			if ((pMVar3 == (MainMenuUI_o *)0x0) || (pUVar4 = pMVar3->GrpBtns, pUVar4 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_180466ed3;
			fVar7 = UnityEngine_CanvasGroup__get_alpha(pUVar4);
			this->_startAlpha_5__3 = fVar7;
		}
		else {
			if (iVar2 != 2) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar7 = UnityEngine_Time__get_time();
		if (0.2 <= fVar7 - this->_startTime_5__2) {
			if ((pMVar3 != (MainMenuUI_o *)0x0) && (pUVar4 = pMVar3->GrpBtns, pUVar4 != (UnityEngine_CanvasGroup_o *)0x0)) {
				UnityEngine_CanvasGroup__set_alpha(pUVar4,this->tgtAlpha);
				return false;
			}
		}
		else {
			fVar7 = UnityEngine_Time__get_time();
			if (pMVar3 != (MainMenuUI_o *)0x0) {
				pUVar4 = pMVar3->GrpBtns;
				fVar1 = this->_startAlpha_5__3;
				fVar7 = (fVar7 - this->_startTime_5__2) / 0.2;
				if (fVar7 < 0.0) {
					fVar7 = 0.0;
				}
				else if (1.0 < fVar7) {
					fVar7 = 1.0;
				}
				if (pUVar4 != (UnityEngine_CanvasGroup_o *)0x0) {
					UnityEngine_CanvasGroup__set_alpha(pUVar4,(this->tgtAlpha - fVar1) * fVar7 + fVar1);
					this->__1__state = 2;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_180466ed3:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		bVar6 = (bool)(*pcVar5)();
		return bVar6;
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
	// RVA: 0x466EE0 Offset: 0x4662E0 VA: 0x180466EE0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MainMenuUI_<_FadeCanvasGroup>d__73__System_Collections_IEnumerator_Reset(MainMenuUI___FadeCanvasGroup_d__73_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MainMenuUI_<_FadeCanvasGroup>d__73_System_Collections_IEnumerator_Reset__);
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
private sealed class MainMenuUI.<_RunCredits>d__66 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 790
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public MainMenuUI <>4__this; // 0x18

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

	// RVA: 0x46A6C0 Offset: 0x469AC0 VA: 0x18046A6C0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MainMenuUI_<_RunCredits>d__66__MoveNext(MainMenuUI___RunCredits_d__66_o *this, MethodInfo *method)
		int iVar1;
		MainMenuUI_o *__this_00;
		MainMenuBtn_array *pMVar2;
		CoolButton_o *pCVar3;
		CreditsUI_o *pCVar4;
		UnityEngine_CanvasGroup_o *pUVar5;
		code *pcVar6;
		undefined uVar7;
		UnityEngine_EventSystems_EventSystem_o *__this_01;
		System_Collections_Generic_IEnumerator_float__o *pSVar8;
		float fVar9;

		if (DAT_1834421c6 == '\0') {
			FUN_1802b54c0(&CreditsUI_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834421c6 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 == (MainMenuUI_o *)0x0) goto LAB_18046a91f;
			MainMenuUI__SetBtnsEnabled(__this_00,false);
			pUVar5 = __this_00->GrpBtns;
			pSVar8 = UIUtl___FadeGroup(pUVar5,0.0,1.0);
			MEC_Timing__RunCoroutine(pSVar8);
			__this_01 = UnityEngine_EventSystems_EventSystem__get_current();
			if (__this_01 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_18046a91f;
			UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(__this_01,(UnityEngine_GameObject_o *)0x0);
			pCVar4 = CreditsUI_TypeInfo->static_fields->I;
			if (pCVar4 == (CreditsUI_o *)0x0) goto LAB_18046a91f;
			CreditsUI__Run(pCVar4);
		}
		else {
			if (iVar1 != 1) {
				if (iVar1 != 2) {
					return false;
				}
				this->__1__state = -1;
				if (__this_00 == (MainMenuUI_o *)0x0) goto LAB_18046a91f;
				MainMenuUI__SetBtnsEnabled(__this_00,true);
				pMVar2 = __this_00->Btns;
				if (pMVar2 == (MainMenuBtn_array *)0x0) goto LAB_18046a91f;
				if (3 < *(uint *)&pMVar2->max_length) {
					if ((pMVar2->m_Items[3] != (MainMenuBtn_o *)0x0) && (pCVar3 = (pMVar2->m_Items[3]->fields).Btn, pCVar3 != (CoolButton_o *)0x0)) {
						pCVar3->Select(4) /*virtual slot 15*/;
						return false;
					}
					goto LAB_18046a91f;
				}
				goto LAB_18046a925;
			}
			this->__1__state = -1;
		}
		pCVar4 = CreditsUI_TypeInfo->static_fields->I;
		if (pCVar4 != (CreditsUI_o *)0x0) {
			if (pCVar4->IsRunning != false) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			if ((__this_00 != (MainMenuUI_o *)0x0) && (pMVar2 = __this_00->Btns, pMVar2 != (MainMenuBtn_array *)0x0)) {
				if (*(uint *)&pMVar2->max_length < 4) {
	LAB_18046a925:
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					uVar7 = (*pcVar6)();
					return (bool)uVar7;
				}
				if (pMVar2->m_Items[3] != (MainMenuBtn_o *)0x0) {
					MainMenuBtn__OnHoverExit(pMVar2->m_Items[3]);
					pUVar5 = __this_00->GrpBtns;
					pSVar8 = UIUtl___FadeGroup(pUVar5,1.0,1.0);
					fVar9 = MECUtl__WaitUntilDone(pSVar8,0);
					this->__2__current = fVar9;
					this->__1__state = 2;
					return true;
				}
			}
		}
	LAB_18046a91f:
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
	// RVA: 0x46A930 Offset: 0x469D30 VA: 0x18046A930 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MainMenuUI_<_RunCredits>d__66__System_Collections_IEnumerator_Reset(MainMenuUI___RunCredits_d__66_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MainMenuUI_<_RunCredits>d__66_System_Collections_IEnumerator_Reset__);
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
private sealed class MainMenuUI.<_RunSplash>d__61 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 791
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float entryFadeLen; // 0x18
	public float holdLen; // 0x1C
	public float exitFadeLen; // 0x20
	public float waitLen; // 0x24
	public CanvasGroup grp; // 0x28
	public MainMenuUI <>4__this; // 0x30
	private float <startTime>5__2; // 0x38
	private float <len>5__3; // 0x3C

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

	// RVA: 0x46F410 Offset: 0x46E810 VA: 0x18046F410 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MainMenuUI_<_RunSplash>d__61__MoveNext(MainMenuUI___RunSplash_d__61_o *this, MethodInfo *method)
		int iVar1;
		MainMenuUI_o *pMVar2;
		code *pcVar3;
		undefined uVar4;
		UnityEngine_CanvasGroup_o *pUVar5;
		float fVar6;
		float fVar7;

		iVar1 = this->__1__state;
		pMVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar6 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar6;
			this->_len_5__3 = this->holdLen + this->entryFadeLen + this->exitFadeLen + this->waitLen;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar6 = UnityEngine_Time__get_time();
		if (fVar6 - this->_startTime_5__2 < this->_len_5__3) {
			fVar7 = UnityEngine_Time__get_time();
			fVar6 = this->entryFadeLen;
			fVar7 = fVar7 - this->_startTime_5__2;
			if (fVar7 <= fVar6) {
				pUVar5 = this->grp;
				if (pUVar5 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18046f54e;
				fVar7 = fVar7 / fVar6;
	LAB_18046f505:
				UnityEngine_CanvasGroup__set_alpha(pUVar5,fVar7);
			}
			else if (this->holdLen + this->entryFadeLen < fVar7) {
				pUVar5 = this->grp;
				if (pUVar5 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18046f54e;
				if (fVar7 <= this->holdLen + this->entryFadeLen + this->exitFadeLen) {
					fVar7 = 1.0 - (fVar7 - (this->holdLen + this->entryFadeLen)) / this->exitFadeLen;
				}
				else {
					fVar7 = 0.0;
				}
				goto LAB_18046f505;
			}
			if (pMVar2 == (MainMenuUI_o *)0x0) goto LAB_18046f54e;
			if (pMVar2->_skipSplash == false) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
		pUVar5 = this->grp;
		if (pUVar5 != (UnityEngine_CanvasGroup_o *)0x0) {
			UnityEngine_CanvasGroup__set_alpha(pUVar5,0.0);
			return false;
		}
	LAB_18046f54e:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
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
	// RVA: 0x46F560 Offset: 0x46E960 VA: 0x18046F560 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MainMenuUI_<_RunSplash>d__61__System_Collections_IEnumerator_Reset(MainMenuUI___RunSplash_d__61_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MainMenuUI_<_RunSplash>d__61_System_Collections_IEnumerator_Reset__);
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
private sealed class MainMenuUI.<_RunSplashScreen>d__59 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 792
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public MainMenuUI <>4__this; // 0x18
	private float <btnStartTime>5__2; // 0x20
	private RectTransform <vertGrpXfm>5__3; // 0x28
	private RectOffset <padding>5__4; // 0x30
	private int <startPadding>5__5; // 0x38
	private int <tgtPadding>5__6; // 0x3C
	private float <startTime>5__7; // 0x40
	private float <len>5__8; // 0x44
	private Vector2 <ballStartPos>5__9; // 0x48
	private Vector2 <pitStartPos>5__10; // 0x50
	private Vector2 <ballTgtPos>5__11; // 0x58
	private Vector2 <pitTgtPos>5__12; // 0x60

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

	// RVA: 0x46E250 Offset: 0x46D650 VA: 0x18046E250 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MainMenuUI_<_RunSplashScreen>d__59__MoveNext(MainMenuUI___RunSplashScreen_d__59_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		MainMenuUI_o *__this_00;
		IntroCutsceneObj_o *pIVar2;
		UnityEngine_UI_Image_o *pUVar3;
		longlong lVar4;
		UnityEngine_Component_o *pUVar5;
		MainMenuBtn_array *pMVar6;
		TMPro_TMP_Text_o *pTVar7;
		UnityEngine_RectOffset_o *pUVar8;
		UnityEngine_UI_VerticalLayoutGroup_o *pUVar9;
		CoolSelectableWrapper_o *pCVar10;
		UnityEngine_Canvas_o *pUVar11;
		AnimCurveMgr_o *pAVar12;
		UnityEngine_AnimationCurve_o *pUVar13;
		XboxGamertagDisplay_o *pXVar14;
		TMPro_TextMeshProUGUI_o *__this_01;
		DiscordIconDisplay_o *pDVar15;
		UnityEngine_CanvasGroup_o *pUVar16;
		SaveMgr_o *pSVar17;
		DialogUI_o *pDVar18;
		AudioMgr_o *pAVar19;
		code *pcVar20;
		System_String_o *evName;
		bool bVar21;
		undefined uVar22;
		FMOD_Studio_EventInstance_o FVar23;
		System_Collections_Generic_IEnumerator_float__o *pSVar24;
		UnityEngine_RectTransform_o *pUVar25;
		UnityEngine_GameObject_o *pUVar26;
		uint uVar27;
		uint uVar28;
		longlong lVar29;
		longlong lVar30;
		float fVar31;
		float fVar32;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		UnityEngine_Vector2_o value_01;
		float fVar33;
		UnityEngine_Vector2_o value_02;
		undefined8 uStack_58;
		undefined8 uStack_50;

		if (DAT_1834421c7 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&IntroCutsceneObj_TypeInfo);
			FUN_1802b54c0(&UnityEngine_UI_LayoutRebuilder_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7649/*"seen_dlc_purchased"*/);
			FUN_1802b54c0(&StringLiteral_6338/*"demo_files_transferred"*/);
			FUN_1802b54c0(&StringLiteral_10305/*"event:/music/mainmenu/titlecard1"*/);
			FUN_1802b54c0(&StringLiteral_10284/*"event:/music/mainmenu/mainmenu_loop"*/);
			FUN_1802b54c0(&StringLiteral_8815/*"event:/ambience/main_menu"*/);
			FUN_1802b54c0(&StringLiteral_10312/*"event:/music/mainmenu/titlecard2"*/);
			FUN_1802b54c0(&StringLiteral_10298/*"event:/music/mainmenu/title_oneshot"*/);
			FUN_1802b54c0(&StringLiteral_10536/*"event:/stingers/new_upgrade_unlocked"*/);
			FUN_1802b54c0(&StringLiteral_7003/*"dlc_purchased_thanks"*/);
			FUN_1802b54c0(&StringLiteral_10291/*"event:/music/mainmenu/mainmenu_loop_ballbylon"*/);
			DAT_1834421c7 = '\x01';
		}
		uVar27 = this->__1__state;
		__this_00 = this->__4__this;
		if (0xb < uVar27) {
			return false;
		}
		lVar29 = 0x20;
		uVar28 = 0;
		switch(uVar27) {
		case 0:
			this->__1__state = -1;
			if (__this_00 != (MainMenuUI_o *)0x0) {
				pUVar11 = __this_00->CvsSplashScreen;
				__this_00->IsRunningSplashScreen = true;
				if ((pUVar11 != (UnityEngine_Canvas_o *)0x0) && (pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar11),pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar26,true);
					MainMenuUI__SetBtnsEnabled(__this_00,false);
					pUVar16 = __this_00->CvsGrpDevolver;
					if (pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) {
						UnityEngine_CanvasGroup__set_alpha(pUVar16,0.0);
						pUVar16 = __this_00->CvsGrpMyLogo;
						if (pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) {
							UnityEngine_CanvasGroup__set_alpha(pUVar16,0.0);
							pUVar16 = __this_00->CvsGrpEpilepsy;
							if (pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) {
								UnityEngine_CanvasGroup__set_alpha(pUVar16,0.0);
								pUVar16 = __this_00->CvsGrpShaders;
								if (pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) {
									UnityEngine_CanvasGroup__set_alpha(pUVar16,0.0);
									pUVar16 = __this_00->CvsGrpShaders;
									if ((pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) && (pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar16),pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
										UnityEngine_GameObject__SetActive(pUVar26,false);
										pUVar16 = __this_00->CvsGrpMobileFreeTrial;
										if (pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) {
											UnityEngine_CanvasGroup__set_alpha(pUVar16,0.0);
											pUVar16 = __this_00->CvsGrpMobileFreeTrial;
											if ((pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) && (pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar16),pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
												UnityEngine_GameObject__SetActive(pUVar26,false);
												pUVar3 = __this_00->ImgSplashBacking;
												if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
													uStack_58 = 0;
													uStack_50 = 0x3f80000000000000;
													(*(pUVar3->klass->vtable)._23_set_color.methodPtr)(pUVar3,&uStack_58);
													MainMenuUI__SetSecondaryBtnAlpha(__this_00,0.0);
													this->__1__state = 1;
													this->__2__current = 0.0;
													return true;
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
			break;
		case 1:
			this->__1__state = -1;
			pIVar2 = IntroCutsceneObj_TypeInfo->static_fields->I;
			if ((pIVar2 != (IntroCutsceneObj_o *)0x0) && (pUVar26 = pIVar2->WrapperEnviro, pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar26,false);
				fVar32 = MEC_Timing__WaitForSeconds(0.25);
				this->__2__current = fVar32;
				this->__1__state = 2;
				return true;
			}
			break;
		case 2:
			this->__1__state = -1;
			pAVar19 = AudioMgr_TypeInfo->static_fields->I;
			if ((pAVar19 != (AudioMgr_o *)0x0) && (FVar23 = AudioMgr__PlayEventCustomStop(pAVar19,"event:/music/mainmenu/titlecard1"),__this_00 != (MainMenuUI_o *)0x0)) {
				pUVar16 = __this_00->CvsGrpMyLogo;
				__this_00->_splashStinger.handle = (intptr_t)FVar23.handle;
				pSVar24 = MainMenuUI___RunSplash(__this_00,pUVar16,0.6,1.6,0.3,0.5);
				fVar32 = MECUtl__WaitUntilDone(pSVar24,0);
				this->__2__current = fVar32;
				this->__1__state = 3;
				return true;
			}
			break;
		case 3:
			this->__1__state = -1;
			if (__this_00 != (MainMenuUI_o *)0x0) {
				if (__this_00->_hasAnySaveData == false) {
					__this_00->_skipSplash = false;
				}
				FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&__this_00->_splashStinger);
				if (__this_00->_skipSplash == false) {
					pAVar19 = AudioMgr_TypeInfo->static_fields->I;
					if (pAVar19 == (AudioMgr_o *)0x0) break;
					FVar23 = AudioMgr__PlayEventCustomStop(pAVar19,"event:/music/mainmenu/titlecard2");
					__this_00->_splashStinger.handle = (intptr_t)FVar23.handle;
				}
				pSVar24 = MainMenuUI___RunSplash(__this_00,__this_00->CvsGrpDevolver,0.3,1.0,0.3,0.5);
				fVar32 = MECUtl__WaitUntilDone(pSVar24,0);
				this->__2__current = fVar32;
				this->__1__state = 4;
				return true;
			}
			break;
		case 4:
			this->__1__state = -1;
			if (__this_00 != (MainMenuUI_o *)0x0) {
				if (__this_00->_hasAnySaveData == false) {
					__this_00->_skipSplash = false;
				}
				FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&__this_00->_splashStinger);
				pIVar2 = IntroCutsceneObj_TypeInfo->static_fields->I;
				if ((pIVar2 != (IntroCutsceneObj_o *)0x0) && (pUVar26 = pIVar2->WrapperEnviro, pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar26,true);
					pSVar24 = MainMenuUI___RunSplash(__this_00,__this_00->CvsGrpEpilepsy,0.3,2.0,0.3,0.5);
					fVar32 = MECUtl__WaitUntilDone(pSVar24,0);
					this->__2__current = fVar32;
					this->__1__state = 5;
					return true;
				}
			}
			break;
		case 5:
			this->__1__state = -1;
			if (__this_00 != (MainMenuUI_o *)0x0) {
				if (__this_00->_hasAnySaveData == false) {
					MainMenuUI__RunBallbylonChars(__this_00);
				}
				__this_00->IsRunningSplashScreen = false;
				pAVar19 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar19 != (AudioMgr_o *)0x0) {
					AudioMgr__PlayEvent(pAVar19,"event:/music/mainmenu/title_oneshot",(UnityEngine_Transform_o *)0x0,1.0);
					if (__this_00->_hasAnySaveData == false) {
						pAVar19 = AudioMgr_TypeInfo->static_fields->I;
						evName = "event:/music/mainmenu/mainmenu_loop_ballbylon";
					}
					else {
						pAVar19 = AudioMgr_TypeInfo->static_fields->I;
						if (pAVar19 == (AudioMgr_o *)0x0) break;
						AudioMgr__PlayAmbience(pAVar19,"event:/ambience/main_menu");
						pAVar19 = AudioMgr_TypeInfo->static_fields->I;
						evName = "event:/music/mainmenu/mainmenu_loop";
					}
					if (pAVar19 != (AudioMgr_o *)0x0) {
						AudioMgr__PlayMusic(pAVar19,evName);
						this->__1__state = 6;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
			break;
		case 6:
			this->__1__state = -1;
			if (__this_00 != (MainMenuUI_o *)0x0) {
				if (__this_00->_hasAnySaveData == false) {
					pUVar9 = __this_00->VertGrpButtons;
					if (pUVar9 != (UnityEngine_UI_VerticalLayoutGroup_o *)0x0) {
						UnityEngine_UI_LayoutGroup__set_childAlignment((UnityEngine_UI_LayoutGroup_o *)pUVar9,4);
						pUVar3 = __this_00->ImgSplashBacking;
						pSVar24 = UIUtl___FadeImg(pUVar3,0.0,0.5);
						fVar32 = MECUtl__WaitUntilDone(pSVar24,0);
						this->__2__current = fVar32;
						this->__1__state = 10;
						return true;
					}
				}
				else {
					pUVar16 = __this_00->GrpBtns;
					if (pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) {
						UnityEngine_CanvasGroup__set_alpha(pUVar16,0.0);
						while (pMVar6 = __this_00->Btns, pMVar6 != (MainMenuBtn_array *)0x0) {
							if (*(int *)&pMVar6->max_length <= (int)uVar28) {
								pUVar3 = __this_00->ImgSplashBacking;
								pSVar24 = UIUtl___FadeImg(pUVar3,0.0,0.3);
								MEC_Timing__RunCoroutine(pSVar24);
								pUVar9 = __this_00->VertGrpButtons;
								if (pUVar9 != (UnityEngine_UI_VerticalLayoutGroup_o *)0x0) {
									pUVar25 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar9,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
									this->_vertGrpXfm_5__3 = pUVar25;
									thunk_FUN_180331db0(&this->_vertGrpXfm_5__3,pUVar25);
									pUVar9 = __this_00->VertGrpButtons;
									if (pUVar9 != (UnityEngine_UI_VerticalLayoutGroup_o *)0x0) {
										this->_padding_5__4 = pUVar9->super.super.m_Padding;
										thunk_FUN_180331db0(&this->_padding_5__4);
										pUVar8 = this->_padding_5__4;
										this->_startPadding_5__5 = 0x8c;
										this->_tgtPadding_5__6 = 0x50;
										if (pUVar8 != (UnityEngine_RectOffset_o *)0x0) {
											UnityEngine_RectOffset__set_top(pUVar8,0x8c);
											pUVar9 = __this_00->VertGrpButtons;
											if (pUVar9 != (UnityEngine_UI_VerticalLayoutGroup_o *)0x0) {
												UnityEngine_UI_LayoutGroup__set_padding((UnityEngine_UI_LayoutGroup_o *)pUVar9,this->_padding_5__4);
												pUVar25 = this->_vertGrpXfm_5__3;
												UnityEngine_UI_LayoutRebuilder__MarkLayoutForRebuild(pUVar25);
												fVar32 = UnityEngine_Time__get_time();
												this->_startTime_5__7 = fVar32;
												this->_len_5__8 = 0.8;
												this->_ballStartPos_5__9.x = -0.5;
												this->_ballStartPos_5__9.y = 0.0;
												this->_pitStartPos_5__10.x = -8.0;
												this->_pitStartPos_5__10.y = 0.0;
												this->_ballTgtPos_5__11.fields = (UnityEngine_Vector2_Fields)0x40b00000;
												this->_pitTgtPos_5__12.x = -13.0;
												this->_pitTgtPos_5__12.y = 0.0;
												goto code_r0x00018046eb5e;
											}
										}
									}
								}
								break;
							}
							if (*(uint *)&pMVar6->max_length <= uVar28) {
	code_r0x00018046f38d:
								FUN_1802b5700();
								pcVar20 = (code *)swi(3);
								uVar22 = (*pcVar20)();
								return (bool)uVar22;
							}
							lVar30 = *(longlong *)((longlong)pMVar6->m_Items + lVar29 + -0x20);
							if (((lVar30 == 0) || (pUVar5 = *(UnityEngine_Component_o **)(lVar30 + 0x38),pUVar5 == (UnityEngine_Component_o *)0x0)) || (pUVar26 = UnityEngine_Component__get_gameObject(pUVar5),pUVar26 == (UnityEngine_GameObject_o *)0x0)) break;
							UnityEngine_GameObject__SetActive(pUVar26,false);
							uVar28 = uVar28 + 1;
							lVar29 = lVar29 + 8;
						}
					}
				}
			}
			break;
		case 7:
			this->__1__state = -1;
	code_r0x00018046eb5e:
			fVar32 = UnityEngine_Time__get_time();
			if (this->_len_5__8 <= fVar32 - this->_startTime_5__7) {
				if ((__this_00 != (MainMenuUI_o *)0x0) && (pUVar16 = __this_00->GrpBtns, pUVar16 != (UnityEngine_CanvasGroup_o *)0x0)) {
					UnityEngine_CanvasGroup__set_alpha(pUVar16,1.0);
					pUVar3 = __this_00->LogoBall;
					if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
						pUVar25 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar3);
						if (pUVar25 != (UnityEngine_RectTransform_o *)0x0) {
							value_00.y = this->_ballTgtPos_5__11.y;
							value_00.x = this->_ballTgtPos_5__11.x;
							UnityEngine_RectTransform__set_anchoredPosition(pUVar25,value_00);
							pUVar3 = __this_00->LogoPit;
							if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
								pUVar25 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar3);
								if (pUVar25 != (UnityEngine_RectTransform_o *)0x0) {
									value_01.y = this->_pitTgtPos_5__12.y;
									value_01.x = this->_pitTgtPos_5__12.x;
									UnityEngine_RectTransform__set_anchoredPosition(pUVar25,value_01);
									fVar32 = MEC_Timing__WaitForSeconds(0.5);
									this->__2__current = fVar32;
									this->__1__state = 8;
									return true;
								}
							}
						}
					}
				}
			}
			else {
				pAVar12 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar12 != (AnimCurveMgr_o *)0x0) {
					pUVar13 = pAVar12->CrvEaseOut;
					fVar32 = UnityEngine_Time__get_time();
					if (((pUVar13 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar32 = UnityEngine_AnimationCurve__Evaluate(pUVar13,(fVar32 - this->_startTime_5__7) / this->_len_5__8),__this_00 != (MainMenuUI_o *)0x0)) && (pUVar16 = __this_00->GrpBtns, pUVar16 != (UnityEngine_CanvasGroup_o *)0x0)) {
						UnityEngine_CanvasGroup__set_alpha(pUVar16,fVar32);
						pUVar3 = __this_00->LogoBall;
						if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
							pUVar25 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar3);
							fVar33 = this->_ballStartPos_5__9.x;
							fVar1 = this->_ballStartPos_5__9.y;
							if (fVar32 < 0.0) {
								fVar31 = 0.0;
							}
							else {
								fVar31 = fVar32;
								if (1.0 < fVar32) {
									fVar31 = 1.0;
								}
							}
							value_02.x = (this->_ballTgtPos_5__11.x - fVar33) * fVar31 + fVar33;
							if (pUVar25 != (UnityEngine_RectTransform_o *)0x0) {
								value_02.y = (this->_ballTgtPos_5__11.y - fVar1) * fVar31 + fVar1;
								UnityEngine_RectTransform__set_anchoredPosition(pUVar25,value_02);
								pUVar3 = __this_00->LogoPit;
								if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
									pUVar25 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar3);
									fVar33 = this->_pitStartPos_5__10.x;
									fVar1 = this->_pitStartPos_5__10.y;
									if (fVar32 < 0.0) {
										fVar32 = 0.0;
									}
									else if (1.0 < fVar32) {
										fVar32 = 1.0;
									}
									value.x = (this->_pitTgtPos_5__12.x - fVar33) * fVar32 + fVar33;
									if (pUVar25 != (UnityEngine_RectTransform_o *)0x0) {
										value.y = (this->_pitTgtPos_5__12.y - fVar1) * fVar32 + fVar1;
										UnityEngine_RectTransform__set_anchoredPosition(pUVar25,value);
										this->__1__state = 7;
										this->__2__current = 0.0;
										return true;
									}
								}
							}
						}
					}
				}
			}
			break;
		case 8:
			this->__1__state = -1;
			if (__this_00 != (MainMenuUI_o *)0x0) {
				lVar30 = 0x20;
				uVar27 = uVar28;
				while (pMVar6 = __this_00->Btns, pMVar6 != (MainMenuBtn_array *)0x0) {
					if (*(int *)&pMVar6->max_length <= (int)uVar27) {
						fVar32 = UnityEngine_Time__get_time();
						this->_startTime_5__7 = fVar32;
						this->_len_5__8 = 0.65;
						goto code_r0x00018046ee48;
					}
					if (*(uint *)&pMVar6->max_length <= uVar27) goto code_r0x00018046f38d;
					lVar4 = *(longlong *)((longlong)pMVar6->m_Items + lVar30 + -0x20);
					if (((lVar4 == 0) || (pUVar5 = *(UnityEngine_Component_o **)(lVar4 + 0x38),pUVar5 == (UnityEngine_Component_o *)0x0)) || (pUVar26 = UnityEngine_Component__get_gameObject(pUVar5),pUVar26 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar26,true);
					uVar27 = uVar27 + 1;
					lVar30 = lVar30 + 8;
				}
			}
			break;
		case 9:
			this->__1__state = -1;
	code_r0x00018046ee48:
			fVar32 = UnityEngine_Time__get_time();
			if (this->_len_5__8 <= fVar32 - this->_startTime_5__7) {
				pUVar8 = this->_padding_5__4;
				if (((pUVar8 != (UnityEngine_RectOffset_o *)0x0) && (UnityEngine_RectOffset__set_top(pUVar8,this->_tgtPadding_5__6),__this_00 != (MainMenuUI_o *)0x0)) && (pUVar9 = __this_00->VertGrpButtons,pUVar9 != (UnityEngine_UI_VerticalLayoutGroup_o *)0x0)) {
					UnityEngine_UI_LayoutGroup__set_padding((UnityEngine_UI_LayoutGroup_o *)pUVar9,this->_padding_5__4);
					pUVar25 = this->_vertGrpXfm_5__3;
					UnityEngine_UI_LayoutRebuilder__MarkLayoutForRebuild(pUVar25);
					while (pMVar6 = __this_00->Btns, pMVar6 != (MainMenuBtn_array *)0x0) {
						if (*(int *)&pMVar6->max_length <= (int)uVar28) {
							this->_vertGrpXfm_5__3 = (UnityEngine_RectTransform_o *)0x0;
							thunk_FUN_180331db0(&this->_vertGrpXfm_5__3,0);
							this->_padding_5__4 = (UnityEngine_RectOffset_o *)0x0;
							thunk_FUN_180331db0(&this->_padding_5__4,0);
							this->_ballStartPos_5__9.fields = (UnityEngine_Vector2_Fields)0x0;
							this->_pitStartPos_5__10.fields = (UnityEngine_Vector2_Fields)0x0;
							this->_ballTgtPos_5__11.fields = (UnityEngine_Vector2_Fields)0x0;
							this->_pitTgtPos_5__12.fields = (UnityEngine_Vector2_Fields)0x0;
							goto code_r0x00018046f08d;
						}
						if (*(uint *)&pMVar6->max_length <= uVar28) goto code_r0x00018046f38d;
						lVar30 = *(longlong *)((longlong)pMVar6->m_Items + lVar29 + -0x20);
						if ((lVar30 == 0) || (pTVar7 = *(TMPro_TMP_Text_o **)(lVar30 + 0x38), pTVar7 == (TMPro_TMP_Text_o *)0x0)) break;
						TMPro_TMP_Text__set_alpha(pTVar7,1.0);
						uVar28 = uVar28 + 1;
						lVar29 = lVar29 + 8;
					}
				}
			}
			else {
				pAVar12 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar12 != (AnimCurveMgr_o *)0x0) {
					pUVar13 = pAVar12->CrvEaseOut;
					fVar32 = UnityEngine_Time__get_time();
					if ((pUVar13 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar32 = UnityEngine_AnimationCurve__Evaluate(pUVar13,(fVar32 - this->_startTime_5__7) / this->_len_5__8),__this_00 != (MainMenuUI_o *)0x0)) {
						while (pMVar6 = __this_00->Btns, pMVar6 != (MainMenuBtn_array *)0x0) {
							if (*(int *)&pMVar6->max_length <= (int)uVar28) {
								pUVar8 = this->_padding_5__4;
								fVar33 = (float)this->_startPadding_5__5;
								if (fVar32 < 0.0) {
									fVar32 = 0.0;
								}
								else if (1.0 < fVar32) {
									fVar32 = 1.0;
								}
								if (pUVar8 != (UnityEngine_RectOffset_o *)0x0) {
									UnityEngine_RectOffset__set_top(pUVar8,(int)(((float)this->_tgtPadding_5__6 - fVar33) * fVar32 + fVar33));
									pUVar9 = __this_00->VertGrpButtons;
									if (pUVar9 != (UnityEngine_UI_VerticalLayoutGroup_o *)0x0) {
										UnityEngine_UI_LayoutGroup__set_padding((UnityEngine_UI_LayoutGroup_o *)pUVar9,this->_padding_5__4);
										pUVar25 = this->_vertGrpXfm_5__3;
										UnityEngine_UI_LayoutRebuilder__MarkLayoutForRebuild(pUVar25);
										this->__1__state = 9;
										this->__2__current = 0.0;
										return true;
									}
								}
								break;
							}
							if (*(uint *)&pMVar6->max_length <= uVar28) goto code_r0x00018046f38d;
							lVar30 = *(longlong *)((longlong)pMVar6->m_Items + lVar29 + -0x20);
							if ((lVar30 == 0) || (pTVar7 = *(TMPro_TMP_Text_o **)(lVar30 + 0x38), pTVar7 == (TMPro_TMP_Text_o *)0x0)) break;
							TMPro_TMP_Text__set_alpha(pTVar7,fVar32);
							uVar28 = uVar28 + 1;
							lVar29 = lVar29 + 8;
						}
					}
				}
			}
			break;
		case 10:
			this->__1__state = -1;
			if (__this_00 == (MainMenuUI_o *)0x0) break;
	code_r0x00018046f08d:
			MainMenuUI__SetBtnsEnabled(__this_00,true);
			pCVar10 = __this_00->WrapperBtns;
			if (pCVar10 == (CoolSelectableWrapper_o *)0x0) break;
			(*(pCVar10->klass->vtable)._15_Select.methodPtr)();
			pUVar11 = __this_00->CvsSplashScreen;
			if ((pUVar11 == (UnityEngine_Canvas_o *)0x0) || (pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar11),pUVar26 == (UnityEngine_GameObject_o *)0x0)) break;
			UnityEngine_GameObject__SetActive(pUVar26,false);
			fVar32 = UnityEngine_Time__get_time();
			this->_btnStartTime_5__2 = fVar32;
			goto code_r0x00018046f0fe;
		case 0xb:
			this->__1__state = -1;
	code_r0x00018046f0fe:
			fVar32 = UnityEngine_Time__get_time();
			if (1.0 <= fVar32 - this->_btnStartTime_5__2) {
				pSVar17 = SaveMgr_TypeInfo->static_fields->I;
				if (pSVar17 != (SaveMgr_o *)0x0) {
					if (pSVar17->DidJustTransferDemo == false) {
						bVar21 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0);
						if (bVar21) {
							bVar21 = PlayerPrefsMgr__GetPrefBool("seen_dlc_purchased",false);
							if (!bVar21) {
								pDVar18 = DialogUI_TypeInfo->static_fields->I;
								if (pDVar18 != (DialogUI_o *)0x0) {
									DialogUI__Show(pDVar18,"dlc_purchased_thanks");
									pAVar19 = AudioMgr_TypeInfo->static_fields->I;
									if (pAVar19 != (AudioMgr_o *)0x0) {
										AudioMgr__PlayEvent(pAVar19,"event:/stingers/new_upgrade_unlocked",(UnityEngine_Transform_o *)0x0,1.0);
										PlayerPrefsMgr__SetPref("seen_dlc_purchased",true);
										return false;
									}
								}
								break;
							}
						}
						return false;
					}
					pDVar18 = DialogUI_TypeInfo->static_fields->I;
					if (pDVar18 != (DialogUI_o *)0x0) {
						DialogUI__Show(pDVar18,"demo_files_transferred");
						pSVar17 = SaveMgr_TypeInfo->static_fields->I;
						if (pSVar17 != (SaveMgr_o *)0x0) {
							pSVar17->DidJustTransferDemo = false;
							pAVar19 = AudioMgr_TypeInfo->static_fields->I;
							if (pAVar19 != (AudioMgr_o *)0x0) {
								AudioMgr__PlayEvent(pAVar19,"event:/stingers/new_upgrade_unlocked",(UnityEngine_Transform_o *)0x0,1.0);
								return false;
							}
						}
					}
				}
			}
			else {
				pAVar12 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar12 != (AnimCurveMgr_o *)0x0) {
					pUVar13 = pAVar12->CrvEaseOut;
					fVar32 = UnityEngine_Time__get_time();
					if (((pUVar13 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar32 = UnityEngine_AnimationCurve__Evaluate(pUVar13,fVar32 - this->_btnStartTime_5__2), __this_00 != (MainMenuUI_o *)0x0)) && ((pXVar14 = __this_00->GamertagDisplay, pXVar14 != (XboxGamertagDisplay_o *)0x0 && (__this_01 = pXVar14->TextMeshProUGUI,__this_01 != (TMPro_TextMeshProUGUI_o *)0x0)))) {
						TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)__this_01,fVar32);
						pDVar15 = __this_00->DiscordDisp;
						if ((pDVar15 != (DiscordIconDisplay_o *)0x0) && (pUVar16 = pDVar15->CvsGrp, pUVar16 != (UnityEngine_CanvasGroup_o *)0x0)) {
							UnityEngine_CanvasGroup__set_alpha(pUVar16,fVar32 * 0.6);
							this->__1__state = 0xb;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar20 = (code *)swi(3);
		uVar22 = (*pcVar20)();
		return (bool)uVar22;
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
	// RVA: 0x46F3D0 Offset: 0x46E7D0 VA: 0x18046F3D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MainMenuUI_<_RunSplashScreen>d__59__System_Collections_IEnumerator_Reset(MainMenuUI___RunSplashScreen_d__59_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MainMenuUI_<_RunSplashScreen>d__59_System_Collections_IEnumerator_Reset__);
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
