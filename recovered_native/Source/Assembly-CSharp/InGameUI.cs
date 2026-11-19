// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: InGameUI（另含 15 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class InGameUI : MonoBehaviour // TypeDefIndex: 1079
{
	// Fields
	public static InGameUI I; // 0x0
	public Canvas CvsNoScale; // 0x20
	public CanvasScaler CvsNoScaleScaler; // 0x28
	public RectTransform WrapperNoScaleSafeArea; // 0x30
	public RectTransform WrapperHUDEquipment; // 0x38
	public CanvasGroup CvsGrpHUDEquipment; // 0x40
	public CanvasScaler CvsScaler; // 0x48
	public RectTransform WrapperSafeArea; // 0x50
	public Image ImgAimCursor; // 0x58
	public RectTransform XfmAimCursor; // 0x60
	private CoroutineHandle _aimAnim; // 0x68
	private Vector2 _cursorPos; // 0x6C
	public SerializedObjectPool<AmmoItem> AmmoPool; // 0x78
	public CanvasGroup GrpLayerInfo; // 0x80
	public LocalizationParamsManager ParamsLayerNum; // 0x88
	public TextMeshProUGUI TxtLayerNum; // 0x90
	public Localize LocLayerName; // 0x98
	public TextMeshProUGUI TxtLayerName; // 0xA0
	private CoroutineHandle _layerNameAnim; // 0xA8
	public RectTransform WrapperLeft; // 0xB0
	public RectTransform WrapperRight; // 0xB8
	public CanvasGroup CvsGrpMain; // 0xC0
	public Canvas CvsHealth; // 0xC8
	public CanvasGroup GrpHealthValues; // 0xD0
	public TextMeshProUGUI TxtCurHealth; // 0xD8
	public TextMeshProUGUI TxtTotalHealth; // 0xE0
	public CoolButton BtnHealthHover; // 0xE8
	public Image HealthFill; // 0xF0
	public Image OverhealthFill; // 0xF8
	private CoroutineHandle _curHealthAnim; // 0x100
	private Color _defaultHPColor; // 0x104
	private Color _defaultHPAura; // 0x114
	private Color _defaultOverhealAura; // 0x124
	public RectTransform WrapperWidget; // 0x138
	public RectTransform WrapperXP; // 0x140
	public Image ImgWidgetOverlay; // 0x148
	public Sprite DefaultWidgetOverlay; // 0x150
	public Vector2 DefaultWidgetPos; // 0x158
	public Vector2 DefaultWidgetSize; // 0x160
	public Image XPFill; // 0x168
	public TextMeshProUGUI TxtGold; // 0x170
	private CoroutineHandle _curXPAnim; // 0x178
	private Color _defaultXPColor; // 0x17C
	private Color _defaultXPAura; // 0x18C
	public RectTransform WrapperGameSpeed; // 0x1A0
	public CanvasGroup GrpLvlProgressIcons; // 0x1A8
	public Image LvlProgressFill; // 0x1B0
	public Image[] ImgProgressBosses; // 0x1B8
	public Sprite[] SprMiniboss; // 0x1C0
	public Image OverlayBossInactive; // 0x1C8
	public Image OverlayBossActive; // 0x1D0
	public AnimationCurve CrvBossBurst; // 0x1D8
	public AnimationCurve CrvBossBurstIntensity; // 0x1E0
	public RectTransform WrapperBossBurst; // 0x1E8
	public Image[] ImgBossBurst; // 0x1F0
	public RectTransform XfmBossName; // 0x1F8
	public CanvasGroup GrpBossName; // 0x200
	public Localize LocBossName; // 0x208
	public LocalizationParamsManager ParamsBossName; // 0x210
	public Image BossBarFill; // 0x218
	public CanvasGroup CvsGrpUpgrades; // 0x220
	public SerializedObjectPool<HUDUpgradeItem> UpgradeItemPool; // 0x228
	public HorizontalLayoutGroup GrpHeroes; // 0x230
	public HorizontalLayoutGroup GrpPassives; // 0x238
	public CanvasGroup GrpClearBonus; // 0x240
	public Localize LocClearGoldLabel; // 0x248
	public LocalizationParamsManager ParamsClearGold; // 0x250
	private CoroutineHandle _curClearBonusAnim; // 0x258
	public CoolButton BtnLevelUp; // 0x260
	public RectTransform WrapperLevelUpInd; // 0x268
	public LocalizationParamsManager ParamsLevelUpInd; // 0x270
	public Image BackingLevelUpInd; // 0x278
	public ImageAnimator LeveUpIndAnimator; // 0x280
	public Image DamageOverlay; // 0x288
	private CoroutineHandle _damageAnim; // 0x290
	public Image TimeFreezeOverlay; // 0x298
	private CoroutineHandle _timeFreezeAnim; // 0x2A0
	public BtnPrompt PromptRecall; // 0x2A8
	public RectTransform WrapperTwitch; // 0x2B0
	public Localize LocTwitchDesc; // 0x2B8
	public LocalizationParamsManager ParamsTwitchDesc; // 0x2C0
	public Slider SldTwitchProgress; // 0x2C8
	public GameObject WrapperTouchControls; // 0x2D0
	public CoolButton BtnPause; // 0x2D8
	public CoolButton BtnTouchShoot; // 0x2E0
	public CoolButton BtnTouchAutofire; // 0x2E8
	public Image ImgTouchAutofire; // 0x2F0
	public CoolButton BtnTouchCheats; // 0x2F8
	private int _numTimesPressedCheats; // 0x300
	private float _lastTouchCheatTime; // 0x304
	public bool IsRunningAimCursor; // 0x308
	private CoroutineHandle _autofireAnim; // 0x30C
	private float _curDisplayedHealth; // 0x310
	private float _displayedXP; // 0x314
	private bool _isRunningXP; // 0x318
	private bool _activatedBossBar; // 0x319
	private EventInstance _healthbarSFX; // 0x320
	private CoroutineHandle _curHUDEquipAnim; // 0x328
	private CoroutineHandle _twitchAnim; // 0x32C

	// Methods

	// RVA: 0x52FD40 Offset: 0x52F140 VA: 0x18052FD40
	private void Awake()
	{
		// Ghidra: void InGameUI__Awake(InGameUI_o *this, MethodInfo *method)
		UnityEngine_CanvasGroup_o *pUVar1;
		UnityEngine_RectTransform_o *pUVar2;
		CoolButton_o *pCVar3;
		UnityEngine_UI_Image_o *pUVar4;
		BtnPrompt_o *__this_00;
		code *pcVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		UnityEngine_GameObject_o *pUVar9;
		System_Action_o *pSVar10;
		DelegateUtl_NoArgsEvent_o *pDVar11;
		UnityEngine_Material_o *pUVar12;
		UnityEngine_Material_o *pUVar13;
		UnityEngine_Color_o *pUVar14;
		DelegateUtl_NoArgsEvent_o *pDVar15;
		DelegateUtl_NoArgsEvent_o *pDVar16;
		DelegateUtl_NoArgsEvent_o *pDVar17;
		UnityEngine_Color_o UStack_18;

		if (DAT_1834426c9 == '\0') {
			FUN_1802b54c0(&Method_InGameUI_OnHealthHoverExit__);
			FUN_1802b54c0(&Method_InGameUI_OnHealthHover__);
			FUN_1802b54c0(&Method_InGameUI_OnLevelUpClicked__);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&StringLiteral_13857/*"_AuraColor"*/);
			FUN_1802b54c0(&StringLiteral_13899/*"_BaseColor"*/);
			DAT_1834426c9 = '\x01';
		}
		InGameUI_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(InGameUI_TypeInfo->static_fields);
		pUVar1 = this->GrpLayerInfo;
		if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
			pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
			if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar9,false);
				pUVar1 = this->GrpClearBonus;
				if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
					pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
					if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar9,false);
						pUVar2 = this->WrapperLevelUpInd;
						if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
							pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
							if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar9,false);
								pUVar2 = this->WrapperTwitch;
								if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
									pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
									if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
										UnityEngine_GameObject__SetActive(pUVar9,false);
										pCVar3 = this->BtnLevelUp;
										if (pCVar3 != (CoolButton_o *)0x0) {
											pDVar17 = pCVar3->OnClicked;
											pSVar10 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
											System_Action___ctor__ICF34(pSVar10,(Il2CppObject *)this,(intptr_t)Method_InGameUI_OnLevelUpClicked__);
											pDVar11 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar17,(System_Delegate_o *)pSVar10);
											pDVar17 = (DelegateUtl_NoArgsEvent_o *)0x0;
											if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												pCVar3->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
											}
											else {
												pDVar15 = pDVar17;
												if (pDVar11->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
													pDVar15 = pDVar11;
												}
												if (pDVar15 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													FUN_1802b4830(pDVar11);
													pcVar5 = (code *)swi(3);
													(*pcVar5)();
													return;
												}
												pCVar3->OnClicked = pDVar15;
												pDVar15 = pDVar17;
												if (pDVar11->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
													pDVar15 = pDVar11;
												}
												if (pDVar15 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													FUN_1802b4830(pDVar11,DelegateUtl_NoArgsEvent_TypeInfo);
													pcVar5 = (code *)swi(3);
													(*pcVar5)();
													return;
												}
											}
											thunk_FUN_180331db0(&pCVar3->OnClicked);
											pUVar4 = this->DamageOverlay;
											if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
												pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4);
												if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
													UnityEngine_GameObject__SetActive(pUVar9,false);
													pUVar4 = this->DamageOverlay;
													if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
														UStack_18.r = 1.0;
														UStack_18.g = 1.0;
														UStack_18.b = 1.0;
														UStack_18.a = 0.0;
														(*(pUVar4->klass->vtable)._23_set_color.methodPtr)();
														pUVar4 = this->TimeFreezeOverlay;
														if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
															pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4);
															if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
																UnityEngine_GameObject__SetActive(pUVar9,false);
																pUVar4 = this->BossBarFill;
																if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
																	pUVar12 = (UnityEngine_Material_o *)pUVar4->get_material() /*virtual slot 32*/;
																	pUVar13 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
																	UnityEngine_Material___ctor(pUVar13,pUVar12);
																	(*(pUVar4->klass->vtable)._33_set_material.methodPtr)(pUVar4);
																	pUVar4 = this->BossBarFill;
																	if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
																		UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar4,false);
																		pUVar1 = this->GrpBossName;
																		if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
																			UnityEngine_CanvasGroup__set_alpha(pUVar1,0.0);
																			pUVar4 = this->XPFill;
																			if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
																				pUVar12 = (UnityEngine_Material_o *)pUVar4->get_material() /*virtual slot 32*/;
																				pUVar13 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
																				UnityEngine_Material___ctor(pUVar13,pUVar12);
																				(*(pUVar4->klass->vtable)._33_set_material.methodPtr)(pUVar4,pUVar13);
																				pUVar4 = this->HealthFill;
																				if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
																					pUVar12 = (UnityEngine_Material_o *)pUVar4->get_material() /*virtual slot 32*/;
																					pUVar13 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
																					UnityEngine_Material___ctor(pUVar13,pUVar12);
																					pUVar4->set_material(pUVar13) /*virtual slot 33*/;
																					pUVar4 = this->HealthFill;
																					if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
																						pUVar12 = (UnityEngine_Material_o *)pUVar4->get_material() /*virtual slot 32*/;
																						if (pUVar12 != (UnityEngine_Material_o *)0x0) {
																							pUVar14 = UnityEngine_Material__GetColor(&UStack_18,pUVar12,"_BaseColor");
																							pUVar4 = this->HealthFill;
																							fVar6 = pUVar14->g;
																							fVar7 = pUVar14->b;
																							fVar8 = pUVar14->a;
																							this->_defaultHPColor.r = pUVar14->r;
																							this->_defaultHPColor.g = fVar6;
																							this->_defaultHPColor.b = fVar7;
																							this->_defaultHPColor.a = fVar8;
																							if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
																								pUVar12 = (UnityEngine_Material_o *)pUVar4->get_material() /*virtual slot 32*/;
																								if (pUVar12 != (UnityEngine_Material_o *)0x0) {
																									pUVar14 = UnityEngine_Material__GetColor(&UStack_18,pUVar12,"_AuraColor");
																									pUVar4 = this->XPFill;
																									fVar6 = pUVar14->g;
																									fVar7 = pUVar14->b;
																									fVar8 = pUVar14->a;
																									this->_defaultHPAura.r = pUVar14->r;
																									this->_defaultHPAura.g = fVar6;
																									this->_defaultHPAura.b = fVar7;
																									this->_defaultHPAura.a = fVar8;
																									if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
																										pUVar12 = (UnityEngine_Material_o *)pUVar4->get_material() /*virtual slot 32*/;
																										if (pUVar12 != (UnityEngine_Material_o *)0x0) {
																											pUVar14 = UnityEngine_Material__GetColor(&UStack_18,pUVar12,"_BaseColor");
																											pUVar4 = this->XPFill;
																											fVar6 = pUVar14->g;
																											fVar7 = pUVar14->b;
																											fVar8 = pUVar14->a;
																											this->_defaultXPColor.r = pUVar14->r;
																											this->_defaultXPColor.g = fVar6;
																											this->_defaultXPColor.b = fVar7;
																											this->_defaultXPColor.a = fVar8;
																											if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
																												pUVar12 = (UnityEngine_Material_o *)pUVar4->get_material() /*virtual slot 32*/;
																										if (pUVar12 != (UnityEngine_Material_o *)0x0) {
																											pUVar14 = UnityEngine_Material__GetColor(&UStack_18,pUVar12,"_AuraColor");
																											pUVar4 = this->OverhealthFill;
																											fVar6 = pUVar14->g;
																											fVar7 = pUVar14->b;
																											fVar8 = pUVar14->a;
																											this->_defaultXPAura.r = pUVar14->r;
																											this->_defaultXPAura.g = fVar6;
																											this->_defaultXPAura.b = fVar7;
																											this->_defaultXPAura.a = fVar8;
																											if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
																												pUVar12 = (UnityEngine_Material_o *)pUVar4->get_material() /*virtual slot 32*/;
																										if (pUVar12 != (UnityEngine_Material_o *)0x0) {
																											pUVar14 = UnityEngine_Material__GetColor(&UStack_18,pUVar12,"_AuraColor");
																											pUVar4 = this->LvlProgressFill;
																											fVar6 = pUVar14->g;
																											fVar7 = pUVar14->b;
																											fVar8 = pUVar14->a;
																											this->_defaultOverhealAura.r = pUVar14->r;
																											this->_defaultOverhealAura.g = fVar6;
																											this->_defaultOverhealAura.b = fVar7;
																											this->_defaultOverhealAura.a = fVar8;
																											if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
																												pUVar12 = (UnityEngine_Material_o *)pUVar4->get_material() /*virtual slot 32*/;
																										pUVar13 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
																										UnityEngine_Material___ctor(pUVar13,pUVar12);
																										(*(pUVar4->klass->vtable)._33_set_material.methodPtr)(pUVar4);
																										pUVar1 = this->GrpHealthValues;
																										if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
																											pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
																											if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
																												UnityEngine_GameObject__SetActive(pUVar9,false);
																												pCVar3 = this->BtnHealthHover;
																												if (pCVar3 != (CoolButton_o *)0x0) {
																													pDVar11 = pCVar3->OnHover;
																													pSVar10 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
																										System_Action___ctor__ICF34(pSVar10,(Il2CppObject *)this,(intptr_t) Method_InGameUI_OnHealthHover__);
																										pDVar15 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar10);
																										pDVar11 = pDVar17;
																										if (pDVar15 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																											pCVar3->OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
																										}
																										else {
																											pDVar16 = pDVar17;
																											if (pDVar15->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																												pDVar16 = pDVar15;
																											}
																											if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																												FUN_1802b4830(pDVar15);
																												pcVar5 = (code *)swi(3);
																												(*pcVar5)();
																												return;
																											}
																											pCVar3->OnHover = pDVar16;
																											if (pDVar15->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																												pDVar11 = pDVar15;
																											}
																											if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																												FUN_1802b4830(pDVar15,DelegateUtl_NoArgsEvent_TypeInfo);
																										pcVar5 = (code *)swi(3);
																										(*pcVar5)();
																										return;
																										}
																										}
																										thunk_FUN_180331db0(&pCVar3->OnHover,pDVar11);
																										pCVar3 = this->BtnHealthHover;
																										if (pCVar3 != (CoolButton_o *)0x0) {
																											pDVar11 = pCVar3->OnHoverExit;
																											pSVar10 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
																										System_Action___ctor__ICF34(pSVar10,(Il2CppObject *)this,(intptr_t) Method_InGameUI_OnHealthHoverExit__);
																										pDVar11 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar10);
																										if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																											pCVar3->OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
																										}
																										else {
																											pDVar15 = pDVar17;
																											if (pDVar11->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																												pDVar15 = pDVar11;
																											}
																											if (pDVar15 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																												FUN_1802b4830(pDVar11);
																												pcVar5 = (code *)swi(3);
																												(*pcVar5)();
																												return;
																											}
																											pCVar3->OnHoverExit = pDVar15;
																											if (pDVar11->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																												pDVar17 = pDVar11;
																											}
																											if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																												FUN_1802b4830(pDVar11);
																												pcVar5 = (code *)swi(3);
																												(*pcVar5)();
																												return;
																											}
																										}
																										thunk_FUN_180331db0(&pCVar3->OnHoverExit);
																										__this_00 = this->PromptRecall;
																										if (__this_00 != (BtnPrompt_o *)0x0) {
																											pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
																											if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
																												UnityEngine_GameObject__SetActive(pUVar9,false);
																												pUVar2 = this->WrapperBossBurst;
																												if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
																													pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
																										if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar9,false);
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
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x5312C0 Offset: 0x5306C0 VA: 0x1805312C0
	public Vector2 GetTgtHUDPos()
	{
		// Ghidra: UnityEngine_Vector2_o InGameUI__GetTgtHUDPos(InGameUI_o *this, MethodInfo *method)
		UnityEngine_Vector2_Fields UVar1;

		UVar1.x = 0.0;
		UVar1.y = -80.0;
		return (UnityEngine_Vector2_o)UVar1;
	}

	// RVA: 0x531290 Offset: 0x530690 VA: 0x180531290
	public float GetScaleFactor()
	{
		// Ghidra: float InGameUI__GetScaleFactor(InGameUI_o *this, MethodInfo *method)
		UnityEngine_UI_CanvasScaler_o *pUVar1;
		UnityEngine_UI_CanvasScaler_o *pUVar2;
		code *pcVar3;
		float fVar4;

		pUVar1 = this->CvsScaler;
		if ((pUVar1 != (UnityEngine_UI_CanvasScaler_o *)0x0) && (pUVar2 = this->CvsNoScaleScaler, pUVar2 != (UnityEngine_UI_CanvasScaler_o *)0x0)) {
			return pUVar1->m_ScaleFactor / pUVar2->m_ScaleFactor;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		fVar4 = (float)(*pcVar3)();
		return fVar4;
	}

	// RVA: 0x5357E0 Offset: 0x534BE0 VA: 0x1805357E0
	private void Start()
	{
		// Ghidra: void InGameUI__Start(InGameUI_o *this, MethodInfo *method)
		UpgradeMgr_o *pUVar1;
		BallMgr_o *pBVar2;
		GameMgr_o *pGVar3;
		InputMgr_o *pIVar4;
		code *pcVar5;
		System_Action_o *pSVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;

		if (DAT_1834426ca == '\0') {
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Method_InGameUI_OnBallStateChanged__);
			FUN_1802b54c0(&Method_InGameUI_OnCurBallChanged__);
			FUN_1802b54c0(&Method_InGameUI_OnGameStateChanged__);
			FUN_1802b54c0(&Method_InGameUI_OnInputChanged__);
			FUN_1802b54c0(&Method_InGameUI_OnSecondPassed__);
			FUN_1802b54c0(&Method_InGameUI_OnUpgradesChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_1834426ca = '\x01';
		}
		pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar1 != (UpgradeMgr_o *)0x0) {
			pDVar8 = pUVar1->OnHeroesChanged;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_InGameUI_OnUpgradesChanged__);
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
			pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar8 = pDVar10;
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pUVar1->OnHeroesChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar9 = pDVar10;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar9 = pDVar7;
				}
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pUVar1->OnHeroesChanged = pDVar9;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar8 = pDVar7;
				}
				if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
			}
			thunk_FUN_180331db0(&pUVar1->OnHeroesChanged,pDVar8);
			pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar1 != (UpgradeMgr_o *)0x0) {
				pDVar8 = pUVar1->OnPassivesChanged;
				pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_InGameUI_OnUpgradesChanged__);
				pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
				pDVar8 = pDVar10;
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pUVar1->OnPassivesChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar9 = pDVar10;
					if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar9 = pDVar7;
					}
					if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar7);
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					pUVar1->OnPassivesChanged = pDVar9;
					if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar8 = pDVar7;
					}
					if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
				}
				thunk_FUN_180331db0(&pUVar1->OnPassivesChanged,pDVar8);
				pBVar2 = BallMgr_TypeInfo->static_fields->I;
				if (pBVar2 != (BallMgr_o *)0x0) {
					pDVar8 = pBVar2->OnStateChanged;
					pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_InGameUI_OnBallStateChanged__);
					pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
					pDVar8 = pDVar10;
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pBVar2->OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar9 = pDVar10;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar9 = pDVar7;
						}
						if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7);
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
						pBVar2->OnStateChanged = pDVar9;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar8 = pDVar7;
						}
						if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
					}
					thunk_FUN_180331db0(&pBVar2->OnStateChanged,pDVar8);
					pBVar2 = BallMgr_TypeInfo->static_fields->I;
					if (pBVar2 != (BallMgr_o *)0x0) {
						pDVar8 = pBVar2->OnCurBallChanged;
						pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_InGameUI_OnCurBallChanged__);
						pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
						pDVar8 = pDVar10;
						if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pBVar2->OnCurBallChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar9 = pDVar10;
							if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar9 = pDVar7;
							}
							if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar7);
								pcVar5 = (code *)swi(3);
								(*pcVar5)();
								return;
							}
							pBVar2->OnCurBallChanged = pDVar9;
							if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar8 = pDVar7;
							}
							if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
								pcVar5 = (code *)swi(3);
								(*pcVar5)();
								return;
							}
						}
						thunk_FUN_180331db0(&pBVar2->OnCurBallChanged,pDVar8);
						pGVar3 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar3 != (GameMgr_o *)0x0) {
							pDVar8 = pGVar3->OnSecondPassed;
							pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
							System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_InGameUI_OnSecondPassed__);
							pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
							pDVar8 = pDVar10;
							if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								pGVar3->OnSecondPassed = (DelegateUtl_NoArgsEvent_o *)0x0;
							}
							else {
								pDVar9 = pDVar10;
								if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar9 = pDVar7;
								}
								if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar7);
									pcVar5 = (code *)swi(3);
									(*pcVar5)();
									return;
								}
								pGVar3->OnSecondPassed = pDVar9;
								if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar8 = pDVar7;
								}
								if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
									pcVar5 = (code *)swi(3);
									(*pcVar5)();
									return;
								}
							}
							thunk_FUN_180331db0(&pGVar3->OnSecondPassed,pDVar8);
							pGVar3 = GameMgr_TypeInfo->static_fields->I;
							if (pGVar3 != (GameMgr_o *)0x0) {
								pDVar8 = pGVar3->OnStateChanged;
								pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
								System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_InGameUI_OnGameStateChanged__);
								pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
								pDVar8 = pDVar10;
								if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									pGVar3->OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
								}
								else {
									pDVar9 = pDVar10;
									if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar9 = pDVar7;
									}
									if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar7);
										pcVar5 = (code *)swi(3);
										(*pcVar5)();
										return;
									}
									pGVar3->OnStateChanged = pDVar9;
									if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar8 = pDVar7;
									}
									if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
										pcVar5 = (code *)swi(3);
										(*pcVar5)();
										return;
									}
								}
								thunk_FUN_180331db0(&pGVar3->OnStateChanged,pDVar8);
								pIVar4 = InputMgr_TypeInfo->static_fields->I;
								if (pIVar4 != (InputMgr_o *)0x0) {
									pDVar8 = pIVar4->OnInputTypeChanged;
									pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
									System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_InGameUI_OnInputChanged__);
									pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
									if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										pIVar4->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
									}
									else {
										pDVar7 = pDVar10;
										if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
											pDVar7 = pDVar8;
										}
										if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											FUN_1802b4830(pDVar8);
											pcVar5 = (code *)swi(3);
											(*pcVar5)();
											return;
										}
										pIVar4->OnInputTypeChanged = pDVar7;
										if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
											pDVar10 = pDVar8;
										}
										if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											FUN_1802b4830(pDVar8);
											pcVar5 = (code *)swi(3);
											(*pcVar5)();
											return;
										}
									}
									thunk_FUN_180331db0(&pIVar4->OnInputTypeChanged);
									if (PlayerPrefsMgr_TypeInfo->static_fields->sHideUI != 0) {
										PlayerPrefsMgr__SetHideUI(PlayerPrefsMgr_TypeInfo->static_fields->sHideUI);
									}
									return;
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x532800 Offset: 0x531C00 VA: 0x180532800
	private void OnDestroy()
	{
		// Ghidra: void InGameUI__OnDestroy(InGameUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		MEC_CoroutineHandle_o handle;
		ulonglong uVar3;
		UpgradeMgr_o *pUVar4;
		InputMgr_o *pIVar5;
		code *pcVar6;
		bool bVar7;
		System_Action_o *pSVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		DelegateUtl_NoArgsEvent_o *pDVar11;
		DelegateUtl_NoArgsEvent_o *pDVar12;
		uint uVar13;

		if (DAT_1834426cb == '\0') {
			FUN_1802b54c0(&Method_InGameUI_OnAutofireChanged__);
			FUN_1802b54c0(&Method_InGameUI_OnInputChanged__);
			FUN_1802b54c0(&Method_InGameUI_OnUpgradesChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_1834426cb = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_aimAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_layerNameAnim._id);
		pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
		bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
		pDVar12 = (DelegateUtl_NoArgsEvent_o *)0x0;
		if (bVar7) {
			pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_180532c97;
			pDVar10 = pUVar4->OnHeroesChanged;
			pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_InGameUI_OnUpgradesChanged__);
			pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
			pDVar10 = pDVar12;
			if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pUVar4->OnHeroesChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
				pUVar4->OnHeroesChanged = pDVar11;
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
			thunk_FUN_180331db0(&pUVar4->OnHeroesChanged,pDVar10);
			pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_180532c97;
			pDVar10 = pUVar4->OnPassivesChanged;
			pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_InGameUI_OnUpgradesChanged__);
			pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
			if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pUVar4->OnPassivesChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
				pUVar4->OnPassivesChanged = pDVar9;
				pDVar9 = pDVar12;
				if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar9 = pDVar10;
				}
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
			}
			thunk_FUN_180331db0(&pUVar4->OnPassivesChanged);
		}
		pIVar5 = InputMgr_TypeInfo->static_fields->I;
		bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar5,(UnityEngine_Object_o *)0x0);
		if (bVar7) {
			pIVar5 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar5 == (InputMgr_o *)0x0) {
	LAB_180532c97:
				FUN_1802b5710();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			pDVar10 = pIVar5->OnInputTypeChanged;
			pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_InGameUI_OnInputChanged__);
			pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
			pDVar10 = pDVar12;
			if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pIVar5->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
				pIVar5->OnInputTypeChanged = pDVar11;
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
			thunk_FUN_180331db0(&pIVar5->OnInputTypeChanged,pDVar10);
		}
		pDVar10 = PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged;
		pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_InGameUI_OnAutofireChanged__);
		pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
		if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar9 = pDVar12;
			if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar9 = pDVar10;
			}
			if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged = pDVar9;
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
			uVar13 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged >> 0xc);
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

	// RVA: 0x532F10 Offset: 0x532310 VA: 0x180532F10
	public void OnInputChanged()
	{
		// Ghidra: void InGameUI__OnInputChanged(InGameUI_o *this, MethodInfo *method)
		UnityEngine_GameObject_o *__this_00;
		InputMgr_o *pIVar1;
		Player_o *__this_01;
		CharBattleInst_o *__this_02;
		I2_Loc_LocalizationParamsManager_o *__this_03;
		code *pcVar2;
		UnityEngine_Vector2_o anchorMax;
		bool bVar3;
		MEC_CoroutineHandle_o MVar4;
		Il2CppObject *msg;
		UnityEngine_RectTransform_o *xfm;
		float fVar5;

		if (DAT_1834426cc == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834426cc = '\x01';
		}
		__this_00 = this->WrapperTouchControls;
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if ((pIVar1 == (InputMgr_o *)0x0) || (__this_00 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805331e8;
		UnityEngine_GameObject__SetActive(__this_00,pIVar1->LastControlType == 2);
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 == (InputMgr_o *)0x0) goto LAB_1805331e8;
		if (pIVar1->LastControlType == 0) {
			__this_01 = Player_TypeInfo->static_fields->I;
			if (__this_01 == (Player_o *)0x0) goto LAB_1805331e8;
			bVar3 = Player__IsAIActive(__this_01);
			if (bVar3) goto LAB_180533030;
			bVar3 = true;
		}
		else {
	LAB_180533030:
			__this_02 = CharBattleInst_TypeInfo->static_fields->I;
			if (__this_02 == (CharBattleInst_o *)0x0) goto LAB_1805331e8;
			bVar3 = CharBattleInst__UsesFreeCursor(__this_02);
		}
		MVar4._id = (MEC_CoroutineHandle_Fields)this->_aimAnim._id;
		this->IsRunningAimCursor = bVar3;
		MEC_Timing__KillCoroutines(MVar4);
		if (bVar3 != false) {
			InGameUI__OnGameStateChanged(this);
			if (DAT_1834426cd == '\0') {
				FUN_1802b54c0(&InGameUI_<_RunAim>d__97_TypeInfo);
				DAT_1834426cd = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunAim>d__97_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			MVar4 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_aimAnim._id = (int32_t)MVar4._id;
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			__this_03 = this->ParamsLevelUpInd;
			if (__this_03 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
				if (pIVar1->LastControlType == 2) {
					xfm = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_03,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
					fVar5 = 1.0;
				}
				else {
					xfm = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_03,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
					fVar5 = 0.7;
				}
				anchorMax.y = fVar5;
				anchorMax.x = 1.0;
				UIUtl__SetAnchors(xfm,(UnityEngine_Vector2_o)0x0,anchorMax);
				return;
			}
		}
	LAB_1805331e8:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(InGameUI.<_RunAim>d__97))]
	// RVA: 0x5360B0 Offset: 0x5354B0 VA: 0x1805360B0
	private IEnumerator<float> _RunAim()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * InGameUI___RunAim(InGameUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426cd == '\0') {
			FUN_1802b54c0(&InGameUI_<_RunAim>d__97_TypeInfo);
			DAT_1834426cd = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunAim>d__97_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x531150 Offset: 0x530550 VA: 0x180531150
	public float GetControllerCursorMoveSpeed()
	{
		// Ghidra: float InGameUI__GetControllerCursorMoveSpeed(InGameUI_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		int32_t iVar3;
		float fVar4;

		if (DAT_1834426ce == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834426ce = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType != 2) {
				iVar3 = UnityEngine_Screen__get_height();
				return (float)iVar3;
			}
			iVar3 = UnityEngine_Screen__get_height();
			return (float)iVar3 * 0.5;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar4 = (float)(*pcVar2)();
		return fVar4;
	}

	// RVA: 0x5324E0 Offset: 0x5318E0 VA: 0x1805324E0
	public void MoveCursor(Vector2 amt)
	{
		// Ghidra: void InGameUI__MoveCursor(InGameUI_o *this, UnityEngine_Vector2_o amt, MethodInfo *method)
		UnityEngine_Vector2_o pos;
		float fStackX_8;
		float fStackX_c;

		fStackX_8 = amt.x;
		fStackX_c = amt.y;
		pos.y = fStackX_c + this->_cursorPos.y;
		pos.x = fStackX_8 + this->_cursorPos.x;
		InGameUI__SetCursorPos(this,pos);
		return;
	}

	// RVA: 0x535210 Offset: 0x534610 VA: 0x180535210
	public void SetCursorPos(Vector2 pos)
	{
		// Ghidra: void InGameUI__SetCursorPos(InGameUI_o *this, UnityEngine_Vector2_o pos, MethodInfo *method)
		UnityEngine_UI_CanvasScaler_o *pUVar1;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar2;
		UnityEngine_Vector2_o value;
		int32_t iVar3;
		float fVar4;

		fVar4 = pos.x;
		this->_cursorPos.fields = pos.fields;
		iVar3 = UnityEngine_Screen__get_width();
		if (fVar4 < 0.0) {
			fVar4 = 0.0;
		}
		else if ((float)iVar3 < fVar4) {
			fVar4 = (float)iVar3;
		}
		this->_cursorPos.x = fVar4;
		fVar4 = this->_cursorPos.y;
		iVar3 = UnityEngine_Screen__get_height();
		if (fVar4 < 0.0) {
			fVar4 = 0.0;
		}
		else if ((float)iVar3 < fVar4) {
			fVar4 = (float)iVar3;
		}
		this->_cursorPos.y = fVar4;
		pUVar1 = this->CvsScaler;
		__this_00 = this->XfmAimCursor;
		if (pUVar1 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
			if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
				value.y = fVar4 / pUVar1->m_ScaleFactor;
				value.x = this->_cursorPos.x / pUVar1->m_ScaleFactor;
				UnityEngine_RectTransform__set_anchoredPosition(__this_00,value);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x532510 Offset: 0x531910 VA: 0x180532510
	private void OnAutofireChanged()
	{
		// Ghidra: void InGameUI__OnAutofireChanged(InGameUI_o *this, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;

		if (DAT_1834426cf == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<AmmoItem>_DisableAll__);
			DAT_1834426cf = '\x01';
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire != false) {
			__this_00 = (SerializedObjectPool_T__o *)this->AmmoPool;
			if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
				SerializedObjectPool<object>__DisableAll(__this_00,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<AmmoItem>_DisableAll__);
				return;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}

	[IteratorStateMachine(typeof(InGameUI.<_RunAutofireAnim>d__103))]
	// RVA: 0x536120 Offset: 0x535520 VA: 0x180536120
	private IEnumerator<float> _RunAutofireAnim()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * InGameUI___RunAutofireAnim(InGameUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426d0 == '\0') {
			FUN_1802b54c0(&InGameUI_<_RunAutofireAnim>d__103_TypeInfo);
			DAT_1834426d0 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunAutofireAnim>d__103_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x532CB0 Offset: 0x5320B0 VA: 0x180532CB0
	public void OnGameStateChanged()
	{
		// Ghidra: void InGameUI__OnGameStateChanged(InGameUI_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		GameMgr_o *pGVar1;
		UnityEngine_CanvasGroup_o *__this_00;
		InputMgr_o *pIVar2;
		GameTutUI_o *pGVar3;
		code *pcVar4;
		bool bVar5;
		UnityEngine_GameObject_o *__this_01;

		if (DAT_1834426d1 == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GameTutUI_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834426d1 = '\x01';
		}
		pGVar1 = GameMgr_TypeInfo->static_fields->I;
		if (pGVar1 == (GameMgr_o *)0x0) goto LAB_180532e80;
		if ((pGVar1->CurState != 0) && (pGVar1->CurState != 0xb)) {
			handle._id = (MEC_CoroutineHandle_Fields)this->_layerNameAnim._id;
			MEC_Timing__KillCoroutines(handle);
			__this_00 = this->GrpLayerInfo;
			if (__this_00 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_180532e80;
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_180532e80;
			UnityEngine_GameObject__SetActive(__this_01,false);
		}
		pIVar2 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar2 != (InputMgr_o *)0x0) {
			if (pIVar2->LastControlType != 0) {
				return;
			}
			pGVar1 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar1 != (GameMgr_o *)0x0) {
				if (pGVar1->CurState != 0) {
					UnityEngine_Cursor__set_visible(true);
					return;
				}
				pGVar3 = GameTutUI_TypeInfo->static_fields->I;
				if (pGVar3 != (GameTutUI_o *)0x0) {
					bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pGVar3);
					if (!bVar5) {
						UnityEngine_Cursor__set_visible(false);
						return;
					}
					pGVar3 = GameTutUI_TypeInfo->static_fields->I;
					if (pGVar3 != (GameTutUI_o *)0x0) {
						UnityEngine_Cursor__set_visible(pGVar3->IsBtnPressed == false);
						return;
					}
				}
			}
		}
	LAB_180532e80:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x5311E0 Offset: 0x5305E0 VA: 0x1805311E0
	public Vector2 GetCursorPos()
	{
		// Ghidra: UnityEngine_Vector2_o InGameUI__GetCursorPos__ICF3(InGameUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_Vector2_o)this->_cursorPos.fields;
	}

	// RVA: 0x531200 Offset: 0x530600 VA: 0x180531200
	public Vector3 GetCursorWorldPos()
	{
		// Ghidra: UnityEngine_Vector3_o * InGameUI__GetCursorWorldPos(UnityEngine_Vector3_o *__return_storage_ptr__, InGameUI_o *this, MethodInfo *method)
		float fVar1;
		CamMgr_o *__this_00;
		code *pcVar2;
		UnityEngine_Vector2_o screenPos;
		float fVar3;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834426d2 == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			DAT_1834426d2 = '\x01';
		}
		__this_00 = CamMgr_TypeInfo->static_fields->I;
		if (__this_00 != (CamMgr_o *)0x0) {
			screenPos.y = this->_cursorPos.y;
			screenPos.x = this->_cursorPos.x;
			pUVar4 = CamMgr__GetWorldPos(&UStack_18,__this_00,screenPos);
			fVar3 = pUVar4->y;
			fVar1 = pUVar4->z;
			__return_storage_ptr__->x = pUVar4->x;
			__return_storage_ptr__->y = fVar3;
			__return_storage_ptr__->z = fVar1;
			return __return_storage_ptr__;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pUVar4 = (UnityEngine_Vector3_o *)(*pcVar2)();
		return pUVar4;
	}

	// RVA: 0x532600 Offset: 0x531A00 VA: 0x180532600
	private void OnCurBallChanged()
	{
		// Ghidra: void InGameUI__OnCurBallChanged(InGameUI_o *this, MethodInfo *method)
		SerializedObjectPool_HUDUpgradeItem__o *pSVar1;
		BallMgr_o *__this_00;
		code *pcVar2;
		int32_t iVar3;
		Il2CppObject *pIVar4;
		int i;

		if (DAT_1834426d3 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<HUDUpgradeItem>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<HUDUpgradeItem>_get_Item__);
			DAT_1834426d3 = '\x01';
		}
		i = 0;
		pSVar1 = this->UpgradeItemPool;
		while (pSVar1 != (SerializedObjectPool_HUDUpgradeItem__o *)0x0) {
			iVar3 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar1,(MethodInfo_AEC120 *)Method_SerializedObjectPool<HUDUpgradeItem>_get_Count__);
			if (iVar3 <= i) {
				return;
			}
			pSVar1 = this->UpgradeItemPool;
			if ((pSVar1 == (SerializedObjectPool_HUDUpgradeItem__o *)0x0) || (pIVar4 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar1,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<HUDUpgradeItem>_get_Item__),pIVar4 == (Il2CppObject *)0x0)) break;
			if (DAT_1834426c8 == '\0') {
				FUN_1802b54c0(&BallMgr_TypeInfo);
				DAT_1834426c8 = '\x01';
			}
			if (*(char *)((longlong)&pIVar4[5].klass + 4) != '\0') {
				__this_00 = BallMgr_TypeInfo->static_fields->I;
				if (__this_00 == (BallMgr_o *)0x0) break;
				BallMgr__GetCurBallIdx(__this_00);
			}
			i = i + 1;
			pSVar1 = this->UpgradeItemPool;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(InGameUI.<_RunLevelIntro>d__108))]
	// RVA: 0x5364A0 Offset: 0x5358A0 VA: 0x1805364A0
	private IEnumerator<float> _RunLevelIntro()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * InGameUI___RunLevelIntro(InGameUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426d4 == '\0') {
			FUN_1802b54c0(&InGameUI_<_RunLevelIntro>d__108_TypeInfo);
			DAT_1834426d4 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunLevelIntro>d__108_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnBallStateChanged()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5312E0 Offset: 0x5306E0 VA: 0x1805312E0
	public void Init(bool isLoading)
	{
		// Ghidra: void InGameUI__Init(InGameUI_o *this, bool isLoading, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		BallMgr_o *__this_00;
		UnityEngine_Sprite_array *pUVar2;
		LevelMgr_o *pLVar3;
		LevelInfo_o *pLVar4;
		UpgradeMgr_o *pUVar5;
		CharInfo_o *pCVar6;
		UnityEngine_Object_o *x;
		UnityEngine_UI_Image_o *pUVar7;
		CharBattleInst_o *pCVar8;
		SerializedObjectPool_T__o *__this_01;
		UnityEngine_UI_HorizontalLayoutGroup_o *__this_02;
		code *pcVar9;
		bool bVar10;
		int32_t iVar11;
		MEC_CoroutineHandle_o MVar12;
		SerializedObjectPool_HUDUpgradeItem__o *pSVar13;
		Il2CppObject *pIVar14;
		UnityEngine_UI_Image_array *pUVar15;
		UnityEngine_RectTransform_o *pUVar16;
		UnityEngine_Rect_o *pUVar17;
		UnityEngine_Vector2_o UVar18;
		UnityEngine_Material_o *pUVar19;
		UnityEngine_RectTransform_o *pUVar20;
		UnityEngine_Material_o *__this_03;
		undefined8 uVar21;
		System_Action_o *__this_04;
		DelegateUtl_NoArgsEvent_o *pDVar22;
		UnityEngine_GameObject_o *pUVar23;
		UnityEngine_UI_Image_o *pUVar24;
		CoolButton_o *pCVar25;
		UnityEngine_Sprite_o *pUVar26;
		DelegateUtl_NoArgsEvent_o *pDVar27;
		int i;
		uint uVar28;
		longlong lVar29;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		UnityEngine_Vector2_o value_01;
		UnityEngine_Vector2_o value_02;
		UnityEngine_Vector2_o value_03;
		UnityEngine_Vector2_o value_04;
		UnityEngine_Vector2_o value_05;
		UnityEngine_Vector2_o value_06;
		UnityEngine_Vector2_o value_07;
		UnityEngine_Vector2_o value_08;
		UnityEngine_Vector2_o value_09;
		UnityEngine_Vector2_o value_10;
		float fVar30;
		float fVar31;
		float fStackX_8;
		float fStackX_c;
		UnityEngine_Rect_o aUStack_48 [3];

		if (DAT_1834426d5 == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&Method_InGameUI_OnAutofireChanged__);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_RectTransform_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_13857/*"_AuraColor"*/);
			FUN_1802b54c0(&StringLiteral_13899/*"_BaseColor"*/);
			FUN_1802b54c0(&StringLiteral_14578/*"_Fill"*/);
			DAT_1834426d5 = '\x01';
		}
		if (DAT_1834426d7 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834426d7 = '\x01';
		}
		MVar12._id = (MEC_CoroutineHandle_Fields)this->_curHealthAnim._id;
		MEC_Timing__KillCoroutines(MVar12);
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 != (BattleSaveData_o *)0x0) {
			InGameUI__SetDisplayedHealth(this,pBVar1->CurHealth);
			InGameUI__OnUpgradesChanged(this);
			if (DAT_1834426d3 == '\0') {
				FUN_1802b54c0(&Method_SerializedObjectPool<HUDUpgradeItem>_get_Count__);
				FUN_1802b54c0(&Method_SerializedObjectPool<HUDUpgradeItem>_get_Item__);
				DAT_1834426d3 = '\x01';
			}
			pSVar13 = this->UpgradeItemPool;
			i = 0;
			if (pSVar13 != (SerializedObjectPool_HUDUpgradeItem__o *)0x0) {
				while (iVar11 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar13,(MethodInfo_AEC120 *)Method_SerializedObjectPool<HUDUpgradeItem>_get_Count__),i < iVar11) {
					pSVar13 = this->UpgradeItemPool;
					if ((pSVar13 == (SerializedObjectPool_HUDUpgradeItem__o *)0x0) || (pIVar14 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar13,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<HUDUpgradeItem>_get_Item__),pIVar14 == (Il2CppObject *)0x0)) goto LAB_180532485;
					if (DAT_1834426c8 == '\0') {
						FUN_1802b54c0(&BallMgr_TypeInfo);
						DAT_1834426c8 = '\x01';
					}
					if (*(char *)((longlong)&pIVar14[5].klass + 4) != '\0') {
						__this_00 = BallMgr_TypeInfo->static_fields->I;
						if (__this_00 == (BallMgr_o *)0x0) goto LAB_180532485;
						BallMgr__GetCurBallIdx(__this_00);
					}
					pSVar13 = this->UpgradeItemPool;
					i = i + 1;
					if (pSVar13 == (SerializedObjectPool_HUDUpgradeItem__o *)0x0) goto LAB_180532485;
				}
				if (DAT_1834426ec == '\0') {
					FUN_1802b54c0();
					DAT_1834426ec = '\x01';
				}
				pUVar15 = this->ImgProgressBosses;
				uVar28 = 0;
				if (pUVar15 != (UnityEngine_UI_Image_array *)0x0) {
					lVar29 = 0x20;
					goto LAB_180531562;
				}
			}
		}
		goto LAB_180532485;
		while( true ) {
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar1 == (BattleSaveData_o *)0x0) break;
			pUVar15 = this->ImgProgressBosses;
			if ((int)uVar28 < pBVar1->NumBossTurnsElapsed) {
				if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
				if (*(uint *)&pUVar15->max_length <= uVar28) goto LAB_18053247f;
				pUVar2 = this->SprMiniboss;
				if (pUVar2 == (UnityEngine_Sprite_array *)0x0) break;
				if (*(uint *)&pUVar2->max_length < 2) goto LAB_18053247f;
				pUVar24 = *(UnityEngine_UI_Image_o **)((longlong)pUVar15->m_Items + lVar29 + -0x20);
				if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
				pUVar26 = pUVar2->m_Items[1];
			}
			else {
				if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
				if (*(uint *)&pUVar15->max_length <= uVar28) goto LAB_18053247f;
				pUVar2 = this->SprMiniboss;
				if (pUVar2 == (UnityEngine_Sprite_array *)0x0) break;
				if (*(int *)&pUVar2->max_length == 0) goto LAB_18053247f;
				pUVar24 = *(UnityEngine_UI_Image_o **)((longlong)pUVar15->m_Items + lVar29 + -0x20);
				if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
				pUVar26 = pUVar2->m_Items[0];
			}
			UnityEngine_UI_Image__set_sprite(pUVar24,pUVar26);
			pUVar15 = this->ImgProgressBosses;
			uVar28 = uVar28 + 1;
			lVar29 = lVar29 + 8;
			if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
	LAB_180531562:
			if (*(int *)&pUVar15->max_length <= (int)uVar28) {
				pUVar24 = this->OverlayBossInactive;
				if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
				pUVar16 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar24);
				pLVar3 = LevelMgr_TypeInfo->static_fields->I;
				if (((pLVar3 == (LevelMgr_o *)0x0) || (pLVar4 = pLVar3->CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) || (pUVar26 = pLVar4->SprHUDInactive, pUVar26 == (UnityEngine_Sprite_o *)0x0)) break;
				pUVar17 = UnityEngine_Sprite__get_rect(aUStack_48,pUVar26);
				UVar18.x = pUVar17->m_Width;
				UVar18.y = pUVar17->m_Height;
				if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
				UnityEngine_RectTransform__set_sizeDelta(pUVar16,UVar18);
				pUVar24 = this->OverlayBossInactive;
				if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
				pUVar16 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar24);
				pLVar3 = LevelMgr_TypeInfo->static_fields->I;
				if (((pLVar3 == (LevelMgr_o *)0x0) || (pLVar4 = pLVar3->CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) || (pUVar16 == (UnityEngine_RectTransform_o *)0x0)) break;
				value.y = pLVar4->HUDPlacement.y;
				value.x = pLVar4->HUDPlacement.x;
				UnityEngine_RectTransform__set_anchoredPosition(pUVar16,value);
				pLVar3 = LevelMgr_TypeInfo->static_fields->I;
				if (((pLVar3 == (LevelMgr_o *)0x0) || (pLVar4 = pLVar3->CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) || (pUVar24 = this->OverlayBossInactive, pUVar24 == (UnityEngine_UI_Image_o *)0x0)) break;
				UnityEngine_UI_Image__set_sprite(pUVar24,pLVar4->SprHUDInactive);
				pLVar3 = LevelMgr_TypeInfo->static_fields->I;
				if (((pLVar3 == (LevelMgr_o *)0x0) || (pLVar4 = pLVar3->CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) || (pUVar24 = this->OverlayBossActive, pUVar24 == (UnityEngine_UI_Image_o *)0x0)) break;
				UnityEngine_UI_Image__set_sprite(pUVar24,pLVar4->SprHUDActive);
				pUVar24 = this->OverlayBossActive;
				if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
				aUStack_48[0].m_XMin = 1.0;
				aUStack_48[0].m_YMin = 1.0;
				aUStack_48[0].m_Width = 1.0;
				aUStack_48[0].m_Height = 0.0;
				(*(pUVar24->klass->vtable)._23_set_color.methodPtr)();
				pUVar24 = this->OverlayBossInactive;
				if (((pUVar24 == (UnityEngine_UI_Image_o *)0x0) || (pUVar16 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar24),pUVar16 == (UnityEngine_RectTransform_o *)0x0)) || (pUVar16 = (UnityEngine_RectTransform_o *)UnityEngine_Transform__GetParent__ICF3((UnityEngine_Transform_o *)pUVar16),pUVar16 == (UnityEngine_RectTransform_o *)0x0)) break;
				pUVar20 = (UnityEngine_RectTransform_o *)0x0;
				if (pUVar16->klass == UnityEngine_RectTransform_TypeInfo) {
					pUVar20 = pUVar16;
				}
				if (pUVar20 == (UnityEngine_RectTransform_o *)0x0) break;
				UVar18 = UnityEngine_RectTransform__get_anchoredPosition(pUVar20);
				pLVar3 = LevelMgr_TypeInfo->static_fields->I;
				if ((pLVar3 == (LevelMgr_o *)0x0) || (pLVar4 = pLVar3->CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) break;
				fStackX_8 = UVar18.x;
				fStackX_c = UVar18.y;
				value_00.x = fStackX_8 + pLVar4->HUDOverallOffset.x;
				value_00.y = fStackX_c + pLVar4->HUDOverallOffset.y;
				UnityEngine_RectTransform__set_anchoredPosition(pUVar20,value_00);
				InGameUI__OnInputChanged(this);
				InGameUI__RefreshAmmoDisplay(this);
				fVar31 = 17.0;
				fVar30 = 17.0;
				pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
				if ((pUVar5 == (UpgradeMgr_o *)0x0) || (pCVar6 = pUVar5->CurChar, pCVar6 == (CharInfo_o *)0x0)) break;
				x = (UnityEngine_Object_o *)pCVar6->SprWidgetOverlay;
				bVar10 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				if (bVar10) {
					pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
					if (((pUVar5 == (UpgradeMgr_o *)0x0) || (pCVar6 = pUVar5->CurChar, pCVar6 == (CharInfo_o *)0x0)) || (pUVar24 = this->ImgWidgetOverlay, pUVar24 == (UnityEngine_UI_Image_o *)0x0)) break;
					UnityEngine_UI_Image__set_sprite(pUVar24,pCVar6->SprWidgetOverlay);
					pUVar24 = this->ImgWidgetOverlay;
					if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
					pUVar16 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar24);
					pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
					if (((pUVar5 == (UpgradeMgr_o *)0x0) || (pCVar6 = pUVar5->CurChar, pCVar6 == (CharInfo_o *)0x0)) || (pUVar16 == (UnityEngine_RectTransform_o *)0x0)) break;
					value_03.y = pCVar6->WidgetOverlaySize.y;
					value_03.x = pCVar6->WidgetOverlaySize.x;
					UnityEngine_RectTransform__set_sizeDelta(pUVar16,value_03);
					pUVar24 = this->ImgWidgetOverlay;
					if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
					pUVar16 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar24);
					pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
					if (((pUVar5 == (UpgradeMgr_o *)0x0) || (pCVar6 = pUVar5->CurChar, pCVar6 == (CharInfo_o *)0x0)) || (pUVar16 == (UnityEngine_RectTransform_o *)0x0)) break;
					value_04.y = pCVar6->WidgetOverlayPos.y;
					value_04.x = pCVar6->WidgetOverlayPos.x;
					UnityEngine_RectTransform__set_anchoredPosition(pUVar16,value_04);
					pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
					if ((pUVar5 == (UpgradeMgr_o *)0x0) || (pCVar6 = pUVar5->CurChar, pCVar6 == (CharInfo_o *)0x0)) break;
					pUVar16 = this->WrapperXP;
					if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
					value_05.y = pCVar6->WidgetXPPos.y;
					value_05.x = pCVar6->WidgetXPPos.x;
					UnityEngine_RectTransform__set_anchoredPosition(pUVar16,value_05);
					pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
					if ((pUVar5 == (UpgradeMgr_o *)0x0) || (pCVar6 = pUVar5->CurChar, pCVar6 == (CharInfo_o *)0x0)) break;
					pUVar16 = this->WrapperXP;
					if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
					value_06.y = pCVar6->WidgetXPSize.y;
					value_06.x = pCVar6->WidgetXPSize.x;
					UnityEngine_RectTransform__set_sizeDelta(pUVar16,value_06);
					pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
					if ((pUVar5 == (UpgradeMgr_o *)0x0) || (pCVar6 = pUVar5->CurChar, pCVar6 == (CharInfo_o *)0x0)) break;
					fVar31 = pCVar6->WidgetOffset.y + 17.0;
					fVar30 = pCVar6->WidgetOffset.x + 17.0;
				}
				else {
					pUVar24 = this->ImgWidgetOverlay;
					if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
					UnityEngine_UI_Image__set_sprite(pUVar24,this->DefaultWidgetOverlay);
					pUVar24 = this->ImgWidgetOverlay;
					if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
					pUVar16 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar24);
					if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
					value_01.y = this->DefaultWidgetSize.y;
					value_01.x = this->DefaultWidgetSize.x;
					UnityEngine_RectTransform__set_sizeDelta(pUVar16,value_01);
					pUVar24 = this->ImgWidgetOverlay;
					if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
					pUVar16 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar24);
					if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
					value_02.y = this->DefaultWidgetPos.y;
					value_02.x = this->DefaultWidgetPos.x;
					UnityEngine_RectTransform__set_anchoredPosition(pUVar16,value_02);
					pUVar16 = this->WrapperXP;
					if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
					UnityEngine_RectTransform__set_anchoredPosition(pUVar16,(UnityEngine_Vector2_o)0x4230000040000000);
					pUVar16 = this->WrapperXP;
					if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
					UnityEngine_RectTransform__set_sizeDelta(pUVar16,(UnityEngine_Vector2_o)0x42e2000041300000);
				}
				pUVar16 = this->WrapperWidget;
				if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
				value_07.y = fVar31;
				value_07.x = fVar30;
				UnityEngine_RectTransform__set_anchoredPosition(pUVar16,value_07);
				pUVar24 = this->LvlProgressFill;
				if ((pUVar24 == (UnityEngine_UI_Image_o *)0x0) || (pUVar19 = (UnityEngine_Material_o *)pUVar24->get_material() /*virtual slot 32*/,pUVar19 == (UnityEngine_Material_o *)0x0)) break;
				UnityEngine_Material__SetFloat(pUVar19,"_Fill",1.0);
				pUVar24 = this->LvlProgressFill;
				if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
				UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar24,false);
				pUVar24 = this->LvlProgressFill;
				if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
				UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar24,true);
				pUVar24 = this->LvlProgressFill;
				if ((pUVar24 == (UnityEngine_UI_Image_o *)0x0) || (pUVar19 = (UnityEngine_Material_o *)pUVar24->get_material() /*virtual slot 32*/,pUVar19 == (UnityEngine_Material_o *)0x0)) break;
				aUStack_48[0].m_XMin = 3.0;
				aUStack_48[0].m_YMin = 2.4;
				aUStack_48[0].m_Width = 0.5;
				aUStack_48[0].m_Height = 1.0;
				UnityEngine_Material__SetColor(pUVar19,"_AuraColor",(UnityEngine_Color_o *)aUStack_48);
				pUVar24 = this->LvlProgressFill;
				if ((pUVar24 == (UnityEngine_UI_Image_o *)0x0) || (pUVar19 = (UnityEngine_Material_o *)pUVar24->get_material() /*virtual slot 32*/,pUVar19 == (UnityEngine_Material_o *)0x0)) break;
				aUStack_48[0].m_XMin = 0.8;
				aUStack_48[0].m_YMin = 0.57;
				aUStack_48[0].m_Width = 0.27;
				aUStack_48[0].m_Height = 1.0;
				UnityEngine_Material__SetColor(pUVar19,"_BaseColor",(UnityEngine_Color_o *)aUStack_48);
				pUVar16 = this->WrapperBossBurst;
				pLVar3 = LevelMgr_TypeInfo->static_fields->I;
				if (((pLVar3 == (LevelMgr_o *)0x0) || (pLVar4 = pLVar3->CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) || (pUVar16 == (UnityEngine_RectTransform_o *)0x0)) break;
				value_08.y = pLVar4->HUDBurstPlacement.y;
				value_08.x = pLVar4->HUDBurstPlacement.x;
				UnityEngine_RectTransform__set_anchoredPosition(pUVar16,value_08);
				pUVar15 = this->ImgBossBurst;
				if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
				if (*(int *)&pUVar15->max_length == 0) {
	LAB_18053247f:
					FUN_1802b5700();
					pcVar9 = (code *)swi(3);
					(*pcVar9)();
					return;
				}
				if (pUVar15->m_Items[0] == (UnityEngine_UI_Image_o *)0x0) break;
				pUVar16 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar15->m_Items[0]);
				pLVar3 = LevelMgr_TypeInfo->static_fields->I;
				if ((pLVar3 == (LevelMgr_o *)0x0) || (pLVar4 = pLVar3->CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) break;
				fVar31 = pLVar4->HUDBurstExtraSpacing;
				pUVar15 = this->ImgBossBurst;
				if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
				if (*(int *)&pUVar15->max_length == 0) goto LAB_18053247f;
				if ((pUVar15->m_Items[0] == (UnityEngine_UI_Image_o *)0x0) || (pUVar20 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar15->m_Items[0]),pUVar20 == (UnityEngine_RectTransform_o *)0x0)) break;
				UVar18 = UnityEngine_RectTransform__get_anchoredPosition(pUVar20);
				value_09.x = -36.0 - fVar31;
				fStackX_c = UVar18.y;
				if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
				value_09.y = fStackX_c;
				UnityEngine_RectTransform__set_anchoredPosition(pUVar16,value_09);
				pUVar15 = this->ImgBossBurst;
				if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
				if (*(uint *)&pUVar15->max_length < 2) goto LAB_18053247f;
				if (pUVar15->m_Items[1] == (UnityEngine_UI_Image_o *)0x0) break;
				pUVar16 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar15->m_Items[1]);
				pLVar3 = LevelMgr_TypeInfo->static_fields->I;
				if ((pLVar3 == (LevelMgr_o *)0x0) || (pLVar4 = pLVar3->CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) break;
				fVar31 = pLVar4->HUDBurstExtraSpacing;
				pUVar15 = this->ImgBossBurst;
				if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
				if (*(uint *)&pUVar15->max_length < 2) goto LAB_18053247f;
				if ((pUVar15->m_Items[1] == (UnityEngine_UI_Image_o *)0x0) || (pUVar20 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar15->m_Items[1]),pUVar20 == (UnityEngine_RectTransform_o *)0x0)) break;
				UVar18 = UnityEngine_RectTransform__get_anchoredPosition(pUVar20);
				fStackX_c = UVar18.y;
				if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
				value_10.y = fStackX_c;
				value_10.x = fVar31 + 36.0;
				UnityEngine_RectTransform__set_anchoredPosition(pUVar16,value_10);
				pUVar15 = this->ImgBossBurst;
				if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
				if (*(int *)&pUVar15->max_length == 0) goto LAB_18053247f;
				pUVar24 = pUVar15->m_Items[0];
				if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
				pUVar19 = (UnityEngine_Material_o *)pUVar24->get_material() /*virtual slot 32*/;
				__this_03 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
				UnityEngine_Material___ctor(__this_03,pUVar19);
				pUVar24->set_material(__this_03) /*virtual slot 33*/;
				pUVar15 = this->ImgBossBurst;
				if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
				if (*(uint *)&pUVar15->max_length < 2) goto LAB_18053247f;
				pUVar24 = pUVar15->m_Items[1];
				pUVar7 = (this->ImgBossBurst)->m_Items[0];
				if ((pUVar7 == (UnityEngine_UI_Image_o *)0x0) || (uVar21 = pUVar7->get_material() /*virtual slot 32*/,pUVar24 == (UnityEngine_UI_Image_o *)0x0)) break;
				(*(pUVar24->klass->vtable)._33_set_material.methodPtr)(pUVar24,uVar21);
				pCVar8 = CharBattleInst_TypeInfo->static_fields->I;
				if (pCVar8 == (CharBattleInst_o *)0x0) break;
				bVar10 = CharBattleInst__HasProp(pCVar8,9);
				if (bVar10) {
	LAB_180532255:
					pCVar25 = this->BtnTouchAutofire;
					if ((pCVar25 == (CoolButton_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar25),pUVar23 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar23,false);
					pCVar25 = this->BtnTouchShoot;
	LAB_180532289:
					if ((pCVar25 == (CoolButton_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar25),pUVar23 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar23,false);
				}
				else {
					pCVar8 = CharBattleInst_TypeInfo->static_fields->I;
					if (pCVar8 == (CharBattleInst_o *)0x0) break;
					bVar10 = CharBattleInst__HasProp(pCVar8,0);
					if (bVar10) goto LAB_180532255;
					pCVar8 = CharBattleInst_TypeInfo->static_fields->I;
					if (pCVar8 == (CharBattleInst_o *)0x0) break;
					iVar11 = CharBattleInst__GetTimeMode(pCVar8);
					if (iVar11 == 1) {
						pCVar25 = this->BtnTouchAutofire;
						goto LAB_180532289;
					}
					pDVar22 = PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged;
					__this_04 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(__this_04,(Il2CppObject *)this,(intptr_t)Method_InGameUI_OnAutofireChanged__);
					pDVar22 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar22,(System_Delegate_o *)__this_04);
					if (pDVar22 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar27 = (DelegateUtl_NoArgsEvent_o *)0x0;
						if (pDVar22->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar27 = pDVar22;
						}
						if (pDVar27 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar22,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar9 = (code *)swi(3);
							(*pcVar9)();
							return;
						}
						PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged = pDVar27;
						pDVar27 = (DelegateUtl_NoArgsEvent_o *)0x0;
						if (pDVar22->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar27 = pDVar22;
						}
						if (pDVar27 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar22,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar9 = (code *)swi(3);
							(*pcVar9)();
							return;
						}
					}
					thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged);
					if (DAT_1834426cf == '\0') {
						FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
						FUN_1802b54c0(&Method_SerializedObjectPool<AmmoItem>_DisableAll__);
						DAT_1834426cf = '\x01';
					}
					if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire != false) {
						__this_01 = (SerializedObjectPool_T__o *)this->AmmoPool;
						if (__this_01 == (SerializedObjectPool_T__o *)0x0) break;
						SerializedObjectPool<object>__DisableAll(__this_01,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<AmmoItem>_DisableAll__);
					}
				}
				pCVar8 = CharBattleInst_TypeInfo->static_fields->I;
				if (pCVar8 == (CharBattleInst_o *)0x0) break;
				bVar10 = CharBattleInst__HasProp(pCVar8,0x16);
				if (bVar10) {
					__this_02 = this->GrpPassives;
					if ((__this_02 == (UnityEngine_UI_HorizontalLayoutGroup_o *)0x0) || (pUVar16 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_02,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__),pUVar16 == (UnityEngine_RectTransform_o *)0x0)) break;
					UnityEngine_RectTransform__set_sizeDelta(pUVar16,(UnityEngine_Vector2_o)0x42b4000000000000);
				}
				pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar5 != (UpgradeMgr_o *)0x0) {
					UpgradeMgr__CalculateTgtXP(pUVar5);
					if (DAT_1834426da == '\0') {
						FUN_1802b54c0(&BattleSaveData_TypeInfo);
						FUN_1802b54c0(&GameMgr_TypeInfo);
						FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
						FUN_1802b54c0(&Player_TypeInfo);
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_1834426da = '\x01';
					}
					MVar12._id = (MEC_CoroutineHandle_Fields)this->_curXPAnim._id;
					MEC_Timing__KillCoroutines(MVar12);
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 != (BattleSaveData_o *)0x0) {
						InGameUI__SetDisplayedXP(this,pBVar1->CurXP);
						if (isLoading) {
							InGameUI__OnSecondPassed(this);
						}
						else {
							if (DAT_1834426d4 == '\0') {
								FUN_1802b54c0(&InGameUI_<_RunLevelIntro>d__108_TypeInfo);
								DAT_1834426d4 = '\x01';
							}
							pIVar14 = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunLevelIntro>d__108_TypeInfo);
							Mathk__Log__ICF1633(pIVar14);
							*(undefined4 *)&pIVar14[1].klass = 0;
							pIVar14[1].monitor = this;
							thunk_FUN_180331db0(&pIVar14[1].monitor);
							MVar12 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar14);
							this->_layerNameAnim._id = (int32_t)MVar12._id;
						}
						return;
					}
				}
				break;
			}
		}
	LAB_180532485:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x5332D0 Offset: 0x5326D0 VA: 0x1805332D0
	private void OnSecondPassed()
	{
		// Ghidra: void InGameUI__OnSecondPassed(InGameUI_o *this, MethodInfo *method)
		int iVar1;
		int iVar2;
		int iVar3;
		BattleSaveData_o *pBVar4;
		LevelMgr_o *pLVar5;
		GridMgr_o *pGVar6;
		System_Collections_Generic_List_LevelWave__o *__this_00;
		LevelInfo_o *pLVar7;
		System_Int32_array *pSVar8;
		System_Int32_array *pSVar9;
		UnityEngine_UI_Image_o *pUVar10;
		code *pcVar11;
		int64_t iVar12;
		UnityEngine_Material_o *__this_01;
		int iVar13;
		int iVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;

		if (DAT_1834426d6 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelWave>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelWave>_get_Item__);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_14578/*"_Fill"*/);
			DAT_1834426d6 = '\x01';
		}
		pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18053393c;
		if (pBVar4->NumBossTurnsElapsed < 2) {
			pGVar6 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18053393c;
			__this_00 = pGVar6->_curWaves;
			iVar13 = 0;
			iVar1 = pGVar6->_numWavesSpawning;
			iVar14 = 0;
			if (0 < iVar1) {
				if (__this_00 == (System_Collections_Generic_List_LevelWave__o *)0x0) goto LAB_18053393c;
				do {
					if (__this_00->_size <= iVar13) break;
					iVar12 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,iVar13,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LevelWave>_get_Item__);
					if (iVar12 == 0) goto LAB_18053393c;
					iVar14 = iVar14 + *(int *)(iVar12 + 0x14);
					iVar13 = iVar13 + 1;
				} while (iVar13 < iVar1);
			}
			pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18053393c;
			iVar1 = pBVar4->CurTurn;
			pLVar5 = LevelMgr_TypeInfo->static_fields->I;
			if (((pLVar5 == (LevelMgr_o *)0x0) || (pLVar7 = pLVar5->CurLevelInfo, pLVar7 == (LevelInfo_o *)0x0)) || (pSVar8 = pLVar7->BossTurns, pSVar8 == (System_Int32_array *)0x0)) goto LAB_18053393c;
			if (*(int *)&pSVar8->max_length == 0) goto LAB_180533942;
			if (pSVar8->m_Items[0] < iVar1) {
				pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18053393c;
				iVar1 = pBVar4->CurTurn;
				pLVar5 = LevelMgr_TypeInfo->static_fields->I;
				if (((pLVar5 == (LevelMgr_o *)0x0) || (pLVar7 = pLVar5->CurLevelInfo, pLVar7 == (LevelInfo_o *)0x0)) || (pSVar8 = pLVar7->BossTurns, pSVar8 == (System_Int32_array *)0x0)) goto LAB_18053393c;
				if (*(int *)&pSVar8->max_length == 0) {
	LAB_180533942:
					FUN_1802b5700();
					pcVar11 = (code *)swi(3);
					(*pcVar11)();
					return;
				}
				pSVar9 = (((LevelMgr_TypeInfo->static_fields->I->fields).CurLevelInfo)->fields).BossTurns;
				if (*(uint *)&pSVar9->max_length < 2) goto LAB_180533942;
				pLVar5 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_18053393c;
				pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
				fVar17 = (float)((iVar1 - pSVar8->m_Items[0]) - iVar14) / (float)(pSVar9->m_Items[1] - (((pLVar5->CurLevelInfo)->fields).BossTurns)->m_Items[0]);
				if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18053393c;
				iVar1 = pBVar4->CurTurn;
				iVar13 = ((((LevelMgr_TypeInfo->static_fields->I->fields).CurLevelInfo)->fields).BossTurns)->m_Items[0];
				pLVar5 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_18053393c;
				iVar2 = (((pLVar5->CurLevelInfo)->fields).BossTurns)->m_Items[1];
				pLVar5 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_18053393c;
				iVar3 = (((pLVar5->CurLevelInfo)->fields).BossTurns)->m_Items[0];
				pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
				fVar18 = pBVar4->ElapsedTime;
				fVar15 = pBVar4->LastTurnTime;
				fVar16 = LevelMgr__GetTurnLen(LevelMgr_TypeInfo->static_fields->I);
				fVar18 = (fVar18 - fVar15) / (fVar16 * (float)iVar14);
				if (fVar18 < 0.0) {
					fVar18 = 0.0;
				}
				else if (1.0 < fVar18) {
					fVar18 = 1.0;
				}
				fVar17 = (((float)(iVar1 - iVar13) / (float)(iVar2 - iVar3) - fVar17) * fVar18 + fVar17) * 0.33 + 0.33;
			}
			else {
				pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18053393c;
				iVar1 = pBVar4->CurTurn;
				pLVar5 = LevelMgr_TypeInfo->static_fields->I;
				if (((pLVar5 == (LevelMgr_o *)0x0) || (pLVar7 = pLVar5->CurLevelInfo, pLVar7 == (LevelInfo_o *)0x0)) || (pSVar8 = pLVar7->BossTurns, pSVar8 == (System_Int32_array *)0x0)) goto LAB_18053393c;
				if (*(int *)&pSVar8->max_length == 0) goto LAB_180533942;
				pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18053393c;
				iVar13 = pBVar4->CurTurn;
				iVar2 = ((((LevelMgr_TypeInfo->static_fields->I->fields).CurLevelInfo)->fields).BossTurns)->m_Items[0];
				pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar4 == (BattleSaveData_o *)0x0) || (pLVar5 = LevelMgr_TypeInfo->static_fields->I, pLVar5 == (LevelMgr_o *)0x0)) goto LAB_18053393c;
				fVar17 = pBVar4->ElapsedTime;
				fVar18 = pBVar4->LastTurnTime;
				fVar16 = (float)(iVar1 - iVar14) / (float)pSVar8->m_Items[0];
				fVar15 = LevelMgr__GetTurnLen(pLVar5);
				fVar17 = (fVar17 - fVar18) / (fVar15 * (float)iVar14);
				if (fVar17 < 0.0) {
					fVar17 = 0.0;
				}
				else if (1.0 < fVar17) {
					fVar17 = 1.0;
				}
				fVar17 = (((float)iVar13 / (float)iVar2 - fVar16) * fVar17 + fVar16) * 0.33;
			}
		}
		else if ((uint)pBVar4->NumBossTurnsElapsed < 3) {
			fVar17 = pBVar4->ElapsedTime;
			fVar18 = pBVar4->LastBossTime;
			pLVar5 = LevelMgr_TypeInfo->static_fields->I;
			if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_18053393c;
			fVar15 = LevelMgr__GetEndGameTime(pLVar5);
			pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18053393c;
			fVar17 = ((fVar17 - fVar18) / ((fVar15 - pBVar4->LastBossTime) - pBVar4->SkippedTime)) * 0.34 + 0.66;
		}
		else {
			fVar17 = 1.0;
		}
		pUVar10 = this->LvlProgressFill;
		if ((pUVar10 != (UnityEngine_UI_Image_o *)0x0) && (__this_01 = (UnityEngine_Material_o *)pUVar10->get_material() /*virtual slot 32*/,__this_01 != (UnityEngine_Material_o *)0x0)) {
			UnityEngine_Material__SetFloat(__this_01,"_Fill",1.0 - fVar17);
			pUVar10 = this->LvlProgressFill;
			if (pUVar10 != (UnityEngine_UI_Image_o *)0x0) {
				UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar10,false);
				pUVar10 = this->LvlProgressFill;
				if (pUVar10 != (UnityEngine_UI_Image_o *)0x0) {
					UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar10,true);
					pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar4 != (BattleSaveData_o *)0x0) {
						if (pBVar4->IsEndless != false) {
							I2_Loc_LocUtl__SetParameterValue(this->ParamsBossName,"num",pBVar4->CurTurn - pBVar4->EndlessStartTurn);
						}
						return;
					}
				}
			}
		}
	LAB_18053393c:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		(*pcVar11)();
		return;
	}

	// RVA: 0x534890 Offset: 0x533C90 VA: 0x180534890
	public void RefreshHealthBar(bool animate = False)
	{
		// Ghidra: void InGameUI__RefreshHealthBar(InGameUI_o *this, bool animate, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		code *pcVar2;
		MEC_CoroutineHandle_o MVar3;
		Il2CppObject *msg;

		if (DAT_1834426d7 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834426d7 = '\x01';
		}
		MVar3._id = (MEC_CoroutineHandle_Fields)this->_curHealthAnim._id;
		MEC_Timing__KillCoroutines(MVar3);
		if (!animate) {
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar1 != (BattleSaveData_o *)0x0) {
				InGameUI__SetDisplayedHealth(this,pBVar1->CurHealth);
				return;
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		if (DAT_1834426d9 == '\0') {
			FUN_1802b54c0(&InGameUI_<_AnimateHPChange>d__115_TypeInfo);
			DAT_1834426d9 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_AnimateHPChange>d__115_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar3 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_curHealthAnim._id = (int32_t)MVar3._id;
		return;
	}

	// RVA: 0x5352D0 Offset: 0x5346D0 VA: 0x1805352D0
	public void SetDisplayedHealth(float h)
	{
		// Ghidra: void InGameUI__SetDisplayedHealth(InGameUI_o *this, float h, MethodInfo *method)
		UpgradeMgr_o *pUVar1;
		TMPro_TextMeshProUGUI_o *pTVar2;
		code *pcVar3;
		UnityEngine_Material_o *pUVar4;
		System_String_o *pSVar5;
		UnityEngine_UI_Image_o *pUVar6;
		bool value;
		double dVar7;
		int aiStackX_10 [6];

		if (DAT_1834426d8 == '\0') {
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14578/*"_Fill"*/);
			DAT_1834426d8 = '\x01';
		}
		this->_curDisplayedHealth = h;
		pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_180535611;
		pUVar6 = this->HealthFill;
		if ((float)pUVar1->MaxHealth < h) {
			if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
			pUVar4 = (UnityEngine_Material_o *)pUVar6->get_material() /*virtual slot 32*/;
			pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
			if ((pUVar1 == (UpgradeMgr_o *)0x0) || (pUVar4 == (UnityEngine_Material_o *)0x0)) goto LAB_180535611;
			UnityEngine_Material__SetFloat(pUVar4,"_Fill",1.0 - (float)pUVar1->MaxHealth / h);
			pUVar6 = this->HealthFill;
			if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,false);
			pUVar6 = this->HealthFill;
			if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,true);
			pUVar6 = this->OverhealthFill;
			if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
			value = true;
		}
		else {
			if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,false);
			pUVar6 = this->HealthFill;
			if (h <= 0.0) {
				if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
				pUVar4 = (UnityEngine_Material_o *)pUVar6->get_material() /*virtual slot 32*/;
				if (pUVar4 == (UnityEngine_Material_o *)0x0) goto LAB_180535611;
				UnityEngine_Material__SetFloat(pUVar4,"_Fill",1.0);
			}
			else {
				if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
				pUVar4 = (UnityEngine_Material_o *)pUVar6->get_material() /*virtual slot 32*/;
				pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
				if ((pUVar1 == (UpgradeMgr_o *)0x0) || (pUVar4 == (UnityEngine_Material_o *)0x0)) goto LAB_180535611;
				UnityEngine_Material__SetFloat(pUVar4,"_Fill",1.0 - h / (float)pUVar1->MaxHealth);
				pUVar6 = this->HealthFill;
				if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
				UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,true);
			}
			pUVar6 = this->OverhealthFill;
			if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
			value = false;
		}
		UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,value);
		pUVar6 = this->HealthFill;
		if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,false);
			pUVar6 = this->HealthFill;
			if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
				UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,true);
				pTVar2 = this->TxtCurHealth;
				if (DAT_183441d8d == '\0') {
					FUN_1802b54c0(&System_Math_TypeInfo);
					DAT_183441d8d = '\x01';
				}
				dVar7 = (double)FUN_18034a5b0((double)h);
				aiStackX_10[0] = (int)dVar7;
				pSVar5 = System_Int32__ToString((int32_t)aiStackX_10);
				if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
					pTVar2->set_text(pSVar5) /*virtual slot 66*/;
					pTVar2 = this->TxtTotalHealth;
					pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar1 != (UpgradeMgr_o *)0x0) {
						pSVar5 = System_Int32__ToString((int)pUVar1 + 0xd8);
						if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
							pTVar2->set_text(pSVar5) /*virtual slot 66*/;
							return;
						}
					}
				}
			}
		}
	LAB_180535611:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(InGameUI.<_AnimateHPChange>d__115))]
	// RVA: 0x535F50 Offset: 0x535350 VA: 0x180535F50
	private IEnumerator<float> _AnimateHPChange()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * InGameUI___AnimateHPChange(InGameUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426d9 == '\0') {
			FUN_1802b54c0(&InGameUI_<_AnimateHPChange>d__115_TypeInfo);
			DAT_1834426d9 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_AnimateHPChange>d__115_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x534A60 Offset: 0x533E60 VA: 0x180534A60
	public void RefreshXP(bool animate)
	{
		// Ghidra: void InGameUI__RefreshXP(InGameUI_o *this, bool animate, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		Player_o *pPVar2;
		GameMgr_o *pGVar3;
		code *pcVar4;
		MEC_CoroutineHandle_o MVar5;
		Il2CppObject *msg;

		if (DAT_1834426da == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834426da = '\x01';
		}
		if (animate) {
			pPVar2 = Player_TypeInfo->static_fields->I;
			if (pPVar2 == (Player_o *)0x0) goto LAB_180534c3b;
			if (pPVar2->IsRunningLevelUp == false) {
				pGVar3 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar3 == (GameMgr_o *)0x0) goto LAB_180534c3b;
				if (pGVar3->CurState != 2) goto LAB_180534bb0;
			}
			if ((PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps != false) || (this->_isRunningXP == false)) {
	LAB_180534bb0:
				MVar5._id = (MEC_CoroutineHandle_Fields)this->_curXPAnim._id;
				MEC_Timing__KillCoroutines(MVar5);
				if (DAT_1834426dd == '\0') {
					FUN_1802b54c0(&InGameUI_<_AnimateXPChange>d__121_TypeInfo);
					DAT_1834426dd = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_AnimateXPChange>d__121_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
				MVar5 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				this->_curXPAnim._id = (int32_t)MVar5._id;
				return;
			}
		}
		else {
			MVar5._id = (MEC_CoroutineHandle_Fields)this->_curXPAnim._id;
			MEC_Timing__KillCoroutines(MVar5);
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar1 == (BattleSaveData_o *)0x0) {
	LAB_180534c3b:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			InGameUI__SetDisplayedXP(this,pBVar1->CurXP);
		}
		return;
	}

	// RVA: 0x535620 Offset: 0x534A20 VA: 0x180535620
	public void SetDisplayedXP(float xp)
	{
		// Ghidra: void InGameUI__SetDisplayedXP(InGameUI_o *this, float xp, MethodInfo *method)
		int iVar1;
		UpgradeMgr_o *pUVar2;
		UnityEngine_UI_Image_o *pUVar3;
		code *pcVar4;
		UnityEngine_Material_o *__this_00;

		if (DAT_1834426db == '\0') {
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14578/*"_Fill"*/);
			DAT_1834426db = '\x01';
		}
		this->_displayedXP = xp;
		pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar2 != (UpgradeMgr_o *)0x0) {
			iVar1 = pUVar2->TgtXP;
			pUVar3 = this->XPFill;
			if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
				__this_00 = (UnityEngine_Material_o *)pUVar3->get_material() /*virtual slot 32*/;
				if (__this_00 != (UnityEngine_Material_o *)0x0) {
					UnityEngine_Material__SetFloat(__this_00,"_Fill",1.0 - xp / (float)iVar1);
					pUVar3 = this->XPFill;
					if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
						UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,false);
						pUVar3 = this->XPFill;
						if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
							UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,true);
							return;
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

	// RVA: 0x530520 Offset: 0x52F920 VA: 0x180530520
	private void CheckDisplayedXPLevelUp()
	{
		// Ghidra: void InGameUI__CheckDisplayedXPLevelUp(InGameUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		int iVar3;
		UpgradeMgr_o *pUVar4;
		BattleSaveData_o *pBVar5;
		Player_o *pPVar6;
		UnityEngine_UI_Image_o *pUVar7;
		BuildingMgr_o *pBVar8;
		FXMgr_o *__this_00;
		GameTutMgr_o *pGVar9;
		GameMgr_o *__this_01;
		UnityEngine_RectTransform_o *pUVar10;
		code *pcVar11;
		bool bVar12;
		int32_t st;
		System_Random_o *__this_02;
		CharInfo_o *pCVar13;
		UnityEngine_Material_o *__this_03;
		UnityEngine_Transform_o *xfm;
		UnityEngine_GameObject_o *pUVar14;
		CharBattleInst_o *pCVar15;
		float fVar16;

		if (DAT_1834426dc == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GameTutMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&System_Random_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14578/*"_Fill"*/);
			DAT_1834426dc = '\x01';
		}
		pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar4 != (UpgradeMgr_o *)0x0) {
			if (this->_displayedXP < (float)pUVar4->TgtXP) {
				return;
			}
			pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar5 != (BattleSaveData_o *)0x0) {
				pBVar5->CurXP = pBVar5->CurXP - (float)(UpgradeMgr_TypeInfo->static_fields->I->fields).TgtXP;
				pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar4 != (UpgradeMgr_o *)0x0) {
					this->_displayedXP = this->_displayedXP - (float)pUVar4->TgtXP;
					pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar5 != (BattleSaveData_o *)0x0) {
						piVar1 = &pBVar5->UpgradeLvl;
						*piVar1 = *piVar1 + 1;
						pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar5 != (BattleSaveData_o *)0x0) {
							iVar2 = pBVar5->Seed;
							iVar3 = (BattleSaveData_TypeInfo->static_fields->I->fields).UpgradeLvl;
							__this_02 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
							System_Random___ctor(__this_02,iVar3 + iVar2);
							pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
							if (((pBVar5 != (BattleSaveData_o *)0x0) && (pCVar15 = pBVar5->CurChar, pCVar15 != (CharBattleInst_o *)0x0)) && (pCVar13 = CharBattleInst__GetInfo(pCVar15),pCVar13 != (CharInfo_o *)0x0)) {
								st = CharInfo__PickLvlUpStat(pCVar13,__this_02);
								pCVar15 = CharBattleInst_TypeInfo->static_fields->I;
								if (pCVar15 != (CharBattleInst_o *)0x0) {
									while( true ) {
										bVar12 = CharBattleInst__HasStat(pCVar15,st);
										pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
										if (bVar12) break;
										if (((pBVar5 == (BattleSaveData_o *)0x0) || (pCVar15 = pBVar5->CurChar, pCVar15 == (CharBattleInst_o *)0x0)) || (pCVar13 = CharBattleInst__GetInfo(pCVar15),pCVar13 == (CharInfo_o *)0x0)) goto LAB_180530c18;
										st = CharInfo__PickLvlUpStat(pCVar13,__this_02);
										pCVar15 = CharBattleInst_TypeInfo->static_fields->I;
										if (pCVar15 == (CharBattleInst_o *)0x0) goto LAB_180530c18;
									}
									if ((pBVar5 != (BattleSaveData_o *)0x0) && (pCVar15 = pBVar5->CurChar, pCVar15 != (CharBattleInst_o *)0x0)) {
										CharBattleInst__AddStat(pCVar15,st,1);
										pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
										if (pBVar5 != (BattleSaveData_o *)0x0) {
											piVar1 = &pBVar5->NumLevelUpsAvail;
											*piVar1 = *piVar1 + 1;
											if (PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps == false) {
												pPVar6 = Player_TypeInfo->static_fields->I;
												if (pPVar6 == (Player_o *)0x0) goto LAB_180530c18;
												Player__RunLevelUpFX(pPVar6,st,false);
												pUVar7 = this->XPFill;
												if ((pUVar7 == (UnityEngine_UI_Image_o *)0x0) || (__this_03 = (UnityEngine_Material_o *)pUVar7->get_material() /*virtual slot 32*/,__this_03 == (UnityEngine_Material_o *)0x0)) goto LAB_180530c18;
												UnityEngine_Material__SetFloat(__this_03,"_Fill",0.0);
												pUVar7 = this->XPFill;
												if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180530c18;
												UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar7,false);
												pUVar7 = this->XPFill;
												if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180530c18;
												UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar7,true);
											}
											else {
												bVar12 = false;
												pBVar8 = BuildingMgr_TypeInfo->static_fields->I;
												if (pBVar8 == (BuildingMgr_o *)0x0) goto LAB_180530c18;
												if (0.0 < pBVar8->SecondUpgradeChance) {
													fVar16 = Mathk__RandomValue(__this_02);
													pBVar8 = BuildingMgr_TypeInfo->static_fields->I;
													if (pBVar8 == (BuildingMgr_o *)0x0) goto LAB_180530c18;
													if (fVar16 < pBVar8->SecondUpgradeChance) {
														pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
														if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_180530c18;
														piVar1 = &pBVar5->NumLevelUpsAvail;
														*piVar1 = *piVar1 + 1;
														bVar12 = true;
													}
												}
												pPVar6 = Player_TypeInfo->static_fields->I;
												if (pPVar6 == (Player_o *)0x0) goto LAB_180530c18;
												Player__RunLevelUpFX(pPVar6,st,bVar12);
												__this_00 = FXMgr_TypeInfo->static_fields->I;
												pPVar6 = Player_TypeInfo->static_fields->I;
												if ((pPVar6 == (Player_o *)0x0) || (xfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar6),__this_00 == (FXMgr_o *)0x0)) goto LAB_180530c18;
												FXMgr__AttachPartSys(__this_00,0xc,xfm);
												pGVar9 = GameTutMgr_TypeInfo->static_fields->I;
												if (pGVar9 == (GameTutMgr_o *)0x0) goto LAB_180530c18;
												bVar12 = GameTutMgr__IsSeen(pGVar9,8);
												if (bVar12) {
													pPVar6 = Player_TypeInfo->static_fields->I;
													if (pPVar6 == (Player_o *)0x0) goto LAB_180530c18;
													bVar12 = Player__IsAIActive(pPVar6);
													if (bVar12) {
														__this_01 = GameMgr_TypeInfo->static_fields->I;
														if (__this_01 == (GameMgr_o *)0x0) goto LAB_180530c18;
														GameMgr__SetState(__this_01,2,false);
													}
												}
												else {
													pGVar9 = GameTutMgr_TypeInfo->static_fields->I;
													if (pGVar9 == (GameTutMgr_o *)0x0) goto LAB_180530c18;
													GameTutMgr__Show(pGVar9,8,false);
												}
												if (DAT_1834426e6 == '\0') {
													FUN_1802b54c0(&BattleSaveData_TypeInfo);
													FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
													DAT_1834426e6 = '\x01';
												}
												pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
												if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_180530c18;
												if (pBVar5->NumLevelUpsAvail < 1) {
													pUVar10 = this->WrapperLevelUpInd;
													if ((pUVar10 == (UnityEngine_RectTransform_o *)0x0) || (pUVar14 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar10),pUVar14 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180530c18;
													bVar12 = UnityEngine_GameObject__get_activeInHierarchy(pUVar14);
													if (bVar12) {
														pUVar10 = this->WrapperLevelUpInd;
														if ((pUVar10 == (UnityEngine_RectTransform_o *)0x0) || (pUVar14 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar10),pUVar14 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180530c18;
														bVar12 = false;
	LAB_180530bdb:
														UnityEngine_GameObject__SetActive(pUVar14,bVar12);
													}
												}
												else {
													if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_180530c18;
													I2_Loc_LocUtl__SetParameterValue(this->ParamsLevelUpInd,"num",pBVar5->NumLevelUpsAvail);
													pUVar10 = this->WrapperLevelUpInd;
													if ((pUVar10 == (UnityEngine_RectTransform_o *)0x0) || (pUVar14 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar10),pUVar14 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180530c18;
													bVar12 = UnityEngine_GameObject__get_activeInHierarchy(pUVar14);
													if (!bVar12) {
														pUVar10 = this->WrapperLevelUpInd;
														if ((pUVar10 != (UnityEngine_RectTransform_o *)0x0) && (pUVar14 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar10),pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
															bVar12 = true;
															goto LAB_180530bdb;
														}
														goto LAB_180530c18;
													}
												}
											}
											pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
											if (pUVar4 != (UpgradeMgr_o *)0x0) {
												UpgradeMgr__CalculateTgtXP(pUVar4);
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
	LAB_180530c18:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		(*pcVar11)();
		return;
	}

	[IteratorStateMachine(typeof(InGameUI.<_AnimateXPChange>d__121))]
	// RVA: 0x536040 Offset: 0x535440 VA: 0x180536040
	private IEnumerator<float> _AnimateXPChange()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * InGameUI___AnimateXPChange(InGameUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426dd == '\0') {
			FUN_1802b54c0(&InGameUI_<_AnimateXPChange>d__121_TypeInfo);
			DAT_1834426dd = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_AnimateXPChange>d__121_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x5349C0 Offset: 0x533DC0 VA: 0x1805349C0
	public void RefreshResources()
	{
		// Ghidra: void InGameUI__RefreshResources(InGameUI_o *this, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		BattleSaveData_o *pBVar2;
		Cost_o *__this_00;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		code *pcVar3;
		System_String_o *pSVar4;

		if (DAT_1834426de == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3532/*"    "*/);
			DAT_1834426de = '\x01';
		}
		pTVar1 = this->TxtGold;
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if ((pBVar2 != (BattleSaveData_o *)0x0) && (__this_00 = pBVar2->NumResources, __this_00 != (Cost_o *)0x0)) {
			pSVar4 = Cost__ToString(__this_00,"    ");
			if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
				UNRECOVERED_JUMPTABLE = (pTVar1->klass->vtable)._66_set_text.methodPtr;
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				(*UNRECOVERED_JUMPTABLE)(pTVar1,pSVar4,(pTVar1->klass->vtable)._66_set_text.method,UNRECOVERED_JUMPTABLE);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x533A30 Offset: 0x532E30 VA: 0x180533A30
	private void OnUpgradesChanged()
	{
		// Ghidra: void InGameUI__OnUpgradesChanged(InGameUI_o *this, MethodInfo *method)
		SerializedObjectPool_T__o *pSVar1;
		BuildingMgr_o *pBVar2;
		BattleSaveData_o *pBVar3;
		System_Collections_Generic_List_HeroInst__o *pSVar4;
		CharBattleInst_o *__this_00;
		System_Collections_Generic_List_PassiveInst__o *pSVar5;
		code *pcVar6;
		bool bVar7;
		int32_t iVar8;
		UnityEngine_Transform_o *pUVar9;
		HUDUpgradeItem_o *pHVar10;
		HeroInst_o *h;
		PassiveInst_o *p;
		UnityEngine_UI_HorizontalLayoutGroup_o *pUVar11;
		int iVar12;
		int index;

		if (DAT_1834426df == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
			FUN_1802b54c0(&Method_SerializedObjectPool<HUDUpgradeItem>_DisableAll__);
			FUN_1802b54c0(&Method_SerializedObjectPool<HUDUpgradeItem>_Get__);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834426df = '\x01';
		}
		pSVar1 = (SerializedObjectPool_T__o *)this->UpgradeItemPool;
		if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
			SerializedObjectPool<object>__DisableAll(pSVar1,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<HUDUpgradeItem>_DisableAll__);
			index = 0;
			iVar12 = 0;
			while( true ) {
				iVar8 = StatUtl__GetMaxHeroes();
				if (iVar8 <= iVar12) goto LAB_180533c20;
				pUVar11 = this->GrpHeroes;
				if (pUVar11 == (UnityEngine_UI_HorizontalLayoutGroup_o *)0x0) break;
				pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar11);
				pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
				if (pBVar2 == (BuildingMgr_o *)0x0) break;
				if (pBVar2->NumBallSlots <= iVar12) {
					pUVar11 = this->GrpPassives;
					if (pUVar11 == (UnityEngine_UI_HorizontalLayoutGroup_o *)0x0) break;
					pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar11);
				}
				pSVar1 = (SerializedObjectPool_T__o *)this->UpgradeItemPool;
				if (pSVar1 == (SerializedObjectPool_T__o *)0x0) break;
				pHVar10 = (HUDUpgradeItem_o *)SerializedObjectPool<object>__Get(pSVar1,pUVar9,(MethodInfo_BEB120 *)Method_SerializedObjectPool<HUDUpgradeItem>_Get__);
				pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar3 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar3->Heroes,pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
				if (iVar12 < pSVar4->_size) {
					pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
					if ((pBVar3 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar3->Heroes,pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
					h = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar12,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
					if (pHVar10 == (HUDUpgradeItem_o *)0x0) break;
					HUDUpgradeItem__Init(pHVar10,iVar12,h);
					iVar12 = iVar12 + 1;
				}
				else {
					if (pHVar10 == (HUDUpgradeItem_o *)0x0) break;
					HUDUpgradeItem__InitEmpty(pHVar10);
					iVar12 = iVar12 + 1;
				}
			}
		}
	LAB_180533d9a:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	LAB_180533c20:
		iVar8 = StatUtl__GetMaxPassives();
		if (iVar8 <= index) {
			return;
		}
		pUVar11 = this->GrpPassives;
		if (pUVar11 == (UnityEngine_UI_HorizontalLayoutGroup_o *)0x0) goto LAB_180533d9a;
		pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar11);
		__this_00 = CharBattleInst_TypeInfo->static_fields->I;
		if (__this_00 == (CharBattleInst_o *)0x0) goto LAB_180533d9a;
		bVar7 = CharBattleInst__HasProp(__this_00,0xe);
		if (bVar7) {
			pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar2 == (BuildingMgr_o *)0x0) goto LAB_180533d9a;
			iVar12 = pBVar2->NumBallSlots;
			iVar8 = StatUtl__GetMaxHeroes();
			if (index < iVar12 - iVar8) {
				pUVar11 = this->GrpHeroes;
			}
			else {
				pUVar11 = this->GrpPassives;
			}
			if (pUVar11 == (UnityEngine_UI_HorizontalLayoutGroup_o *)0x0) goto LAB_180533d9a;
			pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar11);
		}
		pSVar1 = (SerializedObjectPool_T__o *)this->UpgradeItemPool;
		if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_180533d9a;
		pHVar10 = (HUDUpgradeItem_o *)SerializedObjectPool<object>__Get(pSVar1,pUVar9,(MethodInfo_BEB120 *)Method_SerializedObjectPool<HUDUpgradeItem>_Get__);
		pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
		if ((pBVar3 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar3->Passives,pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_180533d9a;
		if (index < pSVar5->_size) {
			pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar3 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar3->Passives,pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_180533d9a;
			p = (PassiveInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
			if (pHVar10 == (HUDUpgradeItem_o *)0x0) goto LAB_180533d9a;
			HUDUpgradeItem__Init(pHVar10,index,p);
			index = index + 1;
		}
		else {
			if (pHVar10 == (HUDUpgradeItem_o *)0x0) goto LAB_180533d9a;
			HUDUpgradeItem__InitEmpty(pHVar10);
			index = index + 1;
		}
		goto LAB_180533c20;
	}

	// RVA: 0x534C50 Offset: 0x534050 VA: 0x180534C50
	public void RunClearBonus()
	{
		// Ghidra: void InGameUI__RunClearBonus(InGameUI_o *this, MethodInfo *method)
		UnityEngine_CanvasGroup_o *__this_00;
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		UnityEngine_GameObject_o *__this_01;
		Il2CppObject *msg;

		if (DAT_1834426e0 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834426e0 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_layerNameAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		__this_00 = this->GrpLayerInfo;
		if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,false);
				MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_curClearBonusAnim._id);
				if (DAT_1834426e1 == '\0') {
					FUN_1802b54c0(&InGameUI_<_RunClearBonus>d__125_TypeInfo);
					DAT_1834426e1 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunClearBonus>d__125_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
				MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				this->_curClearBonusAnim._id = (int32_t)MVar2._id;
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(InGameUI.<_RunClearBonus>d__125))]
	// RVA: 0x536290 Offset: 0x535690 VA: 0x180536290
	private IEnumerator<float> _RunClearBonus()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * InGameUI___RunClearBonus(InGameUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426e1 == '\0') {
			FUN_1802b54c0(&InGameUI_<_RunClearBonus>d__125_TypeInfo);
			DAT_1834426e1 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunClearBonus>d__125_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x534D50 Offset: 0x534150 VA: 0x180534D50
	public void RunDeathBonus()
	{
		// Ghidra: void InGameUI__RunDeathBonus(InGameUI_o *this, MethodInfo *method)
		UnityEngine_CanvasGroup_o *__this_00;
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		UnityEngine_GameObject_o *__this_01;
		Il2CppObject *msg;

		if (DAT_1834426e2 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834426e2 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_layerNameAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		__this_00 = this->GrpLayerInfo;
		if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,false);
				MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_curClearBonusAnim._id);
				if (DAT_1834426e3 == '\0') {
					FUN_1802b54c0(&InGameUI_<_RunDeathBonus>d__127_TypeInfo);
					DAT_1834426e3 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunDeathBonus>d__127_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
				MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				this->_curClearBonusAnim._id = (int32_t)MVar2._id;
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(InGameUI.<_RunDeathBonus>d__127))]
	// RVA: 0x536380 Offset: 0x535780 VA: 0x180536380
	private IEnumerator<float> _RunDeathBonus()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * InGameUI___RunDeathBonus(InGameUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426e3 == '\0') {
			FUN_1802b54c0(&InGameUI_<_RunDeathBonus>d__127_TypeInfo);
			DAT_1834426e3 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunDeathBonus>d__127_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x534E50 Offset: 0x534250 VA: 0x180534E50
	public void RunLevelCompleteBonus(bool isFirstComplete, bool isFirsCharComplete, bool isFirstComboComplete, int amt)
	{
		// Ghidra: void InGameUI__RunLevelCompleteBonus(InGameUI_o *this, bool isFirstComplete, bool isFirsCharComplete, bool isFirstComboComplete, int32_t amt, MethodInfo *method)
		UnityEngine_CanvasGroup_o *__this_00;
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		UnityEngine_GameObject_o *__this_01;
		Il2CppObject *msg;

		if (DAT_1834426e4 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834426e4 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_layerNameAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		__this_00 = this->GrpLayerInfo;
		if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,false);
				MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_curClearBonusAnim._id);
				if (DAT_1834426e5 == '\0') {
					FUN_1802b54c0(&InGameUI_<_RunLevelCompleteBonus>d__129_TypeInfo);
					DAT_1834426e5 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunLevelCompleteBonus>d__129_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
				*(int32_t *)((longlong)&msg[2].klass + 4) = amt;
				*(bool *)&msg[2].klass = isFirstComplete;
				*(bool *)((longlong)&msg[2].klass + 1) = isFirsCharComplete;
				*(bool *)((longlong)&msg[2].klass + 2) = isFirstComboComplete;
				MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				this->_curClearBonusAnim._id = (int32_t)MVar2._id;
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(InGameUI.<_RunLevelCompleteBonus>d__129))]
	// RVA: 0x5363F0 Offset: 0x5357F0 VA: 0x1805363F0
	private IEnumerator<float> _RunLevelCompleteBonus(bool isFirstComplete, bool isFirsCharComplete, bool isFirstComboComplete, int amt)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * InGameUI___RunLevelCompleteBonus(InGameUI_o *this, bool isFirstComplete, bool isFirsCharComplete, bool isFirstComboComplete , int32_t amt, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426e5 == '\0') {
			FUN_1802b54c0(&InGameUI_<_RunLevelCompleteBonus>d__129_TypeInfo);
			DAT_1834426e5 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunLevelCompleteBonus>d__129_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(bool *)((longlong)&msg[2].klass + 1) = isFirsCharComplete;
		*(bool *)((longlong)&msg[2].klass + 2) = isFirstComboComplete;
		*(int32_t *)((longlong)&msg[2].klass + 4) = amt;
		*(bool *)&msg[2].klass = isFirstComplete;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x534750 Offset: 0x533B50 VA: 0x180534750
	public void RefreshAvailLevelUps()
	{
		// Ghidra: void InGameUI__RefreshAvailLevelUps(InGameUI_o *this, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		UnityEngine_RectTransform_o *pUVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_GameObject_o *pUVar5;

		if (DAT_1834426e6 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			DAT_1834426e6 = '\x01';
		}
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 != (BattleSaveData_o *)0x0) {
			if (pBVar1->NumLevelUpsAvail < 1) {
				pUVar2 = this->WrapperLevelUpInd;
				if ((pUVar2 != (UnityEngine_RectTransform_o *)0x0) && (pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2),pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
					bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar5);
					if (!bVar4) {
						return;
					}
					pUVar2 = this->WrapperLevelUpInd;
					if ((pUVar2 != (UnityEngine_RectTransform_o *)0x0) && (pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2),pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar5,false);
						return;
					}
				}
			}
			else if (pBVar1 != (BattleSaveData_o *)0x0) {
				I2_Loc_LocUtl__SetParameterValue(this->ParamsLevelUpInd,"num",pBVar1->NumLevelUpsAvail);
				pUVar2 = this->WrapperLevelUpInd;
				if ((pUVar2 != (UnityEngine_RectTransform_o *)0x0) && (pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2),pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
					bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar5);
					if (bVar4) {
						return;
					}
					pUVar2 = this->WrapperLevelUpInd;
					if ((pUVar2 != (UnityEngine_RectTransform_o *)0x0) && (pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2),pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar5,true);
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

	// RVA: 0x52FC70 Offset: 0x52F070 VA: 0x18052FC70
	public void ActivateBossBar(GridPieceObj boss)
	{
		// Ghidra: void InGameUI__ActivateBossBar(InGameUI_o *this, GridPieceObj_o *boss, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426e7 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834426e7 = '\x01';
		}
		if (this->_activatedBossBar == false) {
			if (DAT_1834426e9 == '\0') {
				FUN_1802b54c0(&InGameUI_<_RunBossBar>d__135_TypeInfo);
				DAT_1834426e9 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunBossBar>d__135_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor,this);
			msg[2].klass = (Il2CppClass *)boss;
			thunk_FUN_180331db0(msg + 2);
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_activatedBossBar = true;
		}
		return;
	}

	[IteratorStateMachine(typeof(InGameUI.<_RunLvlIconDisappear>d__133))]
	// RVA: 0x536510 Offset: 0x535910 VA: 0x180536510
	private IEnumerator<float> _RunLvlIconDisappear(Image img)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * InGameUI___RunLvlIconDisappear(InGameUI_o *this, UnityEngine_UI_Image_o *img, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426e8 == '\0') {
			FUN_1802b54c0(&InGameUI_<_RunLvlIconDisappear>d__133_TypeInfo);
			DAT_1834426e8 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunLvlIconDisappear>d__133_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = img;
		thunk_FUN_180331db0(&msg[1].monitor,img);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(InGameUI.<_RunBossBar>d__135))]
	// RVA: 0x536190 Offset: 0x535590 VA: 0x180536190
	private IEnumerator<float> _RunBossBar(GridPieceObj boss)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * InGameUI___RunBossBar(InGameUI_o *this, GridPieceObj_o *boss, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426e9 == '\0') {
			FUN_1802b54c0(&InGameUI_<_RunBossBar>d__135_TypeInfo);
			DAT_1834426e9 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunBossBar>d__135_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		msg[2].klass = (Il2CppClass *)boss;
		thunk_FUN_180331db0(msg + 2,boss);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(InGameUI.<_RunBossBurst>d__136))]
	// RVA: 0x536220 Offset: 0x535620 VA: 0x180536220
	private IEnumerator<float> _RunBossBurst()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * InGameUI___RunBossBurst(InGameUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426ea == '\0') {
			FUN_1802b54c0(&InGameUI_<_RunBossBurst>d__136_TypeInfo);
			DAT_1834426ea = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunBossBurst>d__136_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x535060 Offset: 0x534460 VA: 0x180535060
	private void SetBossBurstPct(float intensity, float pct)
	{
		// Ghidra: void InGameUI__SetBossBurstPct(InGameUI_o *this, float intensity, float pct, MethodInfo *method)
		longlong *plVar1;
		UnityEngine_Behaviour_o *pUVar2;
		code *pcVar3;
		UnityEngine_UI_Image_array *pUVar4;
		UnityEngine_Material_o *pUVar5;
		uint uVar6;
		longlong lVar7;

		if (DAT_1834426eb == '\0') {
			FUN_1802b54c0(&StringLiteral_14018/*"_BurstTime"*/);
			FUN_1802b54c0(&StringLiteral_14837/*"_Intensity"*/);
			DAT_1834426eb = '\x01';
		}
		pUVar4 = this->ImgBossBurst;
		uVar6 = 0;
		if (pUVar4 != (UnityEngine_UI_Image_array *)0x0) {
			lVar7 = 0x20;
			while( true ) {
				if (*(int *)&pUVar4->max_length <= (int)uVar6) {
					return;
				}
				pUVar4 = this->ImgBossBurst;
				if (pUVar4 == (UnityEngine_UI_Image_array *)0x0) break;
				if (*(uint *)&pUVar4->max_length <= uVar6) {
	LAB_1805351fb:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				plVar1 = *(longlong **)((longlong)pUVar4->m_Items + lVar7 + -0x20);
				if ((plVar1 == (longlong *)0x0) || (pUVar5 = (UnityEngine_Material_o *)(**(code **)(*plVar1 + 0x338))(plVar1,*(undefined8 *)(*plVar1 + 0x340)),pUVar5 == (UnityEngine_Material_o *)0x0)) break;
				UnityEngine_Material__SetFloat(pUVar5,"_Intensity",intensity);
				pUVar4 = this->ImgBossBurst;
				if (pUVar4 == (UnityEngine_UI_Image_array *)0x0) break;
				if (*(uint *)&pUVar4->max_length <= uVar6) goto LAB_1805351fb;
				plVar1 = *(longlong **)((longlong)pUVar4->m_Items + lVar7 + -0x20);
				if ((plVar1 == (longlong *)0x0) || (pUVar5 = (UnityEngine_Material_o *)(**(code **)(*plVar1 + 0x338))(plVar1,*(undefined8 *)(*plVar1 + 0x340)),pUVar5 == (UnityEngine_Material_o *)0x0)) break;
				UnityEngine_Material__SetFloat(pUVar5,"_BurstTime",pct);
				pUVar4 = this->ImgBossBurst;
				if (pUVar4 == (UnityEngine_UI_Image_array *)0x0) break;
				if (*(uint *)&pUVar4->max_length <= uVar6) goto LAB_1805351fb;
				pUVar2 = *(UnityEngine_Behaviour_o **)((longlong)pUVar4->m_Items + lVar7 + -0x20);
				if (pUVar2 == (UnityEngine_Behaviour_o *)0x0) break;
				UnityEngine_Behaviour__set_enabled(pUVar2,false);
				pUVar4 = this->ImgBossBurst;
				if (pUVar4 == (UnityEngine_UI_Image_array *)0x0) break;
				if (*(uint *)&pUVar4->max_length <= uVar6) goto LAB_1805351fb;
				pUVar2 = *(UnityEngine_Behaviour_o **)((longlong)pUVar4->m_Items + lVar7 + -0x20);
				if (pUVar2 == (UnityEngine_Behaviour_o *)0x0) break;
				UnityEngine_Behaviour__set_enabled(pUVar2,true);
				pUVar4 = this->ImgBossBurst;
				uVar6 = uVar6 + 1;
				lVar7 = lVar7 + 8;
				if (pUVar4 == (UnityEngine_UI_Image_array *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x535E30 Offset: 0x535230 VA: 0x180535E30
	public void UpdateBossProgress()
	{
		// Ghidra: void InGameUI__UpdateBossProgress(InGameUI_o *this, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		UnityEngine_Sprite_array *pUVar2;
		code *pcVar3;
		UnityEngine_UI_Image_array *pUVar4;
		UnityEngine_UI_Image_o *__this_00;
		UnityEngine_Sprite_o *value;
		uint uVar5;
		longlong lVar6;

		if (DAT_1834426ec == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_1834426ec = '\x01';
		}
		pUVar4 = this->ImgProgressBosses;
		uVar5 = 0;
		if (pUVar4 != (UnityEngine_UI_Image_array *)0x0) {
			lVar6 = 0x20;
			do {
				if (*(int *)&pUVar4->max_length <= (int)uVar5) {
					return;
				}
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar1 == (BattleSaveData_o *)0x0) break;
				if ((int)uVar5 < pBVar1->NumBossTurnsElapsed) {
					if (pUVar4 == (UnityEngine_UI_Image_array *)0x0) break;
					if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_180535f44;
					pUVar2 = this->SprMiniboss;
					if (pUVar2 == (UnityEngine_Sprite_array *)0x0) break;
					if (*(uint *)&pUVar2->max_length < 2) goto LAB_180535f44;
					__this_00 = *(UnityEngine_UI_Image_o **)((longlong)pUVar4->m_Items + lVar6 + -0x20);
					if (__this_00 == (UnityEngine_UI_Image_o *)0x0) break;
					value = pUVar2->m_Items[1];
				}
				else {
					if (pUVar4 == (UnityEngine_UI_Image_array *)0x0) break;
					if (*(uint *)&pUVar4->max_length <= uVar5) {
	LAB_180535f44:
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					pUVar2 = this->SprMiniboss;
					if (pUVar2 == (UnityEngine_Sprite_array *)0x0) break;
					if (*(int *)&pUVar2->max_length == 0) goto LAB_180535f44;
					__this_00 = *(UnityEngine_UI_Image_o **)((longlong)pUVar4->m_Items + lVar6 + -0x20);
					if (__this_00 == (UnityEngine_UI_Image_o *)0x0) break;
					value = pUVar2->m_Items[0];
				}
				UnityEngine_UI_Image__set_sprite(__this_00,value);
				pUVar4 = this->ImgProgressBosses;
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 8;
			} while (pUVar4 != (UnityEngine_UI_Image_array *)0x0);
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5326F0 Offset: 0x531AF0 VA: 0x1805326F0
	public void OnDamaged(float amt, PieceDmgType dmgType)
	{
		// Ghidra: void InGameUI__OnDamaged(InGameUI_o *this, float amt, int32_t dmgType, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_1834426ed == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834426ed = '\x01';
		}
		if (dmgType != 3) {
			if (PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing == false) {
				MVar1._id = (MEC_CoroutineHandle_Fields)this->_damageAnim._id;
				MEC_Timing__KillCoroutines(MVar1);
				if (DAT_1834426ee == '\0') {
					FUN_1802b54c0(&InGameUI_<_RunDamaged>d__140_TypeInfo);
					DAT_1834426ee = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunDamaged>d__140_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[2].klass = (Il2CppClass *)this;
				thunk_FUN_180331db0(msg + 2);
				*(int32_t *)&msg[1].monitor = dmgType;
				MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				this->_damageAnim._id = (int32_t)MVar1._id;
			}
		}
		return;
	}

	[IteratorStateMachine(typeof(InGameUI.<_RunDamaged>d__140))]
	// RVA: 0x536300 Offset: 0x535700 VA: 0x180536300
	private IEnumerator<float> _RunDamaged(float amt, PieceDmgType dmgType)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * InGameUI___RunDamaged(InGameUI_o *this, float amt, int32_t dmgType, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426ee == '\0') {
			FUN_1802b54c0(&InGameUI_<_RunDamaged>d__140_TypeInfo);
			DAT_1834426ee = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunDamaged>d__140_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(int32_t *)&msg[1].monitor = dmgType;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x532ED0 Offset: 0x5322D0 VA: 0x180532ED0
	private void OnHealthHover()
	{
		// Ghidra: void InGameUI__OnHealthHover(InGameUI_o *this, MethodInfo *method)
		UnityEngine_CanvasGroup_o *__this_00;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_01;

		__this_00 = this->GrpHealthValues;
		if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,true);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x532E90 Offset: 0x532290 VA: 0x180532E90
	private void OnHealthHoverExit()
	{
		// Ghidra: void InGameUI__OnHealthHoverExit(InGameUI_o *this, MethodInfo *method)
		UnityEngine_CanvasGroup_o *__this_00;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_01;

		__this_00 = this->GrpHealthValues;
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

	// RVA: 0x533280 Offset: 0x532680 VA: 0x180533280
	private void OnPauseClicked()
	{
		// Ghidra: void InGameUI__OnPauseClicked(InGameUI_o *this, MethodInfo *method)
		GameMgr_o *__this_00;
		code *pcVar1;

		if (DAT_1834426ef == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			DAT_1834426ef = '\x01';
		}
		__this_00 = GameMgr_TypeInfo->static_fields->I;
		if (__this_00 != (GameMgr_o *)0x0) {
			GameMgr__SetState(__this_00,3,false);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x533950 Offset: 0x532D50 VA: 0x180533950
	private void OnShootClicked()
	{
		// Ghidra: void InGameUI__OnShootClicked(InGameUI_o *this, MethodInfo *method)
		CharBattleInst_o *__this_00;
		BallMgr_o *pBVar1;
		GridMgr_o *__this_01;
		code *pcVar2;
		int32_t iVar3;

		if (DAT_1834426f0 == '\0') {
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_1834426f0 = '\x01';
		}
		__this_00 = CharBattleInst_TypeInfo->static_fields->I;
		if (__this_00 == (CharBattleInst_o *)0x0) goto LAB_180533a29;
		iVar3 = CharBattleInst__GetTimeMode(__this_00);
		if (iVar3 == 1) {
			pBVar1 = BallMgr_TypeInfo->static_fields->I;
			if (pBVar1 == (BallMgr_o *)0x0) goto LAB_180533a29;
			if (pBVar1->_curState != 0) {
				return;
			}
			__this_01 = GridMgr_TypeInfo->static_fields->I;
			if (__this_01 == (GridMgr_o *)0x0) goto LAB_180533a29;
			iVar3 = GridMgr__GetTacticsState(__this_01);
			if (iVar3 != 0) {
				return;
			}
		}
		pBVar1 = BallMgr_TypeInfo->static_fields->I;
		if (pBVar1 != (BallMgr_o *)0x0) {
			BallMgr__RunBalls(pBVar1);
			return;
		}
	LAB_180533a29:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5325A0 Offset: 0x5319A0 VA: 0x1805325A0
	private void OnAutofireClicked()
	{
		// Ghidra: void InGameUI__OnAutofireClicked(InGameUI_o *this, MethodInfo *method)
		if (DAT_1834426f1 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834426f1 = '\x01';
		}
		PlayerPrefsMgr__SetAutofire(PlayerPrefsMgr_TypeInfo->static_fields->sAutofire == false);
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnTouchCheatsClicked()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5331F0 Offset: 0x5325F0 VA: 0x1805331F0
	private void OnLevelUpClicked()
	{
		// Ghidra: void InGameUI__OnLevelUpClicked(InGameUI_o *this, MethodInfo *method)
		GameMgr_o *pGVar1;
		BattleSaveData_o *pBVar2;
		code *pcVar3;

		if (DAT_1834426f2 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			DAT_1834426f2 = '\x01';
		}
		pGVar1 = GameMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GameMgr_o *)0x0) {
			if (pGVar1->CurState == 0) {
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18053327a;
				if (0 < pBVar2->NumLevelUpsAvail) {
					GameMgr__SetState(GameMgr_TypeInfo->static_fields->I,2,false);
					return;
				}
			}
			return;
		}
	LAB_18053327a:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x530F50 Offset: 0x530350 VA: 0x180530F50
	private AmmoItem CreateAmmoItem(HeroInst h, float theta)
	{
		// Ghidra: AmmoItem_o * InGameUI__CreateAmmoItem(InGameUI_o *this, HeroInst_o *h, float theta, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		UnityEngine_Vector3_StaticFields *pUVar1;
		UnityEngine_RectTransform_o *__this_01;
		code *pcVar2;
		UnityEngine_Vector2_o value;
		AmmoItem_o *pAVar3;
		UnityEngine_Transform_o *pUVar4;
		float fVar5;
		float fVar6;
		undefined4 in_XMM2_Db;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_1834426f3 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<AmmoItem>_Get__);
			DAT_1834426f3 = '\x01';
		}
		__this_00 = (SerializedObjectPool_T__o *)this->AmmoPool;
		if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
			pAVar3 = (AmmoItem_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)this->XfmAimCursor,(MethodInfo_BEB120 *)Method_SerializedObjectPool<AmmoItem>_Get__);
			if (pAVar3 != (AmmoItem_o *)0x0) {
				AmmoItem__Init(pAVar3,h);
				pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pAVar3);
				if (DAT_183441b81 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441b81 = '\x01';
				}
				pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
					aUStack_38[0].x = (pUVar1->zeroVector).x;
					aUStack_38[0].y = (pUVar1->zeroVector).y;
					aUStack_38[0].z = (pUVar1->zeroVector).z;
					UnityEngine_Transform__set_localEulerAngles(pUVar4,aUStack_38);
					pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pAVar3);
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
					if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
						aUStack_38[0].x = (pUVar1->oneVector).x;
						aUStack_38[0].y = (pUVar1->oneVector).y;
						aUStack_38[0].z = (pUVar1->oneVector).z;
						UnityEngine_Transform__set_localScale(pUVar4,aUStack_38);
						pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pAVar3);
						if (DAT_183441b81 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441b81 = '\x01';
						}
						pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
						if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
							aUStack_38[0].x = (pUVar1->zeroVector).x;
							aUStack_38[0].y = (pUVar1->zeroVector).y;
							aUStack_38[0].z = (pUVar1->zeroVector).z;
							UnityEngine_Transform__set_localPosition(pUVar4,aUStack_38);
							__this_01 = pAVar3->Xfm;
							fVar5 = (float)FUN_18034bd60(CONCAT44(in_XMM2_Db,theta + 1.570796));
							fVar6 = (float)FUN_18034ca70(CONCAT44(in_XMM2_Db,theta + 1.570796));
							if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
								value.y = fVar6 * 18.0;
								value.x = fVar5 * 18.0;
								UnityEngine_RectTransform__set_anchoredPosition(__this_01,value);
								return pAVar3;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pAVar3 = (AmmoItem_o *)(*pcVar2)();
		return pAVar3;
	}

	// RVA: 0x533DA0 Offset: 0x5331A0 VA: 0x180533DA0
	public void RefreshAmmoDisplay()
	{
		// Ghidra: void InGameUI__RefreshAmmoDisplay(InGameUI_o *this, MethodInfo *method)
		int iVar1;
		undefined4 uVar2;
		CharBattleInst_o *__this_00;
		BattleSaveData_o *pBVar3;
		System_Collections_Generic_List_HeroInst__o *pSVar4;
		UpgradeMgr_o *pUVar5;
		Il2CppClass *h;
		BallMgr_o *pBVar6;
		System_Collections_Generic_List_BallObj__o *pSVar7;
		System_Collections_Generic_List_float__o *pSVar8;
		code *pcVar9;
		int i;
		bool bVar10;
		int32_t iVar11;
		AmmoItem_o *pAVar12;
		Il2CppObject *pIVar13;
		int64_t iVar14;
		HeroInst_o *pHVar15;
		AmmoItem_o *toCopy;
		SerializedObjectPool_AmmoItem__o *pSVar16;
		SerializedObjectPool_T__o *pSVar17;
		int iVar18;
		int iVar19;
		int iVar20;
		int i_00;
		int32_t iVar21;
		int iVar22;
		float fVar23;

		if (DAT_1834426f4 == '\0') {
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<AmmoItem>_DisableAll__);
			FUN_1802b54c0(&Method_SerializedObjectPool<AmmoItem>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<AmmoItem>_get_Item__);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_1834426f4 = '\x01';
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire != false) {
			return;
		}
		__this_00 = CharBattleInst_TypeInfo->static_fields->I;
		if (__this_00 != (CharBattleInst_o *)0x0) {
			bVar10 = CharBattleInst__HasProp(__this_00,0xb);
			pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar3 != (BattleSaveData_o *)0x0) && (pSVar4 = pBVar3->Heroes,pSVar4 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
				pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar5 != (UpgradeMgr_o *)0x0) {
					iVar21 = pUVar5->NumFollowers + pSVar4->_size;
					if (bVar10) {
						iVar21 = (UpgradeMgr_TypeInfo->static_fields->I->fields).NumMultiHeroes;
					}
					i_00 = 0;
					iVar18 = 0;
					iVar19 = 0;
					iVar20 = 0;
					fVar23 = 0.3926991;
					if (6.283185 / (float)iVar21 <= 0.3926991) {
						fVar23 = 6.283185 / (float)iVar21;
					}
					iVar22 = (((BattleSaveData_TypeInfo->static_fields->I->fields).Heroes)->fields)._size;
					iVar1 = (UpgradeMgr_TypeInfo->static_fields->I->fields).NumFollowers;
					pSVar16 = this->AmmoPool;
					if (pSVar16 != (SerializedObjectPool_AmmoItem__o *)0x0) {
						if (bVar10) {
							iVar11 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar16,(MethodInfo_AEC120 *)Method_SerializedObjectPool<AmmoItem>_get_Count__);
							pSVar17 = (SerializedObjectPool_T__o *)this->AmmoPool;
							if (iVar11 == iVar21) {
								iVar18 = 0;
								if (pSVar17 != (SerializedObjectPool_T__o *)0x0) {
									while( true ) {
										iVar11 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar17,(MethodInfo_AEC120 *)Method_SerializedObjectPool<AmmoItem>_get_Count__);
										if (iVar11 <= iVar18) goto LAB_180534679;
										pSVar16 = this->AmmoPool;
										if (pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) break;
										pAVar12 = (AmmoItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar16,iVar18,(MethodInfo_AEC140 *)Method_SerializedObjectPool<AmmoItem>_get_Item__);
										pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
										if (pBVar3 == (BattleSaveData_o *)0x0) break;
										pSVar4 = pBVar3->Heroes;
										pBVar6 = BallMgr_TypeInfo->static_fields->I;
										if (((pBVar6 == (BallMgr_o *)0x0) || (iVar11 = BallMgr__GetCurBallIdx(pBVar6),pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (pHVar15 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar11,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__), pAVar12 == (AmmoItem_o *)0x0)) break;
										AmmoItem__Init(pAVar12,pHVar15);
										pSVar17 = (SerializedObjectPool_T__o *)this->AmmoPool;
										iVar18 = iVar18 + 1;
										if (pSVar17 == (SerializedObjectPool_T__o *)0x0) break;
									}
								}
							}
							else if (pSVar17 != (SerializedObjectPool_T__o *)0x0) {
								SerializedObjectPool<object>__DisableAll(pSVar17,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<AmmoItem>_DisableAll__);
								iVar18 = 0;
								if (0 < iVar21) {
									do {
										pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
										if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_180534745;
										pSVar4 = pBVar3->Heroes;
										pBVar6 = BallMgr_TypeInfo->static_fields->I;
										if ((pBVar6 == (BallMgr_o *)0x0) || (iVar11 = BallMgr__GetCurBallIdx(pBVar6),pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_180534745;
										pHVar15 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar11,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
										InGameUI__CreateAmmoItem(this,pHVar15,(float)iVar18 * fVar23);
										iVar18 = iVar18 + 1;
									} while (iVar18 < iVar21);
								}
	LAB_180534679:
								pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
								if (((pUVar5 != (UpgradeMgr_o *)0x0) && (pBVar6 = BallMgr_TypeInfo->static_fields->I, pBVar6 != (BallMgr_o *)0x0)) && ((pSVar7 = pBVar6->ActiveBalls,pSVar7 != (System_Collections_Generic_List_BallObj__o *)0x0 && (pSVar8 = pBVar6->RechargingFollowers,pSVar8 != (System_Collections_Generic_List_float__o *)0x0)))) {
									iVar18 = pUVar5->NumMultiHeroes;
									iVar19 = pSVar8->_size;
									iVar20 = pSVar7->_size;
									iVar22 = iVar21;
									if (iVar21 < 1) {
										return;
									}
									while( true ) {
										pSVar16 = this->AmmoPool;
										if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) || (pAVar12 = (AmmoItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar16,i_00,(MethodInfo_AEC140 *)Method_SerializedObjectPool<AmmoItem>_get_Item__),pAVar12 == (AmmoItem_o *)0x0)) break;
										AmmoItem__SetLoaded(pAVar12,iVar22 + -1 < (iVar18 - iVar19) - iVar20);
										i_00 = i_00 + 1;
										iVar22 = iVar22 + -1;
										if (iVar21 <= i_00) {
											return;
										}
									}
								}
							}
						}
						else {
							iVar11 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar16,(MethodInfo_AEC120 *)Method_SerializedObjectPool<AmmoItem>_get_Count__);
							if (iVar11 == iVar21) {
								while( true ) {
									if ((iVar22 <= iVar19) && (iVar1 <= iVar20)) goto LAB_180534297;
									pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
									if ((pBVar3 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar3->Heroes,pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
									if (iVar19 < pSVar4->_size) {
										pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
										if ((((pBVar3 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar3->Heroes,pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar19,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__), iVar14 == 0)) || (pSVar16 = this->AmmoPool,pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0)) break;
										if (iVar20 < *(int *)(iVar14 + 0x24)) goto LAB_180533ff1;
										pAVar12 = (AmmoItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar16,iVar18,(MethodInfo_AEC140 *)Method_SerializedObjectPool<AmmoItem>_get_Item__);
										pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
										if (((pBVar3 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar3->Heroes,pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (pHVar15 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar19,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__), pAVar12 == (AmmoItem_o *)0x0)) break;
										AmmoItem__Init(pAVar12,pHVar15);
										pSVar16 = this->AmmoPool;
										if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) || (pIVar13 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar16,iVar18,(MethodInfo_AEC140 *)Method_SerializedObjectPool<AmmoItem>_get_Item__),pIVar13 == (Il2CppObject *)0x0)) break;
										*(int *)&pIVar13[3].monitor = iVar19;
										iVar19 = iVar19 + 1;
									}
									else {
										pSVar16 = this->AmmoPool;
										if (pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) break;
	LAB_180533ff1:
										pAVar12 = (AmmoItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar16,iVar18,(MethodInfo_AEC140 *)Method_SerializedObjectPool<AmmoItem>_get_Item__);
										if (pAVar12 == (AmmoItem_o *)0x0) break;
										AmmoItem__Init(pAVar12,(HeroInst_o *)0x0);
										pSVar16 = this->AmmoPool;
										if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) || (pIVar13 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar16,iVar18,(MethodInfo_AEC140 *)Method_SerializedObjectPool<AmmoItem>_get_Item__),pIVar13 == (Il2CppObject *)0x0)) break;
										*(int *)&pIVar13[3].monitor = iVar20;
										iVar20 = iVar20 + 1;
									}
									pSVar16 = this->AmmoPool;
									if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) || (pAVar12 = (AmmoItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar16,iVar18,(MethodInfo_AEC140 *)Method_SerializedObjectPool<AmmoItem>_get_Item__),pAVar12 == (AmmoItem_o *)0x0)) break;
									AmmoItem__RefreshLoadedState(pAVar12);
									iVar18 = iVar18 + 1;
								}
							}
							else {
								pSVar17 = (SerializedObjectPool_T__o *)this->AmmoPool;
								if (pSVar17 != (SerializedObjectPool_T__o *)0x0) {
									SerializedObjectPool<object>__DisableAll(pSVar17,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<AmmoItem>_DisableAll__);
									do {
										if ((iVar22 <= iVar19) && (iVar1 <= iVar20)) goto LAB_180534297;
										pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
										if ((pBVar3 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar3->Heroes,pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
										if (iVar19 < pSVar4->_size) {
											pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
											if (((pBVar3 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar3->Heroes,pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar19,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__), iVar14 == 0)) break;
											if (iVar20 < *(int *)(iVar14 + 0x24)) goto LAB_18053423c;
											pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
											if ((pBVar3 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar3->Heroes,pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
											pHVar15 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar19,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
											pAVar12 = InGameUI__CreateAmmoItem(this,pHVar15,(float)iVar18 * fVar23);
											if (pAVar12 == (AmmoItem_o *)0x0) break;
											pAVar12->Idx = iVar19;
											iVar19 = iVar19 + 1;
										}
										else {
	LAB_18053423c:
											pAVar12 = InGameUI__CreateAmmoItem(this,(HeroInst_o *)0x0,(float)iVar18 * fVar23);
											if (pAVar12 == (AmmoItem_o *)0x0) break;
											pAVar12->Idx = iVar20;
											iVar20 = iVar20 + 1;
										}
										pSVar16 = this->AmmoPool;
										if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) || (pAVar12 = (AmmoItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar16,iVar18,(MethodInfo_AEC140 *)Method_SerializedObjectPool<AmmoItem>_get_Item__),pAVar12 == (AmmoItem_o *)0x0)) break;
										AmmoItem__RefreshLoadedState(pAVar12);
										iVar18 = iVar18 + 1;
									} while( true );
								}
							}
						}
					}
				}
			}
		}
	LAB_180534745:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	LAB_180534297:
		pSVar16 = this->AmmoPool;
		if (pSVar16 != (SerializedObjectPool_AmmoItem__o *)0x0) {
			iVar18 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar16,(MethodInfo_AEC120 *)Method_SerializedObjectPool<AmmoItem>_get_Count__);
			pSVar16 = this->AmmoPool;
			if (pSVar16 != (SerializedObjectPool_AmmoItem__o *)0x0) {
				iVar19 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar16,(MethodInfo_AEC120 *)Method_SerializedObjectPool<AmmoItem>_get_Count__);
				iVar20 = iVar19 + -1;
				if (-1 < iVar20) {
					iVar22 = iVar18 + -1;
					do {
						pSVar16 = this->AmmoPool;
						if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) || (pIVar13 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar16,iVar20,(MethodInfo_AEC140 *)Method_SerializedObjectPool<AmmoItem>_get_Item__),pIVar13 == (Il2CppObject *)0x0)) goto LAB_180534745;
						if (*(char *)((longlong)&pIVar13[4].monitor + 4) != '\0') {
							if (iVar18 != iVar19) {
								h = pIVar13[3].klass;
								uVar2 = *(undefined4 *)&pIVar13[3].monitor;
								iVar1 = iVar22;
								while (i = iVar1 + -1, iVar20 <= i) {
									pSVar16 = this->AmmoPool;
									if (pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) goto LAB_180534745;
									pAVar12 = (AmmoItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar16,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<AmmoItem>_get_Item__);
									pSVar16 = this->AmmoPool;
									if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) || (toCopy = (AmmoItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar16,iVar1,(MethodInfo_AEC140 *)Method_SerializedObjectPool<AmmoItem>_get_Item__),pAVar12 == (AmmoItem_o *)0x0)) goto LAB_180534745;
									AmmoItem__InitCopy(pAVar12,toCopy);
									iVar1 = i;
								}
								pSVar16 = this->AmmoPool;
								if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) || (pAVar12 = (AmmoItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar16,iVar22,(MethodInfo_AEC140 *)Method_SerializedObjectPool<AmmoItem>_get_Item__),pAVar12 == (AmmoItem_o *)0x0)) goto LAB_180534745;
								AmmoItem__Init(pAVar12,(HeroInst_o *)h);
								pSVar16 = this->AmmoPool;
								if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) || (pIVar13 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar16,iVar22,(MethodInfo_AEC140 *)Method_SerializedObjectPool<AmmoItem>_get_Item__),pIVar13 == (Il2CppObject *)0x0)) goto LAB_180534745;
								*(undefined4 *)&pIVar13[3].monitor = uVar2;
							}
							iVar18 = iVar18 + -1;
							iVar22 = iVar22 + -1;
						}
						iVar19 = iVar19 + -1;
						iVar20 = iVar20 + -1;
					} while (-1 < iVar20);
				}
				if (0 < iVar18) {
					do {
						pSVar16 = this->AmmoPool;
						if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) || (pAVar12 = (AmmoItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar16,i_00,(MethodInfo_AEC140 *)Method_SerializedObjectPool<AmmoItem>_get_Item__),pAVar12 == (AmmoItem_o *)0x0)) goto LAB_180534745;
						AmmoItem__Init(pAVar12,(HeroInst_o *)0x0);
						pSVar16 = this->AmmoPool;
						if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) || (pAVar12 = (AmmoItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar16,i_00,(MethodInfo_AEC140 *)Method_SerializedObjectPool<AmmoItem>_get_Item__),pAVar12 == (AmmoItem_o *)0x0)) goto LAB_180534745;
						AmmoItem__SetLoaded(pAVar12,false);
						i_00 = i_00 + 1;
					} while (i_00 < iVar18);
				}
				pSVar16 = this->AmmoPool;
				while (pSVar16 != (SerializedObjectPool_AmmoItem__o *)0x0) {
					iVar21 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar16,(MethodInfo_AEC120 *)Method_SerializedObjectPool<AmmoItem>_get_Count__);
					if (iVar21 <= iVar18) {
						return;
					}
					pSVar16 = this->AmmoPool;
					if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) || (pAVar12 = (AmmoItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar16,iVar18,(MethodInfo_AEC140 *)Method_SerializedObjectPool<AmmoItem>_get_Item__),pAVar12 == (AmmoItem_o *)0x0)) break;
					AmmoItem__SetLoaded(pAVar12,true);
					iVar18 = iVar18 + 1;
					pSVar16 = this->AmmoPool;
				}
			}
		}
		goto LAB_180534745;
	}

	// RVA: 0x535710 Offset: 0x534B10 VA: 0x180535710
	public void SetHUDEquipmentFuserMode(bool isOn)
	{
		// Ghidra: void InGameUI__SetHUDEquipmentFuserMode(InGameUI_o *this, bool isOn, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_1834426f5 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834426f5 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curHUDEquipAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_1834426f6 == '\0') {
			FUN_1802b54c0(&InGameUI_<_AnimateHUDEquipmentFuserMode>d__152_TypeInfo);
			DAT_1834426f6 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_AnimateHUDEquipmentFuserMode>d__152_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		*(bool *)&msg[2].klass = isOn;
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_curHUDEquipAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(InGameUI.<_AnimateHUDEquipmentFuserMode>d__152))]
	// RVA: 0x535FC0 Offset: 0x5353C0 VA: 0x180535FC0
	private IEnumerator<float> _AnimateHUDEquipmentFuserMode(bool isOn)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * InGameUI___AnimateHUDEquipmentFuserMode(InGameUI_o *this, bool isOn, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426f6 == '\0') {
			FUN_1802b54c0(&InGameUI_<_AnimateHUDEquipmentFuserMode>d__152_TypeInfo);
			DAT_1834426f6 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_AnimateHUDEquipmentFuserMode>d__152_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(bool *)&msg[2].klass = isOn;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x5324B0 Offset: 0x5318B0 VA: 0x1805324B0
	public bool IsHUDEquipmentInFuserMode()
	{
		// Ghidra: bool InGameUI__IsHUDEquipmentInFuserMode(InGameUI_o *this, MethodInfo *method)
		UnityEngine_Canvas_o *__this_00;
		code *pcVar1;
		undefined uVar2;
		int32_t iVar3;

		__this_00 = this->CvsNoScale;
		if (__this_00 != (UnityEngine_Canvas_o *)0x0) {
			iVar3 = UnityEngine_Canvas__get_sortingOrder(__this_00);
			return 0 < iVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}

	// RVA: 0x534F90 Offset: 0x534390 VA: 0x180534F90
	public void RunTwitchTimer(float len)
	{
		// Ghidra: void InGameUI__RunTwitchTimer(InGameUI_o *this, float len, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_1834426f7 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834426f7 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_twitchAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_1834426f8 == '\0') {
			FUN_1802b54c0(&InGameUI_<_RunTwitchTimer>d__156_TypeInfo);
			DAT_1834426f8 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunTwitchTimer>d__156_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		*(float *)&msg[2].klass = len;
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_twitchAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(InGameUI.<_RunTwitchTimer>d__156))]
	// RVA: 0x5365F0 Offset: 0x5359F0 VA: 0x1805365F0
	private IEnumerator<float> _RunTwitchTimer(float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * InGameUI___RunTwitchTimer(InGameUI_o *this, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426f8 == '\0') {
			FUN_1802b54c0(&InGameUI_<_RunTwitchTimer>d__156_TypeInfo);
			DAT_1834426f8 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunTwitchTimer>d__156_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x530C20 Offset: 0x530020 VA: 0x180530C20
	public void CloseTwitchPoll(TwitchRandomEventType evType)
	{
		// Ghidra: void InGameUI__CloseTwitchPoll(InGameUI_o *this, int32_t evType, MethodInfo *method)
		TwitchMgr_o *__this_00;
		I2_Loc_Localize_o *pIVar1;
		UnityEngine_UI_Slider_o *__this_01;
		code *pcVar2;
		MEC_CoroutineHandle_o MVar3;
		System_String_o *primary;
		UnityEngine_GameObject_o *__this_02;
		UnityEngine_RectTransform_o *__this_03;
		Il2CppObject *msg;

		if (DAT_1834426f9 == '\0') {
			FUN_1802b54c0(&TwitchMgr_TypeInfo);
			DAT_1834426f9 = '\x01';
		}
		__this_00 = TwitchMgr_TypeInfo->static_fields->I;
		if (__this_00 != (TwitchMgr_o *)0x0) {
			primary = TwitchMgr__GetDescSlug(__this_00,evType);
			if (DAT_1834426fa == '\0') {
				FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_1834426fa = '\x01';
			}
			MVar3._id = (MEC_CoroutineHandle_Fields)this->_twitchAnim._id;
			MEC_Timing__KillCoroutines(MVar3);
			pIVar1 = this->LocTwitchDesc;
			if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
				I2_Loc_Localize__SetTerm__ICF2(pIVar1,primary);
				__this_01 = this->SldTwitchProgress;
				if (__this_01 != (UnityEngine_UI_Slider_o *)0x0) {
					__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01);
					if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(__this_02,false);
						pIVar1 = this->LocTwitchDesc;
						if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
							__this_03 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pIVar1,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
							if (__this_03 != (UnityEngine_RectTransform_o *)0x0) {
								UnityEngine_RectTransform__set_offsetMin(__this_03,(UnityEngine_Vector2_o)0x4170000040a00000);
								if (DAT_1834426fb == '\0') {
									FUN_1802b54c0(&InGameUI_<_RunPollClosed>d__159_TypeInfo);
									DAT_1834426fb = '\x01';
								}
								msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunPollClosed>d__159_TypeInfo);
								Mathk__Log__ICF1633(msg);
								*(undefined4 *)&msg[1].klass = 0;
								msg[1].monitor = this;
								thunk_FUN_180331db0(&msg[1].monitor);
								MVar3 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
								this->_twitchAnim._id = (int32_t)MVar3._id;
								return;
							}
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

	// RVA: 0x530DE0 Offset: 0x5301E0 VA: 0x180530DE0
	public void CloseTwitchPoll(string msg)
	{
		// Ghidra: void InGameUI__CloseTwitchPoll(InGameUI_o *this, System_String_o *msg, MethodInfo *method)
		I2_Loc_Localize_o *pIVar1;
		UnityEngine_UI_Slider_o *__this_00;
		code *pcVar2;
		MEC_CoroutineHandle_o MVar3;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_RectTransform_o *__this_02;
		Il2CppObject *msg_00;

		if (DAT_1834426fa == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834426fa = '\x01';
		}
		MVar3._id = (MEC_CoroutineHandle_Fields)this->_twitchAnim._id;
		MEC_Timing__KillCoroutines(MVar3);
		pIVar1 = this->LocTwitchDesc;
		if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
			I2_Loc_Localize__SetTerm__ICF2(pIVar1,msg);
			__this_00 = this->SldTwitchProgress;
			if (__this_00 != (UnityEngine_UI_Slider_o *)0x0) {
				__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
				if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(__this_01,false);
					pIVar1 = this->LocTwitchDesc;
					if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
						__this_02 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pIVar1,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
						if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
							UnityEngine_RectTransform__set_offsetMin(__this_02,(UnityEngine_Vector2_o)0x4170000040a00000);
							if (DAT_1834426fb == '\0') {
								FUN_1802b54c0(&InGameUI_<_RunPollClosed>d__159_TypeInfo);
								DAT_1834426fb = '\x01';
							}
							msg_00 = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunPollClosed>d__159_TypeInfo);
							Mathk__Log__ICF1633(msg_00);
							*(undefined4 *)&msg_00[1].klass = 0;
							msg_00[1].monitor = this;
							thunk_FUN_180331db0(&msg_00[1].monitor);
							MVar3 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg_00);
							this->_twitchAnim._id = (int32_t)MVar3._id;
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

	[IteratorStateMachine(typeof(InGameUI.<_RunPollClosed>d__159))]
	// RVA: 0x536580 Offset: 0x535980 VA: 0x180536580
	private IEnumerator<float> _RunPollClosed()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * InGameUI___RunPollClosed(InGameUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834426fb == '\0') {
			FUN_1802b54c0(&InGameUI_<_RunPollClosed>d__159_TypeInfo);
			DAT_1834426fb = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunPollClosed>d__159_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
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
private sealed class InGameUI.<_AnimateHPChange>d__115 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1064
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public InGameUI <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private float <len>5__3; // 0x24
	private float <startVal>5__4; // 0x28
	private float <tgtVal>5__5; // 0x2C
	private Color <tgtAura>5__6; // 0x30
	private Color <tgtOverhealthAura>5__7; // 0x40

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

	// RVA: 0x53DCE0 Offset: 0x53D0E0 VA: 0x18053DCE0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool InGameUI_<_AnimateHPChange>d__115__MoveNext(InGameUI___AnimateHPChange_d__115_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int iVar1;
		InGameUI_o *__this_00;
		BattleSaveData_o *pBVar2;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *pUVar4;
		UnityEngine_UI_Image_o *pUVar5;
		code *pcVar6;
		UnityEngine_Color_Fields UVar7;
		UnityEngine_Color_Fields UVar8;
		bool bVar9;
		undefined uVar10;
		UnityEngine_Material_o *pUVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		UnityEngine_Color_Fields aUStack_68 [6];

		if (DAT_1834426fc == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0();
			DAT_1834426fc = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar12 = UnityEngine_Time__get_time();
			fVar13 = UnityEngine_Time__get_deltaTime();
			this->_len_5__3 = 0.08;
			this->_startTime_5__2 = fVar12 - fVar13;
			if (__this_00 == (InGameUI_o *)0x0) goto LAB_18053e2ac;
			this->_startVal_5__4 = __this_00->_curDisplayedHealth;
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18053e2ac;
			this->_tgtVal_5__5 = pBVar2->CurHealth;
			fVar12 = __this_00->_defaultHPAura.g;
			fVar13 = __this_00->_defaultHPAura.b;
			fVar14 = __this_00->_defaultHPAura.a;
			UVar7.g = fVar12 + fVar12;
			UVar7.r = __this_00->_defaultHPAura.r * 2.0;
			UVar7.b = fVar13 + fVar13;
			UVar7.a = fVar14 + fVar14;
			this->_tgtAura_5__6.fields = UVar7;
			fVar12 = __this_00->_defaultOverhealAura.g;
			fVar13 = __this_00->_defaultOverhealAura.b;
			fVar14 = __this_00->_defaultOverhealAura.a;
			fVar15 = __this_00->_defaultOverhealAura.r * 2.0;
			fVar12 = fVar12 + fVar12;
			fVar13 = fVar13 + fVar13;
			fVar14 = fVar14 + fVar14;
			aUStack_68[0].g = fVar12;
			aUStack_68[0].r = fVar15;
			aUStack_68[0].b = fVar13;
			aUStack_68[0].a = fVar14;
			UVar8.g = fVar12;
			UVar8.r = fVar15;
			UVar8.b = fVar13;
			UVar8.a = fVar14;
			this->_tgtOverhealthAura_5__7.fields = UVar8;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar12 = UnityEngine_Time__get_time();
		if (this->_len_5__3 <= fVar12 - this->_startTime_5__2) {
			if (((__this_00 != (InGameUI_o *)0x0) && (pUVar5 = __this_00->HealthFill, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) && (pUVar11 = (UnityEngine_Material_o *)pUVar5->get_material() /*virtual slot 32*/,pUVar11 != (UnityEngine_Material_o *)0x0)) {
				aUStack_68[0] = __this_00->_defaultHPAura.fields;
				UnityEngine_Material__SetColor(pUVar11,"_AuraColor",(UnityEngine_Color_o *)aUStack_68);
				pUVar5 = __this_00->OverhealthFill;
				if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
					bVar9 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)pUVar5);
					if (!bVar9) {
	LAB_18053e26d:
						InGameUI__SetDisplayedHealth(__this_00,this->_tgtVal_5__5);
						return false;
					}
					pUVar5 = __this_00->OverhealthFill;
					if ((pUVar5 != (UnityEngine_UI_Image_o *)0x0) && (pUVar11 = (UnityEngine_Material_o *)pUVar5->get_material() /*virtual slot 32*/,pUVar11 != (UnityEngine_Material_o *)0x0)) {
						aUStack_68[0] = __this_00->_defaultOverhealAura.fields;
						UnityEngine_Material__SetColor(pUVar11,"_AuraColor",(UnityEngine_Color_o *)aUStack_68);
						pUVar5 = __this_00->OverhealthFill;
						if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
							UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar5,false);
							goto LAB_18053e26d;
						}
					}
				}
			}
			goto LAB_18053e2ac;
		}
		fVar12 = UnityEngine_Time__get_time();
		fVar12 = (fVar12 - this->_startTime_5__2) / this->_len_5__3;
		if (PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing == false) {
			pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (((pAVar3 == (AnimCurveMgr_o *)0x0) || (pUVar4 = pAVar3->CrvPulse, pUVar4 == (UnityEngine_AnimationCurve_o *)0x0)) || ((fVar13 = UnityEngine_AnimationCurve__Evaluate(pUVar4,fVar12),__this_00 == (InGameUI_o *)0x0 || (pUVar5 = __this_00->HealthFill, pUVar5 == (UnityEngine_UI_Image_o *)0x0)))) goto LAB_18053e2ac;
			pUVar11 = (UnityEngine_Material_o *)pUVar5->get_material() /*virtual slot 32*/;
			fVar14 = __this_00->_defaultHPAura.r;
			fVar15 = __this_00->_defaultHPAura.g;
			aUStack_68[0].b = __this_00->_defaultHPAura.b;
			aUStack_68[0].a = __this_00->_defaultHPAura.a;
			if (fVar13 < 0.0) {
				fVar16 = 0.0;
			}
			else {
				fVar16 = fVar13;
				if (1.0 < fVar13) {
					fVar16 = 1.0;
				}
			}
			aUStack_68[0].g = (this->_tgtAura_5__6.g - fVar15) * fVar16 + fVar15;
			aUStack_68[0].r = (this->_tgtAura_5__6.r - fVar14) * fVar16 + fVar14;
			aUStack_68[0].b = (this->_tgtAura_5__6.b - aUStack_68[0].b) * fVar16 + aUStack_68[0].b;
			aUStack_68[0].a = (this->_tgtAura_5__6.a - aUStack_68[0].a) * fVar16 + aUStack_68[0].a;
			if (pUVar11 == (UnityEngine_Material_o *)0x0) goto LAB_18053e2ac;
			UnityEngine_Material__SetColor(pUVar11,"_AuraColor",(UnityEngine_Color_o *)aUStack_68);
			pUVar5 = __this_00->OverhealthFill;
			if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18053e2ac;
			bVar9 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)pUVar5);
			if (bVar9) {
				pUVar5 = __this_00->OverhealthFill;
				if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18053e2ac;
				pUVar11 = (UnityEngine_Material_o *)pUVar5->get_material() /*virtual slot 32*/;
				fVar14 = __this_00->_defaultOverhealAura.r;
				fVar15 = __this_00->_defaultOverhealAura.g;
				aUStack_68[0].b = __this_00->_defaultOverhealAura.b;
				aUStack_68[0].a = __this_00->_defaultOverhealAura.a;
				if (fVar13 < 0.0) {
					fVar13 = 0.0;
				}
				else if (1.0 < fVar13) {
					fVar13 = 1.0;
				}
				aUStack_68[0].g = (this->_tgtOverhealthAura_5__7.g - fVar15) * fVar13 + fVar15;
				aUStack_68[0].r = (this->_tgtOverhealthAura_5__7.r - fVar14) * fVar13 + fVar14;
				aUStack_68[0].b = (this->_tgtOverhealthAura_5__7.b - aUStack_68[0].b) * fVar13 + aUStack_68[0].b;
				aUStack_68[0].a = (this->_tgtOverhealthAura_5__7.a - aUStack_68[0].a) * fVar13 + aUStack_68[0].a;
				if (pUVar11 == (UnityEngine_Material_o *)0x0) goto LAB_18053e2ac;
				UnityEngine_Material__SetColor(pUVar11,"_AuraColor",(UnityEngine_Color_o *)aUStack_68);
				pUVar5 = __this_00->OverhealthFill;
				if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18053e2ac;
				UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar5,false);
			}
		}
		pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
		if ((pAVar3 != (AnimCurveMgr_o *)0x0) && (pUVar4 = pAVar3->CrvEaseOut, pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
			fVar13 = this->_startVal_5__4;
			fVar14 = this->_tgtVal_5__5;
			fVar12 = UnityEngine_AnimationCurve__Evaluate(pUVar4,fVar12);
			if (fVar12 < 0.0) {
				fVar12 = 0.0;
			}
			else if (1.0 < fVar12) {
				fVar12 = 1.0;
			}
			if (__this_00 != (InGameUI_o *)0x0) {
				InGameUI__SetDisplayedHealth(__this_00,(fVar14 - fVar13) * fVar12 + fVar13);
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
	LAB_18053e2ac:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar10 = (*pcVar6)();
		return (bool)uVar10;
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
	// RVA: 0x53E2C0 Offset: 0x53D6C0 VA: 0x18053E2C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void InGameUI_<_AnimateHPChange>d__115__System_Collections_IEnumerator_Reset(InGameUI___AnimateHPChange_d__115_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_InGameUI_<_AnimateHPChange>d__115_System_Collections_IEnumerator_Reset__);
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
private sealed class InGameUI.<_AnimateHUDEquipmentFuserMode>d__152 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1065
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public InGameUI <>4__this; // 0x18
	public bool isOn; // 0x20
	private float <startTime>5__2; // 0x24
	private float <len>5__3; // 0x28
	private Vector2 <startPos>5__4; // 0x2C
	private Vector2 <tgtPos>5__5; // 0x34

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

	// RVA: 0x53E300 Offset: 0x53D700 VA: 0x18053E300 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool InGameUI_<_AnimateHUDEquipmentFuserMode>d__152__MoveNext(InGameUI___AnimateHUDEquipmentFuserMode_d__152_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		InGameUI_o *pIVar3;
		UnityEngine_RectTransform_o *pUVar4;
		UnityEngine_Canvas_o *pUVar5;
		SerializedObjectPool_HUDUpgradeItem__o *pSVar6;
		AnimCurveMgr_o *pAVar7;
		UnityEngine_AnimationCurve_o *__this_00;
		code *pcVar8;
		UnityEngine_Vector2_o value;
		undefined uVar9;
		int32_t iVar10;
		UnityEngine_Vector2_o UVar11;
		Il2CppObject *pIVar12;
		UnityEngine_CanvasGroup_o *__this_01;
		int iVar13;
		float fVar14;
		float fStackX_8;
		float fStackX_c;

		if (DAT_1834426fd == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<HUDUpgradeItem>_get_Count__);
			FUN_1802b54c0();
			DAT_1834426fd = '\x01';
		}
		iVar13 = this->__1__state;
		pIVar3 = this->__4__this;
		if (iVar13 == 0) {
			this->__1__state = -1;
			fVar14 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar14;
			this->_len_5__3 = 0.25;
			if ((pIVar3 != (InGameUI_o *)0x0) && (pUVar4 = pIVar3->WrapperHUDEquipment, pUVar4 != (UnityEngine_RectTransform_o *)0x0)) {
				UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar4);
				fStackX_8 = UVar11.x;
				fStackX_c = UVar11.y;
				this->_startPos_5__4.x = fStackX_8;
				this->_startPos_5__4.y = fStackX_c;
				this->_tgtPos_5__5.y = -80.0;
				if (this->isOn == false) {
					this->_tgtPos_5__5.x = 0.0;
					pUVar5 = pIVar3->CvsNoScale;
					if (pUVar5 == (UnityEngine_Canvas_o *)0x0) goto LAB_18053e5c9;
					UnityEngine_Canvas__set_sortingOrder(pUVar5,0);
					__this_01 = pIVar3->CvsGrpHUDEquipment;
					if (__this_01 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18053e5c9;
					fVar14 = 1.0;
				}
				else {
					this->_tgtPos_5__5.x = 60.0;
					pUVar5 = pIVar3->CvsNoScale;
					if (pUVar5 == (UnityEngine_Canvas_o *)0x0) goto LAB_18053e5c9;
					UnityEngine_Canvas__set_sortingOrder(pUVar5,1000);
					__this_01 = pIVar3->CvsGrpHUDEquipment;
					if (__this_01 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18053e5c9;
					fVar14 = 0.5;
				}
				UnityEngine_CanvasGroup__set_alpha(__this_01,fVar14);
				iVar13 = 0;
				while (pSVar6 = pIVar3->UpgradeItemPool,pSVar6 != (SerializedObjectPool_HUDUpgradeItem__o *)0x0) {
					iVar10 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar6,(MethodInfo_AEC120 *)Method_SerializedObjectPool<HUDUpgradeItem>_get_Count__);
					if (iVar10 <= iVar13) goto LAB_18053e4b6;
					pSVar6 = pIVar3->UpgradeItemPool;
					if (((pSVar6 == (SerializedObjectPool_HUDUpgradeItem__o *)0x0) || (pIVar12 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar6,iVar13,(MethodInfo_AEC140 *)Method_SerializedObjectPool<HUDUpgradeItem>_get_Item__),pIVar12 == (Il2CppObject *)0x0)) || (pIVar12[3].klass == (Il2CppClass *)0x0)) break;
					UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pIVar12[3].klass,this->isOn);
					iVar13 = iVar13 + 1;
				}
			}
		}
		else {
			if (iVar13 != 1) {
				return false;
			}
			this->__1__state = -1;
	LAB_18053e4b6:
			fVar14 = UnityEngine_Time__get_time();
			if (fVar14 - this->_startTime_5__2 < this->_len_5__3) {
				pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar7 != (AnimCurveMgr_o *)0x0) {
					__this_00 = pAVar7->CrvEaseOut;
					fVar14 = UnityEngine_Time__get_time();
					if ((__this_00 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar14 = UnityEngine_AnimationCurve__Evaluate(__this_00,(fVar14 - this->_startTime_5__2) / this->_len_5__3),pIVar3 != (InGameUI_o *)0x0)) {
						pUVar4 = pIVar3->WrapperHUDEquipment;
						fVar1 = this->_startPos_5__4.x;
						fVar2 = this->_startPos_5__4.y;
						if (fVar14 < 0.0) {
							fVar14 = 0.0;
						}
						else if (1.0 < fVar14) {
							fVar14 = 1.0;
						}
						if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
							UVar11.y = (this->_tgtPos_5__5.y - fVar2) * fVar14 + fVar2;
							UVar11.x = (this->_tgtPos_5__5.x - fVar1) * fVar14 + fVar1;
							UnityEngine_RectTransform__set_anchoredPosition(pUVar4,UVar11);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
			else if (pIVar3 != (InGameUI_o *)0x0) {
				pUVar4 = pIVar3->WrapperHUDEquipment;
				if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
					value.y = this->_tgtPos_5__5.y;
					value.x = this->_tgtPos_5__5.x;
					UnityEngine_RectTransform__set_anchoredPosition(pUVar4,value);
					return false;
				}
			}
		}
	LAB_18053e5c9:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar9 = (*pcVar8)();
		return (bool)uVar9;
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
	// RVA: 0x53E5D0 Offset: 0x53D9D0 VA: 0x18053E5D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void InGameUI_<_AnimateHUDEquipmentFuserMode>d__152__System_Collections_IEnumerator_Reset(InGameUI___AnimateHUDEquipmentFuserMode_d__152_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_InGameUI_<_AnimateHUDEquipmentFuserMode>d__152_System_Collections_IEnumerator_Reset__);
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
private sealed class InGameUI.<_AnimateXPChange>d__121 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1066
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public InGameUI <>4__this; // 0x18
	private float <startXP>5__2; // 0x20
	private float <startTime>5__3; // 0x24
	private float <len>5__4; // 0x28
	private Color <tgtAura>5__5; // 0x2C
	private float <lvlUpTime>5__6; // 0x3C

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

	// RVA: 0x53E610 Offset: 0x53DA10 VA: 0x18053E610 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool InGameUI_<_AnimateXPChange>d__121__MoveNext(InGameUI___AnimateXPChange_d__121_o *this, MethodInfo *method)
		int iVar1;
		InGameUI_o *__this_00;
		AnimCurveMgr_o *pAVar2;
		UnityEngine_AnimationCurve_o *pUVar3;
		UnityEngine_UI_Image_o *pUVar4;
		GameMgr_o *pGVar5;
		Player_o *pPVar6;
		BattleSaveData_o *pBVar7;
		code *pcVar8;
		UnityEngine_Color_Fields UVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		undefined uVar15;
		UnityEngine_Material_o *pUVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		float fVar20;
		float fVar21;
		UnityEngine_Color_Fields aUStack_98 [9];

		if (DAT_1834426fe == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&StringLiteral_13857/*"_AuraColor"*/);
			DAT_1834426fe = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 == (InGameUI_o *)0x0) goto LAB_18053ee2b;
			this->_startXP_5__2 = __this_00->_displayedXP;
			fVar18 = UnityEngine_Time__get_time();
			fVar19 = UnityEngine_Time__get_deltaTime();
			this->_len_5__4 = 0.2;
			this->_startTime_5__3 = fVar18 - fVar19;
			fVar18 = __this_00->_defaultXPAura.r;
			fVar19 = __this_00->_defaultXPAura.g;
			fVar20 = __this_00->_defaultXPAura.b;
			fVar21 = __this_00->_defaultXPAura.a;
			__this_00->_isRunningXP = true;
			fVar19 = fVar19 + fVar19;
			fVar20 = fVar20 + fVar20;
			fVar21 = fVar21 + fVar21;
			fVar18 = fVar18 * 2.0;
			aUStack_98[0].g = fVar19;
			aUStack_98[0].r = fVar18;
			aUStack_98[0].b = fVar20;
			aUStack_98[0].a = fVar21;
			UVar9.g = fVar19;
			UVar9.r = fVar18;
			UVar9.b = fVar20;
			UVar9.a = fVar21;
			this->_tgtAura_5__5.fields = UVar9;
	LAB_18053e79a:
			fVar18 = UnityEngine_Time__get_time();
			if (fVar18 - this->_startTime_5__3 < this->_len_5__4) {
				pAVar2 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar2 == (AnimCurveMgr_o *)0x0) goto LAB_18053ee2b;
				pUVar3 = pAVar2->CrvEaseOut;
				fVar18 = UnityEngine_Time__get_time();
				if (pUVar3 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_18053ee2b;
				fVar18 = UnityEngine_AnimationCurve__Evaluate(pUVar3,(fVar18 - this->_startTime_5__3) / this->_len_5__4);
				if (PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing == false) {
					if ((__this_00 == (InGameUI_o *)0x0) || (pUVar4 = __this_00->XPFill, pUVar4 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18053ee2b;
					pUVar16 = (UnityEngine_Material_o *)pUVar4->get_material() /*virtual slot 32*/;
					fVar19 = __this_00->_defaultXPAura.r;
					fVar20 = __this_00->_defaultXPAura.g;
					fVar21 = __this_00->_defaultXPAura.b;
					fVar10 = __this_00->_defaultXPAura.a;
					fVar11 = this->_tgtAura_5__5.r;
					fVar12 = this->_tgtAura_5__5.g;
					fVar13 = this->_tgtAura_5__5.b;
					fVar14 = this->_tgtAura_5__5.a;
					pAVar2 = AnimCurveMgr_TypeInfo->static_fields->I;
					if ((pAVar2 == (AnimCurveMgr_o *)0x0) || (pUVar3 = pAVar2->CrvPulse, pUVar3 == (UnityEngine_AnimationCurve_o *)0x0)) goto LAB_18053ee2b;
					fVar17 = UnityEngine_AnimationCurve__Evaluate(pUVar3,fVar18);
					if (fVar17 < 0.0) {
						fVar17 = 0.0;
					}
					else if (1.0 < fVar17) {
						fVar17 = 1.0;
					}
					aUStack_98[0].g = (fVar12 - fVar20) * fVar17 + fVar20;
					aUStack_98[0].r = (fVar11 - fVar19) * fVar17 + fVar19;
					aUStack_98[0].b = (fVar13 - fVar21) * fVar17 + fVar21;
					aUStack_98[0].a = (fVar14 - fVar10) * fVar17 + fVar10;
					if (pUVar16 == (UnityEngine_Material_o *)0x0) goto LAB_18053ee2b;
					UnityEngine_Material__SetColor(pUVar16,"_AuraColor",(UnityEngine_Color_o *)aUStack_98);
				}
				pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_18053ee2b;
				fVar19 = this->_startXP_5__2;
				if (fVar18 < 0.0) {
					fVar18 = 0.0;
				}
				else if (1.0 < fVar18) {
					fVar18 = 1.0;
				}
				if (__this_00 == (InGameUI_o *)0x0) goto LAB_18053ee2b;
				InGameUI__SetDisplayedXP(__this_00,(pBVar7->CurXP - fVar19) * fVar18 + fVar19);
				InGameUI__CheckDisplayedXPLevelUp(__this_00);
				fVar18 = UnityEngine_Time__get_time();
				this->_lvlUpTime_5__6 = fVar18;
	LAB_18053e9cc:
				pGVar5 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar5 != (GameMgr_o *)0x0) {
					if (pGVar5->CurState != 2) {
						pPVar6 = Player_TypeInfo->static_fields->I;
						if (pPVar6 == (Player_o *)0x0) goto LAB_18053ee2b;
						if (pPVar6->IsRunningLevelUp == false) goto LAB_18053eca8;
					}
					if (PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps != false) {
	LAB_18053eca8:
						this->__1__state = 2;
						this->__2__current = 0.0;
						return true;
					}
					fVar18 = UnityEngine_Time__get_time();
					fVar19 = UnityEngine_Time__get_deltaTime();
					this->_startTime_5__3 = fVar18 - fVar19;
					fVar18 = UnityEngine_Time__get_time();
					if (fVar18 - this->_lvlUpTime_5__6 < 0.5) {
						fVar18 = UnityEngine_Time__get_time();
						fVar18 = fVar18 - this->_lvlUpTime_5__6;
						if (PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing == false) {
							if ((__this_00 != (InGameUI_o *)0x0) && (pUVar4 = __this_00->XPFill, pUVar4 != (UnityEngine_UI_Image_o *)0x0)) {
								pUVar16 = (UnityEngine_Material_o *)pUVar4->get_material() /*virtual slot 32*/;
								fVar19 = this->_tgtAura_5__5.r;
								fVar20 = this->_tgtAura_5__5.g;
								fVar21 = this->_tgtAura_5__5.b;
								fVar10 = this->_tgtAura_5__5.a;
								fVar11 = __this_00->_defaultXPAura.r;
								fVar12 = __this_00->_defaultXPAura.g;
								fVar13 = __this_00->_defaultXPAura.b;
								fVar14 = __this_00->_defaultXPAura.a;
								pAVar2 = AnimCurveMgr_TypeInfo->static_fields->I;
								if ((pAVar2 != (AnimCurveMgr_o *)0x0) && (pUVar3 = pAVar2->CrvPulse, pUVar3 != (UnityEngine_AnimationCurve_o *)0x0)) {
									fVar18 = UnityEngine_AnimationCurve__Evaluate(pUVar3,fVar18 + fVar18);
									if (fVar18 < 0.0) {
										fVar18 = 0.0;
									}
									else if (1.0 < fVar18) {
										fVar18 = 1.0;
									}
									aUStack_98[0].g = ((fVar20 + fVar20) - fVar12) * fVar18 + fVar12;
									aUStack_98[0].r = (fVar19 * 2.0 - fVar11) * fVar18 + fVar11;
									aUStack_98[0].b = ((fVar21 + fVar21) - fVar13) * fVar18 + fVar13;
									aUStack_98[0].a = ((fVar10 + fVar10) - fVar14) * fVar18 + fVar14;
									if (pUVar16 != (UnityEngine_Material_o *)0x0) {
										UnityEngine_Material__SetColor(pUVar16,"_AuraColor",(UnityEngine_Color_o *)aUStack_98);
										pUVar4 = __this_00->XPFill;
										if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
											UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar4,false);
											pUVar4 = __this_00->XPFill;
											if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
												UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar4,true);
												goto LAB_18053ec56;
											}
										}
									}
								}
							}
							goto LAB_18053ee2b;
						}
					}
	LAB_18053ec56:
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
				goto LAB_18053ee2b;
			}
			if (((__this_00 == (InGameUI_o *)0x0) || (pUVar4 = __this_00->XPFill, pUVar4 == (UnityEngine_UI_Image_o *)0x0)) || (pUVar16 = (UnityEngine_Material_o *)pUVar4->get_material() /*virtual slot 32*/,pUVar16 == (UnityEngine_Material_o *)0x0)) goto LAB_18053ee2b;
			aUStack_98[0] = __this_00->_defaultXPAura.fields;
			UnityEngine_Material__SetColor(pUVar16,"_AuraColor",(UnityEngine_Color_o *)aUStack_98);
			pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_18053ee2b;
			InGameUI__SetDisplayedXP(__this_00,pBVar7->CurXP);
			InGameUI__CheckDisplayedXPLevelUp(__this_00);
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				goto LAB_18053e9cc;
			}
			if (iVar1 == 2) {
				this->__1__state = -1;
				goto LAB_18053e79a;
			}
			if (iVar1 != 3) {
				return false;
			}
			this->__1__state = -1;
		}
		pGVar5 = GameMgr_TypeInfo->static_fields->I;
		if (pGVar5 == (GameMgr_o *)0x0) goto LAB_18053ee2b;
		if (pGVar5->CurState == 2) {
	LAB_18053ed9c:
			if (PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps == false) {
				fVar18 = UnityEngine_Time__get_time();
				fVar19 = UnityEngine_Time__get_deltaTime();
				this->__1__state = 3;
				this->__2__current = 0.0;
				this->_startTime_5__3 = fVar18 - fVar19;
				return true;
			}
		}
		else {
			pPVar6 = Player_TypeInfo->static_fields->I;
			if (pPVar6 == (Player_o *)0x0) goto LAB_18053ee2b;
			if (pPVar6->IsRunningLevelUp != false) goto LAB_18053ed9c;
		}
		pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
		if ((pBVar7 != (BattleSaveData_o *)0x0) && (__this_00 != (InGameUI_o *)0x0)) {
			InGameUI__SetDisplayedXP(__this_00,pBVar7->CurXP);
			__this_00->_isRunningXP = false;
			return false;
		}
	LAB_18053ee2b:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar15 = (*pcVar8)();
		return (bool)uVar15;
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
	// RVA: 0x53EE40 Offset: 0x53E240 VA: 0x18053EE40 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void InGameUI_<_AnimateXPChange>d__121__System_Collections_IEnumerator_Reset(InGameUI___AnimateXPChange_d__121_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_InGameUI_<_AnimateXPChange>d__121_System_Collections_IEnumerator_Reset__);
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
private sealed class InGameUI.<_RunAim>d__97 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1067
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public InGameUI <>4__this; // 0x18
	private bool <shouldClampPos>5__2; // 0x20
	private bool <shouldSpinCursor>5__3; // 0x21
	private float <rot>5__4; // 0x24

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

	// RVA: 0x53EE80 Offset: 0x53E280 VA: 0x18053EE80 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool InGameUI_<_RunAim>d__97__MoveNext(InGameUI___RunAim_d__97_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		int iVar2;
		InGameUI_o *__this_00;
		CharBattleInst_o *__this_01;
		GameMgr_o *pGVar3;
		Player_o *pPVar4;
		GameTutUI_o *pGVar5;
		InputMgr_o *pIVar6;
		CamMgr_o *pCVar7;
		GridMgr_o *pGVar8;
		UnityEngine_Camera_o *__this_02;
		BallMgr_o *pBVar9;
		code *pcVar10;
		bool bVar11;
		undefined uVar12;
		int32_t iVar13;
		int32_t iVar14;
		UnityEngine_Vector2_Fields *pUVar15;
		UnityEngine_Transform_o *pUVar16;
		UnityEngine_Vector3_o *pUVar17;
		UnityEngine_UI_Image_o *pUVar18;
		float fVar19;
		float fVar20;
		UnityEngine_Vector2_o screenPos;
		float fVar21;
		UnityEngine_Vector2_Fields UStack_48;
		float fStack_40;
		undefined auStack_38 [48];

		if (DAT_1834426ff == '\0') {
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GameTutUI_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_1834426ff = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (__this_00 == (InGameUI_o *)0x0) goto LAB_18053f496;
			fVar21 = __this_00->_cursorPos.x;
			fVar20 = __this_00->_cursorPos.y;
			if (DAT_183441d87 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d87 = '\x01';
			}
			fVar21 = fVar21 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
			fVar20 = fVar20 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
			if (fVar20 * fVar20 + fVar21 * fVar21 < 9.999999e-11) {
				iVar13 = UnityEngine_Screen__get_width();
				iVar14 = UnityEngine_Screen__get_height();
				__this_00->_cursorPos.y = (float)iVar14 * 0.5;
				__this_00->_cursorPos.x = (float)iVar13 * 0.5;
			}
	LAB_18053efe8:
			if (CharBattleInst_TypeInfo->static_fields->I == (CharBattleInst_o *)0x0) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			__this_01 = CharBattleInst_TypeInfo->static_fields->I;
			if (__this_01 == (CharBattleInst_o *)0x0) goto LAB_18053f496;
			bVar11 = CharBattleInst__UsesFreeCursor(__this_01);
			this->_shouldClampPos_5__2 = bVar11;
			this->_shouldSpinCursor_5__3 = bVar11;
			this->_rot_5__4 = 0.0;
		}
		else {
			if (iVar2 == 1) {
				this->__1__state = -1;
				goto LAB_18053efe8;
			}
			if (iVar2 != 2) {
				return false;
			}
			this->__1__state = -1;
		}
		pGVar3 = GameMgr_TypeInfo->static_fields->I;
		if (pGVar3 == (GameMgr_o *)0x0) goto LAB_18053f496;
		if (pGVar3->CurState != 0) goto LAB_18053f489;
		pPVar4 = Player_TypeInfo->static_fields->I;
		if (pPVar4 == (Player_o *)0x0) goto LAB_18053f496;
		bVar11 = Player__IsAIActive(pPVar4);
		if (bVar11) goto LAB_18053f489;
		pGVar5 = GameTutUI_TypeInfo->static_fields->I;
		if (pGVar5 == (GameTutUI_o *)0x0) goto LAB_18053f496;
		bVar11 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pGVar5);
		if (bVar11) {
			pGVar5 = GameTutUI_TypeInfo->static_fields->I;
			if (pGVar5 == (GameTutUI_o *)0x0) goto LAB_18053f496;
			if (pGVar5->IsBtnPressed == false) goto LAB_18053f489;
		}
		pIVar6 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar6 == (InputMgr_o *)0x0) goto LAB_18053f496;
		if (pIVar6->LastControlType == 0) {
			pUVar15 = (UnityEngine_Vector2_Fields *)UnityEngine_Input__get_mousePosition((UnityEngine_Vector3_o *)&UStack_48);
			UStack_48 = *pUVar15;
			fStack_40 = pUVar15[1].x;
			if (__this_00 == (InGameUI_o *)0x0) goto LAB_18053f496;
			InGameUI__SetCursorPos(__this_00,(UnityEngine_Vector2_o)UStack_48);
		}
		if (this->_shouldClampPos_5__2 != false) {
			if (__this_00 == (InGameUI_o *)0x0) goto LAB_18053f496;
			if (DAT_1834426d2 == '\0') {
				FUN_1802b54c0(&CamMgr_TypeInfo);
				DAT_1834426d2 = '\x01';
			}
			pCVar7 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar7 == (CamMgr_o *)0x0) goto LAB_18053f496;
			screenPos.y = __this_00->_cursorPos.y;
			screenPos.x = __this_00->_cursorPos.x;
			pUVar15 = (UnityEngine_Vector2_Fields *)CamMgr__GetWorldPos((UnityEngine_Vector3_o *)auStack_38,pCVar7,screenPos);
			UStack_48 = *pUVar15;
			fVar21 = pUVar15[1].x;
			pGVar8 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar8 == (GridMgr_o *)0x0) goto LAB_18053f496;
			fVar20 = pGVar8->LeftBorderX;
			if ((UStack_48.x < fVar20) || (fVar20 = pGVar8->RightBorderX, fVar1 = UStack_48.x, fVar20 < UStack_48.x)) {
				fVar1 = fVar20;
			}
			pPVar4 = Player_TypeInfo->static_fields->I;
			if ((pPVar4 == (Player_o *)0x0) || (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar4),pUVar16 == (UnityEngine_Transform_o *)0x0)) goto LAB_18053f496;
			pUVar17 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)auStack_38,pUVar16);
			fVar20 = pUVar17->y;
			pCVar7 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar7 == (CamMgr_o *)0x0) goto LAB_18053f496;
			fVar19 = CamMgr__GetMaxY(pCVar7);
			if ((fVar20 <= UStack_48.y) && (fVar20 = UStack_48.y, fVar19 < UStack_48.y)) {
				fVar20 = fVar19;
			}
			pCVar7 = CamMgr_TypeInfo->static_fields->I;
			if ((pCVar7 == (CamMgr_o *)0x0) || (__this_02 = pCVar7->Cam, __this_02 == (UnityEngine_Camera_o *)0x0)) goto LAB_18053f496;
			UStack_48.y = fVar20;
			UStack_48.x = fVar1;
			fStack_40 = fVar21;
			pUVar15 = (UnityEngine_Vector2_Fields *)UnityEngine_Camera__WorldToScreenPoint((UnityEngine_Vector3_o *)auStack_38,__this_02,(UnityEngine_Vector3_o *)&UStack_48);
			UStack_48 = *pUVar15;
			fStack_40 = pUVar15[1].x;
			__this_00->_cursorPos.x = UStack_48.x;
			__this_00->_cursorPos.y = UStack_48.y;
		}
		if (this->_shouldSpinCursor_5__3 == false) goto LAB_18053f489;
		fVar21 = this->_rot_5__4;
		fVar20 = UnityEngine_Time__get_deltaTime();
		this->_rot_5__4 = fVar20 * 130.0 + fVar21;
		if ((__this_00 == (InGameUI_o *)0x0) || (pUVar18 = __this_00->ImgAimCursor, pUVar18 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18053f496;
		pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar18);
		if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_18053f496;
		UStack_48.x = 0.0;
		UStack_48.y = 0.0;
		fStack_40 = (float)((uint)this->_rot_5__4 ^ 0x80000000);
		UnityEngine_Transform__set_localEulerAngles(pUVar16,(UnityEngine_Vector3_o *)&UStack_48);
		pBVar9 = BallMgr_TypeInfo->static_fields->I;
		if (pBVar9 == (BallMgr_o *)0x0) goto LAB_18053f496;
		bVar11 = BallMgr__IsReadyToShoot(pBVar9);
		if (bVar11) {
			pBVar9 = BallMgr_TypeInfo->static_fields->I;
			if (pBVar9 == (BallMgr_o *)0x0) goto LAB_18053f496;
			if (pBVar9->_curState == 1) goto LAB_18053f41b;
	LAB_18053f45a:
			pUVar18 = __this_00->ImgAimCursor;
			if (pUVar18 == (UnityEngine_UI_Image_o *)0x0) {
	LAB_18053f496:
				FUN_1802b5710();
				pcVar10 = (code *)swi(3);
				uVar12 = (*pcVar10)();
				return (bool)uVar12;
			}
			auStack_38._0_4_ = 1.0;
			auStack_38._4_4_ = 1.0;
			auStack_38._8_8_ = 0x3f8000003f800000;
		}
		else {
	LAB_18053f41b:
			if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire != false) goto LAB_18053f45a;
			pUVar18 = __this_00->ImgAimCursor;
			if (pUVar18 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18053f496;
			auStack_38._0_4_ = 1.0;
			auStack_38._4_4_ = 0.0;
			auStack_38._8_8_ = 0x3f80000000000000;
		}
		pUVar18->set_color(auStack_38) /*virtual slot 23*/;
	LAB_18053f489:
		this->__1__state = 2;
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
	// RVA: 0x53F4A0 Offset: 0x53E8A0 VA: 0x18053F4A0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void InGameUI_<_RunAim>d__97__System_Collections_IEnumerator_Reset(InGameUI___RunAim_d__97_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_InGameUI_<_RunAim>d__97_System_Collections_IEnumerator_Reset__);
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
private sealed class InGameUI.<_RunAutofireAnim>d__103 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1068
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public InGameUI <>4__this; // 0x18
	private Vector3 <rot>5__2; // 0x20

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

	// RVA: 0x53F4E0 Offset: 0x53E8E0 VA: 0x18053F4E0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool InGameUI_<_RunAutofireAnim>d__103__MoveNext(InGameUI___RunAutofireAnim_d__103_o *this, MethodInfo *method)
		int iVar1;
		float fVar2;
		InGameUI_o *pIVar3;
		UnityEngine_UI_Image_o *pUVar4;
		code *pcVar5;
		undefined uVar6;
		UnityEngine_Transform_o *pUVar7;
		UnityEngine_Vector3_o *pUVar8;
		float fVar9;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183442700 == '\0') {
			FUN_1802b54c0();
			DAT_183442700 = '\x01';
		}
		iVar1 = this->__1__state;
		pIVar3 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((pIVar3 == (InGameUI_o *)0x0) || (pUVar4 = pIVar3->ImgTouchAutofire, pUVar4 == (UnityEngine_UI_Image_o *)0x0)) || (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar4),pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_18053f629;
			pUVar8 = UnityEngine_Transform__get_localEulerAngles(aUStack_28,pUVar7);
			fVar9 = pUVar8->y;
			fVar2 = pUVar8->z;
			this->_rot_5__2.x = pUVar8->x;
			this->_rot_5__2.y = fVar9;
			this->_rot_5__2.z = fVar2;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire == false) {
			return false;
		}
		fVar2 = this->_rot_5__2.z;
		fVar9 = UnityEngine_Time__get_deltaTime();
		this->_rot_5__2.z = fVar2 - fVar9 * 120.0;
		if (((pIVar3 != (InGameUI_o *)0x0) && (pUVar4 = pIVar3->ImgTouchAutofire, pUVar4 != (UnityEngine_UI_Image_o *)0x0)) && (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar4),pUVar7 != (UnityEngine_Transform_o *)0x0)) {
			aUStack_28[0].z = this->_rot_5__2.z;
			aUStack_28[0].x = this->_rot_5__2.x;
			aUStack_28[0].y = this->_rot_5__2.y;
			UnityEngine_Transform__set_localEulerAngles(pUVar7,aUStack_28);
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
	LAB_18053f629:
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
	// RVA: 0x53F630 Offset: 0x53EA30 VA: 0x18053F630 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void InGameUI_<_RunAutofireAnim>d__103__System_Collections_IEnumerator_Reset(InGameUI___RunAutofireAnim_d__103_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_InGameUI_<_RunAutofireAnim>d__103_System_Collections_IEnumerator_Reset__);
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
private sealed class InGameUI.<_RunBossBar>d__135 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1069
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public InGameUI <>4__this; // 0x18
	public GridPieceObj boss; // 0x20
	private float <startTime>5__2; // 0x28
	private float <fadeLen>5__3; // 0x2C
	private Color <lvlProgressStartAuraColor>5__4; // 0x30
	private Color <lvlProgressTgtAuraColor>5__5; // 0x40
	private Color <lvlProgressStartBaseColor>5__6; // 0x50
	private Color <lvlProgressTgtBaseColor>5__7; // 0x60
	private int <numIconsDeleted>5__8; // 0x70
	private bool <playedExtra>5__9; // 0x74
	private float <prevFillAmt>5__10; // 0x78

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

	// RVA: 0x53F670 Offset: 0x53EA70 VA: 0x18053F670 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool InGameUI_<_RunBossBar>d__135__MoveNext(InGameUI___RunBossBar_d__135_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		int iVar2;
		InGameUI_o *__this_00;
		I2_Loc_Localize_o *__this_01;
		LevelInfo_o *pLVar3;
		GridPieceInfo_o *__this_02;
		TimeMgr_o *pTVar4;
		AnimCurveMgr_o *pAVar5;
		UnityEngine_AnimationCurve_o *pUVar6;
		UnityEngine_UI_Image_array *pUVar7;
		LevelMgr_o *pLVar8;
		AudioMgr_o *pAVar9;
		UnityEngine_CanvasGroup_o *pUVar10;
		UnityEngine_RectTransform_o *pUVar11;
		GameMgr_o *pGVar12;
		GridPieceObj_o *pGVar13;
		code *pcVar14;
		float fVar15;
		bool bVar16;
		undefined uVar17;
		System_String_o *pSVar18;
		UnityEngine_Color_o *pUVar19;
		FMOD_Studio_EventInstance_o inst;
		System_Collections_Generic_IEnumerator_float__o *pSVar20;
		UnityEngine_Vector2_o UVar21;
		UnityEngine_Material_o *pUVar22;
		UnityEngine_UI_Image_o *pUVar23;
		float fVar24;
		float fVar25;
		float fVar26;
		UnityEngine_Vector2_o value;
		float fStackX_c;
		UnityEngine_Color_o aUStack_68 [6];

		if (DAT_183442701 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10235/*"event:/music/Sewers_Boss"*/);
			FUN_1802b54c0(&StringLiteral_13857/*"_AuraColor"*/);
			FUN_1802b54c0(&StringLiteral_9507/*"event:/boss/shieldknight_impact"*/);
			FUN_1802b54c0(&StringLiteral_13899/*"_BaseColor"*/);
			FUN_1802b54c0(&StringLiteral_10249/*"event:/music/Snowy_Boss"*/);
			FUN_1802b54c0(&StringLiteral_10123/*"event:/music/Clouds_Boss"*/);
			FUN_1802b54c0(&StringLiteral_10158/*"event:/music/Desert_Boss"*/);
			FUN_1802b54c0(&StringLiteral_10116/*"event:/music/Castle_Boss"*/);
			FUN_1802b54c0(&StringLiteral_10228/*"event:/music/Savanna_Boss"*/);
			FUN_1802b54c0(&StringLiteral_10193/*"event:/music/Fiery_Boss"*/);
			FUN_1802b54c0(&StringLiteral_10487/*"event:/stingers/graveyard_healthbar_fill"*/);
			FUN_1802b54c0(&StringLiteral_14578/*"_Fill"*/);
			FUN_1802b54c0(&StringLiteral_10214/*"event:/music/Graveyard_Boss"*/);
			DAT_183442701 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 != 0) {
			if ((iVar2 == 1) || (iVar2 == 2)) {
				this->__1__state = -1;
				goto LAB_18053fa59;
			}
			if (iVar2 != 3) {
				return (bool)0;
			}
			this->__1__state = -1;
			goto LAB_1805404b6;
		}
		this->__1__state = -1;
		if (__this_00 == (InGameUI_o *)0x0) goto LAB_1805405ac;
		__this_01 = __this_00->LocBossName;
		pLVar8 = LevelMgr_TypeInfo->static_fields->I;
		if ((((pLVar8 == (LevelMgr_o *)0x0) || (pLVar3 = pLVar8->CurLevelInfo, pLVar3 == (LevelInfo_o *)0x0)) || (__this_02 = pLVar3->BossInfo, __this_02 == (GridPieceInfo_o *)0x0)) || (pSVar18 = GridPieceInfo__GetNameSlug(__this_02,0),__this_01 == (I2_Loc_Localize_o *)0x0)) goto LAB_1805405ac;
		I2_Loc_Localize__SetTerm__ICF2(__this_01,pSVar18);
		fVar26 = UnityEngine_Time__get_time();
		this->_startTime_5__2 = fVar26;
		this->_fadeLen_5__3 = 5.0;
		pUVar23 = __this_00->BossBarFill;
		if ((pUVar23 == (UnityEngine_UI_Image_o *)0x0) || (pUVar22 = (UnityEngine_Material_o *)pUVar23->get_material() /*virtual slot 32*/,pUVar22 == (UnityEngine_Material_o *)0x0)) goto LAB_1805405ac;
		UnityEngine_Material__SetFloat(pUVar22,"_Fill",0.0);
		pUVar23 = __this_00->LvlProgressFill;
		if ((pUVar23 == (UnityEngine_UI_Image_o *)0x0) || (pUVar22 = (UnityEngine_Material_o *)pUVar23->get_material() /*virtual slot 32*/,pUVar22 == (UnityEngine_Material_o *)0x0)) goto LAB_1805405ac;
		pUVar19 = UnityEngine_Material__GetColor(aUStack_68,pUVar22,"_AuraColor");
		fVar26 = pUVar19->g;
		fVar24 = pUVar19->b;
		fVar25 = pUVar19->a;
		this->_lvlProgressStartAuraColor_5__4.r = pUVar19->r;
		this->_lvlProgressStartAuraColor_5__4.g = fVar26;
		this->_lvlProgressStartAuraColor_5__4.b = fVar24;
		this->_lvlProgressStartAuraColor_5__4.a = fVar25;
		this->_lvlProgressTgtAuraColor_5__5.r = 0.0;
		this->_lvlProgressTgtAuraColor_5__5.g = 0.0;
		this->_lvlProgressTgtAuraColor_5__5.b = 0.0;
		this->_lvlProgressTgtAuraColor_5__5.a = 1.0;
		pUVar23 = __this_00->LvlProgressFill;
		if ((pUVar23 == (UnityEngine_UI_Image_o *)0x0) || (pUVar22 = (UnityEngine_Material_o *)pUVar23->get_material() /*virtual slot 32*/,pUVar22 == (UnityEngine_Material_o *)0x0)) goto LAB_1805405ac;
		pUVar19 = UnityEngine_Material__GetColor(aUStack_68,pUVar22,"_BaseColor");
		fVar26 = pUVar19->r;
		fVar24 = pUVar19->g;
		fVar25 = pUVar19->b;
		fVar15 = pUVar19->a;
		this->_lvlProgressTgtBaseColor_5__7.r = 0.3;
		this->_lvlProgressTgtBaseColor_5__7.g = 0.2;
		this->_lvlProgressTgtBaseColor_5__7.b = 0.1;
		this->_lvlProgressTgtBaseColor_5__7.a = 1.0;
		this->_lvlProgressStartBaseColor_5__6.r = fVar26;
		this->_lvlProgressStartBaseColor_5__6.g = fVar24;
		this->_lvlProgressStartBaseColor_5__6.b = fVar25;
		this->_lvlProgressStartBaseColor_5__6.a = fVar15;
		pAVar9 = AudioMgr_TypeInfo->static_fields->I;
		if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_1805405ac;
		inst = AudioMgr__PlayEventCustomStop(pAVar9,"event:/stingers/graveyard_healthbar_fill");
		__this_00->_healthbarSFX.handle = (intptr_t)inst.handle;
		pGVar12 = GameMgr_TypeInfo->static_fields->I;
		if (pGVar12 == (GameMgr_o *)0x0) goto LAB_1805405ac;
		GameMgr__RegisterLoopingSFX(pGVar12,inst);
		this->_numIconsDeleted_5__8 = 0;
		this->_playedExtra_5__9 = false;
		pLVar8 = LevelMgr_TypeInfo->static_fields->I;
		if (pLVar8 == (LevelMgr_o *)0x0) goto LAB_1805405ac;
		if (pLVar8->CurLevel == 10) {
			pAVar9 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_1805405ac;
			AudioMgr__PlayEvent(pAVar9,"event:/boss/shieldknight_impact",(UnityEngine_Transform_o *)0x0,1.0);
		}
	LAB_18053fa59:
		fVar26 = UnityEngine_Time__get_time();
		if (fVar26 - this->_startTime_5__2 < this->_fadeLen_5__3) {
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1805405ac;
			if (pTVar4->_gameSpeed == 0.0) {
				fVar26 = this->_startTime_5__2;
				fVar24 = UnityEngine_Time__get_deltaTime();
				this->__1__state = 1;
				this->__2__current = 0.0;
				this->_startTime_5__2 = fVar24 + fVar26;
				return (bool)1;
			}
			fVar26 = UnityEngine_Time__get_time();
			fVar26 = (fVar26 - this->_startTime_5__2) / this->_fadeLen_5__3;
			if ((__this_00 == (InGameUI_o *)0x0) || (pUVar23 = __this_00->OverlayBossActive, pUVar23 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1805405ac;
			aUStack_68[0].r = 1.0;
			aUStack_68[0].g = 1.0;
			aUStack_68[0].a = fVar26;
			aUStack_68[0].b = 1.0;
			pUVar23->set_color(aUStack_68) /*virtual slot 23*/;
			pUVar23 = __this_00->LvlProgressFill;
			if (pUVar23 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805405ac;
			pUVar22 = (UnityEngine_Material_o *)pUVar23->get_material() /*virtual slot 32*/;
			aUStack_68[0].r = this->_lvlProgressStartAuraColor_5__4.r;
			aUStack_68[0].g = this->_lvlProgressStartAuraColor_5__4.g;
			aUStack_68[0].b = this->_lvlProgressStartAuraColor_5__4.b;
			aUStack_68[0].a = this->_lvlProgressStartAuraColor_5__4.a;
			if (fVar26 < 0.0) {
				fVar24 = 0.0;
			}
			else {
				fVar24 = fVar26;
				if (1.0 < fVar26) {
					fVar24 = 1.0;
				}
			}
			aUStack_68[0].r = (this->_lvlProgressTgtAuraColor_5__5.r - aUStack_68[0].r) * fVar24 + aUStack_68[0].r;
			aUStack_68[0].g = (this->_lvlProgressTgtAuraColor_5__5.g - aUStack_68[0].g) * fVar24 + aUStack_68[0].g;
			aUStack_68[0].b = (this->_lvlProgressTgtAuraColor_5__5.b - aUStack_68[0].b) * fVar24 + aUStack_68[0].b;
			aUStack_68[0].a = (this->_lvlProgressTgtAuraColor_5__5.a - aUStack_68[0].a) * fVar24 + aUStack_68[0].a;
			if (pUVar22 == (UnityEngine_Material_o *)0x0) goto LAB_1805405ac;
			UnityEngine_Material__SetColor(pUVar22,"_AuraColor",aUStack_68);
			pUVar23 = __this_00->LvlProgressFill;
			if (pUVar23 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805405ac;
			pUVar22 = (UnityEngine_Material_o *)pUVar23->get_material() /*virtual slot 32*/;
			aUStack_68[0].r = this->_lvlProgressStartBaseColor_5__6.r;
			aUStack_68[0].g = this->_lvlProgressStartBaseColor_5__6.g;
			aUStack_68[0].b = this->_lvlProgressStartBaseColor_5__6.b;
			aUStack_68[0].a = this->_lvlProgressStartBaseColor_5__6.a;
			if (fVar26 < 0.0) {
				fVar24 = 0.0;
			}
			else {
				fVar24 = fVar26;
				if (1.0 < fVar26) {
					fVar24 = 1.0;
				}
			}
			aUStack_68[0].r = (this->_lvlProgressTgtBaseColor_5__7.r - aUStack_68[0].r) * fVar24 + aUStack_68[0].r;
			aUStack_68[0].g = (this->_lvlProgressTgtBaseColor_5__7.g - aUStack_68[0].g) * fVar24 + aUStack_68[0].g;
			aUStack_68[0].b = (this->_lvlProgressTgtBaseColor_5__7.b - aUStack_68[0].b) * fVar24 + aUStack_68[0].b;
			aUStack_68[0].a = (this->_lvlProgressTgtBaseColor_5__7.a - aUStack_68[0].a) * fVar24 + aUStack_68[0].a;
			if (pUVar22 == (UnityEngine_Material_o *)0x0) goto LAB_1805405ac;
			UnityEngine_Material__SetColor(pUVar22,"_BaseColor",aUStack_68);
			pUVar23 = __this_00->LvlProgressFill;
			if (pUVar23 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805405ac;
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar23,false);
			pUVar23 = __this_00->LvlProgressFill;
			if (pUVar23 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805405ac;
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar23,true);
			pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
			if ((pAVar5 == (AnimCurveMgr_o *)0x0) || (pUVar6 = pAVar5->CrvEaseOut, pUVar6 == (UnityEngine_AnimationCurve_o *)0x0)) goto LAB_1805405ac;
			fVar24 = UnityEngine_AnimationCurve__Evaluate(pUVar6,fVar26);
			pGVar13 = this->boss;
			if (pGVar13 == (GridPieceObj_o *)0x0) goto LAB_1805405ac;
			fVar25 = (float)pGVar13->GetHealthPct() /*virtual slot 79*/;
			pUVar23 = __this_00->BossBarFill;
			fVar25 = fVar25 * fVar24;
			if ((pUVar23 == (UnityEngine_UI_Image_o *)0x0) || (pUVar22 = (UnityEngine_Material_o *)pUVar23->get_material() /*virtual slot 32*/,pUVar22 == (UnityEngine_Material_o *)0x0)) goto LAB_1805405ac;
			UnityEngine_Material__SetFloat(pUVar22,"_Fill",1.0 - fVar25);
			pUVar23 = __this_00->BossBarFill;
			if (pUVar23 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805405ac;
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar23,false);
			pUVar23 = __this_00->BossBarFill;
			if (pUVar23 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805405ac;
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar23,true);
			if ((this->_numIconsDeleted_5__8 != 0) || (fVar25 < 0.33)) {
				if ((this->_numIconsDeleted_5__8 == 1) && (0.66 <= fVar25)) {
					pUVar7 = __this_00->ImgProgressBosses;
					if (pUVar7 == (UnityEngine_UI_Image_array *)0x0) goto LAB_1805405ac;
					if (*(uint *)&pUVar7->max_length < 2) goto LAB_1805405b2;
					pUVar23 = pUVar7->m_Items[1];
					goto LAB_18053fe92;
				}
			}
			else {
				pUVar7 = __this_00->ImgProgressBosses;
				if (pUVar7 == (UnityEngine_UI_Image_array *)0x0) goto LAB_1805405ac;
				if (*(int *)&pUVar7->max_length == 0) {
	LAB_1805405b2:
					FUN_1802b5700();
					pcVar14 = (code *)swi(3);
					uVar17 = (*pcVar14)();
					return (bool)uVar17;
				}
				pUVar23 = pUVar7->m_Items[0];
	LAB_18053fe92:
				pSVar20 = InGameUI___RunLvlIconDisappear(__this_00,pUVar23);
				MEC_Timing__RunCoroutine(pSVar20);
				piVar1 = &this->_numIconsDeleted_5__8;
				*piVar1 = *piVar1 + 1;
			}
			pLVar8 = LevelMgr_TypeInfo->static_fields->I;
			if (pLVar8 != (LevelMgr_o *)0x0) {
				if (((pLVar8->CurLevel == 10) && (this->_playedExtra_5__9 == false)) && (fVar24 = UnityEngine_Time__get_time(),1.5 <= fVar24 - this->_startTime_5__2)) {
					this->_playedExtra_5__9 = true;
					pAVar9 = AudioMgr_TypeInfo->static_fields->I;
					if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_1805405ac;
					AudioMgr__PlayMusic(pAVar9,"event:/music/Castle_Boss");
				}
				pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
				if ((pAVar5 != (AnimCurveMgr_o *)0x0) && (pUVar6 = pAVar5->CrvEaseOut, pUVar6 != (UnityEngine_AnimationCurve_o *)0x0)) {
					fVar26 = UnityEngine_AnimationCurve__Evaluate(pUVar6,(fVar26 - 0.5) + (fVar26 - 0.5));
					if (fVar26 <= 0.0) {
	LAB_18054001a:
						this->__1__state = 2;
						this->__2__current = 0.0;
						return (bool)1;
					}
					pUVar10 = __this_00->GrpBossName;
					if (pUVar10 != (UnityEngine_CanvasGroup_o *)0x0) {
						UnityEngine_CanvasGroup__set_alpha(pUVar10,fVar26);
						pUVar11 = __this_00->XfmBossName;
						if (fVar26 < 0.0) {
							fVar26 = 0.0;
						}
						else if (1.0 < fVar26) {
							fVar26 = 1.0;
						}
						if (pUVar11 != (UnityEngine_RectTransform_o *)0x0) {
							UVar21 = UnityEngine_RectTransform__get_anchoredPosition(pUVar11);
							fStackX_c = UVar21.y;
							UVar21.y = fStackX_c;
							UVar21.x = fVar26 * 30.0 - 40.0;
							UnityEngine_RectTransform__set_anchoredPosition(pUVar11,UVar21);
							goto LAB_18054001a;
						}
					}
				}
			}
			goto LAB_1805405ac;
		}
		if ((__this_00 == (InGameUI_o *)0x0) || (pUVar23 = __this_00->OverlayBossActive, pUVar23 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1805405ac;
		aUStack_68[0].r = 1.0;
		aUStack_68[0].g = 1.0;
		aUStack_68[0].b = 1.0;
		aUStack_68[0].a = 1.0;
		(*(pUVar23->klass->vtable)._23_set_color.methodPtr)(pUVar23,aUStack_68);
		pUVar10 = __this_00->GrpBossName;
		if (pUVar10 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_1805405ac;
		UnityEngine_CanvasGroup__set_alpha(pUVar10,1.0);
		pUVar10 = __this_00->GrpLvlProgressIcons;
		if (pUVar10 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_1805405ac;
		UnityEngine_CanvasGroup__set_alpha(pUVar10,0.0);
		pUVar23 = __this_00->LvlProgressFill;
		if ((pUVar23 == (UnityEngine_UI_Image_o *)0x0) || (pUVar22 = (UnityEngine_Material_o *)pUVar23->get_material() /*virtual slot 32*/,pUVar22 == (UnityEngine_Material_o *)0x0)) goto LAB_1805405ac;
		aUStack_68[0].r = this->_lvlProgressTgtAuraColor_5__5.r;
		aUStack_68[0].g = this->_lvlProgressTgtAuraColor_5__5.g;
		aUStack_68[0].b = this->_lvlProgressTgtAuraColor_5__5.b;
		aUStack_68[0].a = this->_lvlProgressTgtAuraColor_5__5.a;
		UnityEngine_Material__SetColor(pUVar22,"_AuraColor",aUStack_68);
		pUVar23 = __this_00->LvlProgressFill;
		if ((pUVar23 == (UnityEngine_UI_Image_o *)0x0) || (pUVar22 = (UnityEngine_Material_o *)pUVar23->get_material() /*virtual slot 32*/,pUVar22 == (UnityEngine_Material_o *)0x0)) goto LAB_1805405ac;
		aUStack_68[0].r = this->_lvlProgressTgtBaseColor_5__7.r;
		aUStack_68[0].g = this->_lvlProgressTgtBaseColor_5__7.g;
		aUStack_68[0].b = this->_lvlProgressTgtBaseColor_5__7.b;
		aUStack_68[0].a = this->_lvlProgressTgtBaseColor_5__7.a;
		UnityEngine_Material__SetColor(pUVar22,"_BaseColor",aUStack_68);
		pUVar23 = __this_00->LvlProgressFill;
		if (pUVar23 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805405ac;
		UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar23,false);
		pUVar23 = __this_00->LvlProgressFill;
		if (pUVar23 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805405ac;
		UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar23,true);
		pUVar11 = __this_00->XfmBossName;
		if (pUVar11 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805405ac;
		UVar21 = UnityEngine_RectTransform__get_anchoredPosition(pUVar11);
		fStackX_c = UVar21.y;
		value.y = fStackX_c;
		value.x = -10.0;
		UnityEngine_RectTransform__set_anchoredPosition(pUVar11,value);
		pAVar9 = AudioMgr_TypeInfo->static_fields->I;
		if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_1805405ac;
		AudioMgr__StopAmbience__ICF2(pAVar9);
		pLVar8 = LevelMgr_TypeInfo->static_fields->I;
		if (pLVar8 == (LevelMgr_o *)0x0) goto LAB_1805405ac;
		switch(pLVar8->CurLevel) {
		case 0:
			pAVar9 = AudioMgr_TypeInfo->static_fields->I;
			pSVar18 = "event:/music/Graveyard_Boss";
			break;
		case 1:
			pAVar9 = AudioMgr_TypeInfo->static_fields->I;
			pSVar18 = "event:/music/Snowy_Boss";
			break;
		case 2:
			pAVar9 = AudioMgr_TypeInfo->static_fields->I;
			pSVar18 = "event:/music/Savanna_Boss";
			break;
		case 3:
			pAVar9 = AudioMgr_TypeInfo->static_fields->I;
			pSVar18 = "event:/music/Fiery_Boss";
			break;
		case 4:
			pAVar9 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_1805405ac;
			AudioMgr__PlayMusic(pAVar9,"event:/music/Clouds_Boss");
			goto LAB_180540416;
		case 5:
		case 6:
		case 9:
		case 0xb:
			goto code_r0x0001805403eb;
		case 7:
			pAVar9 = AudioMgr_TypeInfo->static_fields->I;
			pSVar18 = "event:/music/Desert_Boss";
			break;
		case 8:
			pAVar9 = AudioMgr_TypeInfo->static_fields->I;
			pSVar18 = "event:/music/Sewers_Boss";
			break;
		default:
			goto LAB_180540416;
		}
		if (pAVar9 != (AudioMgr_o *)0x0) {
			AudioMgr__PlayMusic(pAVar9,pSVar18);
	code_r0x0001805403eb:
			pSVar20 = InGameUI___RunBossBurst(__this_00);
			MEC_Timing__RunCoroutine(pSVar20);
	LAB_180540416:
			pGVar12 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar12 != (GameMgr_o *)0x0) {
				GameMgr__DeregisterLoopingSFX(pGVar12,(FMOD_Studio_EventInstance_o)__this_00->_healthbarSFX.handle);
				bVar16 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&__this_00->_healthbarSFX);
				if (bVar16) {
					pAVar9 = AudioMgr_TypeInfo->static_fields->I;
					if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_1805405ac;
					AudioMgr__StopEventInst(pAVar9,(FMOD_Studio_EventInstance_o)__this_00->_healthbarSFX.handle);
				}
				pGVar13 = this->boss;
				if (pGVar13 != (GridPieceObj_o *)0x0) {
					fVar26 = (float)(*(pGVar13->klass->vtable)._79_GetHealthPct.methodPtr)();
					this->_prevFillAmt_5__10 = fVar26;
	LAB_1805404b6:
					pGVar13 = this->boss;
					bVar16 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar13,(UnityEngine_Object_o *)0x0);
					if (!bVar16) {
						return false;
					}
					pGVar13 = this->boss;
					if (pGVar13 != (GridPieceObj_o *)0x0) {
						bVar16 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pGVar13);
						if (!bVar16) {
							return (bool)0;
						}
						pGVar13 = this->boss;
						if (pGVar13 != (GridPieceObj_o *)0x0) {
							fVar26 = (float)pGVar13->GetHealthPct() /*virtual slot 79*/;
							if (fVar26 == this->_prevFillAmt_5__10) {
	LAB_18054059f:
								this->__1__state = 3;
								this->__2__current = 0.0;
								return true;
							}
							if (((__this_00 != (InGameUI_o *)0x0) && (pUVar23 = __this_00->BossBarFill, pUVar23 != (UnityEngine_UI_Image_o *)0x0)) && (pUVar22 = (UnityEngine_Material_o *)pUVar23->get_material() /*virtual slot 32*/, pUVar22 != (UnityEngine_Material_o *)0x0)) {
								UnityEngine_Material__SetFloat(pUVar22,"_Fill",1.0 - fVar26);
								pUVar23 = __this_00->BossBarFill;
								if (pUVar23 != (UnityEngine_UI_Image_o *)0x0) {
									UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar23,false);
									pUVar23 = __this_00->BossBarFill;
									if (pUVar23 != (UnityEngine_UI_Image_o *)0x0) {
										UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar23,true);
										this->_prevFillAmt_5__10 = fVar26;
										goto LAB_18054059f;
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_1805405ac:
		FUN_1802b5710();
		pcVar14 = (code *)swi(3);
		uVar17 = (*pcVar14)();
		return (bool)uVar17;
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
	// RVA: 0x5405F0 Offset: 0x53F9F0 VA: 0x1805405F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void InGameUI_<_RunBossBar>d__135__System_Collections_IEnumerator_Reset(InGameUI___RunBossBar_d__135_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_InGameUI_<_RunBossBar>d__135_System_Collections_IEnumerator_Reset__);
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
private sealed class InGameUI.<_RunBossBurst>d__136 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1070
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public InGameUI <>4__this; // 0x18
	private float <len>5__2; // 0x20
	private float <startTime>5__3; // 0x24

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

	// RVA: 0x540630 Offset: 0x53FA30 VA: 0x180540630 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool InGameUI_<_RunBossBurst>d__136__MoveNext(InGameUI___RunBossBurst_d__136_o *this, MethodInfo *method)
		int iVar1;
		InGameUI_o *__this_00;
		UnityEngine_RectTransform_o *pUVar2;
		UnityEngine_AnimationCurve_o *pUVar3;
		code *pcVar4;
		undefined uVar5;
		UnityEngine_GameObject_o *pUVar6;
		float fVar7;
		float fVar8;

		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			this->_len_5__2 = 4.0;
			fVar7 = UnityEngine_Time__get_time();
			this->_startTime_5__3 = fVar7;
			if (((__this_00 == (InGameUI_o *)0x0) || (pUVar2 = __this_00->WrapperBossBurst, pUVar2 == (UnityEngine_RectTransform_o *)0x0)) || (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2),pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805407a3;
			UnityEngine_GameObject__SetActive(pUVar6,true);
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar7 = UnityEngine_Time__get_time();
		if (__this_00 != (InGameUI_o *)0x0) {
			if (fVar7 - this->_startTime_5__3 < this->_len_5__2) {
				pUVar3 = __this_00->CrvBossBurst;
				fVar7 = UnityEngine_Time__get_time();
				if (pUVar3 != (UnityEngine_AnimationCurve_o *)0x0) {
					fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar3,(fVar7 - this->_startTime_5__3) / this->_len_5__2);
					pUVar3 = __this_00->CrvBossBurstIntensity;
					fVar8 = UnityEngine_Time__get_time();
					if (pUVar3 != (UnityEngine_AnimationCurve_o *)0x0) {
						fVar8 = UnityEngine_AnimationCurve__Evaluate(pUVar3,(fVar8 - this->_startTime_5__3) / this->_len_5__2);
						InGameUI__SetBossBurstPct(__this_00,fVar8,fVar7);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
			else {
				InGameUI__SetBossBurstPct(__this_00,1.15,0.0);
				pUVar2 = __this_00->WrapperBossBurst;
				if ((pUVar2 != (UnityEngine_RectTransform_o *)0x0) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar6,false);
					return false;
				}
			}
		}
	LAB_1805407a3:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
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
	// RVA: 0x5407B0 Offset: 0x53FBB0 VA: 0x1805407B0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void InGameUI_<_RunBossBurst>d__136__System_Collections_IEnumerator_Reset(InGameUI___RunBossBurst_d__136_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_InGameUI_<_RunBossBurst>d__136_System_Collections_IEnumerator_Reset__);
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
private sealed class InGameUI.<_RunClearBonus>d__125 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1071
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public InGameUI <>4__this; // 0x18
	private float <startTime>5__2; // 0x20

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

	// RVA: 0x5407F0 Offset: 0x53FBF0 VA: 0x1805407F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool InGameUI_<_RunClearBonus>d__125__MoveNext(InGameUI___RunClearBonus_d__125_o *this, MethodInfo *method)
		int iVar1;
		InGameUI_o *pIVar2;
		UnityEngine_CanvasGroup_o *pUVar3;
		I2_Loc_Localize_o *__this_00;
		I2_Loc_LocalizationParamsManager_o *mgr;
		PickupMgr_o *__this_01;
		code *pcVar4;
		undefined uVar5;
		int32_t value;
		UnityEngine_GameObject_o *pUVar6;
		System_Collections_Generic_IEnumerator_float__o *pSVar7;
		float fVar8;

		if (DAT_183442702 == '\0') {
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_1691/*"Field Cleared!"*/);
			DAT_183442702 = '\x01';
		}
		iVar1 = this->__1__state;
		pIVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((pIVar2 != (InGameUI_o *)0x0) && (pUVar3 = pIVar2->GrpClearBonus, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0)) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar6,true);
				pUVar3 = pIVar2->GrpClearBonus;
				if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
					UnityEngine_CanvasGroup__set_alpha(pUVar3,0.0);
					__this_00 = pIVar2->LocClearGoldLabel;
					if (__this_00 != (I2_Loc_Localize_o *)0x0) {
						I2_Loc_Localize__SetTerm__ICF2(__this_00,"Field Cleared!");
						mgr = pIVar2->ParamsClearGold;
						__this_01 = PickupMgr_TypeInfo->static_fields->I;
						if (__this_01 != (PickupMgr_o *)0x0) {
							value = PickupMgr__GetClearBonus(__this_01);
							I2_Loc_LocUtl__SetParameterValue(mgr,"num",value);
							pUVar3 = pIVar2->GrpClearBonus;
							pSVar7 = UIUtl___FadeGroup(pUVar3,1.0,0.125);
							fVar8 = MECUtl__WaitUntilDone(pSVar7,0);
							this->__2__current = fVar8;
							this->__1__state = 1;
							return true;
						}
					}
				}
			}
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				fVar8 = UnityEngine_Time__get_time();
				this->_startTime_5__2 = fVar8;
			}
			else {
				if (iVar1 != 2) {
					if (iVar1 != 3) {
						return false;
					}
					this->__1__state = -1;
					if (((pIVar2 != (InGameUI_o *)0x0) && (pUVar3 = pIVar2->GrpClearBonus, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0)) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar6,false);
						return false;
					}
					goto LAB_180540a76;
				}
				this->__1__state = -1;
			}
			fVar8 = UnityEngine_Time__get_time();
			if (fVar8 - this->_startTime_5__2 < 1.5) {
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
			if (pIVar2 != (InGameUI_o *)0x0) {
				pUVar3 = pIVar2->GrpClearBonus;
				pSVar7 = UIUtl___FadeGroup(pUVar3,0.0,0.125);
				fVar8 = MECUtl__WaitUntilDone(pSVar7,0);
				this->__2__current = fVar8;
				this->__1__state = 3;
				return true;
			}
		}
	LAB_180540a76:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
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
	// RVA: 0x540A80 Offset: 0x53FE80 VA: 0x180540A80 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void InGameUI_<_RunClearBonus>d__125__System_Collections_IEnumerator_Reset(InGameUI___RunClearBonus_d__125_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_InGameUI_<_RunClearBonus>d__125_System_Collections_IEnumerator_Reset__);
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
private sealed class InGameUI.<_RunDamaged>d__140 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1072
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PieceDmgType dmgType; // 0x18
	public InGameUI <>4__this; // 0x20
	private Color <c>5__2; // 0x28
	private float <fadeLen>5__3; // 0x38
	private float <startTime>5__4; // 0x3C
	private float <pulseStartTime>5__5; // 0x40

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

	// RVA: 0x540AC0 Offset: 0x53FEC0 VA: 0x180540AC0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool InGameUI_<_RunDamaged>d__140__MoveNext(InGameUI___RunDamaged_d__140_o *this, MethodInfo *method)
		int iVar1;
		InGameUI_o *pIVar2;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_00;
		BattleSaveData_o *pBVar4;
		UpgradeMgr_o *pUVar5;
		UnityEngine_UI_Image_o *pUVar6;
		TimeMgr_o *pTVar7;
		code *pcVar8;
		bool bVar9;
		undefined uVar10;
		UnityEngine_GameObject_o *pUVar11;
		float fVar12;
		float fVar13;
		float fStack_18;
		float fStack_14;
		float fStack_10;
		float fStack_c;

		if (DAT_183442703 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183442703 = '\x01';
		}
		iVar1 = this->__1__state;
		pIVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			iVar1 = this->dmgType;
			this->_c_5__2.r = 1.0;
			this->_c_5__2.g = 0.0;
			this->_c_5__2.b = 0.0;
			this->_c_5__2.a = 1.0;
			if (iVar1 == 6) {
				fVar12 = 0.47;
				fVar13 = 0.72;
	LAB_180540b80:
				this->_c_5__2.r = fVar12;
				this->_c_5__2.g = fVar13;
				this->_c_5__2.b = 0.07;
				this->_c_5__2.a = 1.0;
			}
			else if (this->dmgType == 7) {
				fVar12 = 0.97;
				fVar13 = 0.52;
				goto LAB_180540b80;
			}
			if (((pIVar2 == (InGameUI_o *)0x0) || (pUVar6 = pIVar2->DamageOverlay, pUVar6 == (UnityEngine_UI_Image_o *)0x0)) || (pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6),pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180540f26;
			UnityEngine_GameObject__SetActive(pUVar11,true);
			this->_fadeLen_5__3 = 0.25;
			pTVar7 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_180540f26;
			this->_startTime_5__4 = pTVar7->_gameTime;
	LAB_180540be1:
			pTVar7 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_180540f26;
			if (pIVar2 == (InGameUI_o *)0x0) goto LAB_180540f26;
			if (pTVar7->_gameTime - this->_startTime_5__4 < this->_fadeLen_5__3) {
				pUVar6 = pIVar2->DamageOverlay;
				bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
				if (bVar9) {
					pTVar7 = TimeMgr_TypeInfo->static_fields->I;
					if (pTVar7 != (TimeMgr_o *)0x0) {
						fVar12 = TimeMgr__GetPct(pTVar7,this->_startTime_5__4,this->_fadeLen_5__3);
						pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
						if ((pAVar3 != (AnimCurveMgr_o *)0x0) && (__this_00 = pAVar3->CrvEaseOut,__this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
							fVar12 = UnityEngine_AnimationCurve__Evaluate(__this_00,1.0 - fVar12);
							pUVar6 = pIVar2->DamageOverlay;
							this->_c_5__2.a = fVar12;
							if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
								fStack_18 = this->_c_5__2.r;
								fStack_14 = this->_c_5__2.g;
								fStack_10 = this->_c_5__2.b;
								fStack_c = this->_c_5__2.a;
								pUVar6->set_color(&fStack_18) /*virtual slot 23*/;
								this->__1__state = 1;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
					goto LAB_180540f26;
				}
			}
			pUVar6 = pIVar2->DamageOverlay;
			bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
			if (bVar9) {
				return false;
			}
			pUVar6 = pIVar2->DamageOverlay;
			this->_c_5__2.a = 0.0;
			if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180540f26;
			fStack_18 = this->_c_5__2.r;
			fStack_14 = this->_c_5__2.g;
			fStack_10 = this->_c_5__2.b;
			fStack_c = this->_c_5__2.a;
			(*(pUVar6->klass->vtable)._23_set_color.methodPtr)(pUVar6,&fStack_18);
			pTVar7 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_180540f26;
			this->_pulseStartTime_5__5 = pTVar7->_gameTime;
			this->_c_5__2.r = 1.0;
			this->_c_5__2.g = 0.0;
			this->_c_5__2.b = 0.0;
			this->_c_5__2.a = 1.0;
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				goto LAB_180540be1;
			}
			if (iVar1 != 2) {
				return false;
			}
			this->__1__state = -1;
		}
		pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
		if (((pBVar4 != (BattleSaveData_o *)0x0) && (pUVar5 = UpgradeMgr_TypeInfo->static_fields->I, pUVar5 != (UpgradeMgr_o *)0x0)) && (pIVar2 != (InGameUI_o *)0x0)) {
			if (pBVar4->CurHealth / (float)pUVar5->MaxHealth < 0.2) {
				pUVar6 = pIVar2->DamageOverlay;
				bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
				if (bVar9) {
					pTVar7 = TimeMgr_TypeInfo->static_fields->I;
					if (pTVar7 != (TimeMgr_o *)0x0) {
						fVar12 = ApproxUtl__LowSin((this->_pulseStartTime_5__5 - pTVar7->_gameTime) * 3.25);
						pUVar6 = pIVar2->DamageOverlay;
						this->_c_5__2.a = fVar12 * 0.25 + 0.25;
						if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
							fStack_18 = this->_c_5__2.r;
							fStack_14 = this->_c_5__2.g;
							fStack_10 = this->_c_5__2.b;
							fStack_c = this->_c_5__2.a;
							pUVar6->set_color(&fStack_18) /*virtual slot 23*/;
							this->__1__state = 2;
							this->__2__current = 0.0;
							return true;
						}
					}
					goto LAB_180540f26;
				}
			}
			pUVar6 = pIVar2->DamageOverlay;
			bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
			if (bVar9) {
				return false;
			}
			pUVar6 = pIVar2->DamageOverlay;
			if ((pUVar6 != (UnityEngine_UI_Image_o *)0x0) && (pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6),pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar11,false);
				return false;
			}
		}
	LAB_180540f26:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar10 = (*pcVar8)();
		return (bool)uVar10;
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
	// RVA: 0x540F30 Offset: 0x540330 VA: 0x180540F30 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void InGameUI_<_RunDamaged>d__140__System_Collections_IEnumerator_Reset(InGameUI___RunDamaged_d__140_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_InGameUI_<_RunDamaged>d__140_System_Collections_IEnumerator_Reset__);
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
private sealed class InGameUI.<_RunDeathBonus>d__127 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1073
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public InGameUI <>4__this; // 0x18
	private float <startTime>5__2; // 0x20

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

	// RVA: 0x540F70 Offset: 0x540370 VA: 0x180540F70 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool InGameUI_<_RunDeathBonus>d__127__MoveNext(InGameUI___RunDeathBonus_d__127_o *this, MethodInfo *method)
		int iVar1;
		InGameUI_o *pIVar2;
		UnityEngine_CanvasGroup_o *pUVar3;
		I2_Loc_Localize_o *__this_00;
		BuildingMgr_o *pBVar4;
		code *pcVar5;
		undefined uVar6;
		UnityEngine_GameObject_o *pUVar7;
		System_Collections_Generic_IEnumerator_float__o *pSVar8;
		float fVar9;

		if (DAT_183442704 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_13961/*"Death Bonus!"*/);
			DAT_183442704 = '\x01';
		}
		iVar1 = this->__1__state;
		pIVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((pIVar2 != (InGameUI_o *)0x0) && (pUVar3 = pIVar2->GrpClearBonus, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0)) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar7,true);
				pUVar3 = pIVar2->GrpClearBonus;
				if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
					UnityEngine_CanvasGroup__set_alpha(pUVar3,0.0);
					__this_00 = pIVar2->LocClearGoldLabel;
					if (__this_00 != (I2_Loc_Localize_o *)0x0) {
						I2_Loc_Localize__SetTerm__ICF2(__this_00,"Death Bonus!");
						pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
						if (pBVar4 != (BuildingMgr_o *)0x0) {
							I2_Loc_LocUtl__SetParameterValue(pIVar2->ParamsClearGold,"num",pBVar4->BonusDeathGold);
							pUVar3 = pIVar2->GrpClearBonus;
							pSVar8 = UIUtl___FadeGroup(pUVar3,1.0,0.125);
							fVar9 = MECUtl__WaitUntilDone(pSVar8,0);
							this->__2__current = fVar9;
							this->__1__state = 1;
							return true;
						}
					}
				}
			}
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				fVar9 = UnityEngine_Time__get_time();
				this->_startTime_5__2 = fVar9;
			}
			else {
				if (iVar1 != 2) {
					if (iVar1 != 3) {
						return false;
					}
					this->__1__state = -1;
					if (((pIVar2 != (InGameUI_o *)0x0) && (pUVar3 = pIVar2->GrpClearBonus, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0)) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar7,false);
						return false;
					}
					goto LAB_1805411d7;
				}
				this->__1__state = -1;
			}
			fVar9 = UnityEngine_Time__get_time();
			if (fVar9 - this->_startTime_5__2 < 1.5) {
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
			if (pIVar2 != (InGameUI_o *)0x0) {
				pUVar3 = pIVar2->GrpClearBonus;
				pSVar8 = UIUtl___FadeGroup(pUVar3,0.0,0.125);
				fVar9 = MECUtl__WaitUntilDone(pSVar8,0);
				this->__2__current = fVar9;
				this->__1__state = 3;
				return true;
			}
		}
	LAB_1805411d7:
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
	// RVA: 0x5411E0 Offset: 0x5405E0 VA: 0x1805411E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void InGameUI_<_RunDeathBonus>d__127__System_Collections_IEnumerator_Reset(InGameUI___RunDeathBonus_d__127_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_InGameUI_<_RunDeathBonus>d__127_System_Collections_IEnumerator_Reset__);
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
private sealed class InGameUI.<_RunLevelCompleteBonus>d__129 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1074
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public InGameUI <>4__this; // 0x18
	public bool isFirstComplete; // 0x20
	public bool isFirsCharComplete; // 0x21
	public bool isFirstComboComplete; // 0x22
	public int amt; // 0x24
	private float <startTime>5__2; // 0x28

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

	// RVA: 0x5414A0 Offset: 0x5408A0 VA: 0x1805414A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool InGameUI_<_RunLevelCompleteBonus>d__129__MoveNext(InGameUI___RunLevelCompleteBonus_d__129_o *this, MethodInfo *method)
		int iVar1;
		InGameUI_o *pIVar2;
		UnityEngine_CanvasGroup_o *pUVar3;
		I2_Loc_Localize_o *__this_00;
		code *pcVar4;
		System_String_o *primary;
		undefined uVar5;
		UnityEngine_GameObject_o *pUVar6;
		System_Collections_Generic_IEnumerator_float__o *pSVar7;
		float fVar8;

		if (DAT_183442705 == '\0') {
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9197/*"Character Completion Bonus!"*/);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_13347/*"Level Completion Bonus!"*/);
			FUN_1802b54c0(&StringLiteral_2494/*"Fusion Completion Bonus!"*/);
			FUN_1802b54c0(&StringLiteral_1942/*"First Completion Bonus!"*/);
			DAT_183442705 = '\x01';
		}
		iVar1 = this->__1__state;
		pIVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((pIVar2 != (InGameUI_o *)0x0) && (pUVar3 = pIVar2->GrpClearBonus, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0)) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar6,true);
				pUVar3 = pIVar2->GrpClearBonus;
				if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
					UnityEngine_CanvasGroup__set_alpha(pUVar3,0.0);
					__this_00 = pIVar2->LocClearGoldLabel;
					primary = "First Completion Bonus!";
					if (((this->isFirstComplete == false) && (primary = "Character Completion Bonus!", this->isFirsCharComplete == false)) && (primary = "Fusion Completion Bonus!", this->isFirstComboComplete == false)) {
						primary = "Level Completion Bonus!";
					}
					if (__this_00 != (I2_Loc_Localize_o *)0x0) {
						I2_Loc_Localize__SetTerm__ICF2(__this_00,primary);
						I2_Loc_LocUtl__SetParameterValue(pIVar2->ParamsClearGold,"num",this->amt);
						pUVar3 = pIVar2->GrpClearBonus;
						pSVar7 = UIUtl___FadeGroup(pUVar3,1.0,0.125);
						fVar8 = MECUtl__WaitUntilDone(pSVar7,0);
						this->__2__current = fVar8;
						this->__1__state = 1;
						return true;
					}
				}
			}
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				fVar8 = UnityEngine_Time__get_time();
				this->_startTime_5__2 = fVar8;
			}
			else {
				if (iVar1 != 2) {
					if (iVar1 == 3) {
						this->__1__state = -1;
						if (((pIVar2 == (InGameUI_o *)0x0) || (pUVar3 = pIVar2->GrpClearBonus, pUVar3 == (UnityEngine_CanvasGroup_o *)0x0)) || (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054174e;
						UnityEngine_GameObject__SetActive(pUVar6,false);
					}
					return false;
				}
				this->__1__state = -1;
			}
			fVar8 = UnityEngine_Time__get_time();
			if (fVar8 - this->_startTime_5__2 < 1.5) {
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
			if (pIVar2 != (InGameUI_o *)0x0) {
				pUVar3 = pIVar2->GrpClearBonus;
				pSVar7 = UIUtl___FadeGroup(pUVar3,0.0,0.125);
				fVar8 = MECUtl__WaitUntilDone(pSVar7,0);
				this->__2__current = fVar8;
				this->__1__state = 3;
				return true;
			}
		}
	LAB_18054174e:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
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
	// RVA: 0x541760 Offset: 0x540B60 VA: 0x180541760 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void InGameUI_<_RunLevelCompleteBonus>d__129__System_Collections_IEnumerator_Reset(InGameUI___RunLevelCompleteBonus_d__129_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_InGameUI_<_RunLevelCompleteBonus>d__129_System_Collections_IEnumerator_Reset__);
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
private sealed class InGameUI.<_RunLevelIntro>d__108 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1075
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public InGameUI <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private float <startAlpha>5__3; // 0x24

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

	// RVA: 0x5417A0 Offset: 0x540BA0 VA: 0x1805417A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool InGameUI_<_RunLevelIntro>d__108__MoveNext(InGameUI___RunLevelIntro_d__108_o *this, MethodInfo *method)
		float fVar1;
		InGameUI_o *pIVar2;
		I2_Loc_LocalizationParamsManager_o *mgr;
		LevelMgr_o *pLVar3;
		LevelInfo_o *pLVar4;
		I2_Loc_Localize_o *__this_00;
		AudioMgr_o *__this_01;
		TMPro_TextMeshProUGUI_o *pTVar5;
		UnityEngine_CanvasGroup_o *pUVar6;
		code *pcVar7;
		undefined uVar8;
		int32_t value;
		System_String_o *primary;
		System_Collections_Generic_IEnumerator_float__o *pSVar9;
		UnityEngine_GameObject_o *pUVar10;
		float fVar11;
		UnityEngine_Color_o UStack_38;
		UnityEngine_Color_o aUStack_28 [2];

		if (DAT_183442706 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10529/*"event:/stingers/level_intro"*/);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			DAT_183442706 = '\x01';
		}
		pIVar2 = this->__4__this;
		switch(this->__1__state) {
		case 0:
			this->__1__state = -1;
			fVar11 = MEC_Timing__WaitForSeconds(1.0);
			this->__2__current = fVar11;
			this->__1__state = 1;
			return true;
		case 1:
			this->__1__state = -1;
			if (((pIVar2 != (InGameUI_o *)0x0) && (pUVar6 = pIVar2->GrpLayerInfo, pUVar6 != (UnityEngine_CanvasGroup_o *)0x0)) && (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6),pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar10,true);
				pUVar6 = pIVar2->GrpLayerInfo;
				if (pUVar6 != (UnityEngine_CanvasGroup_o *)0x0) {
					UnityEngine_CanvasGroup__set_alpha(pUVar6,1.0);
					pTVar5 = pIVar2->TxtLayerNum;
					if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
						UStack_38.r = 1.0;
						UStack_38.g = 1.0;
						UStack_38.b = 1.0;
						UStack_38.a = 0.0;
						pTVar5->set_color(&UStack_38) /*virtual slot 23*/;
						pTVar5 = pIVar2->TxtLayerName;
						if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
							UStack_38.r = 1.0;
							UStack_38.g = 1.0;
							UStack_38.b = 1.0;
							UStack_38.a = 0.0;
							pTVar5->set_color(&UStack_38) /*virtual slot 23*/;
							fVar11 = MEC_Timing__WaitForSeconds(0.5);
							this->__2__current = fVar11;
							this->__1__state = 2;
							return true;
						}
					}
				}
			}
			goto code_r0x000180541cf3;
		case 2:
			this->__1__state = -1;
			if (pIVar2 != (InGameUI_o *)0x0) {
				mgr = pIVar2->ParamsLayerNum;
				pLVar3 = LevelMgr_TypeInfo->static_fields->I;
				if ((pLVar3 != (LevelMgr_o *)0x0) && (pLVar4 = pLVar3->CurLevelInfo, pLVar4 != (LevelInfo_o *)0x0)) {
					value = LevelInfo__GetLevelNum(pLVar4);
					I2_Loc_LocUtl__SetParameterValue(mgr,"num",value);
					__this_00 = pIVar2->LocLayerName;
					pLVar3 = LevelMgr_TypeInfo->static_fields->I;
					if ((pLVar3 != (LevelMgr_o *)0x0) && ((pLVar4 = pLVar3->CurLevelInfo, pLVar4 != (LevelInfo_o *)0x0 && (primary = LevelInfo__GetNameSlug(pLVar4),__this_00 != (I2_Loc_Localize_o *)0x0)))) {
						I2_Loc_Localize__SetTerm__ICF2(__this_00,primary);
						__this_01 = AudioMgr_TypeInfo->static_fields->I;
						if (__this_01 != (AudioMgr_o *)0x0) {
							AudioMgr__PlayEvent(__this_01,"event:/stingers/level_intro",(UnityEngine_Transform_o *)0x0,1.0);
							pTVar5 = pIVar2->TxtLayerNum;
							UStack_38.r = 1.0;
							UStack_38.g = 1.0;
							UStack_38.b = 1.0;
							UStack_38.a = 1.0;
							aUStack_28[0].r = 1.0;
							aUStack_28[0].g = 1.0;
							aUStack_28[0].b = 1.0;
							aUStack_28[0].a = 0.0;
							pSVar9 = UIUtl___FadeText(pTVar5,aUStack_28,&UStack_38,0.25);
							MEC_Timing__RunCoroutine(pSVar9);
							fVar11 = MEC_Timing__WaitForSeconds(0.5);
							this->__2__current = fVar11;
							this->__1__state = 3;
							return true;
						}
					}
				}
			}
			goto code_r0x000180541cf3;
		case 3:
			this->__1__state = -1;
			if (pIVar2 == (InGameUI_o *)0x0) goto code_r0x000180541cf3;
			pTVar5 = pIVar2->TxtLayerName;
			aUStack_28[0].r = 1.0;
			aUStack_28[0].g = 1.0;
			aUStack_28[0].b = 1.0;
			aUStack_28[0].a = 1.0;
			UStack_38.r = 1.0;
			UStack_38.g = 1.0;
			UStack_38.b = 1.0;
			UStack_38.a = 0.0;
			pSVar9 = UIUtl___FadeText(pTVar5,&UStack_38,aUStack_28,0.25);
			MEC_Timing__RunCoroutine(pSVar9);
			fVar11 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar11;
			break;
		case 4:
			this->__1__state = -1;
			break;
		case 5:
			this->__1__state = -1;
			goto code_r0x000180541c0b;
		default:
			goto LAB_180541cd4;
		}
		fVar11 = UnityEngine_Time__get_time();
		if (fVar11 - this->_startTime_5__2 < 1.75) {
			this->__1__state = 4;
			this->__2__current = 0.0;
			return true;
		}
		if ((pIVar2 != (InGameUI_o *)0x0) && (pUVar6 = pIVar2->GrpLayerInfo, pUVar6 != (UnityEngine_CanvasGroup_o *)0x0)) {
			fVar11 = UnityEngine_CanvasGroup__get_alpha(pUVar6);
			this->_startAlpha_5__3 = fVar11;
			fVar11 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar11;
	code_r0x000180541c0b:
			fVar11 = UnityEngine_Time__get_time();
			if (0.125 <= fVar11 - this->_startTime_5__2) {
				if ((pIVar2 != (InGameUI_o *)0x0) && (pUVar6 = pIVar2->GrpLayerInfo, pUVar6 != (UnityEngine_CanvasGroup_o *)0x0)) {
					UnityEngine_CanvasGroup__set_alpha(pUVar6,0.0);
					pUVar6 = pIVar2->GrpLayerInfo;
					if ((pUVar6 != (UnityEngine_CanvasGroup_o *)0x0) && (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6),pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar10,false);
	LAB_180541cd4:
						return false;
					}
				}
			}
			else {
				fVar11 = UnityEngine_Time__get_time();
				if (pIVar2 != (InGameUI_o *)0x0) {
					pUVar6 = pIVar2->GrpLayerInfo;
					fVar1 = this->_startAlpha_5__3;
					fVar11 = (fVar11 - this->_startTime_5__2) * 8.0;
					if (fVar11 < 0.0) {
						fVar11 = 0.0;
					}
					else if (1.0 < fVar11) {
						fVar11 = 1.0;
					}
					if (pUVar6 != (UnityEngine_CanvasGroup_o *)0x0) {
						UnityEngine_CanvasGroup__set_alpha(pUVar6,(0.0 - fVar1) * fVar11 + fVar1);
						this->__1__state = 5;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
	code_r0x000180541cf3:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar8 = (*pcVar7)();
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
	// RVA: 0x541D20 Offset: 0x541120 VA: 0x180541D20 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void InGameUI_<_RunLevelIntro>d__108__System_Collections_IEnumerator_Reset(InGameUI___RunLevelIntro_d__108_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_InGameUI_<_RunLevelIntro>d__108_System_Collections_IEnumerator_Reset__);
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
private sealed class InGameUI.<_RunLvlIconDisappear>d__133 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1076
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public Image img; // 0x18
	private float <startTime>5__2; // 0x20
	private float <len>5__3; // 0x24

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

	// RVA: 0x541D60 Offset: 0x541160 VA: 0x180541D60 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool InGameUI_<_RunLvlIconDisappear>d__133__MoveNext(InGameUI___RunLvlIconDisappear_d__133_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_UI_Image_o *pUVar2;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_00;
		code *pcVar4;
		undefined uVar5;
		UnityEngine_RectTransform_o *__this_01;
		UnityEngine_GameObject_o *__this_02;
		float fVar6;
		float fVar7;
		undefined4 uStack_28;
		undefined4 uStack_24;
		undefined4 uStack_20;
		float fStack_1c;

		if (DAT_183442707 == '\0') {
			FUN_1802b54c0();
			DAT_183442707 = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar6 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar6;
			this->_len_5__3 = 0.2;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar6 = UnityEngine_Time__get_time();
		if (this->_len_5__3 <= fVar6 - this->_startTime_5__2) {
			pUVar2 = this->img;
			if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
				__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
				if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(__this_02,false);
					return false;
				}
			}
		}
		else {
			fVar6 = UnityEngine_Time__get_time();
			pUVar2 = this->img;
			fVar6 = (fVar6 - this->_startTime_5__2) / this->_len_5__3;
			if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
				__this_01 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar2);
				pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
				if ((pAVar3 != (AnimCurveMgr_o *)0x0) && (__this_00 = pAVar3->CrvEaseOut, __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
					fVar7 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar6);
					if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
						UnityEngine_RectTransform__set_anchoredPosition(__this_01,(UnityEngine_Vector2_o)((ulonglong)(uint)(fVar7 * 10.0) << 0x20));
						pUVar2 = this->img;
						fStack_1c = 1.0 - fVar6;
						if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
							uStack_28 = 0x3f800000;
							uStack_24 = 0x3f800000;
							uStack_20 = 0x3f800000;
							pUVar2->set_color(&uStack_28) /*virtual slot 23*/;
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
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
	// RVA: 0x541F30 Offset: 0x541330 VA: 0x180541F30 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void InGameUI_<_RunLvlIconDisappear>d__133__System_Collections_IEnumerator_Reset(InGameUI___RunLvlIconDisappear_d__133_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_InGameUI_<_RunLvlIconDisappear>d__133_System_Collections_IEnumerator_Reset__);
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
private sealed class InGameUI.<_RunPollClosed>d__159 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1077
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public InGameUI <>4__this; // 0x18
	private float <len>5__2; // 0x20
	private float <startTime>5__3; // 0x24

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

	// RVA: 0x541F70 Offset: 0x541370 VA: 0x180541F70 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool InGameUI_<_RunPollClosed>d__159__MoveNext(InGameUI___RunPollClosed_d__159_o *this, MethodInfo *method)
		int iVar1;
		InGameUI_o *pIVar2;
		TimeMgr_o *pTVar3;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar4;
		undefined uVar5;
		UnityEngine_GameObject_o *__this_01;
		float fVar6;
		float fVar7;

		if (DAT_183442708 == '\0') {
			FUN_1802b54c0();
			DAT_183442708 = '\x01';
		}
		iVar1 = this->__1__state;
		pIVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			this->_len_5__2 = 3.0;
			fVar6 = UnityEngine_Time__get_time();
			this->_startTime_5__3 = fVar6;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar6 = UnityEngine_Time__get_time();
		if (this->_len_5__2 <= fVar6 - this->_startTime_5__3) {
			if (((pIVar2 != (InGameUI_o *)0x0) && (__this_00 = pIVar2->WrapperTwitch, __this_00 != (UnityEngine_RectTransform_o *)0x0)) && (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),__this_01 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(__this_01,false);
				return false;
			}
		}
		else {
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 != (TimeMgr_o *)0x0) {
				if (pTVar3->_gameSpeed == 0.0) {
					fVar6 = this->_startTime_5__3;
					fVar7 = UnityEngine_Time__get_deltaTime();
					this->_startTime_5__3 = fVar7 + fVar6;
				}
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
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
	// RVA: 0x542080 Offset: 0x541480 VA: 0x180542080 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void InGameUI_<_RunPollClosed>d__159__System_Collections_IEnumerator_Reset(InGameUI___RunPollClosed_d__159_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_InGameUI_<_RunPollClosed>d__159_System_Collections_IEnumerator_Reset__);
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
private sealed class InGameUI.<_RunTwitchTimer>d__156 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1078
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public InGameUI <>4__this; // 0x18
	public float len; // 0x20
	private float <startTime>5__2; // 0x24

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

	// RVA: 0x542590 Offset: 0x541990 VA: 0x180542590 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool InGameUI_<_RunTwitchTimer>d__156__MoveNext(InGameUI___RunTwitchTimer_d__156_o *this, MethodInfo *method)
		int iVar1;
		InGameUI_o *pIVar2;
		UnityEngine_UI_Slider_o *pUVar3;
		I2_Loc_Localize_o *pIVar4;
		code *pcVar5;
		undefined uVar6;
		UnityEngine_GameObject_o *pUVar7;
		UnityEngine_RectTransform_o *pUVar8;
		float fVar9;

		if (DAT_183442709 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&StringLiteral_12665/*"twitch_random_vote_in_progress"*/);
			DAT_183442709 = '\x01';
		}
		iVar1 = this->__1__state;
		pIVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((pIVar2 == (InGameUI_o *)0x0) || (pUVar8 = pIVar2->WrapperTwitch, pUVar8 == (UnityEngine_RectTransform_o *)0x0)) || (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar8),pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805427ce;
			UnityEngine_GameObject__SetActive(pUVar7,true);
			pIVar4 = pIVar2->LocTwitchDesc;
			if (pIVar4 == (I2_Loc_Localize_o *)0x0) goto LAB_1805427ce;
			I2_Loc_Localize__SetTerm__ICF2(pIVar4,"twitch_random_vote_in_progress");
			pIVar4 = pIVar2->LocTwitchDesc;
			if ((pIVar4 == (I2_Loc_Localize_o *)0x0) || (pUVar8 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pIVar4,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__),pUVar8 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1805427ce;
			UnityEngine_RectTransform__set_offsetMin(pUVar8,(UnityEngine_Vector2_o)0x41f0000040a00000);
			pUVar3 = pIVar2->SldTwitchProgress;
			if ((pUVar3 == (UnityEngine_UI_Slider_o *)0x0) || (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805427ce;
			UnityEngine_GameObject__SetActive(pUVar7,true);
			fVar9 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar9;
		}
		else {
			if (iVar1 != 1) {
				if (iVar1 != 2) {
					return false;
				}
				this->__1__state = -1;
				return false;
			}
			this->__1__state = -1;
		}
		fVar9 = UnityEngine_Time__get_time();
		if (this->len <= fVar9 - this->_startTime_5__2) {
			if (((pIVar2 != (InGameUI_o *)0x0) && (pUVar3 = pIVar2->SldTwitchProgress, pUVar3 != (UnityEngine_UI_Slider_o *)0x0)) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar7,false);
				pIVar4 = pIVar2->LocTwitchDesc;
				if ((pIVar4 != (I2_Loc_Localize_o *)0x0) && (pUVar8 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pIVar4,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__),pUVar8 != (UnityEngine_RectTransform_o *)0x0)) {
					UnityEngine_RectTransform__set_offsetMin(pUVar8,(UnityEngine_Vector2_o)0x4170000040a00000);
					this->__1__state = 2;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
		else {
			fVar9 = UnityEngine_Time__get_time();
			if ((pIVar2 != (InGameUI_o *)0x0) && (pUVar3 = pIVar2->SldTwitchProgress, pUVar3 != (UnityEngine_UI_Slider_o *)0x0)) {
				pUVar3->set_value(1.0 - (fVar9 - this->_startTime_5__2) / this->len) /*virtual slot 47*/;
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
	LAB_1805427ce:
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
	// RVA: 0x5427E0 Offset: 0x541BE0 VA: 0x1805427E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void InGameUI_<_RunTwitchTimer>d__156__System_Collections_IEnumerator_Reset(InGameUI___RunTwitchTimer_d__156_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_InGameUI_<_RunTwitchTimer>d__156_System_Collections_IEnumerator_Reset__);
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
