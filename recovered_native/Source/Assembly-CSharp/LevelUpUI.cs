// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LevelUpUI（另含 24 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class LevelUpUI : OverlayUI // TypeDefIndex: 1131
{
	// Fields
	public static LevelUpUI I; // 0x0
	public PixelCanvasScaler PixCvsScaler; // 0x120
	public LevelUpType Type; // 0x128
	public LevelUpPage CurPage; // 0x12C
	private bool _isFuserRevealed; // 0x130
	public SlidingPanel PanelMain; // 0x138
	public Localize LocTitleMain; // 0x140
	public TextMeshProUGUI TxtTitleMain; // 0x148
	public LocalizationParamsManager ParamsTitle; // 0x150
	public Localize LocTitleSelection; // 0x158
	public SlidingPanel PanelSelection; // 0x160
	public RectTransform WrapperSelectionContent; // 0x168
	public CoolButton BtnViewStatsClose; // 0x170
	public DetailedStatsPanel StatPanel; // 0x178
	public CoolButton BtnViewStatsContinue; // 0x180
	public CharInfoPanel BasicInfoPanel; // 0x188
	public GameObject WrapperBasicInfo; // 0x190
	public GameObject WrapperDetailedStats; // 0x198
	public bool IsShowingDetailedStats; // 0x1A0
	public CoolButton BtnStatDisplayToggle; // 0x1A8
	public Localize LocStatDisplayToggle; // 0x1B0
	private int[] _tmpStats; // 0x1B8
	public GameObject WrapperLvlUpBtnPrompts; // 0x1C0
	public CoolButton BtnPickUpgradeClose; // 0x1C8
	public CoolButtonGroup LevelUpBtnGrp; // 0x1D0
	public HorizontalLayoutGroup LevelUpLayoutGrp; // 0x1D8
	private int _numUpgradeChoices; // 0x1E0
	public LevelUpBtn[] Btns; // 0x1E8
	public SerializedObjectPool<LevelUpStatRow> StatRowPool; // 0x1F0
	public CharInfoPanel PickUpgradesCharPanel; // 0x1F8
	public RectTransform WrapperCurHeroes; // 0x200
	public LevelUpCurEquipItem[] CurHeroItems; // 0x208
	public RectTransform WrapperCurPassives; // 0x210
	public LevelUpCurEquipItem[] CurPassiveItems; // 0x218
	public PetDisplayItemBattle[] CurPetItems; // 0x220
	private bool _isBanishing; // 0x228
	public TextMeshProUGUI TxtCurGold; // 0x230
	public CoolButton BtnReroll; // 0x238
	public Localize LocReroll; // 0x240
	public LocalizationParamsManager ParamsReroll; // 0x248
	private int _rerollCost; // 0x250
	public CoolButton BtnBanish; // 0x258
	public Localize LocBanish; // 0x260
	public LocalizationParamsManager ParamsBanish; // 0x268
	public TwitchVoteBtn BtnLvlUpTwitchVote; // 0x270
	private bool _pickedFirstUpgrade; // 0x278
	private int _upgradeStreak; // 0x27C
	private CoroutineHandle _gambleAnim; // 0x280
	private bool _isAnimatingGamble; // 0x284
	private bool _doneAnimatingGamble; // 0x285
	private int _gambleIdx; // 0x288
	public CoolButton BtnSelectUpgrade; // 0x290
	public Localize LocSelectUpgrade; // 0x298
	private LevelUpBtn _selectedLvlUpBtn; // 0x2A0
	public LvlUpEquipTab CurEquipTab; // 0x2A8
	public GameObject WrapperEquipTabNav; // 0x2B0
	[NamedArray(typeof(LvlUpEquipTab))]
	public CoolButton[] EquipTabBtns; // 0x2B8
	[NamedArray(typeof(LvlUpEquipTab))]
	public GameObject[] WrapperEquipTabs; // 0x2C0
	public SlidingPanel PanelSelectionDetails; // 0x2C8
	public ScrollRect ScrlDetails; // 0x2D0
	public Localize LocDetailsCat; // 0x2D8
	public LocalizationParamsManager ParamsDetailCat; // 0x2E0
	public Localize LocDetailsName; // 0x2E8
	public LocalizationParamsManager ParamsDetailsName; // 0x2F0
	public LocalizationParamsManager ParamsDetailsDmg; // 0x2F8
	public Localize LocDetailsDesc; // 0x300
	public LocalizationParamsManager ParamsDetailsDesc; // 0x308
	public Localize LocDetailsComboDesc1; // 0x310
	public LocalizationParamsManager ParamsDetailsComboDesc1; // 0x318
	public Localize LocDetailsComboDesc2; // 0x320
	public LocalizationParamsManager ParamsDetailsComboDesc2; // 0x328
	public Localize LocDetailsComboDetails; // 0x330
	public LocalizationParamsManager ParamsDetailsComboDetails; // 0x338
	public GameObject WrapperDetailsStats; // 0x340
	public GameObject WrapperEvoName; // 0x348
	public EquipmentEvoPanel[] DetailsEvoPanels; // 0x350
	[NamedArray(typeof(LevelUpPage))]
	public GameObject[] Wrappers; // 0x358
	public CoolButton BtnTreasureContinue; // 0x360
	public Localize LocTreasureContinue; // 0x368
	public LocalizationParamsManager ParamsTreasureContinue; // 0x370
	public SlidingPanel PanelFuser; // 0x378
	public CoolButton BtnGotFuserClose; // 0x380
	public GameObject WrapperFuserOptions; // 0x388
	public CoolSelectableWrapper SelectableFuserOptions; // 0x390
	private float _fuserBGTime; // 0x398
	private float _fuserBGSpeed; // 0x39C
	private CoroutineHandle _bgSpeedLerpAnim; // 0x3A0
	public BtnPrompt BtnPromptFuserEncyclo; // 0x3A8
	public FuserOptionBtn BtnFuserFreeUpgrades; // 0x3B0
	public FuserOptionBtn BtnFuserCombo; // 0x3B8
	public FuserOptionBtn BtnFuserEvolution; // 0x3C0
	private FuserOptionType _selectedFuserOption; // 0x3C8
	public RectTransform XfmFuser; // 0x3D0
	public GameObject WrapperFuserPreviewCam; // 0x3D8
	public FuserPickupObj PreviewFuser; // 0x3E0
	public PartSys PartSysFuserShockwave; // 0x3E8
	public PartSys PartSysFuserSparks; // 0x3F0
	public PartSys PartSysFuserLargeBurst; // 0x3F8
	public Image ImgFuserBackground; // 0x400
	public Image ImgFuserBackgroundGlow; // 0x408
	public FreeUpgradeItem[] FuserItems; // 0x410
	public CoolButton BtnGotTreasureContinue; // 0x418
	public Localize LocGotTreasureContinue; // 0x420
	public LocalizationParamsManager ParamsGotTreasureContinue; // 0x428
	public BtnPromptLocParams LocParamsGotTreasureContinue; // 0x430
	public TextMeshProUGUI TxtGotTreasureContinue; // 0x438
	public CanvasGroup GrpEvoInfo; // 0x440
	public VerticalLayoutGroup VertGrpEvoInfo; // 0x448
	public ScrollRect ScrlEvoInf; // 0x450
	public EquipmentInfoPanel EvoInfPanel; // 0x458
	private EventInstance _loopingSFX; // 0x460
	private int _curEvoPage; // 0x468
	public GameObject WrapperEvoPrev; // 0x470
	public CoolButton BtnEvoPrev; // 0x478
	public GameObject WrapperEvoNext; // 0x480
	public CoolButton BtnEvoNext; // 0x488
	public GameObject WrapperSelectEvo; // 0x490
	public EvoSelectBtn[] EvoSelectBtns; // 0x498
	public SlidingPanel EvoSelectInfoSlider; // 0x4A0
	public EquipmentInfoPanel EvoSelectInfoPanel; // 0x4A8
	public CoolButton BtnTouchSelectEvo; // 0x4B0
	private int _selectedEvoIdx; // 0x4B8
	public TwitchVoteBtn BtnEvoTwitchVote; // 0x4C0
	private bool _isTwitchPolling; // 0x4C8
	private bool _isAwaitingPollResults; // 0x4C9
	private bool _receivedPollResults; // 0x4CA
	private bool _lastPollFailed; // 0x4CB
	private List<PollResult> _latestPollResults; // 0x4D0
	public GameObject WrapperSelectCombo; // 0x4D8
	public CoolSelectableWrapper SelectComboSelectable; // 0x4E0
	public ComboSelectItem[] ComboSelectItems; // 0x4E8
	private List<ComboSelectItem> _selectedComboBtns; // 0x4F0
	public TwitchVoteBtn BtnComboTwitchVote; // 0x4F8
	public AnimationCurve CrvInitialStarPulse; // 0x500
	private CoroutineHandle _curFuserBGStarAnim; // 0x508
	private int _numGoldGot; // 0x50C
	private const int kMinFuserGold = 75;
	private const int kMaxFuserGold = 150;
	public Image RendAutopickPointer; // 0x510
	private bool _skipAutopick; // 0x518
	private CoroutineHandle _autopickRoutine; // 0x51C
	private CoroutineHandle _fuserAnim; // 0x520
	private CoroutineHandle _fuserXfmAnim; // 0x524
	private bool _isRevealingEvo; // 0x528
	private bool _isRevealingCombo; // 0x529
	private bool _isRevealingFreeUpgrades; // 0x52A
	private List<UpgradeChoice> _availHeroUpgrades; // 0x530
	private List<UpgradeChoice> _availNewHeroes; // 0x538
	private List<UpgradeChoice> _availPassiveUpgrades; // 0x540
	private List<UpgradeChoice> _availNewPassives; // 0x548
	private List<UpgradeChoice> _availPetUpgrades; // 0x550
	private List<UpgradeChoice> _availNewPetUpgrades; // 0x558
	private List<UpgradeChoice> _availMerges; // 0x560
	private List<HeroCombo> _availHCombos; // 0x568
	private List<UpgradeChoice> _prevChoices; // 0x570
	private List<UpgradeChoice> _choices; // 0x578
	private List<int> _fusionChoices; // 0x580
	private Random _rnd; // 0x588
	private EvoSelectBtn _hoveredEvo; // 0x590
	private const float kDefaultStarOpacity = 0.05;
	private const float kDefaultStarSpeed = -0.05;
	private const float kPointerLen = 0.3;
	private float _lastVibrateTime; // 0x598
	private float _lastVibrateIntensity; // 0x59C
	private float _lastVibrateLen; // 0x5A0
	private CoroutineHandle _vbWaitAnim; // 0x5A4

	// Methods

	// RVA: 0x54C5D0 Offset: 0x54B9D0 VA: 0x18054C5D0
	private void Awake()
	{
		// Ghidra: void LevelUpUI__Awake(LevelUpUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		TwitchVoteBtn_o *pTVar5;
		UnityEngine_UI_Image_o *pUVar6;
		CoolButtonGroup_o *pCVar7;
		DelegateUtl_CoolButtonEvent_o *pDVar8;
		DelegateUtl_CoolButtonChangedEvent_o *a;
		CoolButton_array *pCVar9;
		code *pcVar10;
		System_Action_o *pSVar11;
		DelegateUtl_NoArgsEvent_o *pDVar12;
		UnityEngine_Material_o *pUVar13;
		UnityEngine_Material_o *pUVar14;
		System_IOAsyncCallback_o *pSVar15;
		System_EventHandler_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar16;
		UnityEngine_GameObject_o *__this_01;
		DelegateUtl_NoArgsEvent_o *pDVar17;
		DelegateUtl_NoArgsEvent_o *pDVar18;
		uint uVar19;

		if (DAT_18344277b == '\0') {
			FUN_1802b54c0(&DelegateUtl_CoolButtonChangedEvent_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_CoolButtonEvent_TypeInfo);
			FUN_1802b54c0(&Method_LevelUpUI_OnBanishClicked__);
			FUN_1802b54c0(&Method_LevelUpUI_OnCharEquipClicked__);
			FUN_1802b54c0(&Method_LevelUpUI_OnCloseClicked__);
			FUN_1802b54c0(&Method_LevelUpUI_OnComboVoteClicked__);
			FUN_1802b54c0(&Method_LevelUpUI_OnContinueClicked__);
			FUN_1802b54c0(&Method_LevelUpUI_OnEvoVoteClicked__);
			FUN_1802b54c0(&Method_LevelUpUI_OnGrpEntered__);
			FUN_1802b54c0(&Method_LevelUpUI_OnGrpExited__);
			FUN_1802b54c0(&Method_LevelUpUI_OnGrpNav__);
			FUN_1802b54c0(&Method_LevelUpUI_OnLvlUpVoteClicked__);
			FUN_1802b54c0(&Method_LevelUpUI_OnNextEvoClicked__);
			FUN_1802b54c0(&Method_LevelUpUI_OnPetEquipClicked__);
			FUN_1802b54c0(&Method_LevelUpUI_OnPrevEvoClicked__);
			FUN_1802b54c0(&Method_LevelUpUI_OnRerollClicked__);
			FUN_1802b54c0(&Method_LevelUpUI_OnRerollHover__);
			FUN_1802b54c0(&Method_LevelUpUI_OnSelectUpgradeClicked__);
			FUN_1802b54c0(&Method_LevelUpUI_OnStatsToggled__);
			FUN_1802b54c0(&Method_LevelUpUI_OnTouchSelectEvoClicked__);
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14683/*"_GlowIntensity"*/);
			DAT_18344277b = '\x01';
		}
		pCVar4 = this->BtnViewStatsContinue;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar16 = pCVar4->OnClicked;
			pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnContinueClicked__);
			pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
			pDVar18 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar16 = pDVar18;
			if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar17 = pDVar18;
				if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar17 = pDVar12;
				}
				if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar12);
					pcVar10 = (code *)swi(3);
					(*pcVar10)();
					return;
				}
				pCVar4->OnClicked = pDVar17;
				if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar16 = pDVar12;
				}
				if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar10 = (code *)swi(3);
					(*pcVar10)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar16);
			pCVar4 = this->BtnReroll;
			if (pCVar4 != (CoolButton_o *)0x0) {
				pDVar16 = pCVar4->OnClicked;
				pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnRerollClicked__);
				pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
				pDVar16 = pDVar18;
				if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar17 = pDVar18;
					if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar17 = pDVar12;
					}
					if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar12);
						pcVar10 = (code *)swi(3);
						(*pcVar10)();
						return;
					}
					pCVar4->OnClicked = pDVar17;
					if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar16 = pDVar12;
					}
					if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar10 = (code *)swi(3);
						(*pcVar10)();
						return;
					}
				}
				thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar16);
				pCVar4 = this->BtnReroll;
				if (pCVar4 != (CoolButton_o *)0x0) {
					pDVar16 = pCVar4->OnHover;
					pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnRerollHover__);
					pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
					pDVar16 = pDVar18;
					if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar4->OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar17 = pDVar18;
						if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar17 = pDVar12;
						}
						if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar12);
							pcVar10 = (code *)swi(3);
							(*pcVar10)();
							return;
						}
						pCVar4->OnHover = pDVar17;
						if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar16 = pDVar12;
						}
						if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar10 = (code *)swi(3);
							(*pcVar10)();
							return;
						}
					}
					thunk_FUN_180331db0(&pCVar4->OnHover,pDVar16);
					pCVar4 = this->BtnBanish;
					if (pCVar4 != (CoolButton_o *)0x0) {
						pDVar16 = pCVar4->OnClicked;
						pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnBanishClicked__);
						pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
						pDVar16 = pDVar18;
						if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar17 = pDVar18;
							if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar17 = pDVar12;
							}
							if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar12);
								pcVar10 = (code *)swi(3);
								(*pcVar10)();
								return;
							}
							pCVar4->OnClicked = pDVar17;
							if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar16 = pDVar12;
							}
							if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
								pcVar10 = (code *)swi(3);
								(*pcVar10)();
								return;
							}
						}
						thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar16);
						pTVar5 = this->BtnLvlUpTwitchVote;
						if ((pTVar5 != (TwitchVoteBtn_o *)0x0) && (pCVar4 = pTVar5->Btn, pCVar4 != (CoolButton_o *)0x0)) {
							pDVar16 = pCVar4->OnClicked;
							pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
							System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnLvlUpVoteClicked__);
							pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
							pDVar16 = pDVar18;
							if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
							}
							else {
								pDVar17 = pDVar18;
								if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar17 = pDVar12;
								}
								if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar12);
									pcVar10 = (code *)swi(3);
									(*pcVar10)();
									return;
								}
								pCVar4->OnClicked = pDVar17;
								if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar16 = pDVar12;
								}
								if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
									pcVar10 = (code *)swi(3);
									(*pcVar10)();
									return;
								}
							}
							thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar16);
							pCVar4 = this->BtnTreasureContinue;
							if (pCVar4 != (CoolButton_o *)0x0) {
								pDVar16 = pCVar4->OnClicked;
								pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
								System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnContinueClicked__);
								pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
								pDVar16 = pDVar18;
								if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
								}
								else {
									pDVar17 = pDVar18;
									if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar17 = pDVar12;
									}
									if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar12);
										pcVar10 = (code *)swi(3);
										(*pcVar10)();
										return;
									}
									pCVar4->OnClicked = pDVar17;
									if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar16 = pDVar12;
									}
									if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
										pcVar10 = (code *)swi(3);
										(*pcVar10)();
										return;
									}
								}
								thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar16);
								pTVar5 = this->BtnEvoTwitchVote;
								if ((pTVar5 != (TwitchVoteBtn_o *)0x0) && (pCVar4 = pTVar5->Btn, pCVar4 != (CoolButton_o *)0x0)) {
									pDVar16 = pCVar4->OnClicked;
									pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
									System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnEvoVoteClicked__);
									pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
									pDVar16 = pDVar18;
									if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
									}
									else {
										pDVar17 = pDVar18;
										if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
											pDVar17 = pDVar12;
										}
										if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											FUN_1802b4830(pDVar12);
											pcVar10 = (code *)swi(3);
											(*pcVar10)();
											return;
										}
										pCVar4->OnClicked = pDVar17;
										if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
											pDVar16 = pDVar12;
										}
										if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
											pcVar10 = (code *)swi(3);
											(*pcVar10)();
											return;
										}
									}
									thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar16);
									pTVar5 = this->BtnComboTwitchVote;
									if ((pTVar5 != (TwitchVoteBtn_o *)0x0) && (pCVar4 = pTVar5->Btn, pCVar4 != (CoolButton_o *)0x0)) {
										pDVar16 = pCVar4->OnClicked;
										pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
										System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnComboVoteClicked__);
										pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
										pDVar16 = pDVar18;
										if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
										}
										else {
											pDVar17 = pDVar18;
											if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
												pDVar17 = pDVar12;
											}
											if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar12);
												pcVar10 = (code *)swi(3);
												(*pcVar10)();
												return;
											}
											pCVar4->OnClicked = pDVar17;
											if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
												pDVar16 = pDVar12;
											}
											if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
												pcVar10 = (code *)swi(3);
												(*pcVar10)();
												return;
											}
										}
										thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar16);
										pCVar4 = this->BtnGotTreasureContinue;
										if (pCVar4 != (CoolButton_o *)0x0) {
											pDVar16 = pCVar4->OnClicked;
											pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
											System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnContinueClicked__);
											pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
											pDVar16 = pDVar18;
											if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
											}
											else {
												pDVar17 = pDVar18;
												if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
													pDVar17 = pDVar12;
												}
												if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													FUN_1802b4830(pDVar12);
													pcVar10 = (code *)swi(3);
													(*pcVar10)();
													return;
												}
												pCVar4->OnClicked = pDVar17;
												if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
													pDVar16 = pDVar12;
												}
												if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
													pcVar10 = (code *)swi(3);
													(*pcVar10)();
													return;
												}
											}
											thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar16);
											pCVar4 = this->BtnStatDisplayToggle;
											if (pCVar4 != (CoolButton_o *)0x0) {
												pDVar16 = pCVar4->OnClicked;
												pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
												System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnStatsToggled__);
												pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
												pDVar16 = pDVar18;
												if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
												}
												else {
													pDVar17 = pDVar18;
													if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
														pDVar17 = pDVar12;
													}
													if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
														FUN_1802b4830(pDVar12);
														pcVar10 = (code *)swi(3);
														(*pcVar10)();
														return;
													}
													pCVar4->OnClicked = pDVar17;
													if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
														pDVar16 = pDVar12;
													}
													if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
														FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
														pcVar10 = (code *)swi(3);
														(*pcVar10)();
														return;
													}
												}
												thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar16);
												pCVar4 = this->BtnViewStatsClose;
												if (pCVar4 != (CoolButton_o *)0x0) {
													pDVar16 = pCVar4->OnClicked;
													pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
													System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnCloseClicked__);
													pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
													pDVar16 = pDVar18;
													if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
														pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
													}
													else {
														pDVar17 = pDVar18;
														if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
															pDVar17 = pDVar12;
														}
														if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
															FUN_1802b4830(pDVar12);
															pcVar10 = (code *)swi(3);
															(*pcVar10)();
															return;
														}
														pCVar4->OnClicked = pDVar17;
														if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
															pDVar16 = pDVar12;
														}
														if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
															FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
															pcVar10 = (code *)swi(3);
															(*pcVar10)();
															return;
														}
													}
													thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar16);
													pCVar4 = this->BtnPickUpgradeClose;
													if (pCVar4 != (CoolButton_o *)0x0) {
														pDVar16 = pCVar4->OnClicked;
														pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
														System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnCloseClicked__);
														pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
														pDVar16 = pDVar18;
														if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
															pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
														}
														else {
															pDVar17 = pDVar18;
															if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																pDVar17 = pDVar12;
															}
															if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																FUN_1802b4830(pDVar12);
																pcVar10 = (code *)swi(3);
																(*pcVar10)();
																return;
															}
															pCVar4->OnClicked = pDVar17;
															if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																pDVar16 = pDVar12;
															}
															if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
																pcVar10 = (code *)swi(3);
																(*pcVar10)();
																return;
															}
														}
														thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar16);
														pCVar4 = this->BtnGotFuserClose;
														if (pCVar4 != (CoolButton_o *)0x0) {
															pDVar16 = pCVar4->OnClicked;
															pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
															System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnCloseClicked__);
															pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
															pDVar16 = pDVar18;
															if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
															}
															else {
																pDVar17 = pDVar18;
																if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																	pDVar17 = pDVar12;
																}
																if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																	FUN_1802b4830(pDVar12);
																	pcVar10 = (code *)swi(3);
																	(*pcVar10)();
																	return;
																}
																pCVar4->OnClicked = pDVar17;
																if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																	pDVar16 = pDVar12;
																}
																if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																	FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
																	pcVar10 = (code *)swi(3);
																	(*pcVar10)();
																	return;
																}
															}
															thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar16);
															pCVar4 = this->BtnEvoNext;
															if (pCVar4 != (CoolButton_o *)0x0) {
																pDVar16 = pCVar4->OnClicked;
																pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
																System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnNextEvoClicked__);
																pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
																pDVar16 = pDVar18;
																if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																	pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
																}
																else {
																	pDVar17 = pDVar18;
																	if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																		pDVar17 = pDVar12;
																	}
																	if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																		FUN_1802b4830(pDVar12);
																		pcVar10 = (code *)swi(3);
																		(*pcVar10)();
																		return;
																	}
																	pCVar4->OnClicked = pDVar17;
																	if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																		pDVar16 = pDVar12;
																	}
																	if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																		FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
																		pcVar10 = (code *)swi(3);
																		(*pcVar10)();
																		return;
																	}
																}
																thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar16);
																pCVar4 = this->BtnEvoPrev;
																if (pCVar4 != (CoolButton_o *)0x0) {
																	pDVar16 = pCVar4->OnClicked;
																	pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
																	System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnPrevEvoClicked__);
																	pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
																	pDVar16 = pDVar18;
																	if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																		pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
																	}
																	else {
																		pDVar17 = pDVar18;
																		if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																			pDVar17 = pDVar12;
																		}
																		if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																			FUN_1802b4830(pDVar12);
																			pcVar10 = (code *)swi(3);
																			(*pcVar10)();
																			return;
																		}
																		pCVar4->OnClicked = pDVar17;
																		if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																			pDVar16 = pDVar12;
																		}
																		if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																			FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
																			pcVar10 = (code *)swi(3);
																			(*pcVar10)();
																			return;
																		}
																	}
																	thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar16);
																	pCVar4 = this->BtnTouchSelectEvo;
																	if (pCVar4 != (CoolButton_o *)0x0) {
																		pDVar16 = pCVar4->OnClicked;
																		pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
																		System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnTouchSelectEvoClicked__);
																		pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
																		pDVar16 = pDVar18;
																		if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																			pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
																		}
																		else {
																			pDVar17 = pDVar18;
																			if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																				pDVar17 = pDVar12;
																			}
																			if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																				FUN_1802b4830(pDVar12);
																				pcVar10 = (code *)swi(3);
																				(*pcVar10)();
																				return;
																			}
																			pCVar4->OnClicked = pDVar17;
																			if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																				pDVar16 = pDVar12;
																			}
																			if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																				FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
																				pcVar10 = (code *)swi(3);
																				(*pcVar10)();
																				return;
																			}
																		}
																		thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar16);
																		pUVar6 = this->ImgFuserBackgroundGlow;
																		if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
																			pUVar13 = (UnityEngine_Material_o *)pUVar6->get_material() /*virtual slot 32*/;
																			pUVar14 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
																			UnityEngine_Material___ctor(pUVar14,pUVar13);
																			(*(pUVar6->klass->vtable)._33_set_material.methodPtr)(pUVar6,pUVar14);
																			pUVar6 = this->ImgFuserBackgroundGlow;
																			if ((pUVar6 != (UnityEngine_UI_Image_o *)0x0) && (pUVar13 = (UnityEngine_Material_o *)pUVar6->get_material() /*virtual slot 32*/,pUVar13 != (UnityEngine_Material_o *)0x0)) {
																				UnityEngine_Material__SetFloat(pUVar13,"_GlowIntensity",0.7);
																				pUVar6 = this->ImgFuserBackground;
																				if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
																					pUVar13 = (UnityEngine_Material_o *)pUVar6->get_material() /*virtual slot 32*/;
																					pUVar14 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
																					UnityEngine_Material___ctor(pUVar14,pUVar13);
																					pUVar6->set_material(pUVar14) /*virtual slot 33*/;
																					pCVar7 = this->LevelUpBtnGrp;
																					if (pCVar7 != (CoolButtonGroup_o *)0x0) {
																						pDVar8 = pCVar7->OnGroupEntered;
																						pSVar15 = (System_IOAsyncCallback_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
																						System_IOAsyncCallback___ctor__ICF7(pSVar15,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnGrpEntered__);
																						pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar15);
																						pDVar16 = pDVar18;
																						if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																							pCVar7->OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)0x0;
																						}
																						else {
																							pDVar17 = pDVar18;
																							if ((DelegateUtl_CoolButtonEvent_c *)pDVar12->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
																								pDVar17 = pDVar12;
																							}
																							if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																								FUN_1802b4830(pDVar12);
																								pcVar10 = (code *)swi(3);
																								(*pcVar10)();
																								return;
																							}
																							pCVar7->OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)pDVar17;
																							if ((DelegateUtl_CoolButtonEvent_c *)pDVar12->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
																								pDVar16 = pDVar12;
																							}
																							if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																								FUN_1802b4830(pDVar12,DelegateUtl_CoolButtonEvent_TypeInfo);
																								pcVar10 = (code *)swi(3);
																								(*pcVar10)();
																								return;
																							}
																						}
																						thunk_FUN_180331db0(&pCVar7->OnGroupEntered,pDVar16);
																						pCVar7 = this->LevelUpBtnGrp;
																						if (pCVar7 != (CoolButtonGroup_o *)0x0) {
																							a = pCVar7->OnGroupNav;
																							__this_00 = (System_EventHandler_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonChangedEvent_TypeInfo);
																							System_EventHandler___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnGrpNav__);
																							pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)__this_00);
																							pDVar16 = pDVar18;
																							if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																								pCVar7->OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
																							}
																							else {
																								pDVar17 = pDVar18;
																								if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar12->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
																									pDVar17 = pDVar12;
																								}
																								if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																									FUN_1802b4830(pDVar12);
																									pcVar10 = (code *)swi(3);
																									(*pcVar10)();
																									return;
																								}
																								pCVar7->OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)pDVar17;
																								if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar12->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
																									pDVar16 = pDVar12;
																								}
																								if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																									FUN_1802b4830(pDVar12,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
																									pcVar10 = (code *)swi(3);
																									(*pcVar10)();
																									return;
																								}
																							}
																							thunk_FUN_180331db0(&pCVar7->OnGroupNav,pDVar16);
																							pCVar7 = this->LevelUpBtnGrp;
																							if (pCVar7 != (CoolButtonGroup_o *)0x0) {
																								pDVar8 = pCVar7->OnGroupExited;
																								pSVar15 = (System_IOAsyncCallback_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
																								System_IOAsyncCallback___ctor__ICF7(pSVar15,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnGrpExited__);
																								pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar15);
																								pDVar16 = pDVar18;
																								if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																									pCVar7->OnGroupExited = (DelegateUtl_CoolButtonEvent_o *)0x0;
																								}
																								else {
																									pDVar17 = pDVar18;
																									if ((DelegateUtl_CoolButtonEvent_c *)pDVar12->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
																										pDVar17 = pDVar12;
																									}
																									if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																										FUN_1802b4830(pDVar12);
																										pcVar10 = (code *)swi(3);
																										(*pcVar10)();
																										return;
																									}
																									pCVar7->OnGroupExited = (DelegateUtl_CoolButtonEvent_o *)pDVar17;
																									if ((DelegateUtl_CoolButtonEvent_c *)pDVar12->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
																										pDVar16 = pDVar12;
																									}
																									if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																										FUN_1802b4830(pDVar12,DelegateUtl_CoolButtonEvent_TypeInfo);
																										pcVar10 = (code *)swi(3);
																										(*pcVar10)();
																										return;
																									}
																								}
																								thunk_FUN_180331db0(&pCVar7->OnGroupExited,pDVar16);
																								pCVar9 = this->EquipTabBtns;
																								if (pCVar9 != (CoolButton_array *)0x0) {
																									if (*(int *)&pCVar9->max_length == 0) {
	LAB_18054d6a3:
																										FUN_1802b5700();
																										pcVar10 = (code *)swi(3);
																										(*pcVar10)();
																										return;
																									}
																									pCVar4 = pCVar9->m_Items[0];
																									if (pCVar4 != (CoolButton_o *)0x0) {
																										pDVar16 = pCVar4->OnClicked;
																										pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
																										System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t) Method_LevelUpUI_OnCharEquipClicked__);
																										pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
																										pDVar16 = pDVar18;
																										if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																											pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
																										}
																										else {
																											pDVar17 = pDVar18;
																											if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																												pDVar17 = pDVar12;
																											}
																											if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																												FUN_1802b4830(pDVar12);
																												pcVar10 = (code *)swi(3);
																												(*pcVar10)();
																												return;
																											}
																											pCVar4->OnClicked = pDVar17;
																											if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																												pDVar16 = pDVar12;
																											}
																											if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																												FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
																										pcVar10 = (code *)swi(3);
																										(*pcVar10)();
																										return;
																										}
																										}
																										thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar16);
																										pCVar9 = this->EquipTabBtns;
																										if (pCVar9 != (CoolButton_array *)0x0) {
																											if (*(uint *)&pCVar9->max_length < 2) goto LAB_18054d6a3;
																											pCVar4 = pCVar9->m_Items[1];
																											if (pCVar4 != (CoolButton_o *)0x0) {
																												pDVar16 = pCVar4->OnClicked;
																												pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
																										System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t) Method_LevelUpUI_OnPetEquipClicked__);
																										pDVar16 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
																										if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																											pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
																										}
																										else {
																											pDVar12 = pDVar18;
																											if (pDVar16->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																												pDVar12 = pDVar16;
																											}
																											if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																												FUN_1802b4830(pDVar16);
																												pcVar10 = (code *)swi(3);
																												(*pcVar10)();
																												return;
																											}
																											pCVar4->OnClicked = pDVar12;
																											pDVar12 = pDVar18;
																											if (pDVar16->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																												pDVar12 = pDVar16;
																											}
																											if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																												FUN_1802b4830(pDVar16,DelegateUtl_NoArgsEvent_TypeInfo);
																										pcVar10 = (code *)swi(3);
																										(*pcVar10)();
																										return;
																										}
																										}
																										thunk_FUN_180331db0(&pCVar4->OnClicked);
																										pCVar4 = this->BtnSelectUpgrade;
																										if ((pCVar4 != (CoolButton_o *)0x0) && (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4),__this_01 != (UnityEngine_GameObject_o *)0x0)) {
																											UnityEngine_GameObject__SetActive(__this_01,false);
																											pCVar4 = this->BtnSelectUpgrade;
																											if (pCVar4 != (CoolButton_o *)0x0) {
																												pDVar16 = pCVar4->OnClicked;
																												pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
																										System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)

																										Method_LevelUpUI_OnSelectUpgradeClicked__);
																										pDVar16 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar16,(System_Delegate_o *)pSVar11);
																										if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																											pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
																										}
																										else {
																											pDVar12 = pDVar18;
																											if (pDVar16->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																												pDVar12 = pDVar16;
																											}
																											if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																												FUN_1802b4830(pDVar16);
																												pcVar10 = (code *)swi(3);
																												(*pcVar10)();
																												return;
																											}
																											pCVar4->OnClicked = pDVar12;
																											if (pDVar16->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																												pDVar18 = pDVar16;
																											}
																											if (pDVar18 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																												FUN_1802b4830(pDVar16);
																												pcVar10 = (code *)swi(3);
																												(*pcVar10)();
																												return;
																											}
																										}
																										if (_DAT_183459b48 != 0) {
																											uVar19 = (uint)((ulonglong) &pCVar4->OnClicked >> 0xc);
																											puVar1 = (ulonglong *)((ulonglong)((uVar19 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
																											do {
																												uVar3 = *puVar1;
																												LOCK();
																												uVar2 = *puVar1;
																												if (uVar3 == uVar2) {
																													*puVar1 = uVar3 | 1L << (uVar19 & 0x3f);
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
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		(*pcVar10)();
		return;
	}

	// RVA: 0x55CD70 Offset: 0x55C170 VA: 0x18055CD70 Slot: 14
	protected override void Start()
	{
		// Ghidra: void LevelUpUI__Start(LevelUpUI_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		SlidingPanel_o *__this_00;
		code *pcVar2;
		UnityEngine_Vector2_o value;
		float fVar3;
		System_Action_o *pSVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		UnityEngine_RectTransform_o *__this_01;
		UnityEngine_Vector2_o UVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		float fVar10;
		float fVar11;
		float fStackX_1c;

		if (DAT_18344277c == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_LevelUpUI_OnInputTypeChanged__);
			FUN_1802b54c0(&Method_LevelUpUI_OnResolutionChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344277c = '\x01';
		}
		CoolSelectable__Start((CoolSelectable_o *)this);
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			pDVar6 = pIVar1->OnInputTypeChanged;
			pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnInputTypeChanged__);
			pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
			pDVar9 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar6 = pDVar9;
			if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pIVar1->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar8 = pDVar9;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar8 = pDVar5;
				}
				if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pIVar1->OnInputTypeChanged = pDVar8;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar6 = pDVar5;
				}
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			thunk_FUN_180331db0(&pIVar1->OnInputTypeChanged,pDVar6);
			pDVar6 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
			pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnResolutionChanged__);
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar5 = pDVar9;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar5 = pDVar6;
				}
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar5;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar9 = pDVar6;
				}
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged,pDVar9);
			if (DAT_18344277e == '\0') {
				FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				DAT_18344277e = '\x01';
			}
			__this_00 = this->PanelSelectionDetails;
			if (__this_00 != (SlidingPanel_o *)0x0) {
				__this_01 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
				if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
					UVar7 = UnityEngine_RectTransform__get_offsetMin(__this_01);
					fStackX_1c = UVar7.y;
					fVar3 = fStackX_1c;
					UVar7 = UnityEngine_RectTransform__get_offsetMax(__this_01);
					fStackX_1c = UVar7.y;
					if (0.625 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
						fVar10 = 300.0;
						fVar11 = 0.0;
					}
					else {
						fVar10 = 320.0;
						fVar11 = -20.0;
					}
					UVar7.y = fVar3;
					UVar7.x = fVar10;
					UnityEngine_RectTransform__set_offsetMin(__this_01,UVar7);
					value.y = fStackX_1c;
					value.x = fVar11;
					UnityEngine_RectTransform__set_offsetMax(__this_01,value);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5531E0 Offset: 0x5525E0 VA: 0x1805531E0
	private void OnDestroy()
	{
		// Ghidra: void LevelUpUI__OnDestroy(LevelUpUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		InputMgr_o *pIVar4;
		code *pcVar5;
		bool bVar6;
		System_Action_o *pSVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		DelegateUtl_NoArgsEvent_o *pDVar11;
		uint uVar12;

		if (DAT_18344277d == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_LevelUpUI_OnInputTypeChanged__);
			FUN_1802b54c0(&Method_LevelUpUI_OnResolutionChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344277d = '\x01';
		}
		pIVar4 = InputMgr_TypeInfo->static_fields->I;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar4,(UnityEngine_Object_o *)0x0);
		pDVar11 = (DelegateUtl_NoArgsEvent_o *)0x0;
		if (bVar6) {
			pIVar4 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar4 == (InputMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pDVar9 = pIVar4->OnInputTypeChanged;
			pSVar7 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar7,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnInputTypeChanged__);
			pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar9,(System_Delegate_o *)pSVar7);
			pDVar9 = pDVar11;
			if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pIVar4->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar10 = pDVar11;
				if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar10 = pDVar8;
				}
				if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar8);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pIVar4->OnInputTypeChanged = pDVar10;
				if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar9 = pDVar8;
				}
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
			}
			thunk_FUN_180331db0(&pIVar4->OnInputTypeChanged,pDVar9);
		}
		pDVar9 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		pSVar7 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar7,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_OnResolutionChanged__);
		pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar9,(System_Delegate_o *)pSVar7);
		if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar8 = pDVar11;
			if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar8 = pDVar9;
			}
			if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar8;
			if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar11 = pDVar9;
			}
			if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar9);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar12 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar12 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar12 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x554DC0 Offset: 0x5541C0 VA: 0x180554DC0
	private void OnResolutionChanged()
	{
		// Ghidra: void LevelUpUI__OnResolutionChanged(LevelUpUI_o *this, MethodInfo *method)
		SlidingPanel_o *__this_00;
		code *pcVar1;
		UnityEngine_Vector2_o value;
		float fVar2;
		UnityEngine_RectTransform_o *__this_01;
		UnityEngine_Vector2_o UVar3;
		float fVar4;
		float fVar5;
		float fStackX_c;

		if (DAT_18344277e == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344277e = '\x01';
		}
		__this_00 = this->PanelSelectionDetails;
		if (__this_00 != (SlidingPanel_o *)0x0) {
			__this_01 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
			if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
				UVar3 = UnityEngine_RectTransform__get_offsetMin(__this_01);
				fStackX_c = UVar3.y;
				fVar2 = fStackX_c;
				UVar3 = UnityEngine_RectTransform__get_offsetMax(__this_01);
				fStackX_c = UVar3.y;
				if (0.625 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
					fVar4 = 300.0;
					fVar5 = 0.0;
				}
				else {
					fVar4 = 320.0;
					fVar5 = -20.0;
				}
				UVar3.y = fVar2;
				UVar3.x = fVar4;
				UnityEngine_RectTransform__set_offsetMin(__this_01,UVar3);
				value.y = fStackX_c;
				value.x = fVar5;
				UnityEngine_RectTransform__set_offsetMax(__this_01,value);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x555030 Offset: 0x554430 VA: 0x180555030
	private void PopulateUpgrades()
	{
		// Ghidra: void LevelUpUI__PopulateUpgrades(LevelUpUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t iVar2;
		SerializedObjectPool_T__o *__this_00;
		System_Collections_Generic_List_HeroCombo__o *pSVar3;
		System_Collections_Generic_List_HeroInst__o *pSVar4;
		InfoDB_o *pIVar5;
		HeroInfo_array *pHVar6;
		UpgradeMgr_o *pUVar7;
		UpgradeInfo_array_array *pUVar8;
		System_Collections_Generic_List_PassiveInst__o *pSVar9;
		PassiveInfo_array *pPVar10;
		System_Collections_Generic_List_UpgradeInfo__o *pSVar11;
		System_Collections_Generic_List_LBEntry__o *pSVar12;
		BuildingMgr_o *pBVar13;
		System_Collections_Generic_List_UpgradeChoice__o *pSVar14;
		UnityEngine_Component_o *pUVar15;
		LevelUpBtn_o *pLVar16;
		UpgradeInfo_o *pUVar17;
		longlong lVar18;
		CoolButton_o *pCVar19;
		System_Collections_Generic_List_int__o *__this_01;
		FreeUpgradeItem_o *__this_02;
		System_Object_array *pSVar20;
		LevelMgr_o *pLVar21;
		UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *pUVar22;
		CharBattleInst_o *pCVar23;
		UnityEngine_UI_HorizontalLayoutGroup_o *pUVar24;
		code *pcVar25;
		byte bVar26;
		MethodInfo *pMVar27;
		System_Enum_c *pSVar28;
		int32_t iVar29;
		int32_t iVar30;
		undefined7 uVar31;
		char cVar32;
		bool bVar33;
		bool bVar34;
		int32_t iVar35;
		undefined4 uVar36;
		System_Random_o *pSVar37;
		longlong *plVar38;
		HeroInst_o *pHVar39;
		PassiveInst_o *pPVar40;
		System_String_o *pSVar41;
		HeroInst_o *h2;
		UpgradeInfo_o *h1Inf;
		UpgradeInfo_o *h2Inf;
		System_Collections_Generic_List_UpgradeChoice__o *pSVar42;
		FreeUpgradeItem_array *pFVar43;
		UnityEngine_GameObject_o *pUVar44;
		PassiveInfo_o *pPVar45;
		HeroInfo_o *pHVar46;
		System_Collections_Generic_List_int__o *pSVar47;
		int64_t iVar48;
		System_Collections_Generic_List_T__o *__this_03;
		UnityEngine_Transform_o *pUVar49;
		UnityEngine_RectTransform_o *pUVar50;
		BattleSaveData_o *pBVar51;
		System_Collections_Generic_List_TypeWrapper__o *pSVar52;
		LevelUpBtn_array *pLVar53;
		I2_Loc_Localize_o *pIVar54;
		uint uVar55;
		int iVar56;
		uint uVar57;
		int iVar58;
		uint uVar59;
		uint index;
		longlong lVar60;
		longlong lVar61;
		float fVar62;
		float fVar63;
		UnityEngine_Vector2_Fields value;
		longlong lStackX_8;
		int iStackX_18;
		undefined auStack_c8 [16];
		undefined auStack_b8 [16];
		undefined auStack_a8 [8];
		undefined8 uStack_a0;
		int32_t iStack_98;
		int32_t iStack_94;
		char cStack_90;
		undefined7 uStack_8f;

		if (DAT_18344277f == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&HeroType_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_ListUtl_PickRandomElements<UpgradeChoice>__);
			FUN_1802b54c0(&Method_ListUtl_PickRandomIdx<UpgradeChoice>__);
			FUN_1802b54c0(&Method_ListUtl_Shuffle<ResourceType>__);
			FUN_1802b54c0(&Method_ListUtl_Shuffle<UpgradeChoice>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ResourceType>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ResourceType>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ResourceType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ResourceType>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<ResourceType>_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PassiveType_TypeInfo);
			FUN_1802b54c0(&System_Random_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<LevelUpStatRow>_DisableAll__);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_IsAtMaxSolo__);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_5926/*" since it was just in the pool"*/);
			FUN_1802b54c0(&StringLiteral_10909/*"Skip"*/);
			FUN_1802b54c0(&StringLiteral_14748/*"ignore_gold"*/);
			FUN_1802b54c0(&StringLiteral_8587/*"skippin "*/);
			FUN_1802b54c0(&StringLiteral_2055/*"This shouldn't happen"*/);
			FUN_1802b54c0(&StringLiteral_9526/*"Whoa"*/);
			FUN_1802b54c0(&StringLiteral_7473/*"Reveal"*/);
			DAT_18344277f = '\x01';
		}
		this->_isFuserRevealed = false;
		pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar51 != (BattleSaveData_o *)0x0) {
			iVar35 = BattleSaveData__GetCurLvlSeed(pBVar51);
			if (this->Type == 1) {
				pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar51 == (BattleSaveData_o *)0x0) goto LAB_180557f58;
				iVar35 = iVar35 + pBVar51->NumTreasures;
			}
			pSVar37 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
			System_Random___ctor(pSVar37,iVar35);
			this->_rnd = pSVar37;
			thunk_FUN_180331db0(&this->_rnd,pSVar37);
			__this_00 = (SerializedObjectPool_T__o *)this->StatRowPool;
			if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
				SerializedObjectPool<object>__DisableAll(__this_00,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<LevelUpStatRow>_DisableAll__);
				pSVar42 = this->_choices;
				if (pSVar42 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
					iVar35 = pSVar42->_size;
					uVar57 = 0;
					lVar61 = 0;
					piVar1 = &pSVar42->_version;
					*piVar1 = *piVar1 + 1;
					pSVar42->_size = 0;
					if (0 < iVar35) {
						System_Array__Clear((System_Array_o *)pSVar42->_items,0,iVar35);
					}
					pSVar42 = this->_availHeroUpgrades;
					if (pSVar42 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
						iVar35 = pSVar42->_size;
						piVar1 = &pSVar42->_version;
						*piVar1 = *piVar1 + 1;
						pSVar42->_size = 0;
						if (0 < iVar35) {
							System_Array__Clear((System_Array_o *)pSVar42->_items,0,iVar35);
						}
						pSVar42 = this->_availNewHeroes;
						if (pSVar42 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
							iVar35 = pSVar42->_size;
							piVar1 = &pSVar42->_version;
							*piVar1 = *piVar1 + 1;
							pSVar42->_size = 0;
							if (0 < iVar35) {
								System_Array__Clear((System_Array_o *)pSVar42->_items,0,iVar35);
							}
							pSVar42 = this->_availPassiveUpgrades;
							if (pSVar42 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
								iVar35 = pSVar42->_size;
								piVar1 = &pSVar42->_version;
								*piVar1 = *piVar1 + 1;
								pSVar42->_size = 0;
								if (0 < iVar35) {
									System_Array__Clear((System_Array_o *)pSVar42->_items,0,iVar35);
								}
								pSVar42 = this->_availNewPassives;
								if (pSVar42 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
									iVar35 = pSVar42->_size;
									piVar1 = &pSVar42->_version;
									*piVar1 = *piVar1 + 1;
									pSVar42->_size = 0;
									if (0 < iVar35) {
										System_Array__Clear((System_Array_o *)pSVar42->_items,0,iVar35);
									}
									pSVar42 = this->_availPetUpgrades;
									if (pSVar42 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
										iVar35 = pSVar42->_size;
										piVar1 = &pSVar42->_version;
										*piVar1 = *piVar1 + 1;
										pSVar42->_size = 0;
										if (0 < iVar35) {
											System_Array__Clear((System_Array_o *)pSVar42->_items,0,iVar35);
										}
										pSVar42 = this->_availNewPetUpgrades;
										if (pSVar42 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
											iVar35 = pSVar42->_size;
											piVar1 = &pSVar42->_version;
											*piVar1 = *piVar1 + 1;
											pSVar42->_size = 0;
											if (0 < iVar35) {
												System_Array__Clear((System_Array_o *)pSVar42->_items,0,iVar35);
											}
											pSVar42 = this->_availMerges;
											if (pSVar42 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
												iVar35 = pSVar42->_size;
												piVar1 = &pSVar42->_version;
												*piVar1 = *piVar1 + 1;
												pSVar42->_size = 0;
												if (0 < iVar35) {
													System_Array__Clear((System_Array_o *)pSVar42->_items,0,iVar35);
												}
												pSVar3 = this->_availHCombos;
												if (pSVar3 != (System_Collections_Generic_List_HeroCombo__o *)0x0) {
													piVar1 = &pSVar3->_version;
													*piVar1 = *piVar1 + 1;
													pSVar3->_size = 0;
													uVar55 = 0;
													pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
													if (pBVar51 != (BattleSaveData_o *)0x0) {
														while (pSVar4 = pBVar51->Heroes,pSVar4 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
															if (pSVar4->_size <= (int)uVar55) {
																lStackX_8 = 0x20;
																uVar55 = uVar57;
																goto LAB_180555690;
															}
															pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
															if ((pBVar51 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar51->Heroes,pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
															plVar38 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,uVar55,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<HeroInst>_get_Item__);
															pIVar5 = InfoDB_TypeInfo->static_fields->I;
															if ((pIVar5 == (InfoDB_o *)0x0) || ((pHVar6 = pIVar5->Heroes, plVar38 == (longlong *)0x0 || (pHVar6 == (HeroInfo_array *)0x0)))) break;
															if (*(uint *)&pHVar6->max_length <= *(uint *)(plVar38 + 4)) goto LAB_180557f52;
															pHVar46 = pHVar6->m_Items[(int)*(uint *)(plVar38 + 4)];
															cVar32 = (**(code **)(*plVar38 + 0x1e8))(plVar38,*(undefined8 *)(*plVar38 + 0x1f0));
															if (cVar32 != '\0') {
																pSVar42 = this->_availHeroUpgrades;
																uStack_a0 = (System_String_o *)0x0;
																cStack_90 = false;
																uStack_8f = 0;
																auStack_a8 = (undefined  [8])((ulonglong)uVar55 << 0x20);
																iStack_98 = (int32_t)pHVar46;
																iStack_94 = (int32_t)((ulonglong)pHVar46 >> 0x20);
																thunk_FUN_180331db0(&iStack_98,pHVar46);
																cStack_90 = false;
																if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
																	FUN_1802b5710();
																	pcVar25 = (code *)swi(3);
																	(*pcVar25)();
																	return;
																}
																auStack_b8._4_4_ = iStack_94;
																auStack_b8._0_4_ = iStack_98;
																auStack_b8[8] = 0;
																auStack_b8._9_7_ = uStack_8f;
																auStack_c8._0_4_ = auStack_a8._0_4_;
																auStack_c8._4_4_ = auStack_a8._4_4_;
																auStack_c8._8_4_ = (int)uStack_a0;
																auStack_c8._12_4_ = uStack_a0._4_4_;
																FUN_180004680(pSVar42,auStack_c8,Method_System_Collections_Generic_List<UpgradeChoice>_Add__);
															}
															uVar55 = uVar55 + 1;
															pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
															if (pBVar51 == (BattleSaveData_o *)0x0) break;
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
		goto LAB_180557f58;
		while( true ) {
			pHVar39 = UpgradeMgr__GetHero(pUVar7,uVar55);
			pIVar5 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar5 == (InfoDB_o *)0x0) || (pHVar6 = pIVar5->Heroes, pHVar6 == (HeroInfo_array *)0x0)) goto LAB_180557f58;
			if (*(uint *)&pHVar6->max_length <= uVar55) goto LAB_180557f52;
			pHVar46 = *(HeroInfo_o **)((longlong)pHVar6->m_Items + lStackX_8 + -0x20);
			if (pHVar46 == (HeroInfo_o *)0x0) goto LAB_180557f58;
			bVar33 = HeroInfo__CanBeUsed(pHVar46);
			if ((bVar33) && (cVar32 = (*(pHVar46->klass->vtable)._19_IncludeInGame.methodPtr)(pHVar46), cVar32 != '\0')) {
				bVar33 = UpgradeInfo__IsMerged((UpgradeInfo_o *)pHVar46);
				iVar29 = iStack_94;
				iVar35 = iStack_98;
				iStack_98 = (int32_t)pHVar46;
				iVar2 = iStack_98;
				iStack_94 = (int32_t)((ulonglong)pHVar46 >> 0x20);
				iVar30 = iStack_94;
				iStack_98 = iVar35;
				iStack_94 = iVar29;
				if (pHVar39 == (HeroInst_o *)0x0) {
					uVar59 = uVar57;
					if (bVar33) {
						while( true ) {
							pUVar8 = pHVar46->super.MergeComponents;
							if (pUVar8 == (UpgradeInfo_array_array *)0x0) goto LAB_180557f58;
							if (*(int *)&pUVar8->max_length <= (int)uVar59) break;
							bVar33 = UpgradeInfo__IsMergeReqMet((UpgradeInfo_o *)pHVar46,uVar59);
							if (bVar33) {
								pSVar42 = this->_availMerges;
								cStack_90 = false;
								uStack_8f = 0;
								auStack_a8 = (undefined  [8])0xffffffff00000000;
								uStack_a0 = (System_String_o *)(ulonglong)uVar59;
								iStack_98 = iVar2;
								iStack_94 = iVar30;
								thunk_FUN_180331db0(&iStack_98,pHVar46);
								cStack_90 = true;
								if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
									FUN_1802b5710();
									pcVar25 = (code *)swi(3);
									(*pcVar25)();
									return;
								}
								auStack_b8._4_4_ = iStack_94;
								auStack_b8._0_4_ = iStack_98;
								auStack_b8[8] = 1;
								auStack_b8._9_7_ = uStack_8f;
								auStack_c8._0_4_ = auStack_a8._0_4_;
								auStack_c8._4_4_ = auStack_a8._4_4_;
								auStack_c8._8_4_ = (int)uStack_a0;
								auStack_c8._12_4_ = uStack_a0._4_4_;
								FUN_180004680(pSVar42,auStack_c8);
							}
							uVar59 = uVar59 + 1;
						}
					}
					else {
						pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
						if ((pBVar51 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar51->Heroes,pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_180557f58;
						iVar56 = pSVar4->_size;
						iVar35 = StatUtl__GetMaxHeroes();
						if (((iVar56 < iVar35) && (this->Type != 1)) && (cVar32 = pHVar46->IncludeInGame() /*virtual slot 19*/,cVar32 != '\0')) {
							pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
							if ((pBVar51 == (BattleSaveData_o *)0x0) || (pSVar11 = pBVar51->BanishedItems,pSVar11 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0)) goto LAB_180557f58;
							bVar33 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar11,(Il2CppObject *)pHVar46,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<UpgradeInfo>_Contains__);
							if (!bVar33) {
								bVar33 = false;
								while( true ) {
									pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_prevChoices;
									if (pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_180557f58;
									if (pSVar12->_size <= (int)uVar59) break;
									if (pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_180557f58;
									System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,uVar59,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
									if ((bool)cStack_90 != false) {
										pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_prevChoices;
										if (pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_180557f58;
										System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,uVar59,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
										bVar34 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)CONCAT44(iStack_94,iStack_98),(UnityEngine_Object_o *)pHVar46);
										if (bVar34) {
											auStack_a8 = (undefined  [8])HeroType_TypeInfo;
											iStack_98 = pHVar46->Type;
											bVar33 = true;
											uStack_a0 = (System_String_o *)0xffffffffffffffff;
											pSVar41 = System_Enum__ToString((System_Enum_o *)auStack_a8);
											pSVar41 = System_String__Concat("skippin ",pSVar41," since it was just in the pool");
											UnityEngine_Debug__Log((Il2CppObject *)pSVar41);
										}
									}
									uVar59 = uVar59 + 1;
								}
								if (!bVar33) {
									pSVar42 = this->_availNewHeroes;
									uStack_a0 = (System_String_o *)((ulonglong)uStack_a0 & 0xffffffff);
									cStack_90 = false;
									uStack_8f = 0;
									uVar36 = pHVar46->GetUpgradeType() /*virtual slot 9*/;
									auStack_a8 = (undefined  [8])CONCAT44(0xffffffff,uVar36);
									uStack_a0 = (System_String_o *)((ulonglong)uStack_a0 & 0xffffffff00000000);
									iStack_98 = iVar2;
									iStack_94 = iVar30;
									thunk_FUN_180331db0(&iStack_98,pHVar46);
									cStack_90 = true;
									if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
										FUN_1802b5710();
										pcVar25 = (code *)swi(3);
										(*pcVar25)();
										return;
									}
									auStack_b8._4_4_ = iStack_94;
									auStack_b8._0_4_ = iStack_98;
									auStack_b8[8] = 1;
									auStack_b8._9_7_ = uStack_8f;
									auStack_c8._0_4_ = auStack_a8._0_4_;
									auStack_c8._4_4_ = auStack_a8._4_4_;
									auStack_c8._8_4_ = (int)uStack_a0;
									auStack_c8._12_4_ = uStack_a0._4_4_;
									FUN_180004680(pSVar42,auStack_c8);
								}
							}
						}
					}
				}
				else {
					uVar59 = uVar57;
					if (bVar33) {
						while( true ) {
							pUVar8 = pHVar46->super.MergeComponents;
							if (pUVar8 == (UpgradeInfo_array_array *)0x0) goto LAB_180557f58;
							if (*(int *)&pUVar8->max_length <= (int)uVar59) break;
							bVar33 = UpgradeInfo__IsMergeReqMet((UpgradeInfo_o *)pHVar46,uVar59);
							if (bVar33) {
								pSVar42 = this->_availMerges;
								cStack_90 = false;
								uStack_8f = 0;
								auStack_a8 = (undefined  [8])0xffffffff00000000;
								uStack_a0 = (System_String_o *)(ulonglong)uVar59;
								iStack_98 = iVar2;
								iStack_94 = iVar30;
								thunk_FUN_180331db0(&iStack_98,pHVar46);
								cStack_90 = true;
								if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
									FUN_1802b5710();
									pcVar25 = (code *)swi(3);
									(*pcVar25)();
									return;
								}
								auStack_b8._4_4_ = iStack_94;
								auStack_b8._0_4_ = iStack_98;
								auStack_b8[8] = 1;
								auStack_b8._9_7_ = uStack_8f;
								auStack_c8._0_4_ = auStack_a8._0_4_;
								auStack_c8._4_4_ = auStack_a8._4_4_;
								auStack_c8._8_4_ = (int)uStack_a0;
								auStack_c8._12_4_ = uStack_a0._4_4_;
								FUN_180004680(pSVar42,auStack_c8);
							}
							uVar59 = uVar59 + 1;
						}
					}
				}
			}
			lStackX_8 = lStackX_8 + 8;
			uVar55 = uVar55 + 1;
			if (0x71 < (int)uVar55) break;
	LAB_180555690:
			pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar7 == (UpgradeMgr_o *)0x0) goto LAB_180557f58;
		}
		iVar56 = 0;
		pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar51 != (BattleSaveData_o *)0x0) {
			while (pSVar9 = pBVar51->Passives,pSVar9 != (System_Collections_Generic_List_PassiveInst__o *)0x0) {
				if (pSVar9->_size <= iVar56) {
					lStackX_8 = 0x20;
					uVar55 = uVar57;
					goto LAB_180555c20;
				}
				pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar51 == (BattleSaveData_o *)0x0) || (pSVar9 = pBVar51->Passives,pSVar9 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) break;
				plVar38 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar9,iVar56,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
				pIVar5 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar5 == (InfoDB_o *)0x0) || ((pPVar10 = pIVar5->Passives, plVar38 == (longlong *)0x0 || (pPVar10 == (PassiveInfo_array *)0x0)))) break;
				if (*(uint *)&pPVar10->max_length <= *(uint *)(plVar38 + 4)) goto LAB_180557f52;
				pPVar45 = pPVar10->m_Items[(int)*(uint *)(plVar38 + 4)];
				cVar32 = (**(code **)(*plVar38 + 0x1e8))(plVar38,*(undefined8 *)(*plVar38 + 0x1f0));
				if (cVar32 != '\0') {
					pSVar42 = this->_availPassiveUpgrades;
					uStack_a0 = (System_String_o *)0x0;
					cStack_90 = false;
					uStack_8f = 0;
					auStack_a8 = (undefined  [8])CONCAT44(iVar56,1);
					iStack_98 = (int32_t)pPVar45;
					iStack_94 = (int32_t)((ulonglong)pPVar45 >> 0x20);
					thunk_FUN_180331db0(&iStack_98,pPVar45);
					cStack_90 = false;
					if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
						FUN_1802b5710();
						pcVar25 = (code *)swi(3);
						(*pcVar25)();
						return;
					}
					auStack_b8._4_4_ = iStack_94;
					auStack_b8._0_4_ = iStack_98;
					auStack_b8[8] = 0;
					auStack_b8._9_7_ = uStack_8f;
					auStack_c8._0_4_ = auStack_a8._0_4_;
					auStack_c8._4_4_ = auStack_a8._4_4_;
					auStack_c8._8_4_ = (int)uStack_a0;
					auStack_c8._12_4_ = uStack_a0._4_4_;
					FUN_180004680(pSVar42,auStack_c8,Method_System_Collections_Generic_List<UpgradeChoice>_Add__);
				}
				iVar56 = iVar56 + 1;
				pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar51 == (BattleSaveData_o *)0x0) break;
			}
		}
		goto LAB_180557f58;
	LAB_180555c20:
		pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar7 == (UpgradeMgr_o *)0x0) goto LAB_180557f58;
		pPVar40 = UpgradeMgr__GetPassive(pUVar7,uVar55);
		if (pPVar40 == (PassiveInst_o *)0x0) {
			pIVar5 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar5 != (InfoDB_o *)0x0) && (pPVar10 = pIVar5->Passives, pPVar10 != (PassiveInfo_array *)0x0)) {
				if (uVar55 < *(uint *)&pPVar10->max_length) {
					pPVar45 = *(PassiveInfo_o **)((longlong)pPVar10->m_Items + lStackX_8 + -0x20);
					if (pPVar45 != (PassiveInfo_o *)0x0) {
						bVar33 = PassiveInfo__CanBeUsed(pPVar45);
						if (bVar33) {
							bVar33 = false;
							uVar59 = uVar57;
							while( true ) {
								pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
								if ((pBVar51 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar51->Heroes,pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_180557f58;
								index = uVar57;
								if (pSVar4->_size <= (int)uVar59) goto LAB_180555d33;
								plVar38 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)(BattleSaveData_TypeInfo->static_fields->I->fields).Heroes,uVar59,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
								if (plVar38 == (longlong *)0x0) goto LAB_180557f58;
								cVar32 = (**(code **)(*plVar38 + 0x1c8))(plVar38,pPVar45);
								if (cVar32 != '\0') break;
								uVar59 = uVar59 + 1;
							}
							bVar33 = true;
	LAB_180555d33:
							do {
								pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
								if ((pBVar51 == (BattleSaveData_o *)0x0) || (pSVar9 = pBVar51->Passives,pSVar9 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_180557f58;
								if (pSVar9->_size <= (int)index) {
									if (!bVar33) {
										bVar33 = UpgradeInfo__IsMerged((UpgradeInfo_o *)pPVar45);
										iVar29 = iStack_94;
										iVar35 = iStack_98;
										iStack_98 = (int32_t)pPVar45;
										iVar2 = iStack_98;
										iStack_94 = (int32_t)((ulonglong)pPVar45 >> 0x20);
										iVar30 = iStack_94;
										uVar59 = uVar57;
										iStack_98 = iVar35;
										iStack_94 = iVar29;
										if (bVar33) goto LAB_180555dd0;
										pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
										if ((pBVar51 == (BattleSaveData_o *)0x0) || (pSVar9 = pBVar51->Passives,pSVar9 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_180557f58;
										iVar56 = pSVar9->_size;
										iVar35 = StatUtl__GetMaxPassives();
										if ((iVar56 < iVar35) && (this->Type != 1)) {
											pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
											if ((pBVar51 == (BattleSaveData_o *)0x0) || (pSVar11 = pBVar51->BanishedItems,pSVar11 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0)) goto LAB_180557f58;
											bVar33 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar11,(Il2CppObject *)pPVar45,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<UpgradeInfo>_Contains__);
											if (!bVar33) {
												bVar33 = false;
												goto LAB_180555f20;
											}
										}
									}
									break;
								}
								plVar38 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)(BattleSaveData_TypeInfo->static_fields->I->fields).Passives,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
								if (plVar38 == (longlong *)0x0) goto LAB_180557f58;
								cVar32 = (**(code **)(*plVar38 + 0x1d8))(plVar38,pPVar45);
								if (cVar32 != '\0') break;
								index = index + 1;
							} while( true );
						}
						goto LAB_18055609e;
					}
					goto LAB_180557f58;
				}
				goto LAB_180557f52;
			}
			goto LAB_180557f58;
		}
	LAB_18055609e:
		lStackX_8 = lStackX_8 + 8;
		uVar55 = uVar55 + 1;
		if (0x74 < (int)uVar55) goto code_r0x0001805560b3;
		goto LAB_180555c20;
	LAB_180555dd0:
		pUVar8 = pPVar45->super.MergeComponents;
		if (pUVar8 == (UpgradeInfo_array_array *)0x0) goto LAB_180557f58;
		if (*(int *)&pUVar8->max_length <= (int)uVar59) goto LAB_18055609e;
		bVar33 = UpgradeInfo__IsMergeReqMet((UpgradeInfo_o *)pPVar45,uVar59);
		if (bVar33) {
			pSVar42 = this->_availMerges;
			uStack_a0 = (System_String_o *)((ulonglong)uStack_a0 & 0xffffffff);
			cStack_90 = false;
			uStack_8f = 0;
			uVar36 = pPVar45->GetUpgradeType() /*virtual slot 9*/;
			auStack_a8 = (undefined  [8])CONCAT44(0xffffffff,uVar36);
			uStack_a0 = (System_String_o *)((ulonglong)uStack_a0 & 0xffffffff00000000);
			iStack_98 = iVar2;
			iStack_94 = iVar30;
			thunk_FUN_180331db0(&iStack_98,pPVar45);
			cStack_90 = true;
			if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
				FUN_1802b5710();
				pcVar25 = (code *)swi(3);
				(*pcVar25)();
				return;
			}
			auStack_b8._4_4_ = iStack_94;
			auStack_b8._0_4_ = iStack_98;
			auStack_b8[8] = 1;
			auStack_b8._9_7_ = uStack_8f;
			auStack_c8._0_4_ = auStack_a8._0_4_;
			auStack_c8._4_4_ = auStack_a8._4_4_;
			auStack_c8._8_4_ = (int)uStack_a0;
			auStack_c8._12_4_ = uStack_a0._4_4_;
			FUN_180004680(pSVar42,auStack_c8);
		}
		uVar59 = uVar59 + 1;
		goto LAB_180555dd0;
	LAB_180555f20:
		pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_prevChoices;
		if (pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_180557f58;
		if (pSVar12->_size <= (int)uVar59) goto LAB_180556019;
		if (pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_180557f58;
		System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,uVar59,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
		if ((bool)cStack_90 != false) {
			pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_prevChoices;
			if (pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_180557f58;
			System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,uVar59,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			bVar34 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)CONCAT44(iStack_94,iStack_98),(UnityEngine_Object_o *)pPVar45);
			if (bVar34) {
				auStack_a8 = (undefined  [8])PassiveType_TypeInfo;
				iStack_98 = pPVar45->Type;
				bVar33 = true;
				uStack_a0 = (System_String_o *)0xffffffffffffffff;
				pSVar41 = System_Enum__ToString((System_Enum_o *)auStack_a8);
				pSVar41 = System_String__Concat("skippin ",pSVar41," since it was just in the pool");
				UnityEngine_Debug__Log((Il2CppObject *)pSVar41);
			}
		}
		uVar59 = uVar59 + 1;
		goto LAB_180555f20;
	LAB_180556019:
		if (!bVar33) {
			pSVar42 = this->_availNewPassives;
			uStack_a0 = (System_String_o *)((ulonglong)uStack_a0 & 0xffffffff);
			cStack_90 = false;
			uStack_8f = 0;
			uVar36 = pPVar45->GetUpgradeType() /*virtual slot 9*/;
			auStack_a8 = (undefined  [8])CONCAT44(0xffffffff,uVar36);
			uStack_a0 = (System_String_o *)((ulonglong)uStack_a0 & 0xffffffff00000000);
			iStack_98 = iVar2;
			iStack_94 = iVar30;
			thunk_FUN_180331db0(&iStack_98,pPVar45);
			cStack_90 = true;
			if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
				FUN_1802b5710();
				pcVar25 = (code *)swi(3);
				(*pcVar25)();
				return;
			}
			auStack_b8._4_4_ = iStack_94;
			auStack_b8._0_4_ = iStack_98;
			auStack_b8[8] = 1;
			auStack_b8._9_7_ = uStack_8f;
			auStack_c8._0_4_ = auStack_a8._0_4_;
			auStack_c8._4_4_ = auStack_a8._4_4_;
			auStack_c8._8_4_ = (int)uStack_a0;
			auStack_c8._12_4_ = uStack_a0._4_4_;
			FUN_180004680(pSVar42,auStack_c8);
		}
		goto LAB_18055609e;
	code_r0x0001805560b3:
		if (this->Type == 1) {
			iStackX_18 = 0;
			pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar51 != (BattleSaveData_o *)0x0) {
				while (pSVar4 = pBVar51->Heroes,pSVar4 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
					if (pSVar4->_size <= iStackX_18) {
						ListUtl__Shuffle<UpgradeChoice> ((System_Collections_Generic_List_T__o *)this->_availMerges,this->_rnd,(MethodInfo_94B1E0 *)Method_ListUtl_Shuffle<UpgradeChoice>__);
						this->_selectedEvoIdx = 0;
						goto LAB_1805563c9;
					}
					pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
					if (((pBVar51 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar51->Heroes,pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (pHVar39 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iStackX_18,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),pHVar39 == (HeroInst_o *)0x0)) break;
					bVar33 = UpgradeInst<object>__IsAtMaxSolo((UpgradeInst_T__o *)pHVar39,(MethodInfo_D0DCB0 *)Method_UpgradeInst<HeroInfo>_IsAtMaxSolo__);
					if (bVar33) {
						pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
						if ((pBVar51 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar51->Heroes,pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
						if (iStackX_18 < pSVar4->_size + -1) {
							iVar56 = iStackX_18 + 1;
	LAB_180556183:
							pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
							if ((pBVar51 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar51->Heroes,pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
							if (iVar56 < pSVar4->_size) {
								h2 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)(BattleSaveData_TypeInfo->static_fields->I->fields).Heroes,iVar56,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
								if (h2 == (HeroInst_o *)0x0) break;
								bVar33 = UpgradeInst<object>__IsAtMaxSolo((UpgradeInst_T__o *)h2,(MethodInfo_D0DCB0 *)Method_UpgradeInst<HeroInfo>_IsAtMaxSolo__);
								if ((bVar33) && (bVar33 = HeroInst__CanCombine(pHVar39,h2), uVar55 = uVar57,bVar33)) {
									while( true ) {
										pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_availMerges;
										if (pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_180557f58;
										if (pSVar12->_size <= (int)uVar55) break;
										if (pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_180557f58;
										System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,uVar55,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
										pUVar17 = (UpgradeInfo_o *)CONCAT44(iStack_94,iStack_98);
										h1Inf = (UpgradeInfo_o *)pHVar39->GetInfo() /*virtual slot 4*/;
										h2Inf = (UpgradeInfo_o *)h2->GetInfo() /*virtual slot 4*/;
										if (pUVar17 == (UpgradeInfo_o *)0x0) goto LAB_180557f58;
										bVar33 = UpgradeInfo__HasMergeCombo(pUVar17,h1Inf,h2Inf);
										if (bVar33) goto LAB_180556378;
										uVar55 = uVar55 + 1;
									}
									iVar35 = pHVar39->Type;
									iVar2 = h2->Type;
									pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
									if ((pBVar51 == (BattleSaveData_o *)0x0) || (pSVar3 = pBVar51->IgnoredFusions,pSVar3 == (System_Collections_Generic_List_HeroCombo__o *)0x0)) break;
									auStack_a8 = (undefined  [8])CONCAT44(iVar35,iStackX_18);
									uStack_a0 = (System_String_o *)CONCAT44(iVar2,iVar56);
									bVar33 = System_Collections_Generic_List<HeroCombo>__Contains(pSVar3,(HeroCombo_o *)auStack_a8,(MethodInfo_13B15D0 *)Method_System_Collections_Generic_List<HeroCombo>_Contains__);
									if (!bVar33) {
										pSVar3 = this->_availHCombos;
										auStack_c8._0_4_ = iStackX_18;
										auStack_c8._4_4_ = iVar35;
										auStack_c8._8_4_ = iVar56;
										auStack_c8._12_4_ = iVar2;
										if (pSVar3 == (System_Collections_Generic_List_HeroCombo__o *)0x0) break;
										auStack_a8 = (undefined  [8])CONCAT44(iVar35,iStackX_18);
										uStack_a0 = (System_String_o *)CONCAT44(iVar2,iVar56);
										FUN_180004720(pSVar3,auStack_a8,Method_System_Collections_Generic_List<HeroCombo>_Add__);
										iVar56 = iVar56 + 1;
										goto LAB_180556183;
									}
								}
	LAB_180556378:
								iVar56 = iVar56 + 1;
								goto LAB_180556183;
							}
						}
					}
					iStackX_18 = iStackX_18 + 1;
					pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar51 == (BattleSaveData_o *)0x0) break;
				}
			}
			goto LAB_180557f58;
		}
	LAB_1805563c9:
		lStackX_8._0_4_ = 3;
		if (this->Type != 1) {
			pBVar13 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar13 == (BuildingMgr_o *)0x0) goto LAB_180557f58;
			lStackX_8._0_4_ = pBVar13->NumLvlUpChoices;
		}
		if (this->Type == 2) {
			pSVar42 = this->_availNewHeroes;
	LAB_180556c81:
			pSVar42 = (System_Collections_Generic_List_UpgradeChoice__o *)ListUtl__PickRandomElements<UpgradeChoice> ((System_Collections_Generic_List_T__o *)pSVar42,(int32_t)lStackX_8,this->_rnd,(MethodInfo_9489E0 *)Method_ListUtl_PickRandomElements<UpgradeChoice>__);
			this->_choices = pSVar42;
			thunk_FUN_180331db0(&this->_choices);
		}
		else {
			if (this->Type == 3) {
				pSVar42 = this->_availNewPassives;
				goto LAB_180556c81;
			}
			if (this->Type == 1) {
				pBVar13 = BuildingMgr_TypeInfo->static_fields->I;
				if (pBVar13 == (BuildingMgr_o *)0x0) goto LAB_180557f58;
				pSVar42 = this->_choices;
				lStackX_8._0_4_ = pBVar13->MaxFissionUpgrades;
				if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
				for (iVar56 = pSVar42->_size; iVar56 < (int32_t)lStackX_8; iVar56 = iVar56 + 1) {
					pSVar42 = this->_availHeroUpgrades;
					if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
					pSVar14 = this->_availPassiveUpgrades;
					uVar55 = (uint)(0 < pSVar42->_size);
					if (pSVar14 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
					pSVar42 = this->_availPetUpgrades;
					uVar59 = (uint)(0 < pSVar14->_size);
					if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
					if (pSVar42->_size < 1) {
						fVar63 = 0.0;
					}
					else {
						fVar63 = 0.5;
					}
					fVar63 = (float)uVar59 + (float)uVar55 + fVar63;
					if (fVar63 <= 0.0) break;
					pSVar37 = this->_rnd;
					fVar62 = Mathk__RandomValue(pSVar37);
					pSVar37 = this->_rnd;
					if (fVar62 < (float)uVar55 / fVar63) {
						iVar35 = ListUtl__PickRandomIdx<object> ((System_Collections_Generic_List_T__o *)this->_availHeroUpgrades,pSVar37,(MethodInfo_948B70 *)Method_ListUtl_PickRandomIdx<UpgradeChoice>__);
						pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_availHeroUpgrades;
						pSVar42 = this->_choices;
						if ((pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,iVar35,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0)) goto LAB_180557f58;
						auStack_b8._4_4_ = iStack_94;
						auStack_b8._0_4_ = iStack_98;
						auStack_b8[8] = cStack_90;
						auStack_b8._9_7_ = uStack_8f;
						auStack_c8._0_4_ = auStack_a8._0_4_;
						auStack_c8._4_4_ = auStack_a8._4_4_;
						auStack_c8._8_4_ = (int)uStack_a0;
						auStack_c8._12_4_ = uStack_a0._4_4_;
						FUN_180004680(pSVar42,auStack_c8,Method_System_Collections_Generic_List<UpgradeChoice>_Add__);
						pSVar52 = (System_Collections_Generic_List_TypeWrapper__o *)this->_availHeroUpgrades;
					}
					else if (fVar62 < ((float)uVar59 + (float)uVar55) / fVar63) {
						iVar35 = ListUtl__PickRandomIdx<object> ((System_Collections_Generic_List_T__o *)this->_availPassiveUpgrades,pSVar37,(MethodInfo_948B70 *)Method_ListUtl_PickRandomIdx<UpgradeChoice>__);
						pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_availPassiveUpgrades;
						pSVar42 = this->_choices;
						if ((pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,iVar35,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0)) goto LAB_180557f58;
						auStack_b8._4_4_ = iStack_94;
						auStack_b8._0_4_ = iStack_98;
						auStack_b8[8] = cStack_90;
						auStack_b8._9_7_ = uStack_8f;
						auStack_c8._0_4_ = auStack_a8._0_4_;
						auStack_c8._4_4_ = auStack_a8._4_4_;
						auStack_c8._8_4_ = (int)uStack_a0;
						auStack_c8._12_4_ = uStack_a0._4_4_;
						FUN_180004680(pSVar42,auStack_c8,Method_System_Collections_Generic_List<UpgradeChoice>_Add__);
						pSVar52 = (System_Collections_Generic_List_TypeWrapper__o *)this->_availPassiveUpgrades;
					}
					else {
						iVar35 = ListUtl__PickRandomIdx<object> ((System_Collections_Generic_List_T__o *)this->_availPetUpgrades,pSVar37,(MethodInfo_948B70 *)Method_ListUtl_PickRandomIdx<UpgradeChoice>__);
						pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_availPetUpgrades;
						pSVar42 = this->_choices;
						if ((pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,iVar35,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0)) goto LAB_180557f58;
						auStack_b8._4_4_ = iStack_94;
						auStack_b8._0_4_ = iStack_98;
						auStack_b8[8] = cStack_90;
						auStack_b8._9_7_ = uStack_8f;
						auStack_c8._0_4_ = auStack_a8._0_4_;
						auStack_c8._4_4_ = auStack_a8._4_4_;
						auStack_c8._8_4_ = (int)uStack_a0;
						auStack_c8._12_4_ = uStack_a0._4_4_;
						FUN_180004680(pSVar42,auStack_c8,Method_System_Collections_Generic_List<UpgradeChoice>_Add__);
						pSVar52 = (System_Collections_Generic_List_TypeWrapper__o *)this->_availPetUpgrades;
					}
					if (pSVar52 == (System_Collections_Generic_List_TypeWrapper__o *)0x0) goto LAB_180557f58;
					System_Collections_Generic_List<TypeWrapper>__RemoveAt(pSVar52,iVar35,(MethodInfo_1407EA0 *)Method_System_Collections_Generic_List<UpgradeChoice>_RemoveAt__);
				}
			}
			else if (this->Type == 0) {
				pSVar42 = this->_choices;
				if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
				for (iVar56 = pSVar42->_size; iVar56 < (int32_t)lStackX_8; iVar56 = iVar56 + 1) {
					pSVar42 = this->_availHeroUpgrades;
					if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
					if (pSVar42->_size < 1) {
						pSVar42 = this->_availNewHeroes;
						if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
						if (0 < pSVar42->_size) goto LAB_1805564a3;
						iVar58 = 0;
					}
					else {
	LAB_1805564a3:
						iVar58 = 1;
					}
					pSVar42 = this->_availPassiveUpgrades;
					if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
					if (pSVar42->_size < 1) {
						pSVar42 = this->_availNewPassives;
						if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
						uVar55 = uVar57;
						if (0 < pSVar42->_size) goto LAB_1805564d6;
					}
					else {
	LAB_1805564d6:
						uVar55 = 1;
					}
					pSVar42 = this->_availPetUpgrades;
					if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
					if (pSVar42->_size < 1) {
						pSVar42 = this->_availNewPetUpgrades;
						if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
						if (0 < pSVar42->_size) goto LAB_180556508;
						fVar63 = 0.0;
					}
					else {
	LAB_180556508:
						fVar63 = 0.5;
					}
					fVar63 = (float)uVar55 + (float)iVar58 + fVar63;
					if (fVar63 == 0.0) break;
					pSVar37 = this->_rnd;
					fVar62 = Mathk__RandomValue(pSVar37);
					if (fVar62 < (float)iVar58 / fVar63) {
						pSVar42 = this->_availHeroUpgrades;
						if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
						if (0 < pSVar42->_size) {
							pSVar37 = this->_rnd;
							fVar63 = Mathk__RandomValue(pSVar37);
							if (0.4 <= fVar63) {
								pSVar42 = this->_availNewHeroes;
								if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
								if (pSVar42->_size != 0) goto LAB_18055692a;
							}
							iVar35 = ListUtl__PickRandomIdx<object> ((System_Collections_Generic_List_T__o *)this->_availHeroUpgrades,this->_rnd,(MethodInfo_948B70 *)Method_ListUtl_PickRandomIdx<UpgradeChoice>__);
							pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_availHeroUpgrades;
							pSVar42 = this->_choices;
							if ((pSVar12 != (System_Collections_Generic_List_LBEntry__o *)0x0) && (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,iVar35,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),pSVar42 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0)) {
								auStack_b8._4_4_ = iStack_94;
								auStack_b8._0_4_ = iStack_98;
								auStack_b8[8] = cStack_90;
								auStack_b8._9_7_ = uStack_8f;
								auStack_c8._0_4_ = auStack_a8._0_4_;
								auStack_c8._4_4_ = auStack_a8._4_4_;
								auStack_c8._8_4_ = (int)uStack_a0;
								auStack_c8._12_4_ = uStack_a0._4_4_;
								FUN_180004680(pSVar42,auStack_c8,Method_System_Collections_Generic_List<UpgradeChoice>_Add__);
								pSVar52 = (System_Collections_Generic_List_TypeWrapper__o *)this->_availHeroUpgrades;
								goto LAB_1805569b8;
							}
							goto LAB_180557f58;
						}
	LAB_18055692a:
						pSVar42 = this->_availNewHeroes;
						if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
						if (0 < pSVar42->_size) {
							iVar35 = ListUtl__PickRandomIdx<object> ((System_Collections_Generic_List_T__o *)pSVar42,this->_rnd,(MethodInfo_948B70 *)Method_ListUtl_PickRandomIdx<UpgradeChoice>__);
							pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_availNewHeroes;
							pSVar42 = this->_choices;
							if ((pSVar12 != (System_Collections_Generic_List_LBEntry__o *)0x0) && (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,iVar35,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),pSVar42 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0)) {
								auStack_b8._4_4_ = iStack_94;
								auStack_b8._0_4_ = iStack_98;
								auStack_b8[8] = cStack_90;
								auStack_b8._9_7_ = uStack_8f;
								auStack_c8._0_4_ = auStack_a8._0_4_;
								auStack_c8._4_4_ = auStack_a8._4_4_;
								auStack_c8._8_4_ = (int)uStack_a0;
								auStack_c8._12_4_ = uStack_a0._4_4_;
								FUN_180004680(pSVar42,auStack_c8,Method_System_Collections_Generic_List<UpgradeChoice>_Add__);
								pSVar52 = (System_Collections_Generic_List_TypeWrapper__o *)this->_availNewHeroes;
								goto LAB_1805569b8;
							}
							goto LAB_180557f58;
						}
					}
					else {
						if (fVar62 < (float)uVar55 / fVar63 + (float)iVar58 / fVar63) {
							pSVar42 = this->_availPassiveUpgrades;
							if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
							if (pSVar42->_size < 1) {
	LAB_1805567c0:
								pSVar42 = this->_availNewPassives;
								if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
								if (pSVar42->_size < 1) goto LAB_1805569cf;
								iVar35 = ListUtl__PickRandomIdx<object> ((System_Collections_Generic_List_T__o *)pSVar42,this->_rnd,(MethodInfo_948B70 *)Method_ListUtl_PickRandomIdx<UpgradeChoice>__);
								pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_availNewPassives;
								pSVar42 = this->_choices;
								if ((pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,iVar35,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0)) goto LAB_180557f58;
								auStack_b8._4_4_ = iStack_94;
								auStack_b8._0_4_ = iStack_98;
								auStack_b8[8] = cStack_90;
								auStack_b8._9_7_ = uStack_8f;
								auStack_c8._0_4_ = auStack_a8._0_4_;
								auStack_c8._4_4_ = auStack_a8._4_4_;
								auStack_c8._8_4_ = (int)uStack_a0;
								auStack_c8._12_4_ = uStack_a0._4_4_;
								FUN_180004680(pSVar42,auStack_c8,Method_System_Collections_Generic_List<UpgradeChoice>_Add__);
								pSVar52 = (System_Collections_Generic_List_TypeWrapper__o *)this->_availNewPassives;
							}
							else {
								pSVar37 = this->_rnd;
								fVar63 = Mathk__RandomValue(pSVar37);
								if (0.4 <= fVar63) {
									pSVar42 = this->_availNewPassives;
									if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
									if (pSVar42->_size != 0) goto LAB_1805567c0;
								}
								iVar35 = ListUtl__PickRandomIdx<object> ((System_Collections_Generic_List_T__o *)this->_availPassiveUpgrades,this->_rnd,(MethodInfo_948B70 *)Method_ListUtl_PickRandomIdx<UpgradeChoice>__);
								pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_availPassiveUpgrades;
								pSVar42 = this->_choices;
								if ((pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,iVar35,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0)) goto LAB_180557f58;
								auStack_b8._4_4_ = iStack_94;
								auStack_b8._0_4_ = iStack_98;
								auStack_b8[8] = cStack_90;
								auStack_b8._9_7_ = uStack_8f;
								auStack_c8._0_4_ = auStack_a8._0_4_;
								auStack_c8._4_4_ = auStack_a8._4_4_;
								auStack_c8._8_4_ = (int)uStack_a0;
								auStack_c8._12_4_ = uStack_a0._4_4_;
								FUN_180004680(pSVar42,auStack_c8,Method_System_Collections_Generic_List<UpgradeChoice>_Add__);
								pSVar52 = (System_Collections_Generic_List_TypeWrapper__o *)this->_availPassiveUpgrades;
							}
						}
						else {
							pSVar42 = this->_availPetUpgrades;
							if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
							if (pSVar42->_size < 1) {
	LAB_180556656:
								pSVar42 = this->_availNewPetUpgrades;
								if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
								if (pSVar42->_size < 1) goto LAB_1805569cf;
								iVar35 = ListUtl__PickRandomIdx<object> ((System_Collections_Generic_List_T__o *)pSVar42,this->_rnd,(MethodInfo_948B70 *)Method_ListUtl_PickRandomIdx<UpgradeChoice>__);
								pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_availNewPetUpgrades;
								pSVar42 = this->_choices;
								if ((pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,iVar35,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0)) goto LAB_180557f58;
								auStack_b8._4_4_ = iStack_94;
								auStack_b8._0_4_ = iStack_98;
								auStack_b8[8] = cStack_90;
								auStack_b8._9_7_ = uStack_8f;
								auStack_c8._0_4_ = auStack_a8._0_4_;
								auStack_c8._4_4_ = auStack_a8._4_4_;
								auStack_c8._8_4_ = (int)uStack_a0;
								auStack_c8._12_4_ = uStack_a0._4_4_;
								FUN_180004680(pSVar42,auStack_c8,Method_System_Collections_Generic_List<UpgradeChoice>_Add__);
								pSVar52 = (System_Collections_Generic_List_TypeWrapper__o *)this->_availNewPetUpgrades;
							}
							else {
								pSVar37 = this->_rnd;
								fVar63 = Mathk__RandomValue(pSVar37);
								if (0.4 <= fVar63) {
									pSVar42 = this->_availNewPetUpgrades;
									if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
									if (pSVar42->_size != 0) goto LAB_180556656;
								}
								iVar35 = ListUtl__PickRandomIdx<object> ((System_Collections_Generic_List_T__o *)this->_availPetUpgrades,this->_rnd,(MethodInfo_948B70 *)Method_ListUtl_PickRandomIdx<UpgradeChoice>__);
								pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_availPetUpgrades;
								pSVar42 = this->_choices;
								if ((pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,iVar35,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0)) goto LAB_180557f58;
								auStack_b8._4_4_ = iStack_94;
								auStack_b8._0_4_ = iStack_98;
								auStack_b8[8] = cStack_90;
								auStack_b8._9_7_ = uStack_8f;
								auStack_c8._0_4_ = auStack_a8._0_4_;
								auStack_c8._4_4_ = auStack_a8._4_4_;
								auStack_c8._8_4_ = (int)uStack_a0;
								auStack_c8._12_4_ = uStack_a0._4_4_;
								FUN_180004680(pSVar42,auStack_c8,Method_System_Collections_Generic_List<UpgradeChoice>_Add__);
								pSVar52 = (System_Collections_Generic_List_TypeWrapper__o *)this->_availPetUpgrades;
							}
						}
	LAB_1805569b8:
						if (pSVar52 == (System_Collections_Generic_List_TypeWrapper__o *)0x0) goto LAB_180557f58;
						System_Collections_Generic_List<TypeWrapper>__RemoveAt(pSVar52,iVar35,(MethodInfo_1407EA0 *)Method_System_Collections_Generic_List<UpgradeChoice>_RemoveAt__);
					}
	LAB_1805569cf:
				}
			}
		}
		pFVar43 = this->FuserItems;
		this->_numUpgradeChoices = 0;
		if (pFVar43 != (FreeUpgradeItem_array *)0x0) {
			lVar60 = 0x20;
			uVar55 = uVar57;
			while ((int)uVar55 < *(int *)&pFVar43->max_length) {
				pFVar43 = this->FuserItems;
				if (pFVar43 == (FreeUpgradeItem_array *)0x0) goto LAB_180557f58;
				if (*(uint *)&pFVar43->max_length <= uVar55) goto LAB_180557f52;
				pUVar15 = *(UnityEngine_Component_o **)((longlong)pFVar43->m_Items + lVar60 + -0x20);
				if ((pUVar15 == (UnityEngine_Component_o *)0x0) || (pUVar44 = UnityEngine_Component__get_gameObject(pUVar15),pUVar44 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180557f58;
				UnityEngine_GameObject__SetActive(pUVar44,false);
				pFVar43 = this->FuserItems;
				uVar55 = uVar55 + 1;
				lVar60 = lVar60 + 8;
				if (pFVar43 == (FreeUpgradeItem_array *)0x0) goto LAB_180557f58;
			}
			pIVar54 = this->LocGotTreasureContinue;
			if (pIVar54 != (I2_Loc_Localize_o *)0x0) {
				I2_Loc_Localize__SetTerm__ICF2(pIVar54,"Reveal");
				bVar26 = 0;
				if (this->Type == 1) {
					pSVar47 = this->_fusionChoices;
					if (pSVar47 != (System_Collections_Generic_List_int__o *)0x0) {
						piVar1 = &pSVar47->_version;
						*piVar1 = *piVar1 + 1;
						pSVar47->_size = 0;
						pSVar3 = this->_availHCombos;
						if ((pSVar3 != (System_Collections_Generic_List_HeroCombo__o *)0x0) && (pSVar47 = this->_fusionChoices,pSVar47 != (System_Collections_Generic_List_int__o *)0x0)) {
							ListUtl__PickRandomSetInRange(pSVar3->_size - pSVar47->_size,3 - pSVar47->_size,this->_rnd,pSVar47);
							pSVar47 = this->_fusionChoices;
							uVar55 = uVar57;
							if (pSVar47 != (System_Collections_Generic_List_int__o *)0x0) goto LAB_180556fd0;
						}
					}
				}
				else {
					pSVar42 = this->_choices;
					if (pSVar42 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
						lVar60 = 0x20;
						uVar55 = uVar57;
						uVar59 = uVar57;
						goto LAB_180556d80;
					}
				}
			}
		}
		goto LAB_180557f58;
	LAB_180556d80:
		if (pSVar42->_size <= (int)uVar59) goto LAB_18055758c;
		pLVar53 = this->Btns;
		if (pLVar53 == (LevelUpBtn_array *)0x0) goto LAB_180557f58;
		if (*(int *)&pLVar53->max_length <= (int)uVar55) goto LAB_18055758c;
		if (pLVar53 == (LevelUpBtn_array *)0x0) goto LAB_180557f58;
		if (*(uint *)&pLVar53->max_length <= uVar55) goto LAB_180557f52;
		pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
		pLVar16 = *(LevelUpBtn_o **)((longlong)pLVar53->m_Items + lVar60 + -0x20);
		if ((pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,uVar59,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),uVar31 = uStack_8f, bVar33 = (bool)cStack_90, iVar2 = iStack_94, iVar35 = iStack_98,pSVar41 = uStack_a0, pSVar28 = (System_Enum_c *)auStack_a8, pLVar16 == (LevelUpBtn_o *)0x0)) goto LAB_180557f58;
		iVar56 = auStack_a8._0_4_;
		iVar29 = auStack_a8._4_4_;
		pLVar16->TgtInfo = (UpgradeInfo_o *)CONCAT44(iStack_94,iStack_98);
		thunk_FUN_180331db0(&pLVar16->TgtInfo);
		pLVar16->EquipmentIdx = iVar29;
		LevelUpBtn__InitInternal(pLVar16);
		if (iVar56 == 0) {
			pUVar17 = pLVar16->TgtInfo;
			if (pUVar17 == (UpgradeInfo_o *)0x0) goto LAB_180557f58;
			pHVar46 = (HeroInfo_o *)pUVar17->ToHero() /*virtual slot 12*/;
			auStack_a8 = (undefined  [8])pSVar28;
			uStack_a0 = pSVar41;
			iStack_98 = iVar35;
			iStack_94 = iVar2;
			cStack_90 = bVar33;
			uStack_8f = uVar31;
			LevelUpBtn__SetHero(pLVar16,uVar59,pHVar46,(UpgradeChoice_o *)auStack_a8);
		}
		else if (iVar56 == 1) {
			pUVar17 = pLVar16->TgtInfo;
			if (pUVar17 == (UpgradeInfo_o *)0x0) goto LAB_180557f58;
			pPVar45 = (PassiveInfo_o *)pUVar17->ToPassive() /*virtual slot 11*/;
			auStack_a8 = (undefined  [8])pSVar28;
			uStack_a0 = pSVar41;
			iStack_98 = iVar35;
			iStack_94 = iVar2;
			cStack_90 = bVar33;
			uStack_8f = uVar31;
			LevelUpBtn__SetPassive(pLVar16,uVar59,pPVar45,(UpgradeChoice_o *)auStack_a8);
		}
		pLVar53 = this->Btns;
		if (pLVar53 == (LevelUpBtn_array *)0x0) goto LAB_180557f58;
		if (*(uint *)&pLVar53->max_length <= uVar55) goto LAB_180557f52;
		lVar18 = *(longlong *)((longlong)pLVar53->m_Items + lVar60 + -0x20);
		if ((lVar18 == 0) || (pCVar19 = *(CoolButton_o **)(lVar18 + 0x78), pCVar19 == (CoolButton_o *)0x0)) goto LAB_180557f58;
		CoolButton__SetInteractable(pCVar19,this->Type != 1,false);
		pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
		if (pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_180557f58;
		System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,uVar59,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
		if ((bool)cStack_90 != false) {
			bVar26 = 1;
		}
		pSVar42 = this->_choices;
		uVar59 = uVar59 + 1;
		uVar55 = uVar55 + 1;
		lVar60 = lVar60 + 8;
		if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
		goto LAB_180556d80;
		while( true ) {
			if (__this_01 == (System_Collections_Generic_List_int__o *)0x0) break;
			iVar35 = System_Collections_Generic_List<int>__get_Item(__this_01,uVar55,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
			pSVar3 = this->_availHCombos;
			if (pSVar3 == (System_Collections_Generic_List_HeroCombo__o *)0x0) break;
			if (pSVar3->_size <= iVar35) {
				UnityEngine_Debug__LogError((Il2CppObject *)"This shouldn't happen");
			}
			pSVar47 = this->_fusionChoices;
			uVar55 = uVar55 + 1;
			if (pSVar47 == (System_Collections_Generic_List_int__o *)0x0) break;
	LAB_180556fd0:
			__this_01 = this->_fusionChoices;
			if (pSVar47->_size <= (int)uVar55) {
				if (__this_01 == (System_Collections_Generic_List_int__o *)0x0) break;
				uVar55 = __this_01->_size;
				pSVar37 = this->_rnd;
				fVar63 = Mathk__RandomValue(pSVar37);
				if (fVar63 < 0.25) {
					iVar35 = 1;
				}
				else if (fVar63 < 0.6) {
					iVar35 = 2;
				}
				else if (fVar63 < 0.8) {
					iVar35 = 3;
				}
				else if (fVar63 < 0.95) {
					pBVar13 = BuildingMgr_TypeInfo->static_fields->I;
					if (pBVar13 == (BuildingMgr_o *)0x0) break;
					if (pBVar13->MaxFissionUpgrades < 6) {
						iVar35 = 4;
					}
					else {
						iVar35 = pBVar13->MaxFissionUpgrades;
						pSVar37 = this->_rnd;
						iVar35 = Mathk__RandomRange(pSVar37,4,iVar35);
					}
				}
				else {
					pBVar13 = BuildingMgr_TypeInfo->static_fields->I;
					if (pBVar13 == (BuildingMgr_o *)0x0) break;
					iVar35 = pBVar13->MaxFissionUpgrades;
				}
				pBVar13 = BuildingMgr_TypeInfo->static_fields->I;
				if (pBVar13 != (BuildingMgr_o *)0x0) {
					iVar56 = pBVar13->MaxFissionUpgrades;
					pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar51 != (BattleSaveData_o *)0x0) {
						if (pBVar51->LastFissionCount == 1) {
							iVar35 = iVar35 + 1;
						}
						else if ((BattleSaveData_TypeInfo->static_fields->I->fields).LastFissionCount == (BuildingMgr_TypeInfo->static_fields->I->fields).MaxFissionUpgrades) {
							iVar56 = iVar56 + -1;
						}
						iVar58 = (BuildingMgr_TypeInfo->static_fields->I->fields).MinFuserUpgrades;
						if ((iVar58 <= iVar35) && (iVar58 = iVar35, iVar56 < iVar35)) {
							iVar58 = iVar56;
						}
						pSVar42 = this->_choices;
						if (pSVar42 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
							if (iVar58 <= pSVar42->_size) goto LAB_1805571f1;
							iVar56 = pSVar42->_size;
							uVar59 = uVar57;
							if (0 < iVar56) goto LAB_180557270;
							goto LAB_180557457;
						}
					}
				}
				break;
			}
		}
		goto LAB_180557f58;
		while( true ) {
			iVar35 = pSVar52->_size;
			iVar35 = Mathk__RandomRange(pSVar37,0,iVar35);
			System_Collections_Generic_List<TypeWrapper>__RemoveAt(pSVar52,iVar35,(MethodInfo_1407EA0 *)Method_System_Collections_Generic_List<UpgradeChoice>_RemoveAt__);
			pSVar42 = this->_choices;
			if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) break;
	LAB_1805571f1:
			if (pSVar42->_size <= iVar58) goto LAB_180557457;
			pSVar52 = (System_Collections_Generic_List_TypeWrapper__o *)this->_choices;
			pSVar37 = this->_rnd;
			if (pSVar52 == (System_Collections_Generic_List_TypeWrapper__o *)0x0) break;
		}
		goto LAB_180557f58;
	LAB_180557270:
		do {
			pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
			if (pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_180557f58;
			System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,uVar59,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			if (auStack_a8._0_4_ == 0) {
				pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar51 == (BattleSaveData_o *)0x0) goto LAB_180557f58;
				pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
				pSVar4 = pBVar51->Heroes;
				if (((pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,uVar59,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (iVar48 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,(int32_t)((ulonglong)auStack_a8 >> 0x20),(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),iVar48 == 0)) goto LAB_180557f58;
				if (*(int *)(iVar48 + 0x10) == 0) {
	LAB_1805573ed:
					pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
					if (pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_180557f58;
					System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,uVar59,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
					auStack_b8._4_4_ = iStack_94;
					auStack_b8._0_4_ = iStack_98;
					auStack_b8[8] = cStack_90;
					auStack_b8._9_7_ = uStack_8f;
					auStack_c8._0_4_ = auStack_a8._0_4_;
					auStack_c8._4_4_ = auStack_a8._4_4_;
					auStack_c8._8_4_ = (int)uStack_a0;
					auStack_c8._12_4_ = uStack_a0._4_4_;
					FUN_180004680(pSVar12,auStack_c8,Method_System_Collections_Generic_List<UpgradeChoice>_Add__);
				}
				else {
					if (*(longlong *)(iVar48 + 0x18) == 0) goto LAB_180557f58;
					if (0 < *(int *)(*(longlong *)(iVar48 + 0x18) + 0x18)) {
						pBVar13 = BuildingMgr_TypeInfo->static_fields->I;
						if (pBVar13 == (BuildingMgr_o *)0x0) goto LAB_180557f58;
						if (*(int *)(iVar48 + 0x10) <= pBVar13->MaxFusedBallLvl + -2) goto LAB_1805573ed;
					}
				}
			}
			else {
				pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
				if (pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_180557f58;
				System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,uVar59,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
				if (auStack_a8._0_4_ == 1) {
					pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar51 == (BattleSaveData_o *)0x0) goto LAB_180557f58;
					pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
					pSVar9 = pBVar51->Passives;
					if (((pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,uVar59,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),pSVar9 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) || (iVar48 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar9,(int32_t)((ulonglong)auStack_a8 >> 0x20),(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__),iVar48 == 0)) goto LAB_180557f58;
					if (*(int *)(iVar48 + 0x10) == 0) goto LAB_1805573ed;
				}
			}
			pSVar42 = this->_choices;
			if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
		} while ((pSVar42->_size < iVar58) && (uVar59 = uVar59 + 1, (int)uVar59 < iVar56));
	LAB_180557457:
		pSVar42 = this->_choices;
		if (pSVar42 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
			lVar60 = 0x20;
			uVar59 = uVar57;
			while ((int)uVar59 < pSVar42->_size) {
				pFVar43 = this->FuserItems;
				if (pFVar43 == (FreeUpgradeItem_array *)0x0) goto LAB_180557f58;
				if (*(uint *)&pFVar43->max_length <= uVar59) goto LAB_180557f52;
				pSVar12 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
				__this_02 = *(FreeUpgradeItem_o **)((longlong)pFVar43->m_Items + lVar60 + -0x20);
				if ((pSVar12 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_a8,pSVar12,uVar59,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),__this_02 == (FreeUpgradeItem_o *)0x0)) goto LAB_180557f58;
				auStack_b8._4_4_ = iStack_94;
				auStack_b8._0_4_ = iStack_98;
				auStack_b8[8] = cStack_90;
				auStack_b8._9_7_ = uStack_8f;
				auStack_c8._0_4_ = auStack_a8._0_4_;
				auStack_c8._4_4_ = auStack_a8._4_4_;
				auStack_c8._8_4_ = (int)uStack_a0;
				auStack_c8._12_4_ = uStack_a0._4_4_;
				FreeUpgradeItem__InitFreeUpgrade(__this_02,(UpgradeChoice_o *)auStack_c8);
				pSVar42 = this->_choices;
				uVar59 = uVar59 + 1;
				lVar60 = lVar60 + 8;
				if (pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180557f58;
			}
			pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar51 != (BattleSaveData_o *)0x0) {
				piVar1 = &pBVar51->NumFissionsDone;
				*piVar1 = *piVar1 + 1;
				pSVar42 = this->_choices;
				if ((pSVar42 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) && (pBVar51 = BattleSaveData_TypeInfo->static_fields->I, pBVar51 != (BattleSaveData_o *)0x0)) {
					pBVar51->LastFissionCount = pSVar42->_size;
					pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
					if ((pBVar51 != (BattleSaveData_o *)0x0) && (pSVar42 = this->_choices,pSVar42 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0)) {
						pBVar51->NumFissionUpgradesReceived = pBVar51->NumFissionUpgradesReceived + pSVar42->_size;
	LAB_18055758c:
						if ((uVar55 == 0) && (this->Type == 0)) {
							__this_03 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ResourceType>_TypeInfo);
							System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_03,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<ResourceType>__ctor__);
							pMVar27 = Method_System_Collections_Generic_List<ResourceType>_Add__;
							if (__this_03 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180557f58;
							piVar1 = &__this_03->_version;
							*piVar1 = *piVar1 + 1;
							pSVar20 = __this_03->_items;
							uVar59 = __this_03->_size;
							if (pSVar20 == (System_Object_array *)0x0) goto LAB_180557f58;
							if (uVar59 < *(uint *)&pSVar20->max_length) {
								__this_03->_size = uVar59 + 1;
								if (*(uint *)&pSVar20->max_length <= uVar59) goto LAB_180557f52;
								*(undefined4 *)((longlong)pSVar20->m_Items + (longlong)(int)uVar59 * 4) = 0;
							}
							else {
								System_Collections_Generic_List<Int32Enum>__AddWithResize(__this_03,0,(MethodInfo_13AF760 *)pMVar27->klass->rgctx_data[0xe].method);
							}
							pMVar27 = Method_System_Collections_Generic_List<ResourceType>_Add__;
							piVar1 = &__this_03->_version;
							*piVar1 = *piVar1 + 1;
							pSVar20 = __this_03->_items;
							uVar59 = __this_03->_size;
							if (pSVar20 == (System_Object_array *)0x0) goto LAB_180557f58;
							if (uVar59 < *(uint *)&pSVar20->max_length) {
								__this_03->_size = uVar59 + 1;
								if (*(uint *)&pSVar20->max_length <= uVar59) goto LAB_180557f52;
								*(undefined4 *)((longlong)pSVar20->m_Items + (longlong)(int)uVar59 * 4) = 1;
							}
							else {
								System_Collections_Generic_List<Int32Enum>__AddWithResize(__this_03,1,(MethodInfo_13AF760 *)pMVar27->klass->rgctx_data[0xe].method);
							}
							pMVar27 = Method_System_Collections_Generic_List<ResourceType>_Add__;
							piVar1 = &__this_03->_version;
							*piVar1 = *piVar1 + 1;
							pSVar20 = __this_03->_items;
							uVar59 = __this_03->_size;
							if (pSVar20 == (System_Object_array *)0x0) goto LAB_180557f58;
							if (uVar59 < *(uint *)&pSVar20->max_length) {
								__this_03->_size = uVar59 + 1;
								if (*(uint *)&pSVar20->max_length <= uVar59) goto LAB_180557f52;
								*(undefined4 *)((longlong)pSVar20->m_Items + (longlong)(int)uVar59 * 4) = 2;
							}
							else {
								System_Collections_Generic_List<Int32Enum>__AddWithResize(__this_03,2,(MethodInfo_13AF760 *)pMVar27->klass->rgctx_data[0xe].method);
							}
							pMVar27 = Method_System_Collections_Generic_List<ResourceType>_Add__;
							piVar1 = &__this_03->_version;
							*piVar1 = *piVar1 + 1;
							pSVar20 = __this_03->_items;
							uVar59 = __this_03->_size;
							if (pSVar20 == (System_Object_array *)0x0) goto LAB_180557f58;
							if (uVar59 < *(uint *)&pSVar20->max_length) {
								__this_03->_size = uVar59 + 1;
								if (*(uint *)&pSVar20->max_length <= uVar59) goto LAB_180557f52;
								*(undefined4 *)((longlong)pSVar20->m_Items + (longlong)(int)uVar59 * 4) = 3;
							}
							else {
								System_Collections_Generic_List<Int32Enum>__AddWithResize(__this_03,3,(MethodInfo_13AF760 *)pMVar27->klass->rgctx_data[0xe].method);
							}
							pLVar21 = LevelMgr_TypeInfo->static_fields->I;
							if (pLVar21 == (LevelMgr_o *)0x0) goto LAB_180557f58;
							bVar33 = DLCUtl__IsDLC(pLVar21->CurLevel);
							pMVar27 = Method_System_Collections_Generic_List<ResourceType>_Add__;
							if (bVar33) {
								piVar1 = &__this_03->_version;
								*piVar1 = *piVar1 + 1;
								pSVar20 = __this_03->_items;
								uVar59 = __this_03->_size;
								if (pSVar20 == (System_Object_array *)0x0) goto LAB_180557f58;
								if (uVar59 < *(uint *)&pSVar20->max_length) {
									__this_03->_size = uVar59 + 1;
									if (*(uint *)&pSVar20->max_length <= uVar59) {
	LAB_180557f52:
										FUN_1802b5700();
										pcVar25 = (code *)swi(3);
										(*pcVar25)();
										return;
									}
									*(undefined4 *)((longlong)pSVar20->m_Items + (longlong)(int)uVar59 * 4) = 4;
								}
								else {
									System_Collections_Generic_List<Int32Enum>__AddWithResize(__this_03,4,(MethodInfo_13AF760 *)pMVar27->klass->rgctx_data[0xe].method);
								}
							}
							ListUtl__Shuffle<Int32Enum> (__this_03,this->_rnd,(MethodInfo_94AF80 *)Method_ListUtl_Shuffle<ResourceType>__);
							if (0 < (int32_t)lStackX_8) {
								lVar60 = 0x20;
								do {
									if (__this_03->_size <= (int)uVar55) break;
									pLVar53 = this->Btns;
									if (pLVar53 == (LevelUpBtn_array *)0x0) goto LAB_180557f88;
									if (*(uint *)&pLVar53->max_length <= uVar55) goto LAB_180557f8e;
									pLVar16 = *(LevelUpBtn_o **)((longlong)pLVar53->m_Items + lVar60 + -0x20);
									iVar35 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)__this_03,uVar55,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<ResourceType>_get_Item__);
									if (pLVar16 == (LevelUpBtn_o *)0x0) goto LAB_180557f88;
									LevelUpBtn__SetResource(pLVar16,uVar55,iVar35);
									uVar55 = uVar55 + 1;
									lVar61 = lVar61 + 1;
									lVar60 = lVar60 + 8;
								} while (lVar61 < (int32_t)lStackX_8);
							}
							pCVar19 = this->BtnReroll;
							if ((pCVar19 == (CoolButton_o *)0x0) || (pUVar44 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar19),pUVar44 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180557f88;
							UnityEngine_GameObject__SetActive(pUVar44,false);
						}
						pLVar53 = this->Btns;
						if (pLVar53 == (LevelUpBtn_array *)0x0) goto LAB_180557f88;
						lVar61 = (longlong)(int)uVar55 * 8 + 0x20;
						uVar59 = uVar55;
						while ((int)uVar59 < *(int *)&pLVar53->max_length) {
							pLVar53 = this->Btns;
							if (pLVar53 == (LevelUpBtn_array *)0x0) goto LAB_180557f88;
							if (*(uint *)&pLVar53->max_length <= uVar59) {
	LAB_180557f8e:
								FUN_1802b5700();
								pcVar25 = (code *)swi(3);
								(*pcVar25)();
								return;
							}
							pUVar15 = *(UnityEngine_Component_o **)((longlong)pLVar53->m_Items + lVar61 + -0x20);
							if ((pUVar15 == (UnityEngine_Component_o *)0x0) || (pUVar44 = UnityEngine_Component__get_gameObject(pUVar15),pUVar44 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180557f88;
							UnityEngine_GameObject__SetActive(pUVar44,false);
							pLVar53 = this->Btns;
							uVar59 = uVar59 + 1;
							lVar61 = lVar61 + 8;
							if (pLVar53 == (LevelUpBtn_array *)0x0) goto LAB_180557f88;
						}
						pUVar22 = (UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *)this->LevelUpLayoutGrp;
						value.x = 90.0;
						value.y = 0.0;
						this->_numUpgradeChoices = uVar55;
						if (pUVar22 == (UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *)0x0) goto LAB_180557f88;
						UnityEngine_UI_HorizontalOrVerticalLayoutGroup__set_spacing(pUVar22,10.0);
						if (this->_numUpgradeChoices == 4) {
							pUVar22 = (UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *)this->LevelUpLayoutGrp;
							value.x = 70.0;
							value.y = 0.0;
							if (pUVar22 == (UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *)0x0) goto LAB_180557f88;
							UnityEngine_UI_HorizontalOrVerticalLayoutGroup__set_spacing(pUVar22,3.0);
						}
						if (0 < this->_numUpgradeChoices) {
							lVar61 = 0x20;
							do {
								pLVar53 = this->Btns;
								if (pLVar53 == (LevelUpBtn_array *)0x0) goto LAB_180557f88;
								if (*(uint *)&pLVar53->max_length <= uVar57) goto LAB_180557f8e;
								lVar60 = *(longlong *)((longlong)pLVar53->m_Items + lVar61 + -0x20);
								if ((lVar60 == 0) || (pUVar50 = *(UnityEngine_RectTransform_o **)(lVar60 + 0x28),pUVar50 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180557f88;
								UnityEngine_RectTransform__set_sizeDelta(pUVar50,(UnityEngine_Vector2_o)value);
								uVar57 = uVar57 + 1;
								lVar61 = lVar61 + 8;
							} while ((int)uVar57 < this->_numUpgradeChoices);
						}
						if (this->Type == 1) {
							pSVar37 = this->_rnd;
							iVar35 = Mathk__RandomRange(pSVar37,0x4b,0x96);
							this->_numGoldGot = iVar35;
						}
						pCVar19 = this->BtnReroll;
						if (pCVar19 == (CoolButton_o *)0x0) goto LAB_180557f88;
						pUVar44 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar19);
						if (this->Type == 0) {
							if (DAT_183442783 == '\0') {
								FUN_1802b54c0(&CharBattleInst_TypeInfo);
								FUN_1802b54c0(&GameCheatMgr_TypeInfo);
								DAT_183442783 = '\x01';
							}
							pCVar23 = CharBattleInst_TypeInfo->static_fields->I;
							if (pCVar23 == (CharBattleInst_o *)0x0) goto LAB_180557f88;
							bVar33 = CharBattleInst__HasProp(pCVar23,1);
							if (bVar33) {
								cVar32 = '\x01';
							}
							else {
								cVar32 = GameCheatMgr_TypeInfo->static_fields->Autoplay;
							}
							bVar33 = cVar32 == '\0';
						}
						else {
							bVar33 = false;
						}
						if (pUVar44 == (UnityEngine_GameObject_o *)0x0) goto LAB_180557f88;
						UnityEngine_GameObject__SetActive(pUVar44,bVar33);
						pCVar19 = this->BtnTreasureContinue;
						if (pCVar19 == (CoolButton_o *)0x0) goto LAB_180557f88;
						pUVar44 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar19);
						if ((this->Type != 2) && (this->Type != 3)) goto LAB_180557baa;
						if (DAT_183442783 == '\0') {
							FUN_1802b54c0(&CharBattleInst_TypeInfo);
							FUN_1802b54c0(&GameCheatMgr_TypeInfo);
							DAT_183442783 = '\x01';
						}
						pCVar23 = CharBattleInst_TypeInfo->static_fields->I;
						if (pCVar23 == (CharBattleInst_o *)0x0) goto LAB_180557f88;
						bVar33 = CharBattleInst__HasProp(pCVar23,1);
						if (bVar33) {
	LAB_180557baa:
							bVar33 = false;
						}
						else {
							if (GameCheatMgr_TypeInfo->static_fields->Autoplay != false) goto LAB_180557baa;
							pCVar23 = CharBattleInst_TypeInfo->static_fields->I;
							if (pCVar23 == (CharBattleInst_o *)0x0) goto LAB_180557f88;
							bVar33 = CharBattleInst__HasType(pCVar23,0x16);
							bVar33 = !bVar33;
						}
						if (pUVar44 == (UnityEngine_GameObject_o *)0x0) goto LAB_180557f88;
						UnityEngine_GameObject__SetActive(pUVar44,bVar33);
						if ((this->Type == 2) || (this->Type == 3)) {
							pIVar54 = this->LocTreasureContinue;
							pSVar41 = "Skip";
							if (pIVar54 == (I2_Loc_Localize_o *)0x0) goto LAB_180557f88;
	LAB_180557c9c:
							I2_Loc_Localize__SetTerm__ICF2(pIVar54,pSVar41);
						}
						else if (this->Type == 1) {
							if (DAT_183442780 == '\0') {
								FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Count__);
								FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
								DAT_183442780 = '\x01';
							}
							pSVar42 = this->_availMerges;
							if ((pSVar42 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) || (pSVar3 = this->_availHCombos,pSVar3 == (System_Collections_Generic_List_HeroCombo__o *)0x0)) goto LAB_180557f88;
							pIVar54 = this->LocTreasureContinue;
							if (pIVar54 == (I2_Loc_Localize_o *)0x0) goto LAB_180557f88;
							pSVar41 = "Whoa";
							if (pSVar3->_size + pSVar42->_size == 0) goto LAB_180557c9c;
							I2_Loc_Localize__SetTerm__ICF2(pIVar54,"ignore_gold");
							I2_Loc_LocUtl__SetParameterValue(this->ParamsTreasureContinue,"num",0x32);
						}
						pUVar24 = this->LevelUpLayoutGrp;
						if ((((pUVar24 != (UnityEngine_UI_HorizontalLayoutGroup_o *)0x0) && (pUVar49 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar24),pUVar49 != (UnityEngine_Transform_o *)0x0)) && (pUVar49 = UnityEngine_Transform__GetParent__ICF3(pUVar49),pUVar49 != (UnityEngine_Transform_o *)0x0)) && (pUVar50 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar49,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__),pUVar50 != (UnityEngine_RectTransform_o *)0x0)) {
							UnityEngine_RectTransform__set_offsetMin(pUVar50,(UnityEngine_Vector2_o)0x4248000000000000);
							pCVar19 = this->BtnBanish;
							if ((pCVar19 != (CoolButton_o *)0x0) && (pUVar44 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar19),pUVar44 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar44,false);
								if (this->Type == 0) {
									pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
									if (pBVar51 == (BattleSaveData_o *)0x0) goto LAB_180557f88;
									if ((bool)(bVar26 & 0 < pBVar51->NumBanishes)) {
										pCVar23 = CharBattleInst_TypeInfo->static_fields->I;
										if (pCVar23 == (CharBattleInst_o *)0x0) goto LAB_180557f88;
										bVar33 = CharBattleInst__HasType(pCVar23,0x16);
										if (!bVar33) {
											if ((bool)DAT_183442783 == bVar33) {
												FUN_1802b54c0(&CharBattleInst_TypeInfo);
												FUN_1802b54c0(&GameCheatMgr_TypeInfo);
												DAT_183442783 = '\x01';
											}
											pCVar23 = CharBattleInst_TypeInfo->static_fields->I;
											if (pCVar23 == (CharBattleInst_o *)0x0) goto LAB_180557f88;
											bVar33 = CharBattleInst__HasProp(pCVar23,1);
											if (!bVar33) {
												if (GameCheatMgr_TypeInfo->static_fields->Autoplay == false) {
													pCVar19 = this->BtnBanish;
													if ((pCVar19 != (CoolButton_o *)0x0) && (pUVar44 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar19),pUVar44 != (UnityEngine_GameObject_o *)0x0)) {
														UnityEngine_GameObject__SetActive(pUVar44,true);
														pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
														if (pBVar51 != (BattleSaveData_o *)0x0) {
															I2_Loc_LocUtl__SetParameterValue(this->ParamsBanish,"num",pBVar51->NumBanishes);
															pUVar24 = this->LevelUpLayoutGrp;
															if ((((pUVar24 != (UnityEngine_UI_HorizontalLayoutGroup_o *)0x0) && (pUVar49 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar24),pUVar49 != (UnityEngine_Transform_o *)0x0)) && (pUVar49 = UnityEngine_Transform__GetParent__ICF3(pUVar49),pUVar49 != (UnityEngine_Transform_o *)0x0)) && (pUVar50 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar49,(MethodInfo_8B6A30 *)

																										Method_UnityEngine_Component_GetComponent<RectTransform>__), pUVar50 != (UnityEngine_RectTransform_o *)0x0)) {
																UnityEngine_RectTransform__set_offsetMin(pUVar50,(UnityEngine_Vector2_o)0x42a0000000000000);
																return;
															}
														}
													}
													goto LAB_180557f88;
												}
											}
										}
									}
								}
								return;
							}
						}
	LAB_180557f88:
						FUN_1802b5710();
						pcVar25 = (code *)swi(3);
						(*pcVar25)();
						return;
					}
				}
			}
		}
	LAB_180557f58:
		FUN_1802b5710();
		pcVar25 = (code *)swi(3);
		(*pcVar25)();
		return;
	}

	// RVA: 0x54F530 Offset: 0x54E930 VA: 0x18054F530
	private int GetTotalAvailFusions()
	{
		// Ghidra: int32_t LevelUpUI__GetTotalAvailFusions(LevelUpUI_o *this, MethodInfo *method)
		System_Collections_Generic_List_UpgradeChoice__o *pSVar1;
		System_Collections_Generic_List_HeroCombo__o *pSVar2;
		code *pcVar3;
		int32_t iVar4;

		if (DAT_183442780 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			DAT_183442780 = '\x01';
		}
		pSVar1 = this->_availMerges;
		if ((pSVar1 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) && (pSVar2 = this->_availHCombos,pSVar2 != (System_Collections_Generic_List_HeroCombo__o *)0x0)) {
			return pSVar2->_size + pSVar1->_size;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar4 = (*pcVar3)();
		return iVar4;
	}

	// RVA: 0x54F590 Offset: 0x54E990 VA: 0x18054F590
	private bool HasFreeUpgrades()
	{
		// Ghidra: bool LevelUpUI__HasFreeUpgrades(LevelUpUI_o *this, MethodInfo *method)
		System_Collections_Generic_List_UpgradeChoice__o *pSVar1;
		System_Collections_Generic_List_HeroCombo__o *pSVar2;
		code *pcVar3;
		undefined uVar4;

		if (this->Type != 1) {
			return false;
		}
		if (DAT_183442780 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			DAT_183442780 = '\x01';
		}
		pSVar1 = this->_availMerges;
		if ((pSVar1 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) && (pSVar2 = this->_availHCombos,pSVar2 != (System_Collections_Generic_List_HeroCombo__o *)0x0)) {
			return pSVar2->_size + pSVar1->_size == 0;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	// RVA: 0x54AC00 Offset: 0x54A000 VA: 0x18054AC00
	public void Activate(LevelUpType t)
	{
		// Ghidra: void LevelUpUI__Activate(LevelUpUI_o *this, int32_t t, MethodInfo *method)
		int32_t *piVar1;
		SlidingPanel_o *pSVar2;
		UnityEngine_UI_Image_o *pUVar3;
		UnityEngine_CanvasGroup_o *__this_00;
		CoolButton_o *pCVar4;
		BtnPrompt_o *__this_01;
		FuserPickupObj_o *__this_02;
		UnityEngine_Component_o *__this_03;
		UnityEngine_Vector3_StaticFields *pUVar5;
		longlong lVar6;
		longlong lVar7;
		InGameUI_o *__this_04;
		UnityEngine_RectTransform_o *pUVar8;
		UpgradeMgr_o *pUVar9;
		BattleSaveData_o *pBVar10;
		TwitchVoteBtn_o *__this_05;
		BuildingMgr_o *pBVar11;
		I2_Loc_Localize_o *pIVar12;
		CharInfoPanel_o *pCVar13;
		System_Collections_Generic_List_UpgradeChoice__o *pSVar14;
		TMPro_TextMeshProUGUI_o *pTVar15;
		System_Int32_array *pSVar16;
		DetailedStatsPanel_o *pDVar17;
		StatDisplayGroup_o *pSVar18;
		StatPropDisplayGroup_o *__this_06;
		System_Collections_Generic_List_HeroCombo__o *pSVar19;
		System_Collections_Generic_List_LBEntry__o *__this_07;
		code *pcVar20;
		UnityEngine_Vector2_o value;
		bool bVar21;
		int32_t iVar22;
		UnityEngine_GameObject_o *pUVar23;
		FreeUpgradeItem_array *pFVar24;
		UnityEngine_Transform_o *__this_08;
		UnityEngine_Material_o *__this_09;
		System_Int32_array *pSVar25;
		LevelUpCurEquipItem_o *__this_10;
		Joint2D_o *__this_11;
		CharBattleInst_o *pCVar26;
		uint uVar27;
		int iVar28;
		uint index;
		longlong lVar29;
		longlong lVar30;
		UnityEngine_Vector3_o UStack_98;
		undefined auStack_88 [8];
		int32_t iStack_80;
		undefined4 uStack_7c;
		int32_t iStack_78;
		int32_t iStack_74;
		undefined4 uStack_70;
		undefined4 uStack_6c;
		undefined auStack_68 [16];
		int32_t iStack_58;
		int32_t iStack_54;
		undefined4 uStack_50;
		undefined4 uStack_4c;

		if (DAT_183442781 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183442781 = '\x01';
		}
		pSVar2 = this->PanelMain;
		if ((pSVar2 == (SlidingPanel_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar2),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054bd63;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		pSVar2 = this->PanelFuser;
		if ((pSVar2 == (SlidingPanel_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar2),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054bd63;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		pSVar2 = this->PanelSelection;
		if ((pSVar2 == (SlidingPanel_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar2),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054bd63;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		pSVar2 = this->PanelSelectionDetails;
		if ((pSVar2 == (SlidingPanel_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar2),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054bd63;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		pUVar3 = this->RendAutopickPointer;
		if ((pUVar3 == (UnityEngine_UI_Image_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054bd63;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		__this_00 = this->GrpEvoInfo;
		if ((__this_00 == (UnityEngine_CanvasGroup_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054bd63;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		pUVar23 = this->WrapperSelectEvo;
		if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054bd63;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		pUVar23 = this->WrapperSelectCombo;
		if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054bd63;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		pCVar4 = this->BtnPickUpgradeClose;
		if ((pCVar4 == (CoolButton_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054bd63;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		pUVar23 = this->WrapperEvoPrev;
		if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054bd63;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		pUVar23 = this->WrapperEvoNext;
		if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054bd63;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		pCVar4 = this->BtnBanish;
		if ((pCVar4 == (CoolButton_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054bd63;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		pCVar4 = this->BtnTouchSelectEvo;
		if ((pCVar4 == (CoolButton_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054bd63;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		LevelUpUI__SetBanishing(this,false);
		index = 0;
		this->_receivedPollResults = false;
		this->Type = t;
		lVar30 = 0x20;
		if (t == 0) {
			this->super.Panel = this->PanelMain;
			thunk_FUN_180331db0(&this->super.Panel);
			pCVar4 = this->BtnPickUpgradeClose;
			if (pCVar4 == (CoolButton_o *)0x0) goto LAB_18054bd63;
			pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4);
			if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054bd63;
			UnityEngine_GameObject__SetActive(pUVar23,PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps);
			pUVar23 = this->WrapperLvlUpBtnPrompts;
			bVar21 = LevelUpUI__ShouldAutopick(this);
			if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054bd63;
			UnityEngine_GameObject__SetActive(pUVar23,!bVar21);
		}
		else {
			if (t == 1) {
				__this_01 = this->BtnPromptFuserEncyclo;
				if (__this_01 != (BtnPrompt_o *)0x0) {
					pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01);
					bVar21 = LevelUpUI__ShouldAutopick(this);
					if (pUVar23 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar23,!bVar21);
						pCVar4 = this->BtnPickUpgradeClose;
						if ((pCVar4 != (CoolButton_o *)0x0) && (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4),pUVar23 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar23,true);
							pUVar8 = this->XfmFuser;
							if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
								UnityEngine_RectTransform__set_anchoredPosition(pUVar8,(UnityEngine_Vector2_o)0x0);
								this->super.Panel = this->PanelFuser;
								thunk_FUN_180331db0(&this->super.Panel);
								__this_02 = this->PreviewFuser;
								if (__this_02 != (FuserPickupObj_o *)0x0) {
									FuserPickupObj__ResetParts(__this_02);
									pUVar3 = this->ImgFuserBackgroundGlow;
									this->_selectedFuserOption = 3;
									if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) && (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar23 != (UnityEngine_GameObject_o *)0x0)) {
										UnityEngine_GameObject__SetActive(pUVar23,false);
										pFVar24 = this->FuserItems;
										if (pFVar24 != (FreeUpgradeItem_array *)0x0) {
											lVar29 = 0x20;
											uVar27 = index;
											do {
												if (*(int *)&pFVar24->max_length <= (int)uVar27) {
													pUVar23 = this->WrapperFuserPreviewCam;
													this->_fuserBGTime = 0.0;
													this->_fuserBGSpeed = 0.1;
													if (pUVar23 != (UnityEngine_GameObject_o *)0x0) {
														UnityEngine_GameObject__SetActive(pUVar23,true);
														LevelUpUI__SetStarOpacity(this,0.05);
														if (DAT_1834427a6 == '\0') {
															FUN_1802b54c0(&StringLiteral_15733/*"_Speed"*/);
															DAT_1834427a6 = '\x01';
														}
														pUVar3 = this->ImgFuserBackground;
														if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) && (__this_09 = (UnityEngine_Material_o *)pUVar3->get_material() /*virtual slot 32*/,__this_09 != (UnityEngine_Material_o *)0x0)) {
															UnityEngine_Material__SetFloat(__this_09,"_Speed",-0.05);
															pUVar3 = this->ImgFuserBackground;
															if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
																UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,false);
																pUVar3 = this->ImgFuserBackground;
																if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
																	UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,true);
																	__this_04 = InGameUI_TypeInfo->static_fields->I;
																	if (__this_04 != (InGameUI_o *)0x0) {
																		InGameUI__SetHUDEquipmentFuserMode(__this_04,true);
																		goto LAB_18054b2d8;
																	}
																}
															}
														}
													}
													break;
												}
												pFVar24 = this->FuserItems;
												if (pFVar24 == (FreeUpgradeItem_array *)0x0) break;
												if (*(uint *)&pFVar24->max_length <= uVar27) goto LAB_18054bd69;
												__this_03 = *(UnityEngine_Component_o **)((longlong)pFVar24->m_Items + lVar29 + -0x20);
												if (__this_03 == (UnityEngine_Component_o *)0x0) break;
												__this_08 = UnityEngine_Component__get_transform(__this_03);
												if (DAT_183441c9d == '\0') {
													FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
													DAT_183441c9d = '\x01';
												}
												pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
												if (__this_08 == (UnityEngine_Transform_o *)0x0) break;
												UStack_98.x = (pUVar5->oneVector).x;
												UStack_98.y = (pUVar5->oneVector).y;
												UStack_98.z = (pUVar5->oneVector).z;
												UnityEngine_Transform__set_localScale(__this_08,&UStack_98);
												pFVar24 = this->FuserItems;
												if (pFVar24 == (FreeUpgradeItem_array *)0x0) break;
												if (*(uint *)&pFVar24->max_length <= uVar27) goto LAB_18054bd69;
												lVar6 = *(longlong *)((longlong)pFVar24->m_Items + lVar29 + -0x20);
												if (lVar6 == 0) break;
												lVar7 = *(longlong *)((longlong)pFVar24->m_Items + lVar29 + -0x20);
												pUVar8 = *(UnityEngine_RectTransform_o **)(lVar6 + 0x38);
												if (pUVar8 == (UnityEngine_RectTransform_o *)0x0) break;
												value.y = *(float *)(lVar7 + 0x2c);
												value.x = *(float *)(lVar7 + 0x28);
												UnityEngine_RectTransform__set_anchoredPosition(pUVar8,value);
												pFVar24 = this->FuserItems;
												uVar27 = uVar27 + 1;
												lVar29 = lVar29 + 8;
											} while (pFVar24 != (FreeUpgradeItem_array *)0x0);
										}
									}
								}
							}
						}
					}
				}
				goto LAB_18054bd63;
			}
			if ((t == 2) || (t == 3)) {
				this->super.Panel = this->PanelSelection;
				thunk_FUN_180331db0(&this->super.Panel);
			}
		}
	LAB_18054b2d8:
		pCVar26 = CharBattleInst_TypeInfo->static_fields->I;
		if (pCVar26 == (CharBattleInst_o *)0x0) goto LAB_18054bd63;
		bVar21 = CharBattleInst__HasProp(pCVar26,0x16);
		if (bVar21) {
	LAB_18054b337:
			pUVar8 = this->WrapperCurHeroes;
			UIUtl__SetAnchors(pUVar8,(UnityEngine_Vector2_o)0x3f00000000000000,(UnityEngine_Vector2_o)0x3f8000003f800000);
			UIUtl__SetAnchors(this->WrapperCurPassives,(UnityEngine_Vector2_o)0x0,(UnityEngine_Vector2_o)0x3f0000003f800000);
		}
		else {
			pCVar26 = CharBattleInst_TypeInfo->static_fields->I;
			if (pCVar26 == (CharBattleInst_o *)0x0) goto LAB_18054bd63;
			bVar21 = CharBattleInst__HasProp(pCVar26,0xe);
			if (bVar21) goto LAB_18054b337;
		}
		pSVar2 = this->super.Panel;
		if ((pSVar2 != (SlidingPanel_o *)0x0) && (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar2),pUVar23 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(pUVar23,true);
			(*(this->klass->vtable)._24_Activate.methodPtr)(this);
			pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar9 != (UpgradeMgr_o *)0x0) {
				UpgradeMgr__CalculateStats(pUVar9);
				if (this->Type == 1) {
					pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_18054bd63;
					piVar1 = &pBVar10->NumTreasures;
					*piVar1 = *piVar1 + 1;
				}
				pCVar4 = this->BtnReroll;
				if ((pCVar4 != (CoolButton_o *)0x0) && (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4),pUVar23 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar23,this->Type != 1);
					__this_05 = this->BtnLvlUpTwitchVote;
					if ((__this_05 != (TwitchVoteBtn_o *)0x0) && (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_05),pUVar23 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar23,false);
						if (DAT_183442795 == '\0') {
							FUN_1802b54c0(&BattleSaveData_TypeInfo);
							FUN_1802b54c0(&BuildingMgr_TypeInfo);
							FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
							FUN_1802b54c0(&StringLiteral_12207/*"free_reroll"*/);
							FUN_1802b54c0(&StringLiteral_6060/*"Re-roll"*/);
							DAT_183442795 = '\x01';
						}
						pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar10 != (BattleSaveData_o *)0x0) {
							if (pBVar10->NumFreeRerolls < 1) {
								pBVar11 = BuildingMgr_TypeInfo->static_fields->I;
								if (pBVar11 == (BuildingMgr_o *)0x0) goto LAB_18054bd63;
								pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
								pIVar12 = this->LocReroll;
								this->_rerollCost = (((pBVar10->NumRerollsInARow + 1) * (pBVar10->NumRerollsInARow + 2)) / 2) * (int)(pBVar11->RerollCostMult * 5.0);
								if (pIVar12 == (I2_Loc_Localize_o *)0x0) goto LAB_18054bd63;
								I2_Loc_Localize__SetTerm__ICF2(pIVar12,"Re-roll");
								iVar22 = this->_rerollCost;
							}
							else {
								pIVar12 = this->LocReroll;
								this->_rerollCost = 0;
								if (pIVar12 == (I2_Loc_Localize_o *)0x0) goto LAB_18054bd63;
								I2_Loc_Localize__SetTerm__ICF2(pIVar12,"free_reroll");
								pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
								if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_18054bd63;
								iVar22 = pBVar10->NumFreeRerolls;
							}
							I2_Loc_LocUtl__SetParameterValue(this->ParamsReroll,"num",iVar22);
							pCVar13 = this->PickUpgradesCharPanel;
							this->_isAnimatingGamble = false;
							this->_doneAnimatingGamble = false;
							this->_pickedFirstUpgrade = false;
							this->_upgradeStreak = 0;
							this->_lastPollFailed = false;
							if (pCVar13 != (CharInfoPanel_o *)0x0) {
								CharInfoPanel__SetChar(pCVar13,CharBattleInst_TypeInfo->static_fields->I);
								LevelUpUI__RefreshCurEquipment(this);
								pSVar14 = this->_prevChoices;
								if (pSVar14 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
									iVar28 = pSVar14->_size;
									piVar1 = &pSVar14->_version;
									*piVar1 = *piVar1 + 1;
									pSVar14->_size = 0;
									if (0 < iVar28) {
										System_Array__Clear((System_Array_o *)pSVar14->_items,0,iVar28);
									}
									LevelUpUI__PopulateUpgrades(this);
									pTVar15 = this->TxtCurGold;
									pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
									if (pBVar10 != (BattleSaveData_o *)0x0) {
										iVar22 = BattleSaveData__GetNumResources(pBVar10,0);
										BuildingUtl__GetResourceTxt(0,iVar22);
										if (pTVar15 != (TMPro_TextMeshProUGUI_o *)0x0) {
											(*(pTVar15->klass->vtable)._66_set_text.methodPtr)(pTVar15);
											if (this->Type == 1) {
												if (DAT_183442780 == '\0') {
													FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Count__);
													FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
													DAT_183442780 = '\x01';
												}
												pSVar14 = this->_availMerges;
												if ((pSVar14 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) || (pSVar19 = this->_availHCombos,pSVar19 == (System_Collections_Generic_List_HeroCombo__o *)0x0)) goto LAB_18054bd63;
												if (pSVar19->_size + pSVar14->_size < 1) {
													pSVar14 = this->_choices;
													while (pSVar14 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
														if (pSVar14->_size <= (int)index) goto LAB_18054bad0;
														__this_07 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
														if (__this_07 == (System_Collections_Generic_List_LBEntry__o *)0x0) break;
														System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_88,__this_07,index,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
														auStack_68._0_4_ = auStack_88._0_4_;
														auStack_68._4_4_ = auStack_88._4_4_;
														auStack_68._8_4_ = iStack_80;
														auStack_68._12_4_ = uStack_7c;
														iStack_58 = iStack_78;
														iStack_54 = iStack_74;
														uStack_50._0_1_ = uStack_70._0_1_;
														uStack_50._1_3_ = uStack_70._1_3_;
														uStack_4c = uStack_6c;
														__this_10 = LevelUpUI__GetCurUpgradeItem(this,(UpgradeChoice_o *)auStack_68);
														if (__this_10 == (LevelUpCurEquipItem_o *)0x0) break;
														LevelUpCurEquipItem__SetLvlUpgraded(__this_10,__this_10->DisplayedLvl + 2);
														index = index + 1;
														pSVar14 = this->_choices;
													}
													goto LAB_18054bd63;
												}
											}
											else if (this->Type == 0) {
												LevelUpUI__ToggleDetailedStats(this,false);
												pCVar13 = this->BasicInfoPanel;
												if (pCVar13 != (CharInfoPanel_o *)0x0) {
													CharInfoPanel__SetChar(pCVar13,CharBattleInst_TypeInfo->static_fields->I);
													pSVar25 = this->_tmpStats;
													if (pSVar25 != (System_Int32_array *)0x0) {
														lVar29 = 0x20;
														uVar27 = index;
														while ((int)uVar27 < *(int *)&pSVar25->max_length) {
															pCVar26 = CharBattleInst_TypeInfo->static_fields->I;
															if ((pCVar26 == (CharBattleInst_o *)0x0) || (pSVar25 = pCVar26->Stats,pSVar25 == (System_Int32_array *)0x0)) goto LAB_18054bd63;
															if (*(uint *)&pSVar25->max_length <= uVar27) goto LAB_18054bd69;
															pSVar16 = this->_tmpStats;
															if (pSVar16 == (System_Int32_array *)0x0) goto LAB_18054bd63;
															if (*(uint *)&pSVar16->max_length <= uVar27) goto LAB_18054bd69;
															*(undefined4 *)((longlong)pSVar16->m_Items + lVar29 + -0x20) = *(undefined4 *)((longlong)pSVar25->m_Items + lVar29 + -0x20);
															pCVar26 = CharBattleInst_TypeInfo->static_fields->I;
															if ((pCVar26 == (CharBattleInst_o *)0x0) || (pSVar25 = pCVar26->LastSeenStats,pSVar25 == (System_Int32_array *)0x0)) goto LAB_18054bd63;
															if (*(uint *)&pSVar25->max_length <= uVar27) goto LAB_18054bd69;
															pSVar16 = pCVar26->Stats;
															if (pSVar16 == (System_Int32_array *)0x0) goto LAB_18054bd63;
															if (*(uint *)&pSVar16->max_length <= uVar27) goto LAB_18054bd69;
															uVar27 = uVar27 + 1;
															*(undefined4 *)((longlong)pSVar16->m_Items + lVar29 + -0x20) = *(undefined4 *)((longlong)pSVar25->m_Items + lVar29 + -0x20);
															lVar29 = lVar29 + 4;
															pSVar25 = this->_tmpStats;
															if (pSVar25 == (System_Int32_array *)0x0) goto LAB_18054bd63;
														}
														pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
														if (pUVar9 != (UpgradeMgr_o *)0x0) {
															UpgradeMgr__CalculateStats(pUVar9);
															pDVar17 = this->StatPanel;
															if (pDVar17 != (DetailedStatsPanel_o *)0x0) {
																DetailedStatsPanel__InitGame(pDVar17);
																pCVar13 = this->BasicInfoPanel;
																if ((pCVar13 != (CharInfoPanel_o *)0x0) && (pSVar18 = pCVar13->StatGrp,pSVar18 != (StatDisplayGroup_o *)0x0)) {
																	StatDisplayGroup__InitGame(pSVar18);
																	pCVar26 = CharBattleInst_TypeInfo->static_fields->I;
																	if (pCVar26 != (CharBattleInst_o *)0x0) goto LAB_18054b8b0;
																}
															}
														}
													}
												}
												goto LAB_18054bd63;
											}
	LAB_18054bad0:
											if (this->Type == 1) {
												iVar22 = 2;
	LAB_18054bb48:
												LevelUpUI__SetPage(this,iVar22,true);
												return;
											}
											if (this->Type == 0) {
												if (PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps == false) {
													if (PlayerPrefsMgr_TypeInfo->static_fields->sSkipLevelUpStats == false) {
														iVar22 = 0;
														goto LAB_18054bb48;
													}
												}
												pSVar2 = this->PanelMain;
												if ((pSVar2 == (SlidingPanel_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar2),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054bd63;
												UnityEngine_GameObject__SetActive(pUVar23,false);
											}
											LevelUpUI__SetPage(this,1,true);
											pSVar2 = this->PanelSelection;
											if (pSVar2 != (SlidingPanel_o *)0x0) {
												SlidingPanel__AnimateEntry(pSVar2,1,0.2,1.0);
												if (DAT_183442782 == '\0') {
													FUN_1802b54c0(&LevelUpUI_<_WaitAndHoverBtn>d__166_TypeInfo);
													DAT_183442782 = '\x01';
												}
												__this_11 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_WaitAndHoverBtn>d__166_TypeInfo);
												Joint2D___ctor__ICF601(__this_11,0);
												if (__this_11 != (Joint2D_o *)0x0) {
													__this_11->gameObject = (UnityEngine_GameObject_o *)this;
													thunk_FUN_180331db0(&__this_11->gameObject);
													MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_11);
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
	LAB_18054bd63:
		FUN_1802b5710();
		pcVar20 = (code *)swi(3);
		(*pcVar20)();
		return;
	LAB_18054b8b0:
		pSVar25 = pCVar26->Stats;
		if (pSVar25 == (System_Int32_array *)0x0) goto LAB_18054bd63;
		if (*(int *)&pSVar25->max_length <= (int)index) {
			pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar9 != (UpgradeMgr_o *)0x0) {
				UpgradeMgr__CalculateStats(pUVar9);
				pDVar17 = this->StatPanel;
				if ((pDVar17 != (DetailedStatsPanel_o *)0x0) && (__this_06 = pDVar17->StatPropGrp, __this_06 != (StatPropDisplayGroup_o *)0x0)) {
					StatPropDisplayGroup__CheckForChanges(__this_06);
					goto LAB_18054bad0;
				}
			}
			goto LAB_18054bd63;
		}
		pCVar26 = CharBattleInst_TypeInfo->static_fields->I;
		if ((pCVar26 == (CharBattleInst_o *)0x0) || (pSVar25 = this->_tmpStats, pSVar25 == (System_Int32_array *)0x0)) goto LAB_18054bd63;
		if (*(uint *)&pSVar25->max_length <= index) {
	LAB_18054bd69:
			FUN_1802b5700();
			pcVar20 = (code *)swi(3);
			(*pcVar20)();
			return;
		}
		pSVar16 = pCVar26->Stats;
		if (pSVar16 == (System_Int32_array *)0x0) goto LAB_18054bd63;
		if (*(uint *)&pSVar16->max_length <= index) goto LAB_18054bd69;
		*(undefined4 *)((longlong)pSVar16->m_Items + lVar30 + -0x20) = *(undefined4 *)((longlong)pSVar25->m_Items + lVar30 + -0x20);
		pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar9 == (UpgradeMgr_o *)0x0) goto LAB_18054bd63;
		iVar22 = UpgradeMgr__GetCurStat(pUVar9,index);
		pCVar26 = CharBattleInst_TypeInfo->static_fields->I;
		if ((pCVar26 == (CharBattleInst_o *)0x0) || (pSVar25 = pCVar26->LastSeenDisplayedStats, pSVar25 == (System_Int32_array *)0x0)) goto LAB_18054bd63;
		if (*(uint *)&pSVar25->max_length <= index) goto LAB_18054bd69;
		iVar28 = iVar22 - *(int *)((longlong)pSVar25->m_Items + lVar30 + -0x20);
		pCVar26 = CharBattleInst_TypeInfo->static_fields->I;
		pSVar25 = pCVar26->Stats;
		if (pSVar25 == (System_Int32_array *)0x0) goto LAB_18054bd63;
		if (*(uint *)&pSVar25->max_length <= index) goto LAB_18054bd69;
		pSVar16 = pCVar26->LastSeenStats;
		if (pSVar16 == (System_Int32_array *)0x0) goto LAB_18054bd63;
		if (*(uint *)&pSVar16->max_length <= index) goto LAB_18054bd69;
		*(undefined4 *)((longlong)pSVar16->m_Items + lVar30 + -0x20) = *(undefined4 *)((longlong)pSVar25->m_Items + lVar30 + -0x20);
		pCVar26 = CharBattleInst_TypeInfo->static_fields->I;
		if ((pCVar26 == (CharBattleInst_o *)0x0) || (pSVar25 = pCVar26->LastSeenDisplayedStats, pSVar25 == (System_Int32_array *)0x0)) goto LAB_18054bd63;
		if (*(uint *)&pSVar25->max_length <= index) goto LAB_18054bd69;
		*(int32_t *)((longlong)pSVar25->m_Items + lVar30 + -0x20) = iVar22;
		if (0 < iVar28) {
			pCVar26 = CharBattleInst_TypeInfo->static_fields->I;
			if (pCVar26 == (CharBattleInst_o *)0x0) goto LAB_18054bd63;
			bVar21 = CharBattleInst__HasStat(pCVar26,index);
			if (bVar21) {
				pDVar17 = this->StatPanel;
				if ((pDVar17 == (DetailedStatsPanel_o *)0x0) || (pSVar18 = pDVar17->StatGrp, pSVar18 == (StatDisplayGroup_o *)0x0)) goto LAB_18054bd63;
				StatDisplayGroup__AddChangeAmt(pSVar18,index,iVar28);
				pCVar13 = this->BasicInfoPanel;
				if ((pCVar13 == (CharInfoPanel_o *)0x0) || (pSVar18 = pCVar13->StatGrp, pSVar18 == (StatDisplayGroup_o *)0x0)) goto LAB_18054bd63;
				StatDisplayGroup__AddChangeAmt(pSVar18,index,iVar28);
			}
		}
		index = index + 1;
		lVar30 = lVar30 + 4;
		pCVar26 = CharBattleInst_TypeInfo->static_fields->I;
		if (pCVar26 == (CharBattleInst_o *)0x0) goto LAB_18054bd63;
		goto LAB_18054b8b0;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_WaitAndHoverBtn>d__166))]
	// RVA: 0x55DF90 Offset: 0x55D390 VA: 0x18055DF90
	private IEnumerator<float> _WaitAndHoverBtn()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___WaitAndHoverBtn(LevelUpUI_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183442782 == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_WaitAndHoverBtn>d__166_TypeInfo);
			DAT_183442782 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_WaitAndHoverBtn>d__166_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x55BA70 Offset: 0x55AE70 VA: 0x18055BA70
	private bool ShouldAutopick()
	{
		// Ghidra: bool LevelUpUI__ShouldAutopick(LevelUpUI_o *this, MethodInfo *method)
		CharBattleInst_o *__this_00;
		code *pcVar1;
		bool bVar2;
		undefined uVar3;

		if (DAT_183442783 == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			DAT_183442783 = '\x01';
		}
		__this_00 = CharBattleInst_TypeInfo->static_fields->I;
		if (__this_00 != (CharBattleInst_o *)0x0) {
			bVar2 = CharBattleInst__HasProp(__this_00,1);
			if (bVar2) {
				return true;
			}
			return GameCheatMgr_TypeInfo->static_fields->Autoplay;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x5510A0 Offset: 0x5504A0 VA: 0x1805510A0 Slot: 38
	protected override void MyUpdate()
	{
		// Ghidra: void LevelUpUI__MyUpdate(LevelUpUI_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		EncyclopediaUI_o *pEVar2;
		InGameUI_o *pIVar3;
		CoolButton_o *pCVar4;
		LevelUpCurEquipItem_array *pLVar5;
		CoolSelectable_o *pCVar6;
		UnityEngine_RectTransform_o *__this_00;
		UnityEngine_UI_Image_o *pUVar7;
		FreeUpgradeItem_array *pFVar8;
		AnimCurveMgr_o *pAVar9;
		UnityEngine_AnimationCurve_o *__this_01;
		EvoSelectBtn_array *pEVar10;
		AudioMgr_o *pAVar11;
		code *pcVar12;
		bool bVar13;
		UnityEngine_UI_ScrollRect_o *pUVar14;
		UnityEngine_Vector2_o UVar15;
		UnityEngine_Material_o *__this_02;
		UnityEngine_GameObject_o *pUVar16;
		EvoSelectBtn_o *btn;
		EvoSelectBtn_o *btn_00;
		UnityEngine_RectTransform_o *pUVar17;
		float fVar18;
		float fVar19;
		float fVar20;
		float fStackX_1c;

		if (DAT_183442784 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14326/*"_CustomTime"*/);
			FUN_1802b54c0(&StringLiteral_10564/*"event:/ui/btn_click_mainmenu"*/);
			DAT_183442784 = '\x01';
		}
		OverlayUI__MyUpdate((OverlayUI_o *)this);
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180551ee0;
		bVar13 = InputMgr__IsBtnDown(pIVar1,2);
		if ((bVar13) || (bVar13 = UnityEngine_Input__GetKeyDown__ICF2(0x65), bVar13)) {
			pEVar2 = EncyclopediaUI_TypeInfo->static_fields->I;
			if (pEVar2 == (EncyclopediaUI_o *)0x0) goto LAB_180551ee0;
			bVar13 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pEVar2);
			if (((((bVar13) || (this->super._isAnimating != bVar13)) || (this->_isAwaitingPollResults != bVar13)) || ((this->_isRevealingFreeUpgrades != bVar13 || (this->_isRevealingCombo != bVar13)))) || ((this->_isRevealingEvo != bVar13 || (bVar13 = LevelUpUI__ShouldAutopick(this), bVar13)))) goto LAB_1805512ba;
			pEVar2 = EncyclopediaUI_TypeInfo->static_fields->I;
			if (pEVar2 == (EncyclopediaUI_o *)0x0) goto LAB_180551ee0;
			pEVar2->Activate() /*virtual slot 24*/;
			pEVar2 = EncyclopediaUI_TypeInfo->static_fields->I;
			if (pEVar2 == (EncyclopediaUI_o *)0x0) goto LAB_180551ee0;
			EncyclopediaUI__SetPage(pEVar2,1);
			if (this->Type == 1) {
				pIVar3 = InGameUI_TypeInfo->static_fields->I;
				if (pIVar3 == (InGameUI_o *)0x0) goto LAB_180551ee0;
				InGameUI__SetHUDEquipmentFuserMode(pIVar3,false);
				goto LAB_1805512ba;
			}
		}
		else {
	LAB_1805512ba:
			if (this->Type == 1) {
				pIVar3 = InGameUI_TypeInfo->static_fields->I;
				if (pIVar3 == (InGameUI_o *)0x0) goto LAB_180551ee0;
				bVar13 = InGameUI__IsHUDEquipmentInFuserMode(pIVar3);
				if (!bVar13) {
					pEVar2 = EncyclopediaUI_TypeInfo->static_fields->I;
					if (pEVar2 == (EncyclopediaUI_o *)0x0) goto LAB_180551ee0;
					bVar13 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pEVar2);
					if (!bVar13) {
						pUVar16 = this->WrapperFuserOptions;
						if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto LAB_180551ee0;
						bVar13 = UnityEngine_GameObject__get_activeSelf(pUVar16);
						if (bVar13) {
							pIVar3 = InGameUI_TypeInfo->static_fields->I;
							if (pIVar3 == (InGameUI_o *)0x0) goto LAB_180551ee0;
							InGameUI__SetHUDEquipmentFuserMode(pIVar3,true);
						}
					}
				}
			}
		}
		if (this->CurPage == 2) {
			if (PlayerPrefsMgr_TypeInfo->static_fields->sDisableSwirling == false) {
				fVar18 = this->_fuserBGTime;
				fVar19 = this->_fuserBGSpeed;
				fVar20 = UnityEngine_Time__get_deltaTime();
				pUVar7 = this->ImgFuserBackground;
				this->_fuserBGTime = fVar20 * fVar19 + fVar18;
				if ((pUVar7 == (UnityEngine_UI_Image_o *)0x0) || (__this_02 = (UnityEngine_Material_o *)pUVar7->get_material() /*virtual slot 32*/,__this_02 == (UnityEngine_Material_o *)0x0)) goto LAB_180551ee0;
				UnityEngine_Material__SetFloat(__this_02,"_CustomTime",this->_fuserBGTime);
			}
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180551ee0;
			bVar13 = InputMgr__IsBtnDown(pIVar1,0);
			if (bVar13) {
	LAB_1805518d4:
				bVar13 = OverlayUI__IsActiveOverlay((OverlayUI_o *)this);
				if (bVar13) {
					this->_skipAutopick = true;
				}
			}
			else {
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180551ee0;
				bVar13 = InputMgr__IsBtnDown(pIVar1,7);
				if ((bVar13) || (bVar13 = UnityEngine_Input__GetMouseButtonDown(0), bVar13)) goto LAB_1805518d4;
			}
			if (this->_selectedFuserOption == 0) {
				if (this->_isRevealingFreeUpgrades != false) {
					pIVar1 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180551ee0;
					bVar13 = InputMgr__IsCancelBtnPressed(pIVar1);
					if (bVar13) {
						LevelUpUI__SkipFreeUpgrades(this);
					}
				}
			}
			else if (this->_selectedFuserOption == 1) {
				if (this->_isRevealingCombo != false) {
					pIVar1 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180551ee0;
					bVar13 = InputMgr__IsCancelBtnPressed(pIVar1);
					if (bVar13) {
						LevelUpUI__SkipRevealFusion(this);
					}
				}
			}
			else if (this->_selectedFuserOption == 2) {
				if (this->_isFuserRevealed != false) {
					pFVar8 = this->FuserItems;
					if (pFVar8 == (FreeUpgradeItem_array *)0x0) goto LAB_180551ee0;
					if (*(int *)&pFVar8->max_length == 0) goto LAB_180551ee6;
					if (pFVar8->m_Items[0] == (FreeUpgradeItem_o *)0x0) goto LAB_180551ee0;
					pUVar17 = (pFVar8->m_Items[0]->fields).Xfm;
					pAVar9 = AnimCurveMgr_TypeInfo->static_fields->I;
					if (pAVar9 == (AnimCurveMgr_o *)0x0) goto LAB_180551ee0;
					__this_01 = pAVar9->CrvApproxSin;
					fVar18 = UnityEngine_Time__get_time();
					if (__this_01 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_180551ee0;
					fVar18 = (float)FUN_18034c010(fVar18,0x3f800000);
					fVar18 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar18);
					if (pUVar17 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180551ee0;
					UnityEngine_RectTransform__set_anchoredPosition(pUVar17,(UnityEngine_Vector2_o)((ulonglong)(uint)(fVar18 * 5.0) << 0x20));
				}
				if (this->_isRevealingEvo != false) {
					pIVar1 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180551ee0;
					bVar13 = InputMgr__IsCancelBtnPressed(pIVar1);
					if (bVar13) {
						LevelUpUI__SkipRevealFusion(this);
					}
				}
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180551ee0;
				bVar13 = InputMgr__IsBtnDown(pIVar1,1);
				btn_00 = (EvoSelectBtn_o *)0x0;
				if (bVar13) {
					pUVar16 = this->WrapperEvoPrev;
					if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto LAB_180551ee0;
					bVar13 = UnityEngine_GameObject__get_activeSelf(pUVar16);
					if (bVar13) {
						if (DAT_1834427c8 == '\0') {
							FUN_1802b54c0(&InputMgr_TypeInfo);
							DAT_1834427c8 = '\x01';
						}
						LevelUpUI__SetEvoPage(this,this->_curEvoPage + -1);
						pEVar10 = this->EvoSelectBtns;
						if (pEVar10 == (EvoSelectBtn_array *)0x0) goto LAB_180551ee0;
						if (*(uint *)&pEVar10->max_length < 3) goto LAB_180551ee6;
						if ((pEVar10->m_Items[2] == (EvoSelectBtn_o *)0x0) || (pCVar4 = (pEVar10->m_Items[2]->fields).Btn, pCVar4 == (CoolButton_o *)0x0)) goto LAB_180551ee0;
						(*(pCVar4->klass->vtable)._15_Select.methodPtr)(pCVar4,4);
						pIVar1 = InputMgr_TypeInfo->static_fields->I;
						if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180551ee0;
						if (pIVar1->LastControlType == 1) {
							pEVar10 = this->EvoSelectBtns;
							if (pEVar10 == (EvoSelectBtn_array *)0x0) goto LAB_180551ee0;
							if (*(uint *)&pEVar10->max_length < 3) goto LAB_180551ee6;
							if (pEVar10->m_Items[2] == (EvoSelectBtn_o *)0x0) goto LAB_180551ee0;
							if ((pEVar10->m_Items[2]->fields)._isVisible == false) goto LAB_180551b8d;
							this->_hoveredEvo = (EvoSelectBtn_o *)0x0;
							thunk_FUN_180331db0(&this->_hoveredEvo,0);
							pEVar10 = this->EvoSelectBtns;
							if (pEVar10 == (EvoSelectBtn_array *)0x0) goto LAB_180551ee0;
							if (*(uint *)&pEVar10->max_length < 3) goto LAB_180551ee6;
							bVar13 = true;
							btn = pEVar10->m_Items[2];
						}
						else {
	LAB_180551b8d:
							bVar13 = false;
							btn = btn_00;
						}
						LevelUpUI__HoverEvo(this,btn,bVar13);
						pAVar11 = AudioMgr_TypeInfo->static_fields->I;
						if (pAVar11 == (AudioMgr_o *)0x0) goto LAB_180551ee0;
						AudioMgr__PlayEvent(pAVar11,"event:/ui/btn_click_mainmenu",(UnityEngine_Transform_o *)0x0,1.0);
					}
				}
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180551ee0;
				bVar13 = InputMgr__IsBtnDown(pIVar1,3);
				if (bVar13) {
					pUVar16 = this->WrapperEvoNext;
					if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto LAB_180551ee0;
					bVar13 = UnityEngine_GameObject__get_activeSelf(pUVar16);
					if (bVar13) {
						if (DAT_1834427c9 == '\0') {
							FUN_1802b54c0(&InputMgr_TypeInfo);
							DAT_1834427c9 = '\x01';
						}
						LevelUpUI__SetEvoPage(this,this->_curEvoPage + 1);
						pEVar10 = this->EvoSelectBtns;
						if (pEVar10 == (EvoSelectBtn_array *)0x0) goto LAB_180551ee0;
						if (*(int *)&pEVar10->max_length == 0) goto LAB_180551ee6;
						if ((pEVar10->m_Items[0] == (EvoSelectBtn_o *)0x0) || (pCVar4 = (pEVar10->m_Items[0]->fields).Btn, pCVar4 == (CoolButton_o *)0x0)) goto LAB_180551ee0;
						(*(pCVar4->klass->vtable)._15_Select.methodPtr)(pCVar4,4);
						pIVar1 = InputMgr_TypeInfo->static_fields->I;
						if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180551ee0;
						if (pIVar1->LastControlType == 1) {
							pEVar10 = this->EvoSelectBtns;
							if (pEVar10 == (EvoSelectBtn_array *)0x0) goto LAB_180551ee0;
							if (*(int *)&pEVar10->max_length == 0) {
	LAB_180551ee6:
								FUN_1802b5700();
								pcVar12 = (code *)swi(3);
								(*pcVar12)();
								return;
							}
							if (pEVar10->m_Items[0] == (EvoSelectBtn_o *)0x0) goto LAB_180551ee0;
							if ((pEVar10->m_Items[0]->fields)._isVisible == false) goto LAB_180551d5f;
							this->_hoveredEvo = (EvoSelectBtn_o *)0x0;
							thunk_FUN_180331db0(&this->_hoveredEvo,0);
							pEVar10 = this->EvoSelectBtns;
							if (pEVar10 == (EvoSelectBtn_array *)0x0) goto LAB_180551ee0;
							if (*(int *)&pEVar10->max_length == 0) goto LAB_180551ee6;
							btn_00 = pEVar10->m_Items[0];
							bVar13 = true;
						}
						else {
	LAB_180551d5f:
							bVar13 = false;
						}
						LevelUpUI__HoverEvo(this,btn_00,bVar13);
						pAVar11 = AudioMgr_TypeInfo->static_fields->I;
						if (pAVar11 == (AudioMgr_o *)0x0) goto LAB_180551ee0;
						AudioMgr__PlayEvent(pAVar11,"event:/ui/btn_click_mainmenu",(UnityEngine_Transform_o *)0x0,1.0);
					}
				}
			}
			pUVar14 = this->ScrlEvoInf;
			if ((pUVar14 == (UnityEngine_UI_ScrollRect_o *)0x0) || (pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar14),pUVar16 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180551ee0;
			bVar13 = UnityEngine_GameObject__get_activeSelf(pUVar16);
			if (!bVar13) {
				return;
			}
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180551ee0;
			fVar18 = InputMgr__GetAxis(pIVar1,0x17);
			pUVar14 = this->ScrlEvoInf;
			if (pUVar14 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_180551ee0;
			pUVar17 = pUVar14->m_Content;
		}
		else {
			if (this->CurPage == 0) {
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 != (InputMgr_o *)0x0) {
					bVar13 = InputMgr__IsFaceBtnDown(pIVar1,0);
					if (bVar13) {
						LevelUpUI__ToggleDetailedStats(this,this->IsShowingDetailedStats == false);
					}
					bVar13 = UnityEngine_Input__GetKeyDown__ICF2(0x20);
					if ((((!bVar13) && (bVar13 = UnityEngine_Input__GetKeyDown__ICF2(0x1b), !bVar13)) && (bVar13 = UnityEngine_Input__GetKeyDown__ICF2(0xd), !bVar13)) && (bVar13 = UnityEngine_Input__GetKeyDown__ICF2(8), !bVar13)) {
						return;
					}
					LevelUpUI__OnContinueClicked(this);
					return;
				}
				goto LAB_180551ee0;
			}
			if (this->CurPage != 1) {
				return;
			}
			bVar13 = LevelUpUI__ShouldAutopick(this);
			if (bVar13) {
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 != (InputMgr_o *)0x0) {
					bVar13 = InputMgr__IsBtnDown(pIVar1,0);
					if (!bVar13) {
						pIVar1 = InputMgr_TypeInfo->static_fields->I;
						if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180551ee0;
						bVar13 = InputMgr__IsBtnDown(pIVar1,7);
						if ((!bVar13) && (bVar13 = UnityEngine_Input__GetMouseButtonDown(0), !bVar13)) {
							return;
						}
					}
					bVar13 = OverlayUI__IsActiveOverlay((OverlayUI_o *)this);
					if (!bVar13) {
						return;
					}
					this->_skipAutopick = true;
					return;
				}
				goto LAB_180551ee0;
			}
			bVar13 = OverlayUI__IsActiveOverlay((OverlayUI_o *)this);
			if (!bVar13) {
				return;
			}
			pCVar4 = this->BtnReroll;
			if (pCVar4 == (CoolButton_o *)0x0) goto LAB_180551ee0;
			bVar13 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pCVar4);
			if (bVar13) {
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180551ee0;
				bVar13 = InputMgr__IsFaceBtnDown(pIVar1,0);
				if (bVar13) {
					LevelUpUI__OnRerollClicked(this);
				}
			}
			pCVar4 = this->BtnBanish;
			if (pCVar4 == (CoolButton_o *)0x0) goto LAB_180551ee0;
			bVar13 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pCVar4);
			if (bVar13) {
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180551ee0;
				bVar13 = InputMgr__IsFaceBtnDown(pIVar1,3);
				if (bVar13) {
					LevelUpUI__SetBanishing(this,this->_isBanishing == false);
				}
			}
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180551ee0;
			bVar13 = InputMgr__IsBtnDown(pIVar1,4);
			if (bVar13) {
				pLVar5 = this->CurHeroItems;
				if (pLVar5 == (LevelUpCurEquipItem_array *)0x0) goto LAB_180551ee0;
				if (*(int *)&pLVar5->max_length == 0) goto LAB_180551ee6;
				if ((pLVar5->m_Items[0] == (LevelUpCurEquipItem_o *)0x0) || (pCVar4 = (pLVar5->m_Items[0]->fields).BtnHoverArea, pCVar4 == (CoolButton_o *)0x0)) goto LAB_180551ee0;
				(*(pCVar4->klass->vtable)._15_Select.methodPtr)(pCVar4,4);
			}
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180551ee0;
			bVar13 = InputMgr__IsBtnUp(pIVar1,4,false);
			if (bVar13) {
				pCVar6 = this->super.DefaultFocus;
				if (pCVar6 == (CoolSelectable_o *)0x0) goto LAB_180551ee0;
				(*(pCVar6->klass->vtable)._15_Select.methodPtr)(pCVar6,4);
			}
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180551ee0;
			fVar18 = InputMgr__GetAxis(pIVar1,0x17);
			if (fVar18 == 0.0) {
				return;
			}
			pUVar14 = this->ScrlDetails;
			if (pUVar14 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_180551ee0;
			pUVar17 = pUVar14->m_Content;
		}
		__this_00 = pUVar14->m_Content;
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			UVar15 = UnityEngine_RectTransform__get_anchoredPosition(__this_00);
			fVar19 = UnityEngine_Time__get_deltaTime();
			fStackX_1c = UVar15.y;
			UnityEngine_RectTransform__set_anchoredPosition(pUVar17,(UnityEngine_Vector2_o)((ulonglong)(uint)(fStackX_1c - fVar19 * fVar18 * 120.0) << 0x20));
			return;
		}
	LAB_180551ee0:
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		(*pcVar12)();
		return;
	}

	// RVA: 0x3AEA60 Offset: 0x3ADE60 VA: 0x1803AEA60
	private void OnCloseClicked()
	{
		// Ghidra: void LevelUpUI__OnCloseClicked__ICF7(LevelUpUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->OnBPressed() /*virtual slot 37*/;
		return;
	}

	// RVA: 0x551EF0 Offset: 0x5512F0 VA: 0x180551EF0 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool LevelUpUI__OnBPressed(LevelUpUI_o *this, MethodInfo *method)
		System_Collections_Generic_List_ComboSelectItem__o *list;
		InGameUI_o *pIVar1;
		CoolButton_o *pCVar2;
		I2_Loc_Localize_o *pIVar3;
		UnityEngine_RectTransform_o *pUVar4;
		FuserOptionBtn_o *pFVar5;
		GameHoverPopup_o *pGVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		MEC_CoroutineHandle_o MVar10;
		UnityEngine_GameObject_o *pUVar11;
		System_Collections_Generic_IEnumerator_float__o *pSVar12;
		ComboSelectItem_o *item;

		if (DAT_183442785 == '\0') {
			FUN_1802b54c0(&GameHoverPopup_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&Method_ListUtl_GetLastItem<ComboSelectItem>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_get_Count__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_183442785 = '\x01';
		}
		if (this->super._isAnimating != false) {
			return true;
		}
		bVar8 = LevelUpUI__ShouldAutopick(this);
		if (bVar8) {
			return true;
		}
		if (this->_isAwaitingPollResults != bVar8) {
			return true;
		}
		if ((this->_receivedPollResults != bVar8) && (this->_lastPollFailed == bVar8)) {
			return true;
		}
		if (this->_isBanishing != false) {
			LevelUpUI__SetBanishing(this,false);
			return true;
		}
		if (this->Type == 0) {
			if (PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps != false) {
				if ((this->CurPage != 0) && (this->CurPage != 1)) {
					return false;
				}
				LevelUpUI__CloseLevelUp(this);
				return true;
			}
		}
		if (this->Type == 1) {
			if (this->CurPage == 1) {
				LevelUpUI__SetPage(this,2,false);
				pFVar5 = this->BtnFuserCombo;
				if ((pFVar5 != (FuserOptionBtn_o *)0x0) && (pCVar2 = pFVar5->Btn, pCVar2 != (CoolButton_o *)0x0)) {
					pCVar2->Select(4) /*virtual slot 15*/;
					return false;
				}
	LAB_180552557:
				FUN_1802b5710();
				pcVar7 = (code *)swi(3);
				uVar9 = (*pcVar7)();
				return (bool)uVar9;
			}
			if (this->CurPage != 2) {
				return false;
			}
			pUVar11 = this->WrapperSelectEvo;
			if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_180552557;
			bVar8 = UnityEngine_GameObject__get_activeSelf(pUVar11);
			if (bVar8) {
				pIVar1 = InGameUI_TypeInfo->static_fields->I;
				if (pIVar1 == (InGameUI_o *)0x0) goto LAB_180552557;
				InGameUI__SetHUDEquipmentFuserMode(pIVar1,true);
				pUVar11 = this->WrapperEvoNext;
				if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_180552557;
				UnityEngine_GameObject__SetActive(pUVar11,false);
				pUVar11 = this->WrapperEvoPrev;
				if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_180552557;
				UnityEngine_GameObject__SetActive(pUVar11,false);
				pCVar2 = this->BtnGotFuserClose;
				if ((pCVar2 == (CoolButton_o *)0x0) || (pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2),pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180552557;
				UnityEngine_GameObject__SetActive(pUVar11,false);
				pIVar3 = this->LocTitleMain;
				if ((pIVar3 == (I2_Loc_Localize_o *)0x0) || (pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar3),pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180552557;
				UnityEngine_GameObject__SetActive(pUVar11,false);
				pUVar11 = this->WrapperFuserOptions;
				if ((pUVar11 == (UnityEngine_GameObject_o *)0x0) || (pUVar11 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar11),pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180552557;
				UnityEngine_GameObject__SetActive(pUVar11,true);
				pUVar11 = this->WrapperSelectEvo;
				if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_180552557;
				UnityEngine_GameObject__SetActive(pUVar11,false);
				MVar10._id = (MEC_CoroutineHandle_Fields)this->_fuserAnim._id;
				MEC_Timing__KillCoroutines(MVar10);
				MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_fuserXfmAnim._id);
				pUVar4 = this->XfmFuser;
				pSVar12 = UIUtl___MoveToAnchoredPos(pUVar4,(UnityEngine_Vector2_o)0x42aa0000,0.2);
				MVar10 = MEC_Timing__RunCoroutine(pSVar12);
				this->super.DefaultFocus = (CoolSelectable_o *)this->SelectableFuserOptions;
				this->_fuserXfmAnim._id = (int32_t)MVar10._id;
				thunk_FUN_180331db0(&this->super.DefaultFocus);
				pFVar5 = this->BtnFuserEvolution;
				if ((pFVar5 == (FuserOptionBtn_o *)0x0) || (pCVar2 = pFVar5->Btn, pCVar2 == (CoolButton_o *)0x0)) goto LAB_180552557;
				(*(pCVar2->klass->vtable)._15_Select.methodPtr)();
				pGVar6 = GameHoverPopup_TypeInfo->static_fields->I;
				if (pGVar6 == (GameHoverPopup_o *)0x0) goto LAB_180552557;
				GameHoverPopup__HoverEvoSelect(pGVar6,(EvoSelectBtn_o *)0x0);
			}
			else {
				pUVar11 = this->WrapperSelectCombo;
				if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_180552557;
				bVar8 = UnityEngine_GameObject__get_activeSelf(pUVar11);
				if (bVar8) {
					if (this->_isFuserRevealed != false) goto LAB_1805524d4;
					if (this->_isRevealingCombo == false) {
						list = this->_selectedComboBtns;
						if (list == (System_Collections_Generic_List_ComboSelectItem__o *)0x0) goto LAB_180552557;
						if (list->_size < 1) {
							pIVar1 = InGameUI_TypeInfo->static_fields->I;
							if (pIVar1 == (InGameUI_o *)0x0) goto LAB_180552557;
							InGameUI__SetHUDEquipmentFuserMode(pIVar1,true);
							pCVar2 = this->BtnGotFuserClose;
							if ((pCVar2 == (CoolButton_o *)0x0) || (pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2),pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180552557;
							UnityEngine_GameObject__SetActive(pUVar11,false);
							pIVar3 = this->LocTitleMain;
							if ((pIVar3 == (I2_Loc_Localize_o *)0x0) || (pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar3),pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180552557;
							UnityEngine_GameObject__SetActive(pUVar11,false);
							pUVar11 = this->WrapperFuserOptions;
							if ((pUVar11 == (UnityEngine_GameObject_o *)0x0) || (pUVar11 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar11),pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180552557;
							UnityEngine_GameObject__SetActive(pUVar11,true);
							pCVar2 = this->BtnGotTreasureContinue;
							if (pCVar2 == (CoolButton_o *)0x0) goto LAB_180552557;
							CoolButton__SetInteractable(pCVar2,true,false);
							pCVar2 = this->BtnGotTreasureContinue;
							if ((pCVar2 == (CoolButton_o *)0x0) || (pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2),pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180552557;
							UnityEngine_GameObject__SetActive(pUVar11,false);
							pUVar11 = this->WrapperSelectCombo;
							if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_180552557;
							UnityEngine_GameObject__SetActive(pUVar11,false);
							MVar10._id = (MEC_CoroutineHandle_Fields)this->_fuserAnim._id;
							MEC_Timing__KillCoroutines(MVar10);
							MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_fuserXfmAnim._id);
							pUVar4 = this->XfmFuser;
							pSVar12 = UIUtl___MoveToAnchoredPos(pUVar4,(UnityEngine_Vector2_o)0x42aa0000,0.2);
							MVar10 = MEC_Timing__RunCoroutine(pSVar12);
							this->super.DefaultFocus = (CoolSelectable_o *)this->SelectableFuserOptions;
							this->_fuserXfmAnim._id = (int32_t)MVar10._id;
							thunk_FUN_180331db0(&this->super.DefaultFocus);
							pFVar5 = this->BtnFuserCombo;
							if ((pFVar5 == (FuserOptionBtn_o *)0x0) || (pCVar2 = pFVar5->Btn, pCVar2 == (CoolButton_o *)0x0)) goto LAB_180552557;
							pCVar2->Select(4) /*virtual slot 15*/;
							pGVar6 = GameHoverPopup_TypeInfo->static_fields->I;
							if (pGVar6 == (GameHoverPopup_o *)0x0) goto LAB_180552557;
							GameHoverPopup__ClearHover(pGVar6);
						}
						else {
							item = (ComboSelectItem_o *)ListUtl__GetLastItem<object> ((System_Collections_Generic_List_T__o *)list,(MethodInfo_947E10 *)Method_ListUtl_GetLastItem<ComboSelectItem>__);
							LevelUpUI__SelectComboComponent(this,item);
						}
					}
				}
			}
			if (this->_isFuserRevealed != false) {
	LAB_1805524d4:
				LevelUpUI__OnContinueClicked(this);
				return true;
			}
		}
		return false;
	}

	// RVA: 0x5537B0 Offset: 0x552BB0 VA: 0x1805537B0 Slot: 29
	protected override void OnEntryPct(float pct)
	{
		// Ghidra: void LevelUpUI__OnEntryPct(LevelUpUI_o *this, float pct, MethodInfo *method)
		SlidingPanel_o *pSVar1;
		UnityEngine_CanvasGroup_o *__this_00;
		code *pcVar2;

		if (this->Type != 1) {
			OverlayUI__OnEntryPct((OverlayUI_o *)this,pct);
			return;
		}
		pSVar1 = this->super.Panel;
		if ((pSVar1 != (SlidingPanel_o *)0x0) && (__this_00 = pSVar1->CvsGrp, __this_00 != (UnityEngine_CanvasGroup_o *)0x0)) {
			UnityEngine_CanvasGroup__set_alpha(__this_00,pct);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x553BF0 Offset: 0x552FF0 VA: 0x180553BF0 Slot: 33
	public override void OnExitPct(float pct)
	{
		// Ghidra: void LevelUpUI__OnExitPct(LevelUpUI_o *this, float pct, MethodInfo *method)
		SlidingPanel_o *pSVar1;
		UnityEngine_CanvasGroup_o *__this_00;
		code *pcVar2;

		if (this->Type != 1) {
			OverlayUI__OnExitPct((OverlayUI_o *)this,pct);
			return;
		}
		pSVar1 = this->super.Panel;
		if ((pSVar1 != (SlidingPanel_o *)0x0) && (__this_00 = pSVar1->CvsGrp, __this_00 != (UnityEngine_CanvasGroup_o *)0x0)) {
			UnityEngine_CanvasGroup__set_alpha(__this_00,1.0 - pct);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x553490 Offset: 0x552890 VA: 0x180553490 Slot: 30
	protected override void OnEntryComplete()
	{
		// Ghidra: void LevelUpUI__OnEntryComplete(LevelUpUI_o *this, MethodInfo *method)
		FuserOptionBtn_o *pFVar1;
		GameTutMgr_o *pGVar2;
		GameMgr_o *pGVar3;
		UnityEngine_UI_Image_o *__this_00;
		CamMgr_o *pCVar4;
		UnityEngine_Camera_o *__this_01;
		code *pcVar5;
		bool bVar6;
		MEC_CoroutineHandle_o MVar7;
		int32_t value;
		UnityEngine_GameObject_o *pUVar8;
		Joint2D_o *__this_02;
		System_String_array *layerNames;

		if (DAT_183442786 == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GameTutMgr_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4243/*"UI"*/);
			DAT_183442786 = '\x01';
		}
		OverlayUI__OnEntryComplete((OverlayUI_o *)this);
		bVar6 = LevelUpUI__ShouldAutopick(this);
		if (bVar6) {
			MVar7._id = (MEC_CoroutineHandle_Fields)this->_autopickRoutine._id;
			MEC_Timing__KillCoroutines(MVar7);
			if (DAT_1834427c3 == '\0') {
				FUN_1802b54c0(&LevelUpUI_<_RunAutopicker>d__253_TypeInfo);
				DAT_1834427c3 = '\x01';
			}
			__this_02 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RunAutopicker>d__253_TypeInfo);
			Joint2D___ctor__ICF601(__this_02,0);
			if (__this_02 == (Joint2D_o *)0x0) goto LAB_180553795;
			__this_02->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_02->gameObject);
			MVar7 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_02);
			this->_autopickRoutine._id = (int32_t)MVar7._id;
		}
		else {
			if (this->Type != 1) {
				return;
			}
			pFVar1 = this->BtnFuserEvolution;
			if ((pFVar1 == (FuserOptionBtn_o *)0x0) || (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar1),pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180553795;
			bVar6 = UnityEngine_GameObject__get_activeSelf(pUVar8);
			if (bVar6) {
				pGVar2 = GameTutMgr_TypeInfo->static_fields->I;
				if (pGVar2 == (GameTutMgr_o *)0x0) goto LAB_180553795;
				GameTutMgr__Show(pGVar2,6,false);
			}
			else {
				pFVar1 = this->BtnFuserCombo;
				if ((pFVar1 == (FuserOptionBtn_o *)0x0) || (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar1),pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180553795;
				bVar6 = UnityEngine_GameObject__get_activeSelf(pUVar8);
				if (bVar6) {
					pGVar2 = GameTutMgr_TypeInfo->static_fields->I;
					if (pGVar2 == (GameTutMgr_o *)0x0) goto LAB_180553795;
					GameTutMgr__Show(pGVar2,5,false);
				}
				else {
					pFVar1 = this->BtnFuserFreeUpgrades;
					if ((pFVar1 == (FuserOptionBtn_o *)0x0) || (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar1),pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180553795;
					bVar6 = UnityEngine_GameObject__get_activeSelf(pUVar8);
					if (bVar6) {
						pGVar2 = GameTutMgr_TypeInfo->static_fields->I;
						if (pGVar2 == (GameTutMgr_o *)0x0) goto LAB_180553795;
						GameTutMgr__Show(pGVar2,9,false);
					}
				}
			}
		}
		if (this->Type != 1) {
			return;
		}
		pGVar3 = GameMgr_TypeInfo->static_fields->I;
		if (pGVar3 != (GameMgr_o *)0x0) {
			if (pGVar3->CurState != 4) {
				return;
			}
			__this_00 = this->ImgFuserBackground;
			if ((__this_00 != (UnityEngine_UI_Image_o *)0x0) && (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar8,true);
				pCVar4 = CamMgr_TypeInfo->static_fields->I;
				if (pCVar4 != (CamMgr_o *)0x0) {
					__this_01 = pCVar4->Cam;
					layerNames = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
					if (layerNames != (System_String_array *)0x0) {
						if (*(int *)&layerNames->max_length == 0) {
							FUN_1802b5700();
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
						layerNames->m_Items[0] = "UI";
						thunk_FUN_180331db0(layerNames->m_Items);
						value = UnityEngine_LayerMask__GetMask(layerNames);
						if (__this_01 != (UnityEngine_Camera_o *)0x0) {
							UnityEngine_Camera__set_cullingMask(__this_01,value);
							return;
						}
					}
				}
			}
		}
	LAB_180553795:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x54F320 Offset: 0x54E720 VA: 0x18054F320
	private int GetNumValidComboHeroes()
	{
		// Ghidra: int32_t LevelUpUI__GetNumValidComboHeroes(LevelUpUI_o *this, MethodInfo *method)
		System_Collections_Generic_List_HeroInst__o *pSVar1;
		System_Collections_Generic_List_HeroType__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		UpgradeInst_T__o *__this_00;
		BattleSaveData_o *pBVar6;
		int iVar7;
		int index;

		if (DAT_183442787 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_IsAtMaxSolo__);
			DAT_183442787 = '\x01';
		}
		iVar7 = 0;
		index = 0;
		pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar6 != (BattleSaveData_o *)0x0) {
			while (pSVar1 = pBVar6->Heroes,pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
				if (pSVar1->_size <= index) {
					return iVar7;
				}
				pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
				if (((pBVar6 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar6->Heroes,pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (__this_00 = (UpgradeInst_T__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),__this_00 == (UpgradeInst_T__o *)0x0)) break;
				bVar4 = UpgradeInst<object>__IsAtMaxSolo(__this_00,(MethodInfo_D0DCB0 *)Method_UpgradeInst<HeroInfo>_IsAtMaxSolo__);
				if (bVar4) {
					pSVar2 = __this_00->CombinedHeroes;
					if (pSVar2 == (System_Collections_Generic_List_HeroType__o *)0x0) break;
					if (pSVar2->_size == 0) {
						iVar7 = iVar7 + 1;
					}
				}
				index = index + 1;
				pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar6 == (BattleSaveData_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar5 = (*pcVar3)();
		return iVar5;
	}

	// RVA: 0x54F1F0 Offset: 0x54E5F0 VA: 0x18054F1F0
	private int GetNumPossibleCombos()
	{
		// Ghidra: int32_t LevelUpUI__GetNumPossibleCombos(LevelUpUI_o *this, MethodInfo *method)
		System_Collections_Generic_List_HeroInst__o *pSVar1;
		System_Collections_Generic_List_HeroType__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		UpgradeInst_T__o *__this_00;
		BattleSaveData_o *pBVar6;
		int iVar7;
		int index;

		if (DAT_183442787 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_IsAtMaxSolo__);
			DAT_183442787 = '\x01';
		}
		iVar7 = 0;
		index = 0;
		pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar6 != (BattleSaveData_o *)0x0) {
			while (pSVar1 = pBVar6->Heroes,pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
				if (pSVar1->_size <= index) {
					return ((iVar7 + -1) * iVar7) / 2;
				}
				pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
				if (((pBVar6 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar6->Heroes,pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (__this_00 = (UpgradeInst_T__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),__this_00 == (UpgradeInst_T__o *)0x0)) break;
				bVar4 = UpgradeInst<object>__IsAtMaxSolo(__this_00,(MethodInfo_D0DCB0 *)Method_UpgradeInst<HeroInfo>_IsAtMaxSolo__);
				if (bVar4) {
					pSVar2 = __this_00->CombinedHeroes;
					if (pSVar2 == (System_Collections_Generic_List_HeroType__o *)0x0) break;
					if (pSVar2->_size == 0) {
						iVar7 = iVar7 + 1;
					}
				}
				index = index + 1;
				pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar6 == (BattleSaveData_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar5 = (*pcVar3)();
		return iVar5;
	}

	// RVA: 0x55A750 Offset: 0x559B50 VA: 0x18055A750
	public void SetPage(LevelUpPage pg, bool force = False)
	{
		// Ghidra: void LevelUpUI__SetPage(LevelUpUI_o *this, int32_t pg, bool force, MethodInfo *method)
		AudioMgr_o *__this_00;
		System_Collections_Generic_List_UpgradeChoice__o *pSVar1;
		System_Collections_Generic_List_HeroCombo__o *pSVar2;
		I2_Loc_Localize_o *pIVar3;
		UnityEngine_RectTransform_o *__this_01;
		System_Collections_Generic_List_HeroInst__o *pSVar4;
		System_Collections_Generic_List_HeroType__o *pSVar5;
		CharBattleInst_o *pCVar6;
		BuildingMgr_o *pBVar7;
		System_Collections_Generic_List_PassiveInst__o *pSVar8;
		longlong lVar9;
		TwitchVoteBtn_o *pTVar10;
		CoolSelectable_o *pCVar11;
		code *pcVar12;
		bool bVar13;
		int iVar14;
		UnityEngine_GameObject_array *pUVar15;
		UnityEngine_GameObject_o *pUVar16;
		UpgradeInst_T__o *__this_02;
		longlong *plVar17;
		int64_t iVar18;
		System_String_o *pSVar19;
		System_String_o *str2;
		LevelUpBtn_array *pLVar20;
		SlidingPanel_o *pSVar21;
		BattleSaveData_o *pBVar22;
		FuserOptionBtn_o *pFVar23;
		CoolButton_o *pCVar24;
		int32_t iVar25;
		uint uVar26;
		uint uVar27;
		I2_Loc_LocalizationParamsManager_o *__this_03;
		uint uVar28;
		longlong lVar29;
		longlong lVar30;
		float slideAmt;
		undefined4 auStackX_8 [2];
		uint auStackX_10 [2];
		uint auStack_58 [12];

		if (DAT_183442788 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
			FUN_1802b54c0(&StringLiteral_9663/*"Select an upgrade"*/);
			FUN_1802b54c0(&StringLiteral_4535/*"plus_gold"*/);
			FUN_1802b54c0(&StringLiteral_2500/*"Fusion Reactor"*/);
			FUN_1802b54c0(&StringLiteral_2314/*"Free Upgrades Obtained"*/);
			FUN_1802b54c0(&StringLiteral_3472/*"Begin Vote"*/);
			FUN_1802b54c0(&StringLiteral_7719/*"select_upgrade_level_up"*/);
			FUN_1802b54c0(&StringLiteral_13361/*"Level Up!"*/);
			FUN_1802b54c0(&StringLiteral_2431/*"num_random_upgrades"*/);
			FUN_1802b54c0(&StringLiteral_3617/*"Pick a Fusion"*/);
			DAT_183442788 = '\x01';
		}
		uVar27 = 0;
		bVar13 = false;
		auStackX_10[0] = 0;
		auStack_58[0] = 0;
		auStackX_8[0] = 0;
		if ((pg != this->CurPage) && (!force)) {
			bVar13 = true;
			if (this->CurPage == 1) {
				pSVar21 = this->PanelSelection;
				if (pSVar21 == (SlidingPanel_o *)0x0) goto LAB_18055b906;
				SlidingPanel__AnimateExit(pSVar21,3,0.2,1.0);
				pSVar21 = this->PanelSelectionDetails;
				if (pSVar21 == (SlidingPanel_o *)0x0) goto LAB_18055b906;
				slideAmt = 0.2;
				iVar25 = 0;
			}
			else {
				pSVar21 = this->PanelMain;
				if (pSVar21 == (SlidingPanel_o *)0x0) goto LAB_18055b906;
				slideAmt = 1.0;
				iVar25 = 1;
			}
			SlidingPanel__AnimateExit(pSVar21,iVar25,0.2,slideAmt);
		}
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		if (__this_00 == (AudioMgr_o *)0x0) goto LAB_18055b906;
		AudioMgr__StopEventInst(__this_00,(FMOD_Studio_EventInstance_o)this->_loopingSFX.handle);
		this->CurPage = pg;
		if (pg == 1) {
			if (this->Type == 1) {
				if (DAT_183442780 == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Count__);
					FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
					DAT_183442780 = '\x01';
				}
				pSVar1 = this->_availMerges;
				if ((pSVar1 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) || (pSVar2 = this->_availHCombos,pSVar2 == (System_Collections_Generic_List_HeroCombo__o *)0x0)) goto LAB_18055b906;
				if (pSVar2->_size + pSVar1->_size != 0) goto LAB_18055a9ee;
			}
			if (this->_choices == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_18055b906;
		}
	LAB_18055a9ee:
		lVar30 = 0x20;
		if (!bVar13) {
			pUVar15 = this->Wrappers;
			if (pUVar15 != (UnityEngine_GameObject_array *)0x0) {
				lVar29 = 0x20;
				uVar26 = uVar27;
				do {
					if (*(int *)&pUVar15->max_length <= (int)uVar26) goto LAB_18055ab18;
					pUVar15 = this->Wrappers;
					if (pUVar15 == (UnityEngine_GameObject_array *)0x0) break;
					if (*(uint *)&pUVar15->max_length <= uVar26) goto LAB_18055b900;
					pUVar16 = *(UnityEngine_GameObject_o **)((longlong)pUVar15->m_Items + lVar29 + -0x20);
					if (pUVar16 == (UnityEngine_GameObject_o *)0x0) break;
					UnityEngine_GameObject__SetActive(pUVar16,uVar26 == pg);
					pUVar15 = this->Wrappers;
					uVar26 = uVar26 + 1;
					lVar29 = lVar29 + 8;
				} while (pUVar15 != (UnityEngine_GameObject_array *)0x0);
			}
			goto LAB_18055b906;
		}
		if (this->CurPage == 1) {
			pUVar15 = this->Wrappers;
			if (pUVar15 == (UnityEngine_GameObject_array *)0x0) goto LAB_18055b906;
			if (*(uint *)&pUVar15->max_length < 2) goto LAB_18055b900;
			if (pUVar15->m_Items[1] == (UnityEngine_GameObject_o *)0x0) goto LAB_18055b906;
			UnityEngine_GameObject__SetActive(pUVar15->m_Items[1],true);
			pSVar21 = this->PanelSelection;
			if (pSVar21 == (SlidingPanel_o *)0x0) goto LAB_18055b906;
			iVar25 = 1;
	LAB_18055ab08:
			SlidingPanel__AnimateEntry(pSVar21,iVar25,0.2,1.0);
		}
		else if (this->CurPage == 0) {
			pUVar15 = this->Wrappers;
			if (pUVar15 == (UnityEngine_GameObject_array *)0x0) goto LAB_18055b906;
			if (*(int *)&pUVar15->max_length == 0) goto LAB_18055b900;
			if (pUVar15->m_Items[0] == (UnityEngine_GameObject_o *)0x0) goto LAB_18055b906;
			UnityEngine_GameObject__SetActive(pUVar15->m_Items[0],true);
			pSVar21 = this->PanelMain;
			if (pSVar21 == (SlidingPanel_o *)0x0) goto LAB_18055b906;
			iVar25 = 3;
			goto LAB_18055ab08;
		}
	LAB_18055ab18:
		if (pg == 0) {
			pIVar3 = this->LocTitleMain;
			if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_18055b906;
			I2_Loc_Localize__SetTerm__ICF2(pIVar3,"Level Up!");
			this->super.DefaultFocus = (CoolSelectable_o *)this->BtnViewStatsContinue;
			thunk_FUN_180331db0(&this->super.DefaultFocus);
		}
		else {
			if (pg == 1) {
				LevelUpUI__SetEquipTab(this,0);
				pUVar16 = this->WrapperEvoNext;
				if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto LAB_18055b906;
				UnityEngine_GameObject__SetActive(pUVar16,false);
				pUVar16 = this->WrapperEvoPrev;
				if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto LAB_18055b906;
				UnityEngine_GameObject__SetActive(pUVar16,false);
				if (DAT_183442783 == '\0') {
					FUN_1802b54c0(&CharBattleInst_TypeInfo);
					FUN_1802b54c0(&GameCheatMgr_TypeInfo);
					DAT_183442783 = '\x01';
				}
				pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
				if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_18055b906;
				bVar13 = CharBattleInst__HasProp(pCVar6,1);
				if (!bVar13) {
					if (GameCheatMgr_TypeInfo->static_fields->Autoplay == false) {
	LAB_18055b4af:
						if (this->Type == 1) {
							if (DAT_183442780 == '\0') {
								FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Count__);
								FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
								DAT_183442780 = '\x01';
							}
							pSVar1 = this->_availMerges;
							if ((pSVar1 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) || (pSVar2 = this->_availHCombos,pSVar2 == (System_Collections_Generic_List_HeroCombo__o *)0x0)) goto LAB_18055b906;
							if (pSVar2->_size + pSVar1->_size < 1) {
								pIVar3 = this->LocTitleSelection;
								if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_18055b906;
								I2_Loc_Localize__SetTerm__ICF2(pIVar3,"Free Upgrades Obtained");
								pCVar24 = this->BtnTreasureContinue;
								goto LAB_18055b590;
							}
							pLVar20 = this->Btns;
							if (pLVar20 == (LevelUpBtn_array *)0x0) goto LAB_18055b906;
							if (*(int *)&pLVar20->max_length == 0) goto LAB_18055b900;
							if (pLVar20->m_Items[0] == (LevelUpBtn_o *)0x0) goto LAB_18055b906;
							this->super.DefaultFocus = (CoolSelectable_o *)(pLVar20->m_Items[0]->fields).Btn;
							thunk_FUN_180331db0(&this->super.DefaultFocus);
							pIVar3 = this->LocTitleSelection;
							if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_18055b906;
							I2_Loc_Localize__SetTerm__ICF2(pIVar3,"Pick a Fusion");
						}
						else {
							if ((PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps == false) || (this->Type != 0)) {
								pIVar3 = this->LocTitleSelection;
								if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_18055b906;
								I2_Loc_Localize__SetTerm__ICF2(pIVar3,"Select an upgrade");
							}
							else {
								pIVar3 = this->LocTitleSelection;
								if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_18055b906;
								I2_Loc_Localize__SetTerm__ICF2(pIVar3,"select_upgrade_level_up");
								pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
								if (pBVar22 == (BattleSaveData_o *)0x0) goto LAB_18055b906;
								I2_Loc_LocUtl__SetParameterValue(this->ParamsTitle,"num",pBVar22->NumLevelUpsAvail);
							}
							pLVar20 = this->Btns;
							if (pLVar20 == (LevelUpBtn_array *)0x0) goto LAB_18055b906;
							if (*(int *)&pLVar20->max_length == 0) {
	LAB_18055b900:
								FUN_1802b5700();
								pcVar12 = (code *)swi(3);
								(*pcVar12)();
								return;
							}
							if (pLVar20->m_Items[0] == (LevelUpBtn_o *)0x0) goto LAB_18055b906;
							pCVar24 = (pLVar20->m_Items[0]->fields).Btn;
	LAB_18055b590:
							this->super.DefaultFocus = (CoolSelectable_o *)pCVar24;
							thunk_FUN_180331db0(&this->super.DefaultFocus);
						}
						pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
						if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_18055b906;
						if (pCVar6->Type == 0x16) {
							if (PlayerPrefsMgr_TypeInfo->static_fields->sTwitchLvlUpPoll != false) {
								pSVar1 = this->_choices;
								if (pSVar1 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_18055b906;
								if (1 < pSVar1->_size) {
									pCVar24 = this->BtnReroll;
									if ((pCVar24 != (CoolButton_o *)0x0) && (pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar24),pUVar16 != (UnityEngine_GameObject_o *)0x0)) {
										UnityEngine_GameObject__SetActive(pUVar16,false);
										pTVar10 = this->BtnLvlUpTwitchVote;
										if ((pTVar10 != (TwitchVoteBtn_o *)0x0) && (pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar10),pUVar16 != (UnityEngine_GameObject_o *)0x0)) {
											UnityEngine_GameObject__SetActive(pUVar16,true);
											pTVar10 = this->BtnLvlUpTwitchVote;
											if (pTVar10 != (TwitchVoteBtn_o *)0x0) {
												TwitchVoteBtn__SetVoteInProgress(pTVar10,false);
												pTVar10 = this->BtnLvlUpTwitchVote;
												if (pTVar10 != (TwitchVoteBtn_o *)0x0) {
													this->super.DefaultFocus = (CoolSelectable_o *)pTVar10->Btn;
													thunk_FUN_180331db0(&this->super.DefaultFocus);
													pTVar10 = this->BtnLvlUpTwitchVote;
													this->_isTwitchPolling = true;
													if ((pTVar10 != (TwitchVoteBtn_o *)0x0) && (pIVar3 = pTVar10->LocBtn, pIVar3 != (I2_Loc_Localize_o *)0x0)) {
														I2_Loc_Localize__SetTerm__ICF2(pIVar3,"Begin Vote");
														pLVar20 = this->Btns;
														if (pLVar20 != (LevelUpBtn_array *)0x0) {
															while ((int)uVar27 < *(int *)&pLVar20->max_length) {
																pLVar20 = this->Btns;
																if (pLVar20 == (LevelUpBtn_array *)0x0) goto LAB_18055b906;
																if (*(uint *)&pLVar20->max_length <= uVar27) goto LAB_18055b900;
																lVar29 = *(longlong *)((longlong)pLVar20->m_Items + lVar30 + -0x20);
																if ((lVar29 == 0) || (pCVar24 = *(CoolButton_o **)(lVar29 + 0x78),pCVar24 == (CoolButton_o *)0x0)) goto LAB_18055b906;
																CoolButton__SetInteractable(pCVar24,false,false);
																pLVar20 = this->Btns;
																uVar27 = uVar27 + 1;
																lVar30 = lVar30 + 8;
																if (pLVar20 == (LevelUpBtn_array *)0x0) goto LAB_18055b906;
															}
															pCVar11 = this->super.DefaultFocus;
															if (pCVar11 != (CoolSelectable_o *)0x0) {
																(*(pCVar11->klass->vtable)._15_Select.methodPtr)();
																goto LAB_18055b892;
															}
														}
													}
												}
											}
										}
									}
									goto LAB_18055b906;
								}
							}
						}
						goto LAB_18055b892;
					}
				}
				pLVar20 = this->Btns;
				if (pLVar20 != (LevelUpBtn_array *)0x0) {
					lVar29 = 0x20;
					uVar26 = uVar27;
					while ((int)uVar26 < *(int *)&pLVar20->max_length) {
						pLVar20 = this->Btns;
						if (pLVar20 == (LevelUpBtn_array *)0x0) goto LAB_18055b906;
						if (*(uint *)&pLVar20->max_length <= uVar26) goto LAB_18055b900;
						lVar9 = *(longlong *)((longlong)pLVar20->m_Items + lVar29 + -0x20);
						if ((lVar9 == 0) || (pCVar24 = *(CoolButton_o **)(lVar9 + 0x78), pCVar24 == (CoolButton_o *)0x0)) goto LAB_18055b906;
						CoolButton__SetInteractable(pCVar24,false,false);
						pLVar20 = this->Btns;
						uVar26 = uVar26 + 1;
						lVar29 = lVar29 + 8;
						if (pLVar20 == (LevelUpBtn_array *)0x0) goto LAB_18055b906;
					}
					pCVar24 = this->BtnReroll;
					if (pCVar24 != (CoolButton_o *)0x0) {
						CoolButton__SetInteractable(pCVar24,false,false);
						pCVar24 = this->BtnBanish;
						if (pCVar24 != (CoolButton_o *)0x0) {
							CoolButton__SetInteractable(pCVar24,false,false);
							goto LAB_18055b4af;
						}
					}
				}
				goto LAB_18055b906;
			}
			if (pg == 2) {
				pIVar3 = this->LocTitleMain;
				if (pIVar3 != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(pIVar3,"Fusion Reactor");
					pUVar16 = this->WrapperFuserOptions;
					if (pUVar16 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar16,true);
						pCVar24 = this->BtnGotFuserClose;
						if ((pCVar24 != (CoolButton_o *)0x0) && (pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar24),pUVar16 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar16,false);
							pCVar24 = this->BtnGotTreasureContinue;
							if ((pCVar24 != (CoolButton_o *)0x0) && (pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar24),pUVar16 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar16,false);
								this->super.DefaultFocus = (CoolSelectable_o *)this->SelectableFuserOptions;
								thunk_FUN_180331db0(&this->super.DefaultFocus);
								__this_01 = this->XfmFuser;
								if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
									UnityEngine_RectTransform__set_anchoredPosition(__this_01,(UnityEngine_Vector2_o)0x42aa0000);
									pFVar23 = this->BtnFuserCombo;
									if (pFVar23 != (FuserOptionBtn_o *)0x0) {
										pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar23);
										pSVar2 = this->_availHCombos;
										if (pSVar2 != (System_Collections_Generic_List_HeroCombo__o *)0x0) {
											if (pSVar2->_size < 1) {
												bVar13 = false;
											}
											else {
												pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
												if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_18055b906;
												bVar13 = CharBattleInst__HasProp(pCVar6,0x1a);
												bVar13 = !bVar13;
											}
											if (pUVar16 != (UnityEngine_GameObject_o *)0x0) {
												UnityEngine_GameObject__SetActive(pUVar16,bVar13);
												if (DAT_183442787 == '\0') {
													FUN_1802b54c0(&BattleSaveData_TypeInfo);
													FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
													FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
													FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
													FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_IsAtMaxSolo__);
													DAT_183442787 = '\x01';
												}
												pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
												uVar26 = uVar27;
												uVar28 = uVar27;
												if (pBVar22 != (BattleSaveData_o *)0x0) {
													while (pSVar4 = pBVar22->Heroes,pSVar4 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
														if (pSVar4->_size <= (int)uVar26) {
															pFVar23 = this->BtnFuserCombo;
															if (pFVar23 == (FuserOptionBtn_o *)0x0) break;
															I2_Loc_LocUtl__SetParameterValue(pFVar23->ParamsNumAvail,"num",(int)((uVar28 - 1) * uVar28) / 2);
															pFVar23 = this->BtnFuserEvolution;
															if (pFVar23 == (FuserOptionBtn_o *)0x0) break;
															pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar23);
															pSVar1 = this->_availMerges;
															if ((pSVar1 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) || (pUVar16 == (UnityEngine_GameObject_o *)0x0)) break;
															UnityEngine_GameObject__SetActive(pUVar16,0 < pSVar1->_size);
															pFVar23 = this->BtnFuserEvolution;
															if ((pFVar23 == (FuserOptionBtn_o *)0x0) || (pSVar1 = this->_availMerges,pSVar1 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0)) break;
															I2_Loc_LocUtl__SetParameterValue(pFVar23->ParamsNumAvail,"num",pSVar1->_size);
															if (DAT_183442783 == '\0') {
																FUN_1802b54c0(&CharBattleInst_TypeInfo);
																FUN_1802b54c0(&GameCheatMgr_TypeInfo);
																DAT_183442783 = '\x01';
															}
															pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
															if (pCVar6 == (CharBattleInst_o *)0x0) break;
															bVar13 = CharBattleInst__HasProp(pCVar6,1);
															if (bVar13) {
																pFVar23 = this->BtnFuserFreeUpgrades;
	LAB_18055ae96:
																if ((pFVar23 == (FuserOptionBtn_o *)0x0) || (pCVar24 = pFVar23->Btn, pCVar24 == (CoolButton_o *)0x0)) break;
																CoolButton__SetInteractable(pCVar24,false,false);
																pFVar23 = this->BtnFuserCombo;
																if ((pFVar23 == (FuserOptionBtn_o *)0x0) || (pCVar24 = pFVar23->Btn, pCVar24 == (CoolButton_o *)0x0)) break;
																CoolButton__SetInteractable(pCVar24,false,false);
																pFVar23 = this->BtnFuserEvolution;
																if ((pFVar23 == (FuserOptionBtn_o *)0x0) || (pCVar24 = pFVar23->Btn, pCVar24 == (CoolButton_o *)0x0)) break;
																bVar13 = false;
															}
															else {
																pFVar23 = this->BtnFuserFreeUpgrades;
																if (GameCheatMgr_TypeInfo->static_fields->Autoplay != false) goto LAB_18055ae96;
																if ((pFVar23 == (FuserOptionBtn_o *)0x0) || (pCVar24 = pFVar23->Btn, pCVar24 == (CoolButton_o *)0x0)) break;
																CoolButton__SetInteractable(pCVar24,true,false);
																pFVar23 = this->BtnFuserCombo;
																if ((pFVar23 == (FuserOptionBtn_o *)0x0) || (pCVar24 = pFVar23->Btn, pCVar24 == (CoolButton_o *)0x0)) break;
																CoolButton__SetInteractable(pCVar24,true,false);
																pFVar23 = this->BtnFuserEvolution;
																if ((pFVar23 == (FuserOptionBtn_o *)0x0) || (pCVar24 = pFVar23->Btn, pCVar24 == (CoolButton_o *)0x0)) break;
																bVar13 = true;
															}
															CoolButton__SetInteractable(pCVar24,bVar13,false);
															pBVar7 = BuildingMgr_TypeInfo->static_fields->I;
															if (pBVar7 != (BuildingMgr_o *)0x0) {
																auStackX_10[0] = pBVar7->MinFuserUpgrades;
																pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
																uVar26 = uVar27;
																uVar28 = uVar27;
																if (pBVar22 != (BattleSaveData_o *)0x0) goto LAB_18055af60;
															}
															break;
														}
														pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
														if (((pBVar22 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar22->Heroes,pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (__this_02 = (UpgradeInst_T__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,uVar26,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<HeroInst>_get_Item__), __this_02 == (UpgradeInst_T__o *)0x0)) break;
														bVar13 = UpgradeInst<object>__IsAtMaxSolo(__this_02,(MethodInfo_D0DCB0 *)Method_UpgradeInst<HeroInfo>_IsAtMaxSolo__);
														if (bVar13) {
															pSVar5 = __this_02->CombinedHeroes;
															if (pSVar5 == (System_Collections_Generic_List_HeroType__o *)0x0) break;
															if (pSVar5->_size == 0) {
																uVar28 = uVar28 + 1;
															}
														}
														uVar26 = uVar26 + 1;
														pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
														if (pBVar22 == (BattleSaveData_o *)0x0) break;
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
				goto LAB_18055b906;
			}
		}
	LAB_18055b892:
		pCVar11 = this->super.DefaultFocus;
		bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar11,(UnityEngine_Object_o *)0x0);
		if (bVar13) {
			pCVar11 = this->super.DefaultFocus;
			if (pCVar11 == (CoolSelectable_o *)0x0) {
	LAB_18055b906:
				FUN_1802b5710();
				pcVar12 = (code *)swi(3);
				(*pcVar12)();
				return;
			}
			pCVar11->Select(4) /*virtual slot 15*/;
		}
		return;
	LAB_18055af60:
		pSVar4 = pBVar22->Heroes;
		if (pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0) goto LAB_18055b906;
		if (pSVar4->_size <= (int)uVar28) {
			pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar22 != (BattleSaveData_o *)0x0) goto LAB_18055b0b0;
			goto LAB_18055b906;
		}
		pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
		if (((pBVar22 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar22->Heroes,pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (plVar17 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,uVar28,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),plVar17 == (longlong *)0x0)) goto LAB_18055b906;
		iVar14 = (**(code **)(*plVar17 + 0x1f8))(plVar17,*(undefined8 *)(*plVar17 + 0x200));
		pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
		uVar26 = uVar26 + (iVar14 - *(int *)(plVar17 + 2));
		uVar28 = uVar28 + 1;
		if (pBVar22 == (BattleSaveData_o *)0x0) goto LAB_18055b906;
		goto LAB_18055af60;
	LAB_18055b0b0:
		pSVar8 = pBVar22->Passives;
		if (pSVar8 == (System_Collections_Generic_List_PassiveInst__o *)0x0) goto LAB_18055b906;
		if (pSVar8->_size <= (int)uVar27) {
			pBVar7 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar7 == (BuildingMgr_o *)0x0) goto LAB_18055b906;
			uVar27 = pBVar7->MaxFissionUpgrades;
			auStack_58[0] = uVar26;
			if ((int)uVar27 <= (int)uVar26) {
				auStack_58[0] = uVar27;
			}
			pFVar23 = this->BtnFuserFreeUpgrades;
			if ((int)auStack_58[0] <= (int)auStackX_10[0]) {
				auStackX_10[0] = auStack_58[0];
			}
			if (auStack_58[0] == 0) {
				if ((pFVar23 == (FuserOptionBtn_o *)0x0) || (pIVar3 = pFVar23->LocNumAvail, pIVar3 == (I2_Loc_Localize_o *)0x0)) goto LAB_18055b906;
				I2_Loc_Localize__SetTerm__ICF2(pIVar3,"plus_gold");
				pFVar23 = this->BtnFuserFreeUpgrades;
				if (pFVar23 == (FuserOptionBtn_o *)0x0) goto LAB_18055b906;
				__this_03 = pFVar23->ParamsNumAvail;
				auStackX_8[0] = 0x4b;
				pSVar19 = System_Int32__ToString((int32_t)auStackX_8);
				iVar25 = (int32_t)auStackX_8;
				auStackX_8[0] = 0x96;
	LAB_18055b2d0:
				str2 = System_Int32__ToString(iVar25);
				pSVar19 = System_String__Concat(pSVar19,"-",str2);
				if (__this_03 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_18055b906;
				I2_Loc_LocalizationParamsManager__SetParameterValue(__this_03,"num",pSVar19,true);
			}
			else {
				if (pFVar23 == (FuserOptionBtn_o *)0x0) goto LAB_18055b906;
				pIVar3 = pFVar23->LocNumAvail;
				if (auStack_58[0] != auStackX_10[0]) {
					if (pIVar3 != (I2_Loc_Localize_o *)0x0) {
						I2_Loc_Localize__SetTerm__ICF2(pIVar3,"num_random_upgrades");
						pFVar23 = this->BtnFuserFreeUpgrades;
						if (pFVar23 != (FuserOptionBtn_o *)0x0) {
							__this_03 = pFVar23->ParamsNumAvail;
							pSVar19 = System_Int32__ToString((int32_t)auStackX_10);
							iVar25 = (int32_t)auStack_58;
							goto LAB_18055b2d0;
						}
					}
					goto LAB_18055b906;
				}
				if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_18055b906;
				I2_Loc_Localize__SetTerm__ICF2(pIVar3,"num_random_upgrades");
				pFVar23 = this->BtnFuserFreeUpgrades;
				if (pFVar23 == (FuserOptionBtn_o *)0x0) goto LAB_18055b906;
				I2_Loc_LocUtl__SetParameterValue(pFVar23->ParamsNumAvail,"num",auStackX_10[0]);
			}
			pSVar1 = this->_availMerges;
			if ((pSVar1 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) && ((pSVar1->_size != 0 || (this->_availHCombos != (System_Collections_Generic_List_HeroCombo__o *)0x0)))) goto LAB_18055b892;
			goto LAB_18055b906;
		}
		pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
		if ((pBVar22 == (BattleSaveData_o *)0x0) || ((pSVar8 = pBVar22->Passives,pSVar8 == (System_Collections_Generic_List_PassiveInst__o *)0x0 || (plVar17 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,uVar27,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__),plVar17 == (longlong *)0x0)))) goto LAB_18055b906;
		iVar14 = (**(code **)(*plVar17 + 0x1f8))(plVar17,*(undefined8 *)(*plVar17 + 0x200));
		pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
		if ((pBVar22 == (BattleSaveData_o *)0x0) || ((pSVar8 = pBVar22->Passives,pSVar8 == (System_Collections_Generic_List_PassiveInst__o *)0x0 || (iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,uVar27,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__),iVar18 == 0)))) goto LAB_18055b906;
		uVar27 = uVar27 + 1;
		uVar26 = uVar26 + (iVar14 - *(int *)(iVar18 + 0x10));
		pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar22 == (BattleSaveData_o *)0x0) goto LAB_18055b906;
		goto LAB_18055b0b0;
	}

	// RVA: 0x55D0E0 Offset: 0x55C4E0 VA: 0x18055D0E0
	public void ToggleDetailedStats(bool isOn)
	{
		// Ghidra: void LevelUpUI__ToggleDetailedStats(LevelUpUI_o *this, bool isOn, MethodInfo *method)
		AudioMgr_o *__this_00;
		I2_Loc_Localize_o *pIVar1;
		code *pcVar2;
		UnityEngine_GameObject_o *pUVar3;

		if (DAT_183442789 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10578/*"event:/ui/change_tab"*/);
			FUN_1802b54c0(&StringLiteral_3416/*"Basic Info..."*/);
			FUN_1802b54c0(&StringLiteral_14668/*"Detailed Stats..."*/);
			DAT_183442789 = '\x01';
		}
		if (this->IsShowingDetailedStats != isOn) {
			this->IsShowingDetailedStats = isOn;
			__this_00 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_00 == (AudioMgr_o *)0x0) goto LAB_18055d22d;
			AudioMgr__PlayEvent(__this_00,"event:/ui/change_tab",(UnityEngine_Transform_o *)0x0,1.0);
		}
		pUVar3 = this->WrapperBasicInfo;
		if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar3,!isOn);
			pUVar3 = this->WrapperDetailedStats;
			if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar3,isOn);
				pIVar1 = this->LocTitleMain;
				if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
					pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1);
					if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar3,!isOn);
						pIVar1 = this->LocStatDisplayToggle;
						if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
							if (!isOn) {
								I2_Loc_Localize__SetTerm__ICF2(pIVar1,"Detailed Stats...");
								return;
							}
							I2_Loc_Localize__SetTerm__ICF2(pIVar1,"Basic Info...");
							return;
						}
					}
				}
			}
		}
	LAB_18055d22d:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x554F90 Offset: 0x554390 VA: 0x180554F90
	private void OnStatsToggled()
	{
		// Ghidra: void LevelUpUI__OnStatsToggled(LevelUpUI_o *this, MethodInfo *method)
		LevelUpUI__ToggleDetailedStats(this,this->IsShowingDetailedStats == false);
		return;
	}

	// RVA: 0x54DEA0 Offset: 0x54D2A0 VA: 0x18054DEA0 Slot: 25
	public override void Deactivate()
	{
		// Ghidra: void LevelUpUI__Deactivate(LevelUpUI_o *this, MethodInfo *method)
		SlidingPanel_o *pSVar1;
		InGameUI_o *__this_00;
		UnityEngine_GameObject_o *__this_01;
		CamMgr_o *pCVar2;
		UnityEngine_Camera_o *__this_02;
		GameHoverPopup_o *__this_03;
		code *pcVar3;

		if (DAT_18344278a == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&GameHoverPopup_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			DAT_18344278a = '\x01';
		}
		OverlayUI__Deactivate((OverlayUI_o *)this);
		if (this->CurPage == 1) {
			pSVar1 = this->PanelSelection;
			if (pSVar1 == (SlidingPanel_o *)0x0) goto LAB_18054dfdf;
			SlidingPanel__AnimateExit(pSVar1,3,0.2,1.0);
			pSVar1 = this->PanelSelectionDetails;
			if (pSVar1 == (SlidingPanel_o *)0x0) goto LAB_18054dfdf;
			SlidingPanel__AnimateExit(pSVar1,0,0.2,0.2);
		}
		if (this->Type == 1) {
			__this_00 = InGameUI_TypeInfo->static_fields->I;
			if (__this_00 == (InGameUI_o *)0x0) goto LAB_18054dfdf;
			InGameUI__SetHUDEquipmentFuserMode(__this_00,false);
		}
		__this_01 = this->WrapperFuserPreviewCam;
		if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_01,false);
			pCVar2 = CamMgr_TypeInfo->static_fields->I;
			if ((pCVar2 != (CamMgr_o *)0x0) && (__this_02 = pCVar2->Cam, __this_02 != (UnityEngine_Camera_o *)0x0)) {
				UnityEngine_Camera__set_cullingMask(__this_02,pCVar2->DefaultCullingMask);
				__this_03 = GameHoverPopup_TypeInfo->static_fields->I;
				if (__this_03 != (GameHoverPopup_o *)0x0) {
					GameHoverPopup__ClearHover(__this_03);
					return;
				}
			}
		}
	LAB_18054dfdf:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x553B50 Offset: 0x552F50 VA: 0x180553B50 Slot: 34
	public override void OnExitComplete()
	{
		// Ghidra: void LevelUpUI__OnExitComplete(LevelUpUI_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		FuserPickupObj_o *__this_00;
		GameHoverPopup_o *__this_01;
		code *pcVar1;

		if (DAT_18344278b == '\0') {
			FUN_1802b54c0(&GameHoverPopup_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344278b = '\x01';
		}
		OverlayUI__OnExitComplete((OverlayUI_o *)this);
		__this_00 = this->PreviewFuser;
		if (__this_00 != (FuserPickupObj_o *)0x0) {
			FuserPickupObj__ResetParts(__this_00);
			handle._id = (MEC_CoroutineHandle_Fields)this->_autopickRoutine._id;
			MEC_Timing__KillCoroutines(handle);
			__this_01 = GameHoverPopup_TypeInfo->static_fields->I;
			if (__this_01 != (GameHoverPopup_o *)0x0) {
				GameHoverPopup__ClearHover(__this_01);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x55A330 Offset: 0x559730 VA: 0x18055A330
	public void SetEquipTab(LvlUpEquipTab tab)
	{
		// Ghidra: void LevelUpUI__SetEquipTab(LevelUpUI_o *this, int32_t tab, MethodInfo *method)
		longlong value;
		CoolButton_array *pCVar1;
		CoolButton_o *__this_00;
		code *pcVar2;
		UnityEngine_GameObject_array *pUVar3;
		UnityEngine_GameObject_o *pUVar4;
		uint uVar5;
		longlong lVar6;

		pUVar4 = this->WrapperEquipTabNav;
		if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar4,false);
			pUVar3 = this->WrapperEquipTabs;
			uVar5 = 0;
			if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
				lVar6 = 0x20;
				while( true ) {
					if (*(int *)&pUVar3->max_length <= (int)uVar5) {
						this->CurEquipTab = tab;
						return;
					}
					pUVar3 = this->WrapperEquipTabs;
					if (pUVar3 == (UnityEngine_GameObject_array *)0x0) break;
					if (*(uint *)&pUVar3->max_length <= uVar5) {
	LAB_18055a42b:
						FUN_1802b5700();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					value = *(longlong *)((longlong)pUVar3->m_Items + lVar6 + -0x20);
					if ((value == 0) || (pUVar4 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9(value),pUVar4 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar4,tab == uVar5);
					pCVar1 = this->EquipTabBtns;
					if (pCVar1 == (CoolButton_array *)0x0) break;
					if (*(uint *)&pCVar1->max_length <= uVar5) goto LAB_18055a42b;
					__this_00 = *(CoolButton_o **)((longlong)pCVar1->m_Items + lVar6 + -0x20);
					if (__this_00 == (CoolButton_o *)0x0) break;
					CoolButton__SetInteractable(__this_00,tab != uVar5,false);
					pUVar3 = this->WrapperEquipTabs;
					uVar5 = uVar5 + 1;
					lVar6 = lVar6 + 8;
					if (pUVar3 == (UnityEngine_GameObject_array *)0x0) break;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x552580 Offset: 0x551980 VA: 0x180552580
	public void OnCharEquipClicked()
	{
		// Ghidra: void LevelUpUI__OnCharEquipClicked(LevelUpUI_o *this, MethodInfo *method)
		LevelUpUI__SetEquipTab(this,0);
		return;
	}

	// RVA: 0x554350 Offset: 0x553750 VA: 0x180554350
	public void OnPetEquipClicked()
	{
		// Ghidra: void LevelUpUI__OnPetEquipClicked(LevelUpUI_o *this, MethodInfo *method)
		LevelUpUI__SetEquipTab(this,1);
		return;
	}

	// RVA: 0x54F720 Offset: 0x54EB20 VA: 0x18054F720
	public void HoverBtn(LevelUpBtn bItem)
	{
		// Ghidra: void LevelUpUI__HoverBtn(LevelUpUI_o *this, LevelUpBtn_o *bItem, MethodInfo *method)
		CoolButton_o *pCVar1;
		SlidingPanel_o *pSVar2;
		SerializedObjectPool_T__o *pSVar3;
		I2_Loc_Localize_o *pIVar4;
		I2_Loc_LocalizationParamsManager_o *pIVar5;
		UnityEngine_Component_o *pUVar6;
		BuildingMgr_o *pBVar7;
		System_Collections_Generic_List_UpgradeChoice__o *pSVar8;
		System_Collections_Generic_List_HeroCombo__o *pSVar9;
		System_Collections_Generic_List_LBEntry__o *pSVar10;
		BattleSaveData_o *pBVar11;
		System_Collections_Generic_List_HeroInst__o *pSVar12;
		CharBattleInst_o *pCVar13;
		System_Collections_Generic_List_HeroType__o *pSVar14;
		System_Collections_Generic_List_int__o *pSVar15;
		TMPro_TextMeshProUGUI_o *pTVar16;
		System_Collections_Generic_List_UpgradeInfo__o *__this_00;
		UpgradeInfo_array_array *pUVar17;
		longlong lVar18;
		UpgradeInfo_o *inf;
		UpgradeInfo_o *y;
		UpgradeMgr_o *__this_01;
		EquipmentEvoPanel_o *__this_02;
		System_Int32_array *pSVar19;
		code *pcVar20;
		byte bVar21;
		byte bVar22;
		char cVar23;
		bool bVar24;
		int iVar25;
		int iVar26;
		int32_t iVar27;
		uint uVar28;
		uint uVar29;
		UnityEngine_GameObject_o *pUVar30;
		EquipmentEvoPanel_array *pEVar31;
		System_String_o *pSVar32;
		LevelUpCurEquipItem_o *pLVar33;
		HeroInst_o *pHVar34;
		UnityEngine_Transform_o *pUVar35;
		LevelUpStatRow_o *__this_03;
		HeroInfo_o *pHVar36;
		UpgradeInfo_o *pUVar37;
		System_String_o *str1;
		Joint2D_o *__this_04;
		UpgradeChoice_o *c;
		MetaSaveData_o *pMVar38;
		ulonglong uVar39;
		LevelUpCurEquipItem_array *pLVar40;
		HeroMetaStats_array *pHVar41;
		ulonglong uVar42;
		int32_t iVar43;
		longlong lVar44;
		ulonglong uVar45;
		longlong lVar46;
		uint uStack_98;
		ulonglong uStack_90;
		longlong lStack_88;
		undefined auStack_78 [8];
		int32_t iStack_70;
		undefined4 uStack_6c;
		int32_t iStack_68;
		int32_t iStack_64;
		undefined4 uStack_60;
		undefined4 uStack_5c;
		undefined auStack_58 [8];
		int32_t iStack_50;
		undefined4 uStack_4c;
		int32_t iStack_48;
		int32_t iStack_44;
		undefined4 uStack_40;
		undefined4 uStack_3c;

		if (DAT_18344278c == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&HeroInst_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<LevelUpStatRow>_DisableAll__);
			FUN_1802b54c0(&Method_SerializedObjectPool<LevelUpStatRow>_Get__);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7253/*"Upgrade Passive"*/);
			FUN_1802b54c0(&StringLiteral_3525/*"   "*/);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_17407/*"NAME2"*/);
			FUN_1802b54c0(&StringLiteral_801/*"min"*/);
			FUN_1802b54c0(&StringLiteral_6208/*"resource"*/);
			FUN_1802b54c0(&StringLiteral_18170/*"New Passive"*/);
			FUN_1802b54c0(&StringLiteral_18142/*"New Ball"*/);
			FUN_1802b54c0(&StringLiteral_6222/*"resources_in_storage"*/);
			FUN_1802b54c0(&StringLiteral_242/*"max"*/);
			FUN_1802b54c0(&StringLiteral_3699/*"combo_name"*/);
			FUN_1802b54c0(&StringLiteral_7246/*"Upgrade Ball"*/);
			FUN_1802b54c0(&StringLiteral_12389/*"gain_resources"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_17400/*"NAME1"*/);
			DAT_18344278c = '\x01';
		}
		if (this->super._isAnimating != false) {
			return;
		}
		if ((bItem == (LevelUpBtn_o *)0x0) || (pCVar1 = bItem->Btn, pCVar1 == (CoolButton_o *)0x0)) goto LAB_180550daa;
		cVar23 = (*(pCVar1->klass->vtable)._19_IsInteractable.methodPtr)();
		if ((cVar23 == '\0') && (bVar24 = LevelUpUI__ShouldAutopick(this), !bVar24)) {
			return;
		}
		this->_selectedLvlUpBtn = bItem;
		thunk_FUN_180331db0(&this->_selectedLvlUpBtn);
		pSVar2 = this->PanelSelectionDetails;
		if (pSVar2 == (SlidingPanel_o *)0x0) goto LAB_180550daa;
		bVar24 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pSVar2);
		uVar42 = 0;
		if (!bVar24) {
			pSVar2 = this->PanelSelectionDetails;
			if (pSVar2 == (SlidingPanel_o *)0x0) goto LAB_180550daa;
			SlidingPanel__AnimateEntry(pSVar2,2,0.2,0.2);
		}
		bVar24 = LevelUpUI__HasFreeUpgrades(this);
		if (!bVar24) {
			LevelUpUI__RefreshCurEquipment(this);
		}
		pSVar3 = (SerializedObjectPool_T__o *)this->StatRowPool;
		if (pSVar3 == (SerializedObjectPool_T__o *)0x0) goto LAB_180550daa;
		SerializedObjectPool<object>__DisableAll(pSVar3,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<LevelUpStatRow>_DisableAll__);
		pIVar4 = this->LocDetailsName;
		if ((pIVar4 == (I2_Loc_Localize_o *)0x0) || (pUVar30 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar4),pUVar30 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180550daa;
		UnityEngine_GameObject__SetActive(pUVar30,true);
		pIVar4 = this->LocDetailsDesc;
		if ((pIVar4 == (I2_Loc_Localize_o *)0x0) || (pUVar30 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar4),pUVar30 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180550daa;
		UnityEngine_GameObject__SetActive(pUVar30,true);
		pIVar4 = this->LocDetailsComboDesc1;
		if ((pIVar4 == (I2_Loc_Localize_o *)0x0) || (pUVar30 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar4),pUVar30 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180550daa;
		UnityEngine_GameObject__SetActive(pUVar30,false);
		pIVar4 = this->LocDetailsComboDesc2;
		if ((pIVar4 == (I2_Loc_Localize_o *)0x0) || (pUVar30 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar4),pUVar30 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180550daa;
		UnityEngine_GameObject__SetActive(pUVar30,false);
		pIVar4 = this->LocDetailsComboDetails;
		if ((pIVar4 == (I2_Loc_Localize_o *)0x0) || (pUVar30 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar4),pUVar30 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180550daa;
		UnityEngine_GameObject__SetActive(pUVar30,false);
		pIVar5 = this->ParamsDetailsDmg;
		if ((pIVar5 == (I2_Loc_LocalizationParamsManager_o *)0x0) || (pUVar30 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar5),pUVar30 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180550daa;
		UnityEngine_GameObject__SetActive(pUVar30,false);
		pUVar30 = this->WrapperEvoName;
		if (pUVar30 == (UnityEngine_GameObject_o *)0x0) goto LAB_180550daa;
		UnityEngine_GameObject__SetActive(pUVar30,false);
		pIVar4 = this->LocDetailsCat;
		if ((pIVar4 == (I2_Loc_Localize_o *)0x0) || (pUVar30 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar4),pUVar30 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180550daa;
		UnityEngine_GameObject__SetActive(pUVar30,true);
		pEVar31 = this->DetailsEvoPanels;
		iVar25 = 0;
		if (pEVar31 == (EquipmentEvoPanel_array *)0x0) goto LAB_180550daa;
		lVar46 = 0x20;
		lVar44 = 0x20;
		uVar39 = uVar42;
		while (uVar28 = (uint)uVar39, (int)uVar28 < *(int *)&pEVar31->max_length) {
			pEVar31 = this->DetailsEvoPanels;
			if (pEVar31 == (EquipmentEvoPanel_array *)0x0) goto LAB_180550daa;
			if (*(uint *)&pEVar31->max_length <= uVar28) goto LAB_180550db0;
			pUVar6 = *(UnityEngine_Component_o **)((longlong)pEVar31->m_Items + lVar44 + -0x20);
			if ((pUVar6 == (UnityEngine_Component_o *)0x0) || (pUVar30 = UnityEngine_Component__get_gameObject(pUVar6),pUVar30 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180550daa;
			UnityEngine_GameObject__SetActive(pUVar30,false);
			pEVar31 = this->DetailsEvoPanels;
			uVar39 = (ulonglong)(uVar28 + 1);
			lVar44 = lVar44 + 8;
			if (pEVar31 == (EquipmentEvoPanel_array *)0x0) goto LAB_180550daa;
		}
		if (bItem->ChoiceType == 3) {
			pIVar4 = this->LocDetailsCat;
			if ((pIVar4 != (I2_Loc_Localize_o *)0x0) && (pUVar30 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar4),pUVar30 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar30,false);
				pIVar4 = this->LocDetailsName;
				if ((pIVar4 != (I2_Loc_Localize_o *)0x0) && (pUVar30 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar4),pUVar30 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar30,false);
					pIVar4 = this->LocDetailsDesc;
					if (pIVar4 != (I2_Loc_Localize_o *)0x0) {
						I2_Loc_Localize__SetTerm__ICF2(pIVar4,"gain_resources");
						I2_Loc_LocUtl__SetParameterValue(this->ParamsDetailsDesc,"num",bItem->NumResources);
						pIVar5 = this->ParamsDetailsDesc;
						iVar43 = bItem->ResType;
						pSVar32 = BuildingUtl__GetResourceIconTag(iVar43);
						if (pIVar5 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
							I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar5,"resource",pSVar32,true);
							pIVar4 = this->LocDetailsComboDesc1;
							if ((pIVar4 != (I2_Loc_Localize_o *)0x0) && (pUVar30 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar4),pUVar30 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar30,true);
								pIVar4 = this->LocDetailsComboDesc1;
								if (pIVar4 != (I2_Loc_Localize_o *)0x0) {
									I2_Loc_Localize__SetTerm__ICF2(pIVar4,"resources_in_storage");
									pMVar38 = MetaSaveData_TypeInfo->static_fields->I;
									pSVar32 = "";
									if (pMVar38 != (MetaSaveData_o *)0x0) goto LAB_180550bf0;
								}
							}
						}
					}
				}
			}
			goto LAB_180550daa;
		}
		pUVar37 = bItem->TgtInfo;
		pIVar4 = this->LocDetailsName;
		if ((pUVar37 == (UpgradeInfo_o *)0x0) || (pSVar32 = UpgradeInfo__GetNameSlug(pUVar37),pIVar4 == (I2_Loc_Localize_o *)0x0)) goto LAB_180550daa;
		I2_Loc_Localize__SetTerm__ICF2(pIVar4,pSVar32);
		pUVar37 = bItem->TgtInfo;
		pIVar4 = this->LocDetailsDesc;
		if ((pUVar37 == (UpgradeInfo_o *)0x0) || (pSVar32 = UpgradeInfo__GetDescSlug(pUVar37),pIVar4 == (I2_Loc_Localize_o *)0x0)) goto LAB_180550daa;
		I2_Loc_Localize__SetTerm__ICF2(pIVar4,pSVar32);
		cVar23 = bItem->IsNew;
		iVar43 = bItem->TgtLvl;
		if (this->Type == 2) {
			pBVar7 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar7 == (BuildingMgr_o *)0x0) goto LAB_180550daa;
			iVar43 = pBVar7->BonusBallChoiceLvl;
	LAB_18054fc91:
			cVar23 = '\x01';
			iVar43 = iVar43 + -1;
		}
		else if (this->Type == 3) {
			pBVar7 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar7 != (BuildingMgr_o *)0x0) {
				iVar43 = pBVar7->BonusPassiveChoiceLvl;
				goto LAB_18054fc91;
			}
			goto LAB_180550daa;
		}
		pUVar37 = bItem->TgtInfo;
		if (pUVar37 == (UpgradeInfo_o *)0x0) goto LAB_180550daa;
		UpgradeInfo__ApplyUpgradeParams(pUVar37,iVar43,this->ParamsDetailsDesc,cVar23 == '\0');
		pUVar37 = bItem->TgtInfo;
		if (cVar23 == '\0') {
			if (pUVar37 != (UpgradeInfo_o *)0x0) {
				iVar25 = pUVar37->GetUpgradeType() /*virtual slot 9*/;
				if (iVar25 == 0) {
					pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
					if (((pBVar11 != (BattleSaveData_o *)0x0) && (pSVar12 = pBVar11->Heroes,pSVar12 != (System_Collections_Generic_List_HeroInst__o *)0x0)) && (pHVar34 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar12,bItem->EquipmentIdx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),pHVar34 != (HeroInst_o *)0x0)) {
						HeroInst__GetMinDamage(pHVar34,-1);
						iVar43 = HeroInst__GetMaxDamage(pHVar34,-1);
						if (0 < iVar43) {
							pUVar37 = bItem->TgtInfo;
							if (pUVar37 == (UpgradeInfo_o *)0x0) goto LAB_180550daa;
							bVar24 = UpgradeInfo__HasProperty(pUVar37,0);
							if (!bVar24) {
								pCVar13 = CharBattleInst_TypeInfo->static_fields->I;
								if (pCVar13 == (CharBattleInst_o *)0x0) goto LAB_180550daa;
								bVar24 = CharBattleInst__HasProp(pCVar13,0xd);
								if (!bVar24) {
									pUVar30 = this->WrapperDetailsStats;
									pSVar3 = (SerializedObjectPool_T__o *)this->StatRowPool;
									if (((pUVar30 == (UnityEngine_GameObject_o *)0x0) || (pUVar35 = UnityEngine_GameObject__get_transform(pUVar30),pSVar3 == (SerializedObjectPool_T__o *)0x0)) || (__this_03 = (LevelUpStatRow_o *)SerializedObjectPool<object>__Get(pSVar3,pUVar35,(MethodInfo_BEB120 *)Method_SerializedObjectPool<LevelUpStatRow>_Get__),__this_03 == (LevelUpStatRow_o *)0x0)) goto LAB_180550daa;
									LevelUpStatRow__SetDamage(__this_03,pHVar34,bItem->TgtLvl);
									pUVar35 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_03);
									if (pUVar35 == (UnityEngine_Transform_o *)0x0) goto LAB_180550daa;
									UnityEngine_Transform__SetAsLastSibling(pUVar35);
								}
							}
						}
						LevelUpUI__AddStatRows(this,bItem->TgtInfo,bItem->TgtLvl);
						pSVar14 = pHVar34->super.CombinedHeroes;
						if (pSVar14 != (System_Collections_Generic_List_HeroType__o *)0x0) {
							if (pSVar14->_size < 1) goto LAB_1805500fe;
							pIVar4 = this->LocDetailsDesc;
							if ((pIVar4 != (I2_Loc_Localize_o *)0x0) && (pUVar30 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar4),pUVar30 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar30,false);
								pIVar4 = this->LocDetailsName;
								if (pIVar4 != (I2_Loc_Localize_o *)0x0) {
									I2_Loc_Localize__SetTerm__ICF2(pIVar4,"combo_name");
									pUVar37 = bItem->TgtInfo;
									pIVar5 = this->ParamsDetailsName;
									if ((pUVar37 != (UpgradeInfo_o *)0x0) && (pSVar32 = UpgradeInfo__GetNameSlug(pUVar37),pIVar5 != (I2_Loc_LocalizationParamsManager_o *)0x0)) {
										I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar5,"NAME1",pSVar32,true);
										pSVar15 = (System_Collections_Generic_List_int__o *)pHVar34->super.CombinedHeroes;
										pIVar5 = this->ParamsDetailsName;
										if (pSVar15 != (System_Collections_Generic_List_int__o *)0x0) {
											iVar43 = System_Collections_Generic_List<int>__get_Item(pSVar15,0,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<HeroType>_get_Item__);
											pHVar36 = StatUtl__GetInfo(iVar43);
											if ((pHVar36 != (HeroInfo_o *)0x0) && (pSVar32 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)pHVar36),pIVar5 != (I2_Loc_LocalizationParamsManager_o *)0x0)) {
												I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar5,"NAME2",pSVar32,true);
												goto LAB_180550093;
											}
										}
									}
								}
							}
						}
					}
				}
				else {
					pUVar37 = bItem->TgtInfo;
					if (pUVar37 != (UpgradeInfo_o *)0x0) {
						iVar25 = (*(pUVar37->klass->vtable)._9_GetUpgradeType.methodPtr)();
						if (iVar25 != 1) goto LAB_180550d03;
						pIVar4 = this->LocDetailsCat;
						if (pIVar4 != (I2_Loc_Localize_o *)0x0) {
							I2_Loc_Localize__SetTerm__ICF2(pIVar4,"Upgrade Passive");
							LevelUpUI__AddStatRows(this,bItem->TgtInfo,bItem->TgtLvl);
							if (this->Type == 1) {
								if (DAT_183442780 == '\0') {
									FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Count__);
									FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
									DAT_183442780 = '\x01';
								}
								pSVar8 = this->_availMerges;
								if ((pSVar8 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) || (pSVar9 = this->_availHCombos,pSVar9 == (System_Collections_Generic_List_HeroCombo__o *)0x0)) goto LAB_180550daa;
								if (pSVar9->_size + pSVar8->_size == 0) goto LAB_180550d03;
							}
							if (this->_isBanishing != false) goto LAB_180550d03;
							pSVar10 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
							if (pSVar10 != (System_Collections_Generic_List_LBEntry__o *)0x0) {
								System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_78,pSVar10,bItem->ChoiceIdx,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
								c = (UpgradeChoice_o *)auStack_58;
								auStack_58._0_4_ = auStack_78._0_4_;
								auStack_58._4_4_ = auStack_78._4_4_;
								iStack_50 = iStack_70;
								uStack_4c = uStack_6c;
								iStack_48 = iStack_68;
								iStack_44 = iStack_64;
								uStack_40._0_1_ = uStack_60._0_1_;
								uStack_40._1_3_ = uStack_60._1_3_;
								uStack_3c = uStack_5c;
								goto LAB_18054fe01;
							}
						}
					}
				}
			}
			goto LAB_180550daa;
		}
		if (pUVar37 == (UpgradeInfo_o *)0x0) goto LAB_180550daa;
		iVar26 = pUVar37->GetUpgradeType() /*virtual slot 9*/;
		pUVar37 = bItem->TgtInfo;
		if (iVar26 == 0) {
			if (pUVar37 == (UpgradeInfo_o *)0x0) goto LAB_180550daa;
			iVar27 = pUVar37->GetIdx() /*virtual slot 10*/;
			pHVar34 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
			HeroInst___ctor(pHVar34,iVar27);
			if (pHVar34 == (HeroInst_o *)0x0) goto LAB_180550daa;
			pHVar34->super.Lvl = iVar43;
			iVar43 = HeroInst__GetMinDamage(pHVar34,-1);
			iVar27 = HeroInst__GetMaxDamage(pHVar34,-1);
			if ((0 < iVar43) || (0 < iVar27)) {
				pCVar13 = CharBattleInst_TypeInfo->static_fields->I;
				if (pCVar13 == (CharBattleInst_o *)0x0) goto LAB_180550daa;
				bVar24 = CharBattleInst__HasProp(pCVar13,0xd);
				if (!bVar24) {
					pIVar5 = this->ParamsDetailsDmg;
					if ((pIVar5 == (I2_Loc_LocalizationParamsManager_o *)0x0) || (pUVar30 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar5),pUVar30 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180550daa;
					UnityEngine_GameObject__SetActive(pUVar30,true);
					I2_Loc_LocUtl__SetParameterValue(this->ParamsDetailsDmg,"min",iVar43);
					I2_Loc_LocUtl__SetParameterValue(this->ParamsDetailsDmg,"max",iVar27);
				}
			}
			pIVar4 = this->LocDetailsCat;
			if (pIVar4 == (I2_Loc_Localize_o *)0x0) goto LAB_180550daa;
			I2_Loc_Localize__SetTerm__ICF2(pIVar4,"New Ball");
			if (this->_isBanishing == false) {
				if (DAT_1834427b8 == '\0') {
					FUN_1802b54c0(&BattleSaveData_TypeInfo);
					FUN_1802b54c0(&BuildingMgr_TypeInfo);
					FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
					DAT_1834427b8 = '\x01';
				}
				pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				if (((pBVar11 == (BattleSaveData_o *)0x0) || (pSVar12 = pBVar11->Heroes,pSVar12 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (pBVar7 = BuildingMgr_TypeInfo->static_fields->I, pBVar7 == (BuildingMgr_o *)0x0)) goto LAB_180550daa;
				pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				if (pSVar12->_size < pBVar7->NumBallSlots) {
					pLVar40 = this->CurHeroItems;
					if (pLVar40 == (LevelUpCurEquipItem_array *)0x0) goto LAB_180550daa;
					uVar28 = ((pBVar11->Heroes)->fields)._size;
					if (*(uint *)&pLVar40->max_length <= uVar28) goto LAB_180550db0;
				}
				else {
					pLVar40 = this->CurPassiveItems;
					if (pLVar40 == (LevelUpCurEquipItem_array *)0x0) goto LAB_180550daa;
					uVar28 = ((pBVar11->Heroes)->fields)._size - (BuildingMgr_TypeInfo->static_fields->I->fields).NumBallSlots;
					if (*(uint *)&pLVar40->max_length <= uVar28) goto LAB_180550db0;
				}
				pLVar33 = pLVar40->m_Items[(int)uVar28];
				if ((pLVar33 == (LevelUpCurEquipItem_o *)0x0) || (pUVar30 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pLVar33),pUVar30 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180550daa;
				UnityEngine_GameObject__SetActive(pUVar30,true);
				pUVar37 = bItem->TgtInfo;
				if (pUVar37 == (UpgradeInfo_o *)0x0) goto LAB_180550daa;
				pUVar37 = (UpgradeInfo_o *)pUVar37->ToHero() /*virtual slot 12*/;
				if (DAT_18344276b == '\0') {
					FUN_1802b54c0(&StringLiteral_13251/*"1"*/);
					DAT_18344276b = '\x01';
				}
				LevelUpCurEquipItem__InitInternal(pLVar33,50.0);
				pLVar33->TgtInfo = pUVar37;
				thunk_FUN_180331db0(&pLVar33->TgtInfo,pUVar37);
				if (pUVar37 == (UpgradeInfo_o *)0x0) goto LAB_180550daa;
				pLVar33->TgtHero = *(int32_t *)&pUVar37[1].klass;
				pUVar37->ApplyIcon(pLVar33->ImgIcon) /*virtual slot 14*/;
				pTVar16 = pLVar33->TxtLvl;
				pLVar33->DisplayedLvl = 0;
				if (pTVar16 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180550daa;
				(*(pTVar16->klass->vtable)._66_set_text.methodPtr)(pTVar16,"1");
				if (this->Type == 2) {
					pBVar7 = BuildingMgr_TypeInfo->static_fields->I;
					if (pBVar7 == (BuildingMgr_o *)0x0) goto LAB_180550daa;
					iVar43 = pBVar7->BonusBallChoiceLvl;
				}
				else {
					pBVar7 = BuildingMgr_TypeInfo->static_fields->I;
					if (pBVar7 == (BuildingMgr_o *)0x0) goto LAB_180550daa;
					iVar43 = pBVar7->BallStarterLevel + 1;
				}
				goto LAB_1805506a1;
			}
		}
		else {
			if (pUVar37 == (UpgradeInfo_o *)0x0) goto LAB_180550daa;
			iVar26 = pUVar37->GetUpgradeType() /*virtual slot 9*/;
			if (iVar26 == 1) {
				pIVar4 = this->LocDetailsCat;
				if (pIVar4 == (I2_Loc_Localize_o *)0x0) goto LAB_180550daa;
				I2_Loc_Localize__SetTerm__ICF2(pIVar4,"New Passive");
				if (this->_isBanishing == false) {
					pLVar33 = LevelUpUI__GetFreePassiveItem(this);
					pUVar37 = bItem->TgtInfo;
					if ((pUVar37 == (UpgradeInfo_o *)0x0) || (pUVar37 = (UpgradeInfo_o *)pUVar37->ToPassive() /*virtual slot 11*/,pLVar33 == (LevelUpCurEquipItem_o *)0x0)) goto LAB_180550daa;
					if (DAT_18344276d == '\0') {
						FUN_1802b54c0(&StringLiteral_13251/*"1"*/);
						DAT_18344276d = '\x01';
					}
					LevelUpCurEquipItem__InitInternal(pLVar33,25.0);
					pLVar33->TgtInfo = pUVar37;
					thunk_FUN_180331db0(&pLVar33->TgtInfo,pUVar37);
					if (pUVar37 == (UpgradeInfo_o *)0x0) goto LAB_180550daa;
					pLVar33->TgtPassive = *(int32_t *)&pUVar37[1].klass;
					pLVar33->DisplayedLvl = 0;
					pUVar37->ApplyIcon(pLVar33->ImgIcon) /*virtual slot 14*/;
					pTVar16 = pLVar33->TxtLvl;
					if (pTVar16 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180550daa;
					(*(pTVar16->klass->vtable)._66_set_text.methodPtr)(pTVar16,"1");
					pBVar7 = BuildingMgr_TypeInfo->static_fields->I;
					if (this->Type == 3) {
						if (pBVar7 != (BuildingMgr_o *)0x0) {
							iVar43 = pBVar7->BonusPassiveChoiceLvl;
							goto LAB_1805506a1;
						}
						goto LAB_180550daa;
					}
					if (pBVar7 == (BuildingMgr_o *)0x0) goto LAB_180550daa;
					iVar43 = pBVar7->PassiveStarterLevel + 1;
	LAB_1805506a1:
					LevelUpCurEquipItem__SetLvlUpgraded(pLVar33,iVar43);
				}
			}
		}
		uStack_98 = 0;
		pMVar38 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar38 != (MetaSaveData_o *)0x0) {
			pUVar37 = bItem->TgtInfo;
			pHVar41 = pMVar38->HeroStats;
			if ((pUVar37 != (UpgradeInfo_o *)0x0) && (uVar28 = pUVar37->GetIdx() /*virtual slot 10*/,pHVar41 != (HeroMetaStats_array *)0x0)) {
				if (*(uint *)&pHVar41->max_length <= uVar28) goto LAB_180550db0;
				if (pHVar41->m_Items[(int)uVar28] != (HeroMetaStats_o *)0x0) {
					if ((pHVar41->m_Items[(int)uVar28]->fields).NumObtained < 1) goto LAB_180550a77;
					uStack_90 = 0;
					uVar39 = uVar42;
					uVar45 = uVar42;
					goto LAB_180550732;
				}
			}
		}
		goto LAB_180550daa;
	LAB_180550bf0:
		pSVar19 = pMVar38->NumResources;
		if (pSVar19 == (System_Int32_array *)0x0) goto LAB_180550daa;
		uVar28 = (uint)uVar42;
		if ((*(int *)&pSVar19->max_length <= (int)uVar28) || (4 < (int)uVar28)) {
			pIVar5 = this->ParamsDetailsComboDesc1;
			if (pIVar5 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
				I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar5,"num",pSVar32,true);
				goto LAB_180550d03;
			}
			goto LAB_180550daa;
		}
		pMVar38 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar38 == (MetaSaveData_o *)0x0) || (pSVar19 = pMVar38->NumResources, pSVar19 == (System_Int32_array *)0x0)) goto LAB_180550daa;
		if (*(uint *)&pSVar19->max_length <= uVar28) goto LAB_180550db0;
		iVar43 = *(int32_t *)((longlong)pSVar19->m_Items + lVar46 + -0x20);
		str1 = BuildingUtl__GetResourceTxt(uVar28,iVar43);
		pSVar32 = System_String__Concat(pSVar32,str1);
		pMVar38 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar38 == (MetaSaveData_o *)0x0) || (pSVar19 = pMVar38->NumResources, pSVar19 == (System_Int32_array *)0x0)) goto LAB_180550daa;
		if ((int)uVar28 < *(int *)&pSVar19->max_length + -1) {
			pSVar32 = System_String__Concat(pSVar32,"   ");
		}
		lVar46 = lVar46 + 4;
		uVar42 = (ulonglong)(uVar28 + 1);
		pMVar38 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar38 == (MetaSaveData_o *)0x0) goto LAB_180550daa;
		goto LAB_180550bf0;
	LAB_180550093:
		iVar25 = (int)uVar42;
		pSVar15 = (System_Collections_Generic_List_int__o *)pHVar34->super.CombinedHeroes;
		if (pSVar15 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180550daa;
		if (pSVar15->_size <= iVar25) goto LAB_1805500fe;
		iVar43 = System_Collections_Generic_List<int>__get_Item(pSVar15,iVar25,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<HeroType>_get_Item__);
		pHVar36 = StatUtl__GetInfo(iVar43);
		LevelUpUI__AddStatRows(this,(UpgradeInfo_o *)pHVar36,bItem->TgtLvl);
		uVar42 = (ulonglong)(iVar25 + 1);
		goto LAB_180550093;
	LAB_1805500fe:
		pIVar4 = this->LocDetailsCat;
		if (pIVar4 == (I2_Loc_Localize_o *)0x0) goto LAB_180550daa;
		I2_Loc_Localize__SetTerm__ICF2(pIVar4,"Upgrade Ball");
		if (this->Type == 1) {
			if (DAT_183442780 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Count__);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
				DAT_183442780 = '\x01';
			}
			pSVar8 = this->_availMerges;
			if ((pSVar8 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) || (pSVar9 = this->_availHCombos,pSVar9 == (System_Collections_Generic_List_HeroCombo__o *)0x0)) goto LAB_180550daa;
			if (pSVar9->_size + pSVar8->_size == 0) goto LAB_180550d03;
		}
		if (this->_isBanishing == false) {
			pSVar10 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
			if (pSVar10 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_180550daa;
			System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_58,pSVar10,bItem->ChoiceIdx,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			c = (UpgradeChoice_o *)auStack_78;
	LAB_18054fe01:
			auStack_78._0_4_ = auStack_58._0_4_;
			auStack_78._4_4_ = auStack_58._4_4_;
			iStack_70 = iStack_50;
			uStack_6c = uStack_4c;
			iStack_68 = iStack_48;
			iStack_64 = iStack_44;
			uStack_60 = uStack_40;
			uStack_5c = uStack_3c;
			pLVar33 = LevelUpUI__GetCurUpgradeItem(this,c);
			if (pLVar33 == (LevelUpCurEquipItem_o *)0x0) goto LAB_180550daa;
			LevelUpCurEquipItem__SetLvlUpgraded(pLVar33,bItem->TgtLvl + 1);
		}
		goto LAB_180550d03;
	LAB_180550732:
		uVar28 = 0;
		iVar25 = (int)uVar42;
		iVar43 = (int32_t)uVar45;
		pUVar37 = bItem->TgtInfo;
		if ((pUVar37 == (UpgradeInfo_o *)0x0) || (__this_00 = pUVar37->Evolutions,__this_00 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0)) goto LAB_180550daa;
		if (__this_00->_size <= iVar43) goto LAB_180550a77;
		pUVar37 = (UpgradeInfo_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,iVar43,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<UpgradeInfo>_get_Item__);
		if (pUVar37 == (UpgradeInfo_o *)0x0) goto LAB_180550daa;
		cVar23 = pUVar37->IncludeInGame() /*virtual slot 19*/;
		if (cVar23 != '\0') {
			iVar25 = pUVar37->GetUpgradeType() /*virtual slot 9*/;
			if (iVar25 == 0) {
				pMVar38 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar38 == (MetaSaveData_o *)0x0) goto LAB_180550daa;
				pHVar41 = pMVar38->HeroStats;
			}
			else {
				iVar25 = pUVar37->GetUpgradeType() /*virtual slot 9*/;
				if (iVar25 != 1) goto LAB_180550862;
				pMVar38 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar38 == (MetaSaveData_o *)0x0) goto LAB_180550daa;
				pHVar41 = (HeroMetaStats_array *)pMVar38->PassiveStats;
			}
			uVar29 = pUVar37->GetIdx() /*virtual slot 10*/;
			if (pHVar41 == (HeroMetaStats_array *)0x0) goto LAB_180550daa;
			if (*(uint *)&pHVar41->max_length <= uVar29) {
	LAB_180550db0:
				FUN_1802b5700();
				pcVar20 = (code *)swi(3);
				(*pcVar20)();
				return;
			}
			if (pHVar41->m_Items[(int)uVar29] == (HeroMetaStats_o *)0x0) goto LAB_180550daa;
			if ((pHVar41->m_Items[(int)uVar29]->fields).NumObtained != 0) {
	LAB_180550862:
				lStack_88 = uVar39 * 8 + 0x20;
				lVar44 = 0x20;
	LAB_180550880:
				pUVar17 = pUVar37->MergeComponents;
				if (pUVar17 == (UpgradeInfo_array_array *)0x0) goto LAB_180550daa;
				uVar39 = uStack_90;
				if ((int)uVar28 < *(int *)&pUVar17->max_length) {
					bVar21 = 1;
					bVar22 = 0;
					uVar29 = 0;
					lVar46 = 0x20;
					do {
						pUVar17 = pUVar37->MergeComponents;
						if (pUVar17 == (UpgradeInfo_array_array *)0x0) goto LAB_180550daa;
						if (*(uint *)&pUVar17->max_length <= uVar28) goto LAB_180550db0;
						lVar18 = *(longlong *)((longlong)pUVar17->m_Items + lVar44 + -0x20);
						if (lVar18 == 0) goto LAB_180550daa;
						if (*(int *)(lVar18 + 0x18) <= (int)uVar29) goto LAB_180550987;
						lVar18 = *(longlong *)((longlong)pUVar17->m_Items + lVar44 + -0x20);
						if (*(uint *)(lVar18 + 0x18) <= uVar29) goto LAB_180550db0;
						inf = *(UpgradeInfo_o **)(lVar18 + lVar46);
						y = bItem->TgtInfo;
						bVar24 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)inf,(UnityEngine_Object_o *)y);
						if (bVar24) {
							bVar22 = 1;
						}
						else {
							__this_01 = UpgradeMgr_TypeInfo->static_fields->I;
							if (__this_01 == (UpgradeMgr_o *)0x0) goto LAB_180550daa;
							bVar24 = UpgradeMgr__HasUncombinedUpgrade(__this_01,inf);
							if (!bVar24) goto code_r0x000180550958;
						}
						uVar29 = uVar29 + 1;
						lVar46 = lVar46 + 8;
					} while( true );
				}
			}
		}
		uVar45 = (ulonglong)(iVar43 + 1);
		goto LAB_180550732;
	code_r0x000180550958:
		bVar21 = 0;
	LAB_180550987:
		if ((bool)(bVar22 & bVar21)) {
			pEVar31 = this->DetailsEvoPanels;
			if (pEVar31 == (EquipmentEvoPanel_array *)0x0) goto LAB_180550daa;
			if (*(uint *)&pEVar31->max_length <= uStack_98) goto LAB_180550db0;
			pUVar6 = *(UnityEngine_Component_o **)((longlong)pEVar31->m_Items + lStack_88 + -0x20);
			if ((pUVar6 == (UnityEngine_Component_o *)0x0) || (pUVar30 = UnityEngine_Component__get_gameObject(pUVar6),pUVar30 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180550daa;
			UnityEngine_GameObject__SetActive(pUVar30,true);
			pEVar31 = this->DetailsEvoPanels;
			if (pEVar31 == (EquipmentEvoPanel_array *)0x0) goto LAB_180550daa;
			if (*(uint *)&pEVar31->max_length <= uStack_98) goto LAB_180550db0;
			pUVar17 = pUVar37->MergeComponents;
			if (pUVar17 == (UpgradeInfo_array_array *)0x0) goto LAB_180550daa;
			if (*(uint *)&pUVar17->max_length <= uVar28) goto LAB_180550db0;
			__this_02 = *(EquipmentEvoPanel_o **)((longlong)pEVar31->m_Items + lStack_88 + -0x20);
			if (__this_02 == (EquipmentEvoPanel_o *)0x0) goto LAB_180550daa;
			EquipmentEvoPanel__InitEvo(__this_02,*(UpgradeInfo_array **)((longlong)pUVar17->m_Items + lVar44 + -0x20),pUVar37);
			uStack_90 = uStack_90 + 1;
			uStack_98 = uStack_98 + 1;
			uVar42 = (ulonglong)uStack_98;
			lStack_88 = lStack_88 + 8;
			uVar28 = uVar28 + 1;
			lVar44 = lVar44 + 8;
		}
		else {
			uVar42 = (ulonglong)uStack_98;
			uVar28 = uVar28 + 1;
			lVar44 = lVar44 + 8;
		}
		goto LAB_180550880;
	LAB_180550a77:
		pUVar30 = this->WrapperEvoName;
		if (pUVar30 == (UnityEngine_GameObject_o *)0x0) goto LAB_180550daa;
		UnityEngine_GameObject__SetActive(pUVar30,0 < iVar25);
	LAB_180550d03:
		if (DAT_1834427bb == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_RefreshDetailsContent>d__243_TypeInfo);
			DAT_1834427bb = '\x01';
		}
		__this_04 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RefreshDetailsContent>d__243_TypeInfo);
		Joint2D___ctor__ICF601(__this_04,0);
		if (__this_04 != (Joint2D_o *)0x0) {
			__this_04->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_04->gameObject);
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_04);
			return;
		}
	LAB_180550daa:
		FUN_1802b5710();
		pcVar20 = (code *)swi(3);
		(*pcVar20)();
		return;
	}

	// RVA: 0x54BD70 Offset: 0x54B170 VA: 0x18054BD70
	private void AddRejectionStats(int selectedIdx)
	{
		// Ghidra: void LevelUpUI__AddRejectionStats(LevelUpUI_o *this, int32_t selectedIdx, MethodInfo *method)
		int32_t *piVar1;
		System_Collections_Generic_List_UpgradeChoice__o *pSVar2;
		System_Collections_Generic_List_LBEntry__o *pSVar3;
		MetaSaveData_o *pMVar4;
		PassiveMetaStats_array *pPVar5;
		HeroMetaStats_array *pHVar6;
		code *pcVar7;
		uint uVar8;
		int index;
		HeroMetaStats_o *pHVar9;
		undefined auStack_28 [24];
		char cStack_10;

		if (DAT_18344278d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_18344278d = '\x01';
		}
		index = 0;
		pSVar2 = this->_choices;
		while (pSVar2 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
			if (pSVar2->_size <= index) {
				return;
			}
			if (index != selectedIdx) {
				pSVar3 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
				if (pSVar3 == (System_Collections_Generic_List_LBEntry__o *)0x0) break;
				System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_28,pSVar3,index,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
				if (auStack_28._0_4_ == 0) {
					pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar4 == (MetaSaveData_o *)0x0) break;
					pSVar3 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
					pHVar6 = pMVar4->HeroStats;
					if (((pSVar3 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_28,pSVar3,index,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),(longlong *)auStack_28._16_8_ == (longlong *)0x0)) || (uVar8 = (**(code **)(*(longlong *)auStack_28._16_8_ + 0x1d8))(auStack_28._16_8_,*(undefined8 *)(*(longlong *)auStack_28._16_8_ + 0x1e0)),pHVar6 == (HeroMetaStats_array *)0x0)) break;
					if (*(uint *)&pHVar6->max_length <= uVar8) {
	LAB_18054bfda:
						FUN_1802b5700();
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
					pSVar3 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
					pHVar9 = pHVar6->m_Items[(int)uVar8];
					if ((pSVar3 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_28,pSVar3,index,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),pHVar9 == (HeroMetaStats_o *)0x0)) break;
					if (cStack_10 == '\0') {
	LAB_18054bfa7:
						piVar1 = &pHVar9->NumUpgradeRejected;
						*piVar1 = *piVar1 + 1;
					}
					else {
						piVar1 = &pHVar9->NumNewRejected;
						*piVar1 = *piVar1 + 1;
					}
				}
				else {
					pSVar3 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
					if (pSVar3 == (System_Collections_Generic_List_LBEntry__o *)0x0) break;
					System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_28,pSVar3,index,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
					if (auStack_28._0_4_ == 1) {
						pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
						if (pMVar4 == (MetaSaveData_o *)0x0) break;
						pSVar3 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
						pPVar5 = pMVar4->PassiveStats;
						if (((pSVar3 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_28,pSVar3,index,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),(longlong *)auStack_28._16_8_ == (longlong *)0x0)) || (uVar8 = (**(code **)(*(longlong *)auStack_28._16_8_ + 0x1d8))(auStack_28._16_8_,*(undefined8 *)(*(longlong *)auStack_28._16_8_ + 0x1e0)),pPVar5 == (PassiveMetaStats_array *)0x0)) break;
						if (*(uint *)&pPVar5->max_length <= uVar8) goto LAB_18054bfda;
						pSVar3 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
						pHVar9 = (HeroMetaStats_o *)pPVar5->m_Items[(int)uVar8];
						if ((pSVar3 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_28,pSVar3,index,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),pHVar9 == (HeroMetaStats_o *)0x0)) break;
						if (cStack_10 != '\0') goto LAB_18054bfa7;
						piVar1 = &pHVar9->NumCompletedRuns;
						*piVar1 = *piVar1 + 1;
					}
				}
			}
			index = index + 1;
			pSVar2 = this->_choices;
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x558C70 Offset: 0x558070 VA: 0x180558C70
	public void SelectBtn(LevelUpBtn btn)
	{
		// Ghidra: void LevelUpUI__SelectBtn(LevelUpUI_o *this, LevelUpBtn_o *btn, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Collections_Generic_List_UpgradeChoice__o *pSVar3;
		System_Collections_Generic_List_HeroCombo__o *pSVar4;
		PickupMgr_o *__this_00;
		BattleSaveData_o *pBVar5;
		InGameUI_o *pIVar6;
		AchMgr_o *__this_01;
		System_Collections_Generic_List_Guid__o *__this_02;
		UpgradeMgr_o *pUVar7;
		System_Collections_Generic_List_LBEntry__o *pSVar8;
		BuildingMgr_o *pBVar9;
		CharBattleInst_o *__this_03;
		System_Collections_Generic_List_UpgradeInfo__o *__this_04;
		UpgradeInfo_array *pUVar10;
		AudioMgr_o *__this_05;
		code *pcVar11;
		MethodInfo *pMVar12;
		Il2CppObject *pIVar13;
		Joint2D_o *__this_06;
		DelegateUtl_NoArgsEvent_o *pDVar14;
		int32_t iVar15;
		undefined auStack_48 [8];
		int32_t iStack_40;
		int32_t iStack_3c;
		int32_t iStack_38;
		int32_t iStack_34;
		undefined4 uStack_30;
		undefined4 uStack_2c;
		undefined auStack_28 [8];
		int32_t iStack_20;
		int32_t iStack_1c;
		int32_t iStack_18;
		int32_t iStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		if (DAT_18344278e == '\0') {
			FUN_1802b54c0(&AchMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&Method_ListUtl_GetLastItem<HeroInst>__);
			FUN_1802b54c0(&Method_ListUtl_GetLastItem<PassiveInst>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_10550/*"event:/ui/banish_item"*/);
			DAT_18344278e = '\x01';
		}
		if (this->Type == 1) {
			if (DAT_183442780 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Count__);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
				DAT_183442780 = '\x01';
			}
			pSVar3 = this->_availMerges;
			if ((pSVar3 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) || (pSVar4 = this->_availHCombos,pSVar4 == (System_Collections_Generic_List_HeroCombo__o *)0x0)) goto LAB_1805594b8;
			if (pSVar4->_size + pSVar3->_size == 0) {
				return;
			}
		}
		if (this->super._isAnimating != false) {
			return;
		}
		if (btn == (LevelUpBtn_o *)0x0) goto LAB_1805594b8;
		if (btn->ChoiceType == 0) {
			pSVar8 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
			if (this->_isBanishing == false) {
				if (pSVar8 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_1805594b8;
				System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_28,pSVar8,btn->ChoiceIdx,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
				pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar7 == (UpgradeMgr_o *)0x0) goto LAB_1805594b8;
				auStack_48._0_4_ = auStack_28._0_4_;
				auStack_48._4_4_ = auStack_28._4_4_;
				iStack_40 = iStack_20;
				iStack_3c = iStack_1c;
				iStack_38 = iStack_18;
				iStack_34 = iStack_14;
				uStack_30._0_1_ = uStack_10._0_1_;
				uStack_30._1_3_ = uStack_10._1_3_;
				uStack_2c = uStack_c;
				UpgradeMgr__ApplyUpgrade(pUVar7,(UpgradeChoice_o *)auStack_48);
				if (this->Type == 2) {
					pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_1805594b8;
					pIVar13 = ListUtl__GetLastItem<object> ((System_Collections_Generic_List_T__o *)pBVar5->Heroes,(MethodInfo_947E10 *)Method_ListUtl_GetLastItem<HeroInst>__);
					pBVar9 = BuildingMgr_TypeInfo->static_fields->I;
					if ((pBVar9 == (BuildingMgr_o *)0x0) || (pIVar13 == (Il2CppObject *)0x0)) goto LAB_1805594b8;
					*(int32_t *)&pIVar13[1].klass = pBVar9->BonusBallChoiceLvl + -1;
					pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar7 == (UpgradeMgr_o *)0x0) goto LAB_1805594b8;
					UpgradeMgr__CalculateStats(pUVar7);
					pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar7 == (UpgradeMgr_o *)0x0) goto LAB_1805594b8;
					pDVar14 = pUVar7->OnHeroesChanged;
	LAB_180559197:
					if (pDVar14 != (DelegateUtl_NoArgsEvent_o *)0x0) {
						(*(code *)pDVar14->super.super.invoke_impl)(pDVar14->super.super.method_code,pDVar14->super.super.method);
					}
	LAB_1805591aa:
					LevelUpUI__AddRejectionStats(this,btn->ChoiceIdx);
				}
				else {
					if (this->Type == 3) {
						pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_1805594b8;
						pIVar13 = ListUtl__GetLastItem<object> ((System_Collections_Generic_List_T__o *)pBVar5->Passives,(MethodInfo_947E10 *)Method_ListUtl_GetLastItem<PassiveInst>__);
						pBVar9 = BuildingMgr_TypeInfo->static_fields->I;
						if ((pBVar9 == (BuildingMgr_o *)0x0) || (pIVar13 == (Il2CppObject *)0x0)) goto LAB_1805594b8;
						*(int32_t *)&pIVar13[1].klass = pBVar9->BonusPassiveChoiceLvl + -1;
						pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
						if (pUVar7 == (UpgradeMgr_o *)0x0) goto LAB_1805594b8;
						UpgradeMgr__CalculateStats(pUVar7);
						pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
						if (pUVar7 == (UpgradeMgr_o *)0x0) goto LAB_1805594b8;
						pDVar14 = pUVar7->OnPassivesChanged;
						goto LAB_180559197;
					}
					if (this->Type == 0) {
						pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_1805594b8;
						piVar1 = &pBVar5->NumLevelUpsAvail;
						*piVar1 = *piVar1 + -1;
						pIVar6 = InGameUI_TypeInfo->static_fields->I;
						if (pIVar6 == (InGameUI_o *)0x0) goto LAB_1805594b8;
						InGameUI__RefreshAvailLevelUps(pIVar6);
						goto LAB_1805591aa;
					}
				}
				__this_03 = CharBattleInst_TypeInfo->static_fields->I;
				if (__this_03 == (CharBattleInst_o *)0x0) goto LAB_1805594b8;
				CharBattleInst__PlayShootSFX(__this_03);
			}
			else {
				if (pSVar8 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_1805594b8;
				System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_28,pSVar8,btn->ChoiceIdx,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
				if (uStack_10._0_1_ == false) {
					return;
				}
				pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_1805594b8;
				piVar1 = &pBVar5->NumBanishes;
				*piVar1 = *piVar1 + -1;
				pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_1805594b8;
				I2_Loc_LocUtl__SetParameterValue(this->ParamsBanish,"num",pBVar5->NumBanishes);
				pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_1805594b8;
				pSVar8 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
				__this_04 = pBVar5->BanishedItems;
				if ((pSVar8 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_28,pSVar8,btn->ChoiceIdx,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),pMVar12 = Method_System_Collections_Generic_List<UpgradeInfo>_Add__,__this_04 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0)) goto LAB_1805594b8;
				piVar1 = &__this_04->_version;
				*piVar1 = *piVar1 + 1;
				pUVar10 = __this_04->_items;
				if (pUVar10 == (UpgradeInfo_array *)0x0) goto LAB_1805594b8;
				uVar2 = __this_04->_size;
				if (uVar2 < *(uint *)&pUVar10->max_length) {
					__this_04->_size = uVar2 + 1;
					if (*(uint *)&pUVar10->max_length <= uVar2) {
						FUN_1802b5700();
						pcVar11 = (code *)swi(3);
						(*pcVar11)();
						return;
					}
					pUVar10->m_Items[(int)uVar2] = (UpgradeInfo_o *)CONCAT44(iStack_14,iStack_18);
					thunk_FUN_180331db0(pUVar10->m_Items + (int)uVar2);
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_04,(Il2CppObject *)CONCAT44(iStack_14,iStack_18),(MethodInfo_13CF940 *)pMVar12->klass->rgctx_data[0xe].method);
				}
				__this_05 = AudioMgr_TypeInfo->static_fields->I;
				if (__this_05 == (AudioMgr_o *)0x0) goto LAB_1805594b8;
				AudioMgr__PlayEvent(__this_05,"event:/ui/banish_item",(UnityEngine_Transform_o *)0x0,1.0);
			}
	LAB_18055935c:
			LevelUpUI__VibrateController(this,0.3,0.2);
		}
		else if (btn->ChoiceType == 2) {
			pSVar8 = (System_Collections_Generic_List_LBEntry__o *)this->_availMerges;
			pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
			if ((pSVar8 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_48,pSVar8,btn->ChoiceIdx,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),pUVar7 == (UpgradeMgr_o *)0x0)) goto LAB_1805594b8;
			auStack_28._0_4_ = auStack_48._0_4_;
			auStack_28._4_4_ = auStack_48._4_4_;
			iStack_20 = iStack_40;
			iStack_1c = iStack_3c;
			iStack_18 = iStack_38;
			iStack_14 = iStack_34;
			uStack_10._0_1_ = uStack_30._0_1_;
			uStack_10._1_3_ = uStack_30._1_3_;
			uStack_c = uStack_2c;
			UpgradeMgr__ApplyUpgrade(pUVar7,(UpgradeChoice_o *)auStack_28);
		}
		else if (btn->ChoiceType == 1) {
			__this_01 = AchMgr_TypeInfo->static_fields->I;
			if (__this_01 == (AchMgr_o *)0x0) goto LAB_1805594b8;
			AchMgr__Earn(__this_01,0x21);
			__this_02 = (System_Collections_Generic_List_Guid__o *)this->_availHCombos;
			pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
			if ((__this_02 == (System_Collections_Generic_List_Guid__o *)0x0) || (System_Collections_Generic_List<Guid>__get_Item((System_Guid_o *)auStack_48,__this_02,btn->ChoiceIdx,(MethodInfo_1351840 *)Method_System_Collections_Generic_List<HeroCombo>_get_Item__),pUVar7 == (UpgradeMgr_o *)0x0)) goto LAB_1805594b8;
			UpgradeMgr__CombineHeroes(pUVar7,(HeroCombo_o *)auStack_48);
			pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_1805594b8;
			piVar1 = &pBVar5->NumCombosFused;
			*piVar1 = *piVar1 + 1;
		}
		else if (btn->ChoiceType == 3) {
			__this_00 = PickupMgr_TypeInfo->static_fields->I;
			if (__this_00 == (PickupMgr_o *)0x0) goto LAB_1805594b8;
			PickupMgr__AddResource(__this_00,btn->ResType,btn->NumResources);
			pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_1805594b8;
			piVar1 = &pBVar5->NumLevelUpsAvail;
			*piVar1 = *piVar1 + -1;
			pIVar6 = InGameUI_TypeInfo->static_fields->I;
			if (pIVar6 == (InGameUI_o *)0x0) goto LAB_1805594b8;
			InGameUI__RefreshAvailLevelUps(pIVar6);
			goto LAB_18055935c;
		}
		piVar1 = &this->_upgradeStreak;
		*piVar1 = *piVar1 + 1;
		if (this->_isBanishing == false) {
			if (this->Type == 0) {
				pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_1805594b8;
				if (0 < pBVar5->NumLevelUpsAvail) {
					iVar15 = btn->ChoiceIdx;
					if (DAT_183442794 == '\0') {
						FUN_1802b54c0(&LevelUpUI_<_RefreshLevelUp>d__193_TypeInfo);
						DAT_183442794 = '\x01';
					}
					__this_06 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RefreshLevelUp>d__193_TypeInfo);
					Joint2D___ctor__ICF601(__this_06,0);
					goto LAB_18055946b;
				}
			}
			iVar15 = btn->ChoiceIdx;
			if (DAT_183442792 == '\0') {
				FUN_1802b54c0(&LevelUpUI_<_AnimateCloseLevelUp>d__191_TypeInfo);
				DAT_183442792 = '\x01';
			}
			__this_06 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_AnimateCloseLevelUp>d__191_TypeInfo);
			Joint2D___ctor__ICF601(__this_06,0);
		}
		else {
			iVar15 = btn->ChoiceIdx;
			if (DAT_183442793 == '\0') {
				FUN_1802b54c0(&LevelUpUI_<_AnimateBanish>d__192_TypeInfo);
				DAT_183442793 = '\x01';
			}
			__this_06 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_AnimateBanish>d__192_TypeInfo);
			Joint2D___ctor__ICF601(__this_06,0);
		}
	LAB_18055946b:
		if (__this_06 != (Joint2D_o *)0x0) {
			__this_06->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_06->gameObject);
			*(int32_t *)&__this_06->distanceJoint2D = iVar15;
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_06);
			return;
		}
	LAB_1805594b8:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		(*pcVar11)();
		return;
	}

	// RVA: 0x550DC0 Offset: 0x5501C0 VA: 0x180550DC0
	public void HoverEvo(EvoSelectBtn btn, bool isVisible)
	{
		// Ghidra: void LevelUpUI__HoverEvo(LevelUpUI_o *this, EvoSelectBtn_o *btn, bool isVisible, MethodInfo *method)
		EvoSelectBtn_o *pEVar1;
		InputMgr_o *pIVar2;
		SlidingPanel_o *pSVar3;
		EquipmentInfoPanel_o *pEVar4;
		code *pcVar5;
		bool bVar6;
		UnityEngine_GameObject_o *__this_00;

		if (DAT_18344278f == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344278f = '\x01';
		}
		pEVar1 = this->_hoveredEvo;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar1,(UnityEngine_Object_o *)btn);
		if (!bVar6) {
			return;
		}
		pIVar2 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar2 != (InputMgr_o *)0x0) {
			if (pIVar2->LastControlType == 2) {
				pEVar1 = this->_hoveredEvo;
				bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar1,(UnityEngine_Object_o *)0x0);
				if (bVar6) {
					pEVar1 = this->_hoveredEvo;
					if (pEVar1 == (EvoSelectBtn_o *)0x0) goto LAB_180550fb6;
					EvoSelectBtn__AnimateBarUnfilled(pEVar1);
				}
			}
			this->_hoveredEvo = btn;
			thunk_FUN_180331db0(&this->_hoveredEvo);
			bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)btn,(UnityEngine_Object_o *)0x0);
			if ((bVar6) && (isVisible)) {
				pEVar4 = this->EvoSelectInfoPanel;
				if ((pEVar4 != (EquipmentInfoPanel_o *)0x0) && (__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pEVar4),__this_00 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(__this_00,true);
					pSVar3 = this->EvoSelectInfoSlider;
					if ((pSVar3 != (SlidingPanel_o *)0x0) && ((SlidingPanel__AnimateEntry(pSVar3,2,0.2,0.1),btn != (EvoSelectBtn_o *)0x0 && (pEVar4 = this->EvoSelectInfoPanel, pEVar4 != (EquipmentInfoPanel_o *)0x0)))) {
						EquipmentInfoPanel__SetUpgrade(pEVar4,btn->_tgtInf,0);
						return;
					}
				}
			}
			else {
				pSVar3 = this->EvoSelectInfoSlider;
				if (pSVar3 != (SlidingPanel_o *)0x0) {
					SlidingPanel__AnimateExit(pSVar3,0,0.2,0.1);
					return;
				}
			}
		}
	LAB_180550fb6:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x554FB0 Offset: 0x5543B0 VA: 0x180554FB0
	private void OnTouchSelectEvoClicked()
	{
		// Ghidra: void LevelUpUI__OnTouchSelectEvoClicked(LevelUpUI_o *this, MethodInfo *method)
		EvoSelectBtn_o *x;
		bool bVar1;

		if (DAT_183442790 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442790 = '\x01';
		}
		x = this->_hoveredEvo;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			LevelUpUI__SelectEvo(this,this->_hoveredEvo);
		}
		return;
	}

	// RVA: 0x559680 Offset: 0x558A80 VA: 0x180559680
	public void SelectEvo(EvoSelectBtn btn)
	{
		// Ghidra: void LevelUpUI__SelectEvo(LevelUpUI_o *this, EvoSelectBtn_o *btn, MethodInfo *method)
		int32_t *piVar1;
		CoolButton_o *__this_00;
		System_Collections_Generic_List_UpgradeChoice__o *pSVar2;
		EvoSelectBtn_array *pEVar3;
		System_Collections_Generic_List_LBEntry__o *pSVar4;
		MetaSaveData_o *pMVar5;
		PassiveMetaStats_array *pPVar6;
		HeroMetaStats_array *pHVar7;
		code *pcVar8;
		MEC_CoroutineHandle_o MVar9;
		uint uVar10;
		UnityEngine_GameObject_o *pUVar11;
		Joint2D_o *__this_01;
		int index;
		undefined auStack_28 [32];

		if (DAT_183442791 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442791 = '\x01';
		}
		if (btn != (EvoSelectBtn_o *)0x0) {
			pUVar11 = this->WrapperSelectEvo;
			this->_selectedEvoIdx = btn->ChoiceIdx;
			if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar11,false);
				pUVar11 = this->WrapperEvoPrev;
				if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar11,false);
					pUVar11 = this->WrapperEvoNext;
					if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar11,false);
						__this_00 = this->BtnGotFuserClose;
						if ((__this_00 != (CoolButton_o *)0x0) && (pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar11,false);
							if (this->_isFuserRevealed == false) {
								if (DAT_1834427af == '\0') {
									FUN_1802b54c0(&LevelUpUI_<_RevealFusion>d__225_TypeInfo);
									DAT_1834427af = '\x01';
								}
								__this_01 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RevealFusion>d__225_TypeInfo);
								Joint2D___ctor__ICF601(__this_01,0);
								if (__this_01 == (Joint2D_o *)0x0) goto LAB_1805599aa;
								__this_01->gameObject = (UnityEngine_GameObject_o *)this;
								thunk_FUN_180331db0(&__this_01->gameObject);
								MVar9 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_01);
								this->_fuserAnim._id = (int32_t)MVar9._id;
							}
							index = 0;
							pSVar2 = this->_availMerges;
							while (pSVar2 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
								if (pSVar2->_size <= index) {
									return;
								}
								pEVar3 = this->EvoSelectBtns;
								if (pEVar3 == (EvoSelectBtn_array *)0x0) break;
								if (*(int *)&pEVar3->max_length <= index) {
									return;
								}
								if (index != this->_selectedEvoIdx) {
									pSVar4 = (System_Collections_Generic_List_LBEntry__o *)this->_availMerges;
									if (pSVar4 == (System_Collections_Generic_List_LBEntry__o *)0x0) break;
									System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_28,pSVar4,index,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
									if (auStack_28._0_4_ == 0) {
										pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
										if (pMVar5 == (MetaSaveData_o *)0x0) break;
										pSVar4 = (System_Collections_Generic_List_LBEntry__o *)this->_availMerges;
										pHVar7 = pMVar5->HeroStats;
										if (((pSVar4 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_28,pSVar4,index,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),(longlong *)auStack_28._16_8_ == (longlong *)0x0)) || (uVar10 = (**(code **)(*(longlong *)auStack_28._16_8_ + 0x1d8))(auStack_28._16_8_,*(undefined8 *)(*(longlong *)auStack_28._16_8_ + 0x1e0)),pHVar7 == (HeroMetaStats_array *)0x0)) break;
										if (*(uint *)&pHVar7->max_length <= uVar10) {
	LAB_1805599b0:
											FUN_1802b5700();
											pcVar8 = (code *)swi(3);
											(*pcVar8)();
											return;
										}
										if (pHVar7->m_Items[(int)uVar10] == (HeroMetaStats_o *)0x0) break;
										piVar1 = &(pHVar7->m_Items[(int)uVar10]->fields).NumNewRejected;
										*piVar1 = *piVar1 + 1;
									}
									else {
										pSVar4 = (System_Collections_Generic_List_LBEntry__o *)this->_availMerges;
										if (pSVar4 == (System_Collections_Generic_List_LBEntry__o *)0x0) break;
										System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_28,pSVar4,index,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
										if (auStack_28._0_4_ == 1) {
											pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
											if (pMVar5 == (MetaSaveData_o *)0x0) break;
											pSVar4 = (System_Collections_Generic_List_LBEntry__o *)this->_availMerges;
											pPVar6 = pMVar5->PassiveStats;
											if (((pSVar4 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_28,pSVar4,index,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__), (longlong *)auStack_28._16_8_ == (longlong *)0x0)) || (uVar10 = (**(code **)(*(longlong *)auStack_28._16_8_ + 0x1d8))(auStack_28._16_8_,*(undefined8 *)(*(longlong *)auStack_28._16_8_ + 0x1e0)), pPVar6 == (PassiveMetaStats_array *)0x0)) break;
											if (*(uint *)&pPVar6->max_length <= uVar10) goto LAB_1805599b0;
											if (pPVar6->m_Items[(int)uVar10] == (PassiveMetaStats_o *)0x0) break;
											piVar1 = &(pPVar6->m_Items[(int)uVar10]->fields).NumNewRejected;
											*piVar1 = *piVar1 + 1;
										}
									}
								}
								index = index + 1;
								pSVar2 = this->_availMerges;
							}
						}
					}
				}
			}
		}
	LAB_1805599aa:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_AnimateCloseLevelUp>d__191))]
	// RVA: 0x55D4B0 Offset: 0x55C8B0 VA: 0x18055D4B0
	private IEnumerator<float> _AnimateCloseLevelUp(int selIdx)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___AnimateCloseLevelUp(LevelUpUI_o *this, int32_t selIdx, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183442792 == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_AnimateCloseLevelUp>d__191_TypeInfo);
			DAT_183442792 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_AnimateCloseLevelUp>d__191_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			*(int32_t *)&__this_00->distanceJoint2D = selIdx;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_AnimateBanish>d__192))]
	// RVA: 0x55D430 Offset: 0x55C830 VA: 0x18055D430
	private IEnumerator<float> _AnimateBanish(int selIdx)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___AnimateBanish(LevelUpUI_o *this, int32_t selIdx, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183442793 == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_AnimateBanish>d__192_TypeInfo);
			DAT_183442793 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_AnimateBanish>d__192_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			*(int32_t *)&__this_00->distanceJoint2D = selIdx;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_RefreshLevelUp>d__193))]
	// RVA: 0x55DA40 Offset: 0x55CE40 VA: 0x18055DA40
	private IEnumerator<float> _RefreshLevelUp(int selIdx)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___RefreshLevelUp(LevelUpUI_o *this, int32_t selIdx, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183442794 == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_RefreshLevelUp>d__193_TypeInfo);
			DAT_183442794 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RefreshLevelUp>d__193_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			*(int32_t *)&__this_00->distanceJoint2D = selIdx;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x558B10 Offset: 0x557F10 VA: 0x180558B10
	private void RefreshRerolls()
	{
		// Ghidra: void LevelUpUI__RefreshRerolls(LevelUpUI_o *this, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		BuildingMgr_o *pBVar2;
		I2_Loc_Localize_o *pIVar3;
		code *pcVar4;
		int32_t value;

		if (DAT_183442795 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_12207/*"free_reroll"*/);
			FUN_1802b54c0(&StringLiteral_6060/*"Re-roll"*/);
			DAT_183442795 = '\x01';
		}
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 != (BattleSaveData_o *)0x0) {
			if (pBVar1->NumFreeRerolls < 1) {
				pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
				if (pBVar2 != (BuildingMgr_o *)0x0) {
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					pIVar3 = this->LocReroll;
					this->_rerollCost = (((pBVar1->NumRerollsInARow + 1) * (pBVar1->NumRerollsInARow + 2)) / 2) * (int)(pBVar2->RerollCostMult * 5.0);
					if (pIVar3 != (I2_Loc_Localize_o *)0x0) {
						I2_Loc_Localize__SetTerm__ICF2(pIVar3,"Re-roll");
						value = this->_rerollCost;
	LAB_180558c49:
						I2_Loc_LocUtl__SetParameterValue(this->ParamsReroll,"num",value);
						return;
					}
				}
			}
			else {
				pIVar3 = this->LocReroll;
				this->_rerollCost = 0;
				if (pIVar3 != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(pIVar3,"free_reroll");
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 != (BattleSaveData_o *)0x0) {
						value = pBVar1->NumFreeRerolls;
						goto LAB_180558c49;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x554B60 Offset: 0x553F60 VA: 0x180554B60
	private void OnRerollClicked()
	{
		// Ghidra: void LevelUpUI__OnRerollClicked(LevelUpUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		BattleSaveData_o *pBVar2;
		DialogUI_o *__this_00;
		PickupMgr_o *__this_01;
		TMPro_TextMeshProUGUI_o *pTVar3;
		code *pcVar4;
		int32_t iVar5;
		System_String_o *pSVar6;
		Joint2D_o *__this_02;

		if (DAT_183442796 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8507/*"error_cant_afford"*/);
			DAT_183442796 = '\x01';
		}
		if (this->super._isAnimating != false) {
			return;
		}
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 != (BattleSaveData_o *)0x0) {
			iVar5 = BattleSaveData__GetNumResources(pBVar2,0);
			if (iVar5 < this->_rerollCost) {
				__this_00 = DialogUI_TypeInfo->static_fields->I;
				if (__this_00 != (DialogUI_o *)0x0) {
					DialogUI__Show(__this_00,"error_cant_afford");
					return;
				}
			}
			else {
				__this_01 = PickupMgr_TypeInfo->static_fields->I;
				if (__this_01 != (PickupMgr_o *)0x0) {
					PickupMgr__AddGold(__this_01,-this->_rerollCost);
					pTVar3 = this->TxtCurGold;
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar2 != (BattleSaveData_o *)0x0) {
						iVar5 = BattleSaveData__GetNumResources(pBVar2,0);
						pSVar6 = BuildingUtl__GetResourceTxt(0,iVar5);
						if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
							(*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar6);
							pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar2 != (BattleSaveData_o *)0x0) {
								piVar1 = &pBVar2->NumLvlUpRerolls;
								*piVar1 = *piVar1 + 1;
								pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
								if (pBVar2 != (BattleSaveData_o *)0x0) {
									if (pBVar2->NumFreeRerolls < 1) {
										piVar1 = &pBVar2->NumRerollsInARow;
										*piVar1 = *piVar1 + 1;
									}
									else {
										if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180554dba;
										piVar1 = &pBVar2->NumFreeRerolls;
										*piVar1 = *piVar1 + -1;
									}
									if (this->_isBanishing != false) {
										LevelUpUI__SetBanishing(this,false);
									}
									if (DAT_183442798 == '\0') {
										FUN_1802b54c0(&LevelUpUI_<_AnimateReroll>d__198_TypeInfo);
										DAT_183442798 = '\x01';
									}
									__this_02 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_AnimateReroll>d__198_TypeInfo);
									Joint2D___ctor__ICF601(__this_02,0);
									if (__this_02 != (Joint2D_o *)0x0) {
										__this_02->gameObject = (UnityEngine_GameObject_o *)this;
										thunk_FUN_180331db0(&__this_02->gameObject);
										MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_02);
										return;
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_180554dba:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x55A140 Offset: 0x559540 VA: 0x18055A140
	private void SetBanishing(bool isBanishing)
	{
		// Ghidra: void LevelUpUI__SetBanishing(LevelUpUI_o *this, bool isBanishing, MethodInfo *method)
		I2_Loc_Localize_o *__this_00;
		LevelUpBtn_o *pLVar1;
		System_Collections_Generic_List_LBEntry__o *__this_01;
		longlong lVar2;
		longlong *plVar3;
		code *pcVar4;
		char cVar5;
		LevelUpBtn_array *pLVar6;
		uint uVar7;
		longlong lVar8;
		undefined auStack_28 [32];

		if (DAT_183442797 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			FUN_1802b54c0(&StringLiteral_5004/*"prompt_cancel"*/);
			FUN_1802b54c0(&StringLiteral_4997/*"prompt_banish"*/);
			DAT_183442797 = '\x01';
		}
		__this_00 = this->LocBanish;
		this->_isBanishing = isBanishing;
		if (__this_00 != (I2_Loc_Localize_o *)0x0) {
			if (isBanishing) {
				I2_Loc_Localize__SetTerm__ICF2(__this_00,"prompt_cancel");
				pLVar6 = this->Btns;
				uVar7 = 0;
				if (pLVar6 != (LevelUpBtn_array *)0x0) {
					lVar8 = 0x20;
					do {
						if (*(int *)&pLVar6->max_length <= (int)uVar7) {
							return;
						}
						__this_01 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
						if (__this_01 == (System_Collections_Generic_List_LBEntry__o *)0x0) break;
						if (__this_01->_size <= (int)uVar7) {
							return;
						}
						if (__this_01 == (System_Collections_Generic_List_LBEntry__o *)0x0) break;
						System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_28,__this_01,uVar7,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
						if (auStack_28[24] != '\0') {
							pLVar6 = this->Btns;
							if (pLVar6 == (LevelUpBtn_array *)0x0) break;
							if (*(uint *)&pLVar6->max_length <= uVar7) goto LAB_18055a327;
							lVar2 = *(longlong *)((longlong)pLVar6->m_Items + lVar8 + -0x20);
							if ((lVar2 == 0) || (plVar3 = *(longlong **)(lVar2 + 0x78), plVar3 == (longlong *)0x0)) break;
							cVar5 = (**(code **)(*plVar3 + 0x268))(plVar3,*(undefined8 *)(*plVar3 + 0x270));
							if (cVar5 != '\0') {
								pLVar6 = this->Btns;
								if (pLVar6 == (LevelUpBtn_array *)0x0) break;
								if (*(uint *)&pLVar6->max_length <= uVar7) goto LAB_18055a327;
								pLVar1 = *(LevelUpBtn_o **)((longlong)pLVar6->m_Items + lVar8 + -0x20);
								if (pLVar1 == (LevelUpBtn_o *)0x0) break;
								LevelUpBtn__SetBanishing(pLVar1,true);
							}
						}
						pLVar6 = this->Btns;
						uVar7 = uVar7 + 1;
						lVar8 = lVar8 + 8;
					} while (pLVar6 != (LevelUpBtn_array *)0x0);
				}
			}
			else {
				I2_Loc_Localize__SetTerm__ICF2(__this_00,"prompt_banish");
				pLVar6 = this->Btns;
				uVar7 = 0;
				if (pLVar6 != (LevelUpBtn_array *)0x0) {
					lVar8 = 0x20;
					do {
						if (*(int *)&pLVar6->max_length <= (int)uVar7) {
							return;
						}
						pLVar6 = this->Btns;
						if (pLVar6 == (LevelUpBtn_array *)0x0) break;
						if (*(uint *)&pLVar6->max_length <= uVar7) {
	LAB_18055a327:
							FUN_1802b5700();
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
						pLVar1 = *(LevelUpBtn_o **)((longlong)pLVar6->m_Items + lVar8 + -0x20);
						if (pLVar1 == (LevelUpBtn_o *)0x0) break;
						LevelUpBtn__SetBanishing(pLVar1,false);
						pLVar6 = this->Btns;
						uVar7 = uVar7 + 1;
						lVar8 = lVar8 + 8;
					} while (pLVar6 != (LevelUpBtn_array *)0x0);
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x552560 Offset: 0x551960 VA: 0x180552560
	private void OnBanishClicked()
	{
		// Ghidra: void LevelUpUI__OnBanishClicked(LevelUpUI_o *this, MethodInfo *method)
		LevelUpUI__SetBanishing(this,this->_isBanishing == false);
		return;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_AnimateReroll>d__198))]
	// RVA: 0x55D530 Offset: 0x55C930 VA: 0x18055D530
	private IEnumerator<float> _AnimateReroll()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___AnimateReroll(LevelUpUI_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183442798 == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_AnimateReroll>d__198_TypeInfo);
			DAT_183442798 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_AnimateReroll>d__198_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnRerollHover()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x552A90 Offset: 0x551E90 VA: 0x180552A90
	private void OnContinueClicked()
	{
		// Ghidra: void LevelUpUI__OnContinueClicked(LevelUpUI_o *this, MethodInfo *method)
		System_Collections_Generic_List_UpgradeChoice__o *pSVar1;
		System_Collections_Generic_List_HeroCombo__o *pSVar2;
		DialogUI_o *pDVar3;
		System_Collections_Generic_List_ComboSelectItem__o *pSVar4;
		BattleSaveData_o *pBVar5;
		System_Collections_Generic_List_HeroInst__o *pSVar6;
		System_Collections_Generic_List_LBEntry__o *pSVar7;
		UpgradeMgr_o *pUVar8;
		code *pcVar9;
		bool bVar10;
		MEC_CoroutineHandle_o MVar11;
		DialogArgs_o *pDVar12;
		System_String_o *pSVar13;
		System_Action_o *pSVar14;
		int64_t iVar15;
		longlong *plVar16;
		longlong *plVar17;
		UpgradeInfo_o *h1Inf;
		UpgradeInfo_o *h2Inf;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		int iVar18;
		undefined4 auStackX_8 [2];
		undefined auStack_48 [8];
		int32_t iStack_40;
		undefined4 uStack_3c;
		int32_t iStack_38;
		int32_t iStack_34;
		undefined4 uStack_30;
		undefined4 uStack_2c;
		undefined auStack_28 [8];
		int32_t iStack_20;
		undefined4 uStack_1c;
		int32_t iStack_18;
		int32_t iStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		if (DAT_183442799 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&Method_LevelUpUI_ConfirmIgnoreBonus__);
			FUN_1802b54c0(&Method_LevelUpUI_ConfirmIgnoreFuser__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_8528/*"error_combo_evo"*/);
			FUN_1802b54c0(&StringLiteral_4189/*"confirm_ignore_fuser"*/);
			FUN_1802b54c0(&StringLiteral_8535/*"error_combo_self"*/);
			FUN_1802b54c0(&StringLiteral_4182/*"confirm_ignore_bonus"*/);
			DAT_183442799 = '\x01';
		}
		if (this->super._isAnimating == false) {
			if (this->CurPage == 0) {
				if ((this->Type != 1) && (this->_numUpgradeChoices == 0)) {
					LevelUpUI__CloseLevelUp(this);
					return;
				}
				LevelUpUI__SetPage(this,1,false);
				return;
			}
			if (this->CurPage == 2) {
				iVar18 = this->_selectedFuserOption;
				if (this->_isFuserRevealed == false) {
					if (iVar18 == 1) {
						pSVar4 = this->_selectedComboBtns;
						if (pSVar4 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) {
							if (pSVar4->_size != 2) {
								return;
							}
							pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar5 != (BattleSaveData_o *)0x0) {
								pSVar6 = pBVar5->Heroes;
								iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this->_selectedComboBtns,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__);
								if ((iVar15 != 0) && (pSVar6 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
									plVar16 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,*(int32_t *)(iVar15 + 0x28),(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
									pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
									if (pBVar5 != (BattleSaveData_o *)0x0) {
										pSVar4 = this->_selectedComboBtns;
										pSVar6 = pBVar5->Heroes;
										if ((((pSVar4 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) && (iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__), iVar15 != 0)) && (pSVar6 != (System_Collections_Generic_List_HeroInst__o *)0x0)) && ((plVar17 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,*(int32_t *)(iVar15 + 0x28),(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__), plVar16 != (longlong *)0x0 && (plVar17 != (longlong *)0x0)))) {
											if ((*(int *)(plVar16 + 4) != *(int *)(plVar17 + 4)) || (bVar10 = LevelUpUI__ShouldAutopick(this), bVar10)) {
												h1Inf = (UpgradeInfo_o *)(**(code **)(*plVar16 + 0x178))(plVar16,*(undefined8 *)(*plVar16 + 0x180));
												h2Inf = (UpgradeInfo_o *)(**(code **)(*plVar17 + 0x178))(plVar17,*(undefined8 *)(*plVar17 + 0x180));
												iVar18 = 0;
												pSVar1 = this->_availMerges;
												while (pSVar1 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
													if (pSVar1->_size <= iVar18) {
	LAB_180552fd1:
														MVar11._id = (MEC_CoroutineHandle_Fields)this->_fuserAnim._id;
														MEC_Timing__KillCoroutines(MVar11);
														coroutine = LevelUpUI___RevealCombo(this);
														MVar11 = MEC_Timing__RunCoroutine(coroutine);
														this->_fuserAnim._id = (int32_t)MVar11._id;
														return;
													}
													pSVar7 = (System_Collections_Generic_List_LBEntry__o *)this->_availMerges;
													if (pSVar7 == (System_Collections_Generic_List_LBEntry__o *)0x0) break;
													System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_28,pSVar7,iVar18,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
													if ((UpgradeInfo_o *)CONCAT44(iStack_14,iStack_18) == (UpgradeInfo_o *)0x0) break;
													bVar10 = UpgradeInfo__HasMergeCombo((UpgradeInfo_o *)CONCAT44(iStack_14,iStack_18),h1Inf,h2Inf);
													if (bVar10) {
														bVar10 = LevelUpUI__ShouldAutopick(this);
														if (bVar10) goto LAB_180552fd1;
														pDVar3 = DialogUI_TypeInfo->static_fields->I;
														pSVar13 = "error_combo_evo";
														goto joined_r0x000180552fbc;
													}
													iVar18 = iVar18 + 1;
													pSVar1 = this->_availMerges;
												}
											}
											else {
												pDVar3 = DialogUI_TypeInfo->static_fields->I;
												pSVar13 = "error_combo_self";
	joined_r0x000180552fbc:
												if (pDVar3 != (DialogUI_o *)0x0) {
													DialogUI__Show(pDVar3,pSVar13);
													return;
												}
											}
										}
									}
								}
							}
						}
						goto LAB_1805531d0;
					}
				}
				else {
					if (iVar18 == 0) {
						if (this->_pickedFirstUpgrade == false) {
							iVar18 = 0;
							pSVar1 = this->_choices;
							while (pSVar1 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
								if (pSVar1->_size <= iVar18) {
									this->_pickedFirstUpgrade = true;
									LevelUpUI__CloseLevelUp(this);
									return;
								}
								pSVar7 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
								pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
								if ((pSVar7 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_28,pSVar7,iVar18,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),pUVar8 == (UpgradeMgr_o *)0x0)) break;
								auStack_48._0_4_ = auStack_28._0_4_;
								auStack_48._4_4_ = auStack_28._4_4_;
								iStack_40 = iStack_20;
								uStack_3c = uStack_1c;
								iStack_38 = iStack_18;
								iStack_34 = iStack_14;
								uStack_30._0_1_ = uStack_10._0_1_;
								uStack_30._1_3_ = uStack_10._1_3_;
								uStack_2c = uStack_c;
								UpgradeMgr__ApplyUpgrade(pUVar8,(UpgradeChoice_o *)auStack_48);
								iVar18 = iVar18 + 1;
								pSVar1 = this->_choices;
							}
							goto LAB_1805531d0;
						}
					}
					else if (iVar18 == 1) {
						LevelUpUI__ApplyCombo(this);
					}
					else {
						if (iVar18 != 2) {
							return;
						}
						pSVar1 = this->_availMerges;
						if (pSVar1 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
	LAB_1805531d0:
							FUN_1802b5710();
							pcVar9 = (code *)swi(3);
							(*pcVar9)();
							return;
						}
						if ((0 < pSVar1->_size) && (this->_pickedFirstUpgrade == false)) {
							pSVar7 = (System_Collections_Generic_List_LBEntry__o *)this->_availMerges;
							this->_pickedFirstUpgrade = true;
							pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
							if ((pSVar7 != (System_Collections_Generic_List_LBEntry__o *)0x0) && (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_48,pSVar7,this->_selectedEvoIdx,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),pUVar8 != (UpgradeMgr_o *)0x0)) {
								auStack_28._0_4_ = auStack_48._0_4_;
								auStack_28._4_4_ = auStack_48._4_4_;
								iStack_20 = iStack_40;
								uStack_1c = uStack_3c;
								iStack_18 = iStack_38;
								iStack_14 = iStack_34;
								uStack_10._0_1_ = uStack_30._0_1_;
								uStack_10._1_3_ = uStack_30._1_3_;
								uStack_c = uStack_2c;
								UpgradeMgr__ApplyUpgrade(pUVar8,(UpgradeChoice_o *)auStack_28);
								LevelUpUI__CloseLevelUp(this);
								return;
							}
							goto LAB_1805531d0;
						}
					}
					LevelUpUI__CloseLevelUp(this);
				}
			}
			else if (this->CurPage == 1) {
				if ((this->Type == 2) || (this->Type == 3)) {
					pDVar3 = DialogUI_TypeInfo->static_fields->I;
					if (pDVar3 != (DialogUI_o *)0x0) {
						pDVar12 = DialogUI__CreateYesNoArgs(pDVar3,"confirm_ignore_bonus");
						pSVar14 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
						System_Action___ctor__ICF34(pSVar14,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_ConfirmIgnoreBonus__);
						if (pDVar12 != (DialogArgs_o *)0x0) {
							pDVar12->OnOk = pSVar14;
							thunk_FUN_180331db0(&pDVar12->OnOk,pSVar14);
							pDVar3 = DialogUI_TypeInfo->static_fields->I;
							if (pDVar3 != (DialogUI_o *)0x0) {
								DialogUI__Show(pDVar3,pDVar12);
								return;
							}
						}
					}
				}
				else {
					if (this->Type != 1) {
						return;
					}
					if (DAT_183442780 == '\0') {
						FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Count__);
						FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
						DAT_183442780 = '\x01';
					}
					pSVar1 = this->_availMerges;
					if ((pSVar1 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) && (pSVar2 = this->_availHCombos,pSVar2 != (System_Collections_Generic_List_HeroCombo__o *)0x0)) {
						if (pSVar2->_size + pSVar1->_size < 1) {
							return;
						}
						pDVar3 = DialogUI_TypeInfo->static_fields->I;
						if (pDVar3 != (DialogUI_o *)0x0) {
							pDVar12 = DialogUI__CreateYesNoArgs(pDVar3,"confirm_ignore_fuser");
							auStackX_8[0] = 0x32;
							pSVar13 = System_Int32__ToString((int32_t)auStackX_8);
							if (pDVar12 != (DialogArgs_o *)0x0) {
								DialogArgs__AddParam(pDVar12,"num",pSVar13);
								pSVar14 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
								System_Action___ctor__ICF34(pSVar14,(Il2CppObject *)this,(intptr_t)Method_LevelUpUI_ConfirmIgnoreFuser__);
								pDVar12->OnOk = pSVar14;
								thunk_FUN_180331db0(&pDVar12->OnOk,pSVar14);
								pDVar3 = DialogUI_TypeInfo->static_fields->I;
								if (pDVar3 != (DialogUI_o *)0x0) {
									DialogUI__Show(pDVar3,pDVar12);
									return;
								}
							}
						}
					}
				}
				goto LAB_1805531d0;
			}
		}
		return;
	}

	// RVA: 0x5599C0 Offset: 0x558DC0 VA: 0x1805599C0
	public void SelectFuserOption(FuserOptionType opt)
	{
		// Ghidra: void LevelUpUI__SelectFuserOption(LevelUpUI_o *this, int32_t opt, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		InGameUI_o *__this_00;
		I2_Loc_Localize_o *pIVar3;
		CoolButton_o *pCVar4;
		EquipmentInfoPanel_o *__this_01;
		UnityEngine_RectTransform_o *pUVar5;
		TwitchVoteBtn_o *pTVar6;
		UpgradeMgr_o *pUVar7;
		CharInfo_o *pCVar8;
		System_Collections_Generic_List_UpgradeChoice__o *pSVar9;
		CoolSelectable_o *pCVar10;
		System_Collections_Generic_List_ComboSelectItem__o *pSVar11;
		BtnPrompt_o *__this_02;
		code *pcVar12;
		MEC_CoroutineHandle_o MVar13;
		MEC_CoroutineHandle_o MVar14;
		UnityEngine_GameObject_o *pUVar15;
		System_Collections_Generic_IEnumerator_float__o *pSVar16;
		Joint2D_o *pJVar17;
		uint uVar18;

		if (DAT_18344279a == '\0') {
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3472/*"Begin Vote"*/);
			DAT_18344279a = '\x01';
		}
		this->_selectedFuserOption = opt;
		__this_00 = InGameUI_TypeInfo->static_fields->I;
		if (__this_00 != (InGameUI_o *)0x0) {
			InGameUI__SetHUDEquipmentFuserMode(__this_00,false);
			pUVar15 = this->WrapperFuserOptions;
			if ((pUVar15 != (UnityEngine_GameObject_o *)0x0) && (pUVar15 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar15),pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar15,false);
				pIVar3 = this->LocTitleMain;
				if ((pIVar3 != (I2_Loc_Localize_o *)0x0) && (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar3),pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar15,false);
					pCVar4 = this->BtnGotTreasureContinue;
					if ((pCVar4 != (CoolButton_o *)0x0) && (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4),pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar15,true);
						pUVar15 = this->WrapperEvoNext;
						if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(pUVar15,false);
							pUVar15 = this->WrapperEvoPrev;
							if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar15,false);
								this->_isTwitchPolling = false;
								this->_isAwaitingPollResults = false;
								this->_receivedPollResults = false;
								if (opt == 0) {
									__this_02 = this->BtnPromptFuserEncyclo;
									if ((__this_02 != (BtnPrompt_o *)0x0) && (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_02),pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
										UnityEngine_GameObject__SetActive(pUVar15,false);
										pSVar9 = this->_choices;
										if (pSVar9 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
											iVar2 = pSVar9->_size;
											if (DAT_1834427ad == '\0') {
												FUN_1802b54c0(&LevelUpUI_<_RevealFreeUpgrades>d__223_TypeInfo);
												DAT_1834427ad = '\x01';
											}
											pJVar17 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RevealFreeUpgrades>d__223_TypeInfo);
											Joint2D___ctor__ICF601(pJVar17,0);
											if (pJVar17 != (Joint2D_o *)0x0) {
												pJVar17->gameObject = (UnityEngine_GameObject_o *)this;
												thunk_FUN_180331db0(&pJVar17->gameObject);
												*(bool *)&pJVar17->distanceJoint2D = iVar2 == 0;
												MVar14 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pJVar17);
												MVar13._id = (MEC_CoroutineHandle_Fields)this->_fuserXfmAnim._id;
												this->_fuserAnim._id = (int32_t)MVar14._id;
												MEC_Timing__KillCoroutines(MVar13);
												uVar18 = 0;
	LAB_18055a0e7:
												pUVar5 = this->XfmFuser;
												pSVar16 = UIUtl___MoveToAnchoredPos(pUVar5,(UnityEngine_Vector2_o)((ulonglong)uVar18 << 0x20),0.2);
												MVar13 = MEC_Timing__RunCoroutine(pSVar16);
												this->_fuserXfmAnim._id = (int32_t)MVar13._id;
												return;
											}
										}
									}
								}
								else if (opt == 1) {
									pSVar11 = this->_selectedComboBtns;
									if (pSVar11 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) {
										iVar2 = pSVar11->_size;
										piVar1 = &pSVar11->_version;
										*piVar1 = *piVar1 + 1;
										pSVar11->_size = 0;
										if (0 < iVar2) {
											System_Array__Clear((System_Array_o *)pSVar11->_items,0,iVar2);
										}
										pIVar3 = this->LocTitleMain;
										if ((pIVar3 != (I2_Loc_Localize_o *)0x0) && (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar3),pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
											UnityEngine_GameObject__SetActive(pUVar15,true);
											pTVar6 = this->BtnComboTwitchVote;
											if ((pTVar6 != (TwitchVoteBtn_o *)0x0) && (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar6),pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
												UnityEngine_GameObject__SetActive(pUVar15,false);
												if (DAT_18344279b == '\0') {
													FUN_1802b54c0(&LevelUpUI_<_RevealComboOptions>d__202_TypeInfo);
													DAT_18344279b = '\x01';
												}
												pJVar17 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RevealComboOptions>d__202_TypeInfo);
												Joint2D___ctor__ICF601(pJVar17,0);
												if (pJVar17 != (Joint2D_o *)0x0) {
													pJVar17->gameObject = (UnityEngine_GameObject_o *)this;
													thunk_FUN_180331db0(&pJVar17->gameObject);
													MVar14 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pJVar17);
													MVar13._id = (MEC_CoroutineHandle_Fields)this->_fuserXfmAnim._id;
													this->_fuserAnim._id = (int32_t)MVar14._id;
													MEC_Timing__KillCoroutines(MVar13);
													uVar18 = 0xc20c0000;
													goto LAB_18055a0e7;
												}
											}
										}
									}
								}
								else {
									if (opt != 2) {
										return;
									}
									pCVar4 = this->BtnTouchSelectEvo;
									if ((pCVar4 != (CoolButton_o *)0x0) && (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4),pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
										UnityEngine_GameObject__SetActive(pUVar15,false);
										__this_01 = this->EvoSelectInfoPanel;
										if ((__this_01 != (EquipmentInfoPanel_o *)0x0) && (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01),pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
											UnityEngine_GameObject__SetActive(pUVar15,false);
											this->_hoveredEvo = (EvoSelectBtn_o *)0x0;
											thunk_FUN_180331db0(&this->_hoveredEvo);
											MVar13._id = (MEC_CoroutineHandle_Fields)this->_fuserXfmAnim._id;
											MEC_Timing__KillCoroutines(MVar13);
											pUVar5 = this->XfmFuser;
											pSVar16 = UIUtl___MoveToAnchoredPos(pUVar5,(UnityEngine_Vector2_o)0x42d2000000000000,0.2);
											MVar13 = MEC_Timing__RunCoroutine(pSVar16);
											pTVar6 = this->BtnEvoTwitchVote;
											this->_fuserXfmAnim._id = (int32_t)MVar13._id;
											if ((pTVar6 != (TwitchVoteBtn_o *)0x0) && (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar6),pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
												UnityEngine_GameObject__SetActive(pUVar15,false);
												pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
												if ((pUVar7 != (UpgradeMgr_o *)0x0) && (pCVar8 = pUVar7->CurChar, pCVar8 != (CharInfo_o *)0x0)) {
													if (pCVar8->Type == 0x16) {
														pSVar9 = this->_availMerges;
														if (pSVar9 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_18055a136;
														if (1 < pSVar9->_size) {
															if ((PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEvoPoll != false) && (this->_lastPollFailed == false)) {
																pTVar6 = this->BtnEvoTwitchVote;
																if ((pTVar6 == (TwitchVoteBtn_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar6),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18055a136;
																UnityEngine_GameObject__SetActive(pUVar15,true);
																pTVar6 = this->BtnEvoTwitchVote;
																if (pTVar6 == (TwitchVoteBtn_o *)0x0) goto LAB_18055a136;
																TwitchVoteBtn__SetVoteInProgress(pTVar6,false);
																pTVar6 = this->BtnEvoTwitchVote;
																if (pTVar6 == (TwitchVoteBtn_o *)0x0) goto LAB_18055a136;
																this->super.DefaultFocus = (CoolSelectable_o *)pTVar6->Btn;
																thunk_FUN_180331db0(&this->super.DefaultFocus);
																pTVar6 = this->BtnEvoTwitchVote;
																this->_isTwitchPolling = true;
																if ((pTVar6 == (TwitchVoteBtn_o *)0x0) || (pIVar3 = pTVar6->LocBtn,pIVar3 == (I2_Loc_Localize_o *)0x0)) goto LAB_18055a136;
																I2_Loc_Localize__SetTerm__ICF2(pIVar3,"Begin Vote");
																pCVar10 = this->super.DefaultFocus;
																if (pCVar10 == (CoolSelectable_o *)0x0) goto LAB_18055a136;
																(*(pCVar10->klass->vtable)._15_Select.methodPtr)();
															}
														}
													}
													pCVar4 = this->BtnGotFuserClose;
													if ((pCVar4 != (CoolButton_o *)0x0) && (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4), pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
														UnityEngine_GameObject__SetActive(pUVar15,true);
														pIVar3 = this->LocTitleMain;
														if ((pIVar3 != (I2_Loc_Localize_o *)0x0) && (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar3),pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
															UnityEngine_GameObject__SetActive(pUVar15,true);
															pCVar4 = this->BtnGotTreasureContinue;
															if ((pCVar4 != (CoolButton_o *)0x0) && (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4),pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
																UnityEngine_GameObject__SetActive(pUVar15,false);
																pUVar15 = this->WrapperSelectEvo;
																if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
																	UnityEngine_GameObject__SetActive(pUVar15,true);
																	LevelUpUI__SetEvoPage(this,0);
																	if (DAT_18344279f == '\0') {
																		FUN_1802b54c0(&LevelUpUI_<_RevealEvoOptions>d__206_TypeInfo);
																		DAT_18344279f = '\x01';
																	}
																	pJVar17 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RevealEvoOptions>d__206_TypeInfo);
																	Joint2D___ctor__ICF601(pJVar17,0);
																	if (pJVar17 != (Joint2D_o *)0x0) {
																		pJVar17->gameObject = (UnityEngine_GameObject_o *)this;
																		thunk_FUN_180331db0(&pJVar17->gameObject);
																		MVar13 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pJVar17);
																		this->_fuserAnim._id = (int32_t)MVar13._id;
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
	LAB_18055a136:
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		(*pcVar12)();
		return;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_RevealComboOptions>d__202))]
	// RVA: 0x55DB30 Offset: 0x55CF30 VA: 0x18055DB30
	private IEnumerator<float> _RevealComboOptions()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___RevealComboOptions(LevelUpUI_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_18344279b == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_RevealComboOptions>d__202_TypeInfo);
			DAT_18344279b = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RevealComboOptions>d__202_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x54C370 Offset: 0x54B770 VA: 0x18054C370
	private void ApplyCombo()
	{
		// Ghidra: void LevelUpUI__ApplyCombo(LevelUpUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t iVar2;
		int32_t iVar3;
		int32_t iVar4;
		int32_t iVar5;
		System_Collections_Generic_List_ComboSelectItem__o *pSVar6;
		BattleSaveData_o *pBVar7;
		System_Collections_Generic_List_HeroInst__o *pSVar8;
		AchMgr_o *__this_00;
		UpgradeMgr_o *__this_01;
		code *pcVar9;
		int64_t iVar10;
		HeroCombo_o HStack_18;

		if (DAT_18344279c == '\0') {
			FUN_1802b54c0(&AchMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_18344279c = '\x01';
		}
		pSVar6 = this->_selectedComboBtns;
		if (pSVar6 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) {
			iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__);
			if (iVar10 != 0) {
				iVar2 = *(int32_t *)(iVar10 + 0x28);
				pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar7 != (BattleSaveData_o *)0x0) {
					pSVar6 = this->_selectedComboBtns;
					pSVar8 = pBVar7->Heroes;
					if (pSVar6 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) {
						iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__);
						if ((iVar10 != 0) && (pSVar8 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
							iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,*(int32_t *)(iVar10 + 0x28),(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
							if (iVar10 != 0) {
								pSVar6 = this->_selectedComboBtns;
								iVar3 = *(int32_t *)(iVar10 + 0x20);
								if (pSVar6 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) {
									iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__);
									if (iVar10 != 0) {
										iVar4 = *(int32_t *)(iVar10 + 0x28);
										pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
										if (pBVar7 != (BattleSaveData_o *)0x0) {
											pSVar6 = this->_selectedComboBtns;
											pSVar8 = pBVar7->Heroes;
											if (pSVar6 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) {
												iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__);
												if ((iVar10 != 0) && (pSVar8 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
													iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,*(int32_t *)(iVar10 + 0x28),(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
													if (iVar10 != 0) {
														iVar5 = *(int32_t *)(iVar10 + 0x20);
														__this_00 = AchMgr_TypeInfo->static_fields->I;
														if (__this_00 != (AchMgr_o *)0x0) {
															AchMgr__Earn(__this_00,0x21);
															__this_01 = UpgradeMgr_TypeInfo->static_fields->I;
															HStack_18.Idx1 = iVar2;
															HStack_18.H1 = iVar3;
															HStack_18.Idx2 = iVar4;
															HStack_18.H2 = iVar5;
															if (__this_01 != (UpgradeMgr_o *)0x0) {
																UpgradeMgr__CombineHeroes(__this_01,&HStack_18);
																pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
																if (pBVar7 != (BattleSaveData_o *)0x0) {
																	piVar1 = &pBVar7->NumCombosFused;
																	*piVar1 = *piVar1 + 1;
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
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x557FA0 Offset: 0x5573A0 VA: 0x180557FA0
	private void RebuildEvoDetailsLayout()
	{
		// Ghidra: void LevelUpUI__RebuildEvoDetailsLayout(LevelUpUI_o *this, MethodInfo *method)
		UnityEngine_UI_VerticalLayoutGroup_o *__this_00;
		UnityEngine_CanvasGroup_o *__this_01;
		EquipmentInfoPanel_o *pEVar1;
		I2_Loc_Localize_o *__this_02;
		code *pcVar2;
		UnityEngine_RectTransform_o *layoutRoot;
		Il2CppObject *pIVar3;

		if (DAT_18344279d == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
			FUN_1802b54c0(&UnityEngine_UI_LayoutRebuilder_TypeInfo);
			DAT_18344279d = '\x01';
		}
		__this_00 = this->VertGrpEvoInfo;
		if (__this_00 != (UnityEngine_UI_VerticalLayoutGroup_o *)0x0) {
			layoutRoot = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
			UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(layoutRoot);
			__this_01 = this->GrpEvoInfo;
			if (__this_01 != (UnityEngine_CanvasGroup_o *)0x0) {
				UnityEngine_CanvasGroup__set_alpha(__this_01,1.0);
				pEVar1 = this->EvoInfPanel;
				if ((pEVar1 != (EquipmentInfoPanel_o *)0x0) && (__this_02 = pEVar1->LocEquipName, __this_02 != (I2_Loc_Localize_o *)0x0)) {
					pIVar3 = UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_02,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
					if (pIVar3 != (Il2CppObject *)0x0) {
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						(*pIVar3->klass->vtable[0x6a].methodPtr)(pIVar3,0,0,pIVar3->klass->vtable[0x6a].method);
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

	[IteratorStateMachine(typeof(LevelUpUI.<_RevealCombo>d__205))]
	// RVA: 0x55DBA0 Offset: 0x55CFA0 VA: 0x18055DBA0
	private IEnumerator<float> _RevealCombo()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___RevealCombo(LevelUpUI_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_18344279e == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_RevealCombo>d__205_TypeInfo);
			DAT_18344279e = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RevealCombo>d__205_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_RevealEvoOptions>d__206))]
	// RVA: 0x55DC10 Offset: 0x55D010 VA: 0x18055DC10
	private IEnumerator<float> _RevealEvoOptions()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___RevealEvoOptions(LevelUpUI_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_18344279f == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_RevealEvoOptions>d__206_TypeInfo);
			DAT_18344279f = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RevealEvoOptions>d__206_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x54F600 Offset: 0x54EA00 VA: 0x18054F600
	private void HighlightBtn(int idx)
	{
		// Ghidra: void LevelUpUI__HighlightBtn(LevelUpUI_o *this, int32_t idx, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		longlong lVar1;
		longlong *plVar2;
		CoolButton_o *pCVar3;
		code *pcVar4;
		LevelUpBtn_array *pLVar5;
		uint uVar6;
		longlong lVar7;
		undefined7 uVar8;

		pLVar5 = this->Btns;
		uVar6 = 0;
		if (pLVar5 != (LevelUpBtn_array *)0x0) {
			lVar7 = 0x20;
			while (uVar8 = (undefined7)((ulonglong)pLVar5 >> 8), (int)uVar6 < *(int *)&pLVar5->max_length) {
				if (pLVar5 == (LevelUpBtn_array *)0x0) goto LAB_18054f711;
				if (*(uint *)&pLVar5->max_length <= uVar6) goto LAB_18054f70b;
				lVar1 = *(longlong *)((longlong)pLVar5->m_Items + lVar7 + -0x20);
				if ((lVar1 == 0) || (plVar2 = *(longlong **)(lVar1 + 0x78), plVar2 == (longlong *)0x0)) goto LAB_18054f711;
				(**(code **)(*plVar2 + 0x318))(plVar2,2,CONCAT71(uVar8,1),*(undefined8 *)(*plVar2 + 800));
				pLVar5 = this->Btns;
				uVar6 = uVar6 + 1;
				lVar7 = lVar7 + 8;
				if (pLVar5 == (LevelUpBtn_array *)0x0) goto LAB_18054f711;
			}
			if (pLVar5 != (LevelUpBtn_array *)0x0) {
				if (*(uint *)&pLVar5->max_length <= (uint)idx) {
	LAB_18054f70b:
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				if ((pLVar5->m_Items[idx] != (LevelUpBtn_o *)0x0) && (pCVar3 = (pLVar5->m_Items[idx]->fields).Btn, pCVar3 != (CoolButton_o *)0x0)) {
					pCVar3->SetButtonState(3,CONCAT71(uVar8,1)) /*virtual slot 30*/;
					pLVar5 = this->Btns;
					if (pLVar5 != (LevelUpBtn_array *)0x0) {
						if ((uint)idx < *(uint *)&pLVar5->max_length) {
							LevelUpUI__HoverBtn(this,pLVar5->m_Items[idx]);
							return;
						}
						goto LAB_18054f70b;
					}
				}
			}
		}
	LAB_18054f711:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_RunGamble>d__208))]
	// RVA: 0x55DE80 Offset: 0x55D280 VA: 0x18055DE80
	private IEnumerator<float> _RunGamble()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___RunGamble(LevelUpUI_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834427a0 == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_RunGamble>d__208_TypeInfo);
			DAT_1834427a0 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RunGamble>d__208_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x54DB60 Offset: 0x54CF60 VA: 0x18054DB60
	private void CompleteGamble()
	{
		// Ghidra: void LevelUpUI__CompleteGamble(LevelUpUI_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		uint uVar1;
		I2_Loc_Localize_o *__this_00;
		CoolButton_o *pCVar2;
		LevelUpBtn_array *pLVar3;
		longlong lVar4;
		longlong *plVar5;
		code *pcVar6;
		UnityEngine_GameObject_o *__this_01;
		LevelUpBtn_array *pLVar7;
		longlong lVar8;
		uint uVar9;
		undefined7 uVar11;
		undefined8 uVar10;

		if (DAT_1834427a1 == '\0') {
			FUN_1802b54c0(&StringLiteral_10631/*"Continue"*/);
			DAT_1834427a1 = '\x01';
		}
		__this_00 = this->LocTreasureContinue;
		this->_isAnimatingGamble = false;
		this->_doneAnimatingGamble = true;
		if (__this_00 != (I2_Loc_Localize_o *)0x0) {
			I2_Loc_Localize__SetTerm__ICF2(__this_00,"Continue");
			pCVar2 = this->BtnReroll;
			if ((pCVar2 != (CoolButton_o *)0x0) && (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2),__this_01 != (UnityEngine_GameObject_o *)0x0)) {
				uVar10 = 0;
				UnityEngine_GameObject__SetActive(__this_01,true);
				pLVar7 = this->Btns;
				uVar9 = 0;
				uVar1 = this->_gambleIdx;
				if (pLVar7 != (LevelUpBtn_array *)0x0) {
					lVar8 = 0x20;
					while( true ) {
						pLVar3 = this->Btns;
						uVar11 = (undefined7)((ulonglong)uVar10 >> 8);
						if (*(int *)&pLVar7->max_length <= (int)uVar9) break;
						if (pLVar3 == (LevelUpBtn_array *)0x0) goto LAB_18054dcec;
						if (*(uint *)&pLVar3->max_length <= uVar9) goto LAB_18054dce6;
						lVar4 = *(longlong *)((longlong)pLVar3->m_Items + lVar8 + -0x20);
						if ((lVar4 == 0) || (plVar5 = *(longlong **)(lVar4 + 0x78), plVar5 == (longlong *)0x0)) goto LAB_18054dcec;
						uVar10 = CONCAT71(uVar11,1);
						(**(code **)(*plVar5 + 0x318))(plVar5,2,uVar10,*(undefined8 *)(*plVar5 + 800));
						pLVar7 = this->Btns;
						uVar9 = uVar9 + 1;
						lVar8 = lVar8 + 8;
						if (pLVar7 == (LevelUpBtn_array *)0x0) goto LAB_18054dcec;
					}
					if (pLVar3 != (LevelUpBtn_array *)0x0) {
						if (*(uint *)&pLVar3->max_length <= uVar1) {
	LAB_18054dce6:
							FUN_1802b5700();
							pcVar6 = (code *)swi(3);
							(*pcVar6)();
							return;
						}
						if ((pLVar3->m_Items[(int)uVar1] != (LevelUpBtn_o *)0x0) && (pCVar2 = (pLVar3->m_Items[(int)uVar1]->fields).Btn, pCVar2 != (CoolButton_o *)0x0)) {
							pCVar2->SetButtonState(3,CONCAT71(uVar11,1)) /*virtual slot 30*/;
							pLVar7 = this->Btns;
							if (pLVar7 != (LevelUpBtn_array *)0x0) {
								if (uVar1 < *(uint *)&pLVar7->max_length) {
									LevelUpUI__HoverBtn(this,pLVar7->m_Items[(int)uVar1]);
									return;
								}
								goto LAB_18054dce6;
							}
						}
					}
				}
			}
		}
	LAB_18054dcec:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x554EF0 Offset: 0x5542F0 VA: 0x180554EF0
	private void OnSelectUpgradeClicked()
	{
		// Ghidra: void LevelUpUI__OnSelectUpgradeClicked(LevelUpUI_o *this, MethodInfo *method)
		LevelUpBtn_o *x;
		bool bVar1;

		if (DAT_1834427a2 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834427a2 = '\x01';
		}
		bVar1 = LevelUpUI__ShouldAutopick(this);
		if (bVar1) {
			bVar1 = OverlayUI__IsActiveOverlay((OverlayUI_o *)this);
			if (bVar1) {
				this->_skipAutopick = true;
			}
		}
		else {
			x = this->_selectedLvlUpBtn;
			bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (bVar1) {
				LevelUpUI__SelectBtn(this,this->_selectedLvlUpBtn);
				return;
			}
		}
		return;
	}

	// RVA: 0x54DA90 Offset: 0x54CE90 VA: 0x18054DA90
	private void CloseLevelUp()
	{
		// Ghidra: void LevelUpUI__CloseLevelUp(LevelUpUI_o *this, MethodInfo *method)
		AudioMgr_o *__this_00;
		GameHoverPopup_o *__this_01;
		GameMgr_o *__this_02;
		code *pcVar1;

		if (DAT_1834427a3 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameHoverPopup_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			DAT_1834427a3 = '\x01';
		}
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		if (__this_00 != (AudioMgr_o *)0x0) {
			AudioMgr__StopEventInst(__this_00,(FMOD_Studio_EventInstance_o)this->_loopingSFX.handle);
			__this_01 = GameHoverPopup_TypeInfo->static_fields->I;
			if (__this_01 != (GameHoverPopup_o *)0x0) {
				GameHoverPopup__HoverFreeUpgrade(__this_01,(FreeUpgradeItem_o *)0x0);
				__this_02 = GameMgr_TypeInfo->static_fields->I;
				if (__this_02 != (GameMgr_o *)0x0) {
					GameMgr__CloseSpecialMenu(__this_02);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_RevealAvailComboComponents>d__212))]
	// RVA: 0x55DAC0 Offset: 0x55CEC0 VA: 0x18055DAC0
	private IEnumerator<float> _RevealAvailComboComponents()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___RevealAvailComboComponents(LevelUpUI_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834427a4 == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_RevealAvailComboComponents>d__212_TypeInfo);
			DAT_1834427a4 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RevealAvailComboComponents>d__212_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x55B910 Offset: 0x55AD10 VA: 0x18055B910
	private void SetStarOpacity(float alpha)
	{
		// Ghidra: void LevelUpUI__SetStarOpacity(LevelUpUI_o *this, float alpha, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		code *pcVar2;
		UnityEngine_Material_o *__this_00;

		if (DAT_1834427a5 == '\0') {
			FUN_1802b54c0(&StringLiteral_15747/*"_StarsOpacity"*/);
			DAT_1834427a5 = '\x01';
		}
		pUVar1 = this->ImgFuserBackground;
		if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
			__this_00 = (UnityEngine_Material_o *)pUVar1->get_material() /*virtual slot 32*/;
			if (__this_00 != (UnityEngine_Material_o *)0x0) {
				UnityEngine_Material__SetFloat(__this_00,"_StarsOpacity",alpha);
				pUVar1 = this->ImgFuserBackground;
				if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
					UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false);
					pUVar1 = this->ImgFuserBackground;
					if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
						UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,true);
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

	// RVA: 0x55B9C0 Offset: 0x55ADC0 VA: 0x18055B9C0
	private void SetStarSpeed(float speed)
	{
		// Ghidra: void LevelUpUI__SetStarSpeed(LevelUpUI_o *this, float speed, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		code *pcVar2;
		UnityEngine_Material_o *__this_00;

		if (DAT_1834427a6 == '\0') {
			FUN_1802b54c0(&StringLiteral_15733/*"_Speed"*/);
			DAT_1834427a6 = '\x01';
		}
		pUVar1 = this->ImgFuserBackground;
		if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
			__this_00 = (UnityEngine_Material_o *)pUVar1->get_material() /*virtual slot 32*/;
			if (__this_00 != (UnityEngine_Material_o *)0x0) {
				UnityEngine_Material__SetFloat(__this_00,"_Speed",speed);
				pUVar1 = this->ImgFuserBackground;
				if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
					UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false);
					pUVar1 = this->ImgFuserBackground;
					if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
						UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,true);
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

	// RVA: 0x54E150 Offset: 0x54D550 VA: 0x18054E150
	public void FlashStars(float startAlpha, float flashAlpha, float endAlpha, float len, AnimationCurve crv)
	{
		// Ghidra: void LevelUpUI__FlashStars(LevelUpUI_o *this, float startAlpha, float flashAlpha, float endAlpha, float len, UnityEngine_AnimationCurve_o *crv, MethodInfo *method)
		AnimCurveMgr_o *pAVar1;
		code *pcVar2;
		MEC_CoroutineHandle_o MVar3;
		Joint2D_o *__this_00;

		if (DAT_1834427a7 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834427a7 = '\x01';
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing == false) {
			if (crv == (UnityEngine_AnimationCurve_o *)0x0) {
				pAVar1 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar1 == (AnimCurveMgr_o *)0x0) goto LAB_18054e2db;
				crv = pAVar1->CrvPulse;
			}
			MVar3._id = (MEC_CoroutineHandle_Fields)this->_curFuserBGStarAnim._id;
			MEC_Timing__KillCoroutines(MVar3);
			if (DAT_1834427a8 == '\0') {
				FUN_1802b54c0(&LevelUpUI_<_FlashStars>d__216_TypeInfo);
				DAT_1834427a8 = '\x01';
			}
			__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_FlashStars>d__216_TypeInfo);
			Joint2D___ctor__ICF601(__this_00,0);
			if (__this_00 == (Joint2D_o *)0x0) {
	LAB_18054e2db:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			__this_00->fixedJoint2D = (UnityEngine_FixedJoint2D_o *)this;
			thunk_FUN_180331db0(&__this_00->fixedJoint2D,this);
			*(float *)&__this_00->gameObject = len;
			*(float *)((longlong)&__this_00->gameObject + 4) = startAlpha;
			*(float *)&__this_00->frictionJoint2D = flashAlpha;
			*(float *)&__this_00->distanceJoint2D = endAlpha;
			__this_00->hingeJoint2D = (UnityEngine_HingeJoint2D_o *)crv;
			thunk_FUN_180331db0(&__this_00->hingeJoint2D);
			MVar3 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
			this->_curFuserBGStarAnim._id = (int32_t)MVar3._id;
		}
		return;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_FlashStars>d__216))]
	// RVA: 0x55D7F0 Offset: 0x55CBF0 VA: 0x18055D7F0
	private IEnumerator<float> _FlashStars(float startAlpha, float flashAlpha, float endAlpha, float len, AnimationCurve crv)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___FlashStars(LevelUpUI_o *this, float startAlpha, float flashAlpha, float endAlpha, float len, UnityEngine_AnimationCurve_o *crv, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834427a8 == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_FlashStars>d__216_TypeInfo);
			DAT_1834427a8 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_FlashStars>d__216_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->fixedJoint2D = (UnityEngine_FixedJoint2D_o *)this;
			thunk_FUN_180331db0(&__this_00->fixedJoint2D,this);
			*(float *)&__this_00->gameObject = len;
			__this_00->hingeJoint2D = (UnityEngine_HingeJoint2D_o *)crv;
			*(float *)((longlong)&__this_00->gameObject + 4) = startAlpha;
			*(float *)&__this_00->frictionJoint2D = flashAlpha;
			*(float *)&__this_00->distanceJoint2D = endAlpha;
			thunk_FUN_180331db0(&__this_00->hingeJoint2D);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x54DFF0 Offset: 0x54D3F0 VA: 0x18054DFF0
	public void FlashBGSpeed(float startSpeed, float flashSpeed, float endSpeed, float len, AnimationCurve crv)
	{
		// Ghidra: void LevelUpUI__FlashBGSpeed(LevelUpUI_o *this, float startSpeed, float flashSpeed, float endSpeed, float len, UnityEngine_AnimationCurve_o *crv, MethodInfo *method)
		AnimCurveMgr_o *pAVar1;
		code *pcVar2;
		MEC_CoroutineHandle_o MVar3;
		Joint2D_o *__this_00;

		if (DAT_1834427a9 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834427a9 = '\x01';
		}
		if (crv == (UnityEngine_AnimationCurve_o *)0x0) {
			pAVar1 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar1 == (AnimCurveMgr_o *)0x0) goto LAB_18054e13e;
			crv = pAVar1->CrvPulse;
		}
		MVar3._id = (MEC_CoroutineHandle_Fields)this->_bgSpeedLerpAnim._id;
		MEC_Timing__KillCoroutines(MVar3);
		if (DAT_1834427aa == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_FlashBGSpeed>d__218_TypeInfo);
			DAT_1834427aa = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_FlashBGSpeed>d__218_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->fixedJoint2D = (UnityEngine_FixedJoint2D_o *)this;
			thunk_FUN_180331db0(&__this_00->fixedJoint2D,this);
			*(float *)&__this_00->gameObject = len;
			*(float *)((longlong)&__this_00->gameObject + 4) = startSpeed;
			*(float *)&__this_00->frictionJoint2D = flashSpeed;
			*(float *)&__this_00->distanceJoint2D = endSpeed;
			__this_00->hingeJoint2D = (UnityEngine_HingeJoint2D_o *)crv;
			thunk_FUN_180331db0(&__this_00->hingeJoint2D);
			MVar3 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
			this->_bgSpeedLerpAnim._id = (int32_t)MVar3._id;
			return;
		}
	LAB_18054e13e:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_FlashBGSpeed>d__218))]
	// RVA: 0x55D720 Offset: 0x55CB20 VA: 0x18055D720
	private IEnumerator<float> _FlashBGSpeed(float startSpeed, float flashSpeed, float endSpeed, float len, AnimationCurve crv)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___FlashBGSpeed(LevelUpUI_o *this, float startSpeed, float flashSpeed, float endSpeed, float len, UnityEngine_AnimationCurve_o *crv, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834427aa == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_FlashBGSpeed>d__218_TypeInfo);
			DAT_1834427aa = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_FlashBGSpeed>d__218_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->fixedJoint2D = (UnityEngine_FixedJoint2D_o *)this;
			thunk_FUN_180331db0(&__this_00->fixedJoint2D,this);
			*(float *)&__this_00->gameObject = len;
			__this_00->hingeJoint2D = (UnityEngine_HingeJoint2D_o *)crv;
			*(float *)((longlong)&__this_00->gameObject + 4) = startSpeed;
			*(float *)&__this_00->frictionJoint2D = flashSpeed;
			*(float *)&__this_00->distanceJoint2D = endSpeed;
			thunk_FUN_180331db0(&__this_00->hingeJoint2D);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x550FC0 Offset: 0x5503C0 VA: 0x180550FC0
	private void LerpBGSpeed(float tgtSpeed, float len)
	{
		// Ghidra: void LevelUpUI__LerpBGSpeed(LevelUpUI_o *this, float tgtSpeed, float len, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		Joint2D_o *__this_00;

		if (DAT_1834427ab == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834427ab = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_bgSpeedLerpAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		if (DAT_1834427ac == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_LerpBGSpeed>d__220_TypeInfo);
			DAT_1834427ac = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_LerpBGSpeed>d__220_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject);
			*(float *)((longlong)&__this_00->distanceJoint2D + 4) = tgtSpeed;
			*(float *)&__this_00->distanceJoint2D = len;
			MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
			this->_bgSpeedLerpAnim._id = (int32_t)MVar2._id;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_LerpBGSpeed>d__220))]
	// RVA: 0x55D8C0 Offset: 0x55CCC0 VA: 0x18055D8C0
	private IEnumerator<float> _LerpBGSpeed(float tgtSpeed, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___LerpBGSpeed(LevelUpUI_o *this, float tgtSpeed, float len, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834427ac == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_LerpBGSpeed>d__220_TypeInfo);
			DAT_1834427ac = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_LerpBGSpeed>d__220_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			*(float *)((longlong)&__this_00->distanceJoint2D + 4) = tgtSpeed;
			*(float *)&__this_00->distanceJoint2D = len;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_RevealFreeUpgrades>d__223))]
	// RVA: 0x55DC80 Offset: 0x55D080 VA: 0x18055DC80
	private IEnumerator<float> _RevealFreeUpgrades(bool isMoney)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___RevealFreeUpgrades(LevelUpUI_o *this, bool isMoney, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834427ad == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_RevealFreeUpgrades>d__223_TypeInfo);
			DAT_1834427ad = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RevealFreeUpgrades>d__223_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			*(bool *)&__this_00->distanceJoint2D = isMoney;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x55BB90 Offset: 0x55AF90 VA: 0x18055BB90
	private void SkipFreeUpgrades()
	{
		// Ghidra: void LevelUpUI__SkipFreeUpgrades(LevelUpUI_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		FreeUpgradeItem_array *pFVar2;
		SlidingPanel_o *pSVar3;
		UnityEngine_Vector3_StaticFields *pUVar4;
		PickupMgr_o *__this_00;
		FuserPickupObj_o *pFVar5;
		UnityEngine_UI_Image_o *pUVar6;
		AudioMgr_o *__this_01;
		InputMgr_o *__this_02;
		I2_Loc_Localize_o *__this_03;
		CoolButton_o *pCVar7;
		UnityEngine_Component_o *pUVar8;
		longlong lVar9;
		code *pcVar10;
		UnityEngine_Vector2_o dir;
		UnityEngine_Vector2_o dir_00;
		UnityEngine_GameObject_o *pUVar11;
		UnityEngine_Transform_o *pUVar12;
		UnityEngine_Material_o *__this_04;
		System_Collections_Generic_List_UpgradeChoice__o *pSVar13;
		uint uVar14;
		longlong lVar15;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_1834427ae == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9526/*"Whoa"*/);
			DAT_1834427ae = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_fuserAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		pSVar13 = this->_choices;
		if (pSVar13 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
			if (pSVar13->_size < 1) {
				pFVar2 = this->FuserItems;
				if (pFVar2 != (FreeUpgradeItem_array *)0x0) {
					if (*(int *)&pFVar2->max_length == 0) {
	LAB_18055c1f0:
						FUN_1802b5700();
						pcVar10 = (code *)swi(3);
						(*pcVar10)();
						return;
					}
					if ((pFVar2->m_Items[0] != (FreeUpgradeItem_o *)0x0) && (pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar2->m_Items[0]),pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar11,true);
						pFVar2 = this->FuserItems;
						if (pFVar2 != (FreeUpgradeItem_array *)0x0) {
							if (*(int *)&pFVar2->max_length == 0) goto LAB_18055c1f0;
							if (pFVar2->m_Items[0] != (FreeUpgradeItem_o *)0x0) {
								FreeUpgradeItem__InitMoney(pFVar2->m_Items[0],this->_numGoldGot);
								pFVar2 = this->FuserItems;
								if (pFVar2 != (FreeUpgradeItem_array *)0x0) {
									if (*(int *)&pFVar2->max_length == 0) goto LAB_18055c1f0;
									if (pFVar2->m_Items[0] != (FreeUpgradeItem_o *)0x0) {
										pSVar3 = (pFVar2->m_Items[0]->fields).Panel;
										if (DAT_183441c9c == '\0') {
											FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
											DAT_183441c9c = '\x01';
										}
										if (pSVar3 != (SlidingPanel_o *)0x0) {
											dir.y = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).y;
											dir.x = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).x;
											SlidingPanel__SetEntryPct(pSVar3,dir,1.0,0.5);
											pFVar2 = this->FuserItems;
											if (pFVar2 != (FreeUpgradeItem_array *)0x0) {
												if (*(int *)&pFVar2->max_length == 0) goto LAB_18055c1f0;
												if (pFVar2->m_Items[0] != (FreeUpgradeItem_o *)0x0) {
													pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pFVar2->m_Items[0]);
													if (DAT_183441c9d == '\0') {
														FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
														DAT_183441c9d = '\x01';
													}
													pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
													if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
														aUStack_38[0].x = (pUVar4->oneVector).x;
														aUStack_38[0].y = (pUVar4->oneVector).y;
														aUStack_38[0].z = (pUVar4->oneVector).z;
														UnityEngine_Transform__set_localScale(pUVar12,aUStack_38);
														if (this->_isFuserRevealed == false) {
															__this_00 = PickupMgr_TypeInfo->static_fields->I;
															if (__this_00 == (PickupMgr_o *)0x0) goto LAB_18055c1f6;
															PickupMgr__AddGold(__this_00,this->_numGoldGot);
														}
	LAB_18055be0f:
														pFVar5 = this->PreviewFuser;
														if (pFVar5 != (FuserPickupObj_o *)0x0) {
															FuserPickupObj__SetSpinRadius(pFVar5,0.05);
															pFVar5 = this->PreviewFuser;
															if (pFVar5 != (FuserPickupObj_o *)0x0) {
																FuserPickupObj__SetSize(pFVar5,0.025);
																MVar1._id = (MEC_CoroutineHandle_Fields)this->_bgSpeedLerpAnim._id;
																MEC_Timing__KillCoroutines(MVar1);
																if (DAT_1834427a5 == '\0') {
																	FUN_1802b54c0(&StringLiteral_15747/*"_StarsOpacity"*/);
																	DAT_1834427a5 = '\x01';
																}
																pUVar6 = this->ImgFuserBackground;
																if ((pUVar6 != (UnityEngine_UI_Image_o *)0x0) && (__this_04 = (UnityEngine_Material_o *)pUVar6->get_material() /*virtual slot 32*/,__this_04 != (UnityEngine_Material_o *)0x0)) {
																	UnityEngine_Material__SetFloat(__this_04,"_StarsOpacity",0.1);
																	pUVar6 = this->ImgFuserBackground;
																	if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
																		UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,false);
																		pUVar6 = this->ImgFuserBackground;
																		if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
																			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,true);
																			this->_fuserBGSpeed = 0.1;
																			__this_01 = AudioMgr_TypeInfo->static_fields->I;
																			if (__this_01 != (AudioMgr_o *)0x0) {
																				AudioMgr__StopEventInst(__this_01,(FMOD_Studio_EventInstance_o)this->_loopingSFX.handle);
																				MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_vbWaitAnim._id);
																				__this_02 = InputMgr_TypeInfo->static_fields->I;
																				if (__this_02 != (InputMgr_o *)0x0) {
																					InputMgr__StopVibration(__this_02);
																					__this_03 = this->LocGotTreasureContinue;
																					this->_isFuserRevealed = true;
																					if (__this_03 != (I2_Loc_Localize_o *)0x0) {
																						I2_Loc_Localize__SetTerm__ICF2(__this_03,"Whoa");
																						pCVar7 = this->BtnGotTreasureContinue;
																						if ((pCVar7 != (CoolButton_o *)0x0) && (pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar7),pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
																							UnityEngine_GameObject__SetActive(pUVar11,true);
																							pCVar7 = this->BtnGotTreasureContinue;
																							if (pCVar7 != (CoolButton_o *)0x0) {
																								pCVar7->Select(4) /*virtual slot 15*/;
																								this->super.DefaultFocus = (CoolSelectable_o *)this->BtnGotTreasureContinue;
																								thunk_FUN_180331db0(&this->super.DefaultFocus);
																								this->super._isAnimating = false;
																								this->_isRevealingFreeUpgrades = false;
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
			else {
				uVar14 = 0;
				if (pSVar13 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
					lVar15 = 0x20;
					while( true ) {
						if (pSVar13->_size <= (int)uVar14) goto LAB_18055be0f;
						pFVar2 = this->FuserItems;
						if (pFVar2 == (FreeUpgradeItem_array *)0x0) break;
						if (*(uint *)&pFVar2->max_length <= uVar14) goto LAB_18055c1f0;
						pUVar8 = *(UnityEngine_Component_o **)((longlong)pFVar2->m_Items + lVar15 + -0x20);
						if ((pUVar8 == (UnityEngine_Component_o *)0x0) || (pUVar11 = UnityEngine_Component__get_gameObject(pUVar8),pUVar11 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar11,true);
						pFVar2 = this->FuserItems;
						if (pFVar2 == (FreeUpgradeItem_array *)0x0) break;
						if (*(uint *)&pFVar2->max_length <= uVar14) goto LAB_18055c1f0;
						lVar9 = *(longlong *)((longlong)pFVar2->m_Items + lVar15 + -0x20);
						if (lVar9 == 0) break;
						pSVar3 = *(SlidingPanel_o **)(lVar9 + 0x30);
						if (DAT_183441d85 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
							DAT_183441d85 = '\x01';
						}
						if (pSVar3 == (SlidingPanel_o *)0x0) break;
						dir_00.y = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).y;
						dir_00.x = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).x;
						SlidingPanel__SetEntryPct(pSVar3,dir_00,1.0,0.5);
						pFVar2 = this->FuserItems;
						if (pFVar2 == (FreeUpgradeItem_array *)0x0) break;
						if (*(uint *)&pFVar2->max_length <= uVar14) goto LAB_18055c1f0;
						pUVar8 = *(UnityEngine_Component_o **)((longlong)pFVar2->m_Items + lVar15 + -0x20);
						if (pUVar8 == (UnityEngine_Component_o *)0x0) break;
						pUVar12 = UnityEngine_Component__get_transform(pUVar8);
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
						if (pUVar12 == (UnityEngine_Transform_o *)0x0) break;
						aUStack_38[0].x = (pUVar4->oneVector).x;
						aUStack_38[0].y = (pUVar4->oneVector).y;
						aUStack_38[0].z = (pUVar4->oneVector).z;
						UnityEngine_Transform__set_localScale(pUVar12,aUStack_38);
						pSVar13 = this->_choices;
						uVar14 = uVar14 + 1;
						lVar15 = lVar15 + 8;
						if (pSVar13 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) break;
					}
				}
			}
		}
	LAB_18055c1f6:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		(*pcVar10)();
		return;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_RevealFusion>d__225))]
	// RVA: 0x55DD00 Offset: 0x55D100 VA: 0x18055DD00
	private IEnumerator<float> _RevealFusion()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___RevealFusion(LevelUpUI_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834427af == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_RevealFusion>d__225_TypeInfo);
			DAT_1834427af = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RevealFusion>d__225_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x5594D0 Offset: 0x5588D0 VA: 0x1805594D0
	public void SelectComboComponent(ComboSelectItem item)
	{
		// Ghidra: void LevelUpUI__SelectComboComponent(LevelUpUI_o *this, ComboSelectItem_o *item, MethodInfo *method)
		System_Collections_Generic_List_ComboSelectItem__o *pSVar1;
		code *pcVar2;
		CoolButton_o *pCVar3;

		if (DAT_1834427b0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_get_Count__);
			DAT_1834427b0 = '\x01';
		}
		if (this->_isRevealingCombo != false) {
			return;
		}
		if (item == (ComboSelectItem_o *)0x0) goto LAB_180559678;
		if (item->IsSelected == false) {
			ComboSelectItem__SetSelected(item,true,true);
			if (this->_selectedComboBtns == (System_Collections_Generic_List_ComboSelectItem__o *)0x0) goto LAB_180559678;
			FUN_180001f30();
			pSVar1 = this->_selectedComboBtns;
			if (pSVar1 == (System_Collections_Generic_List_ComboSelectItem__o *)0x0) goto LAB_180559678;
			if (1 < pSVar1->_size) {
				this->super.DefaultFocus = (CoolSelectable_o *)this->BtnGotTreasureContinue;
				thunk_FUN_180331db0(&this->super.DefaultFocus);
				pCVar3 = (CoolButton_o *)this->super.DefaultFocus;
	LAB_1805595f8:
				if (pCVar3 == (CoolButton_o *)0x0) goto LAB_180559678;
				(*(pCVar3->klass->vtable)._15_Select.methodPtr)();
			}
		}
		else {
			ComboSelectItem__SetSelected(item,false,true);
			pSVar1 = this->_selectedComboBtns;
			if (pSVar1 == (System_Collections_Generic_List_ComboSelectItem__o *)0x0) goto LAB_180559678;
			System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)item,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<ComboSelectItem>_Remove__);
			pSVar1 = this->_selectedComboBtns;
			if (pSVar1 == (System_Collections_Generic_List_ComboSelectItem__o *)0x0) goto LAB_180559678;
			if (pSVar1->_size == 1) {
				this->super.DefaultFocus = (CoolSelectable_o *)this->SelectComboSelectable;
				thunk_FUN_180331db0(&this->super.DefaultFocus);
				pCVar3 = item->Btn;
				goto LAB_1805595f8;
			}
		}
		if (DAT_1834427b1 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_get_Count__);
			DAT_1834427b1 = '\x01';
		}
		pSVar1 = this->_selectedComboBtns;
		if ((pSVar1 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) && (pCVar3 = this->BtnGotTreasureContinue, pCVar3 != (CoolButton_o *)0x0)) {
			if (pSVar1->_size != 2) {
				CoolButton__SetInteractable(pCVar3,false,false);
				return;
			}
			CoolButton__SetInteractable(pCVar3,true,false);
			return;
		}
	LAB_180559678:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x558090 Offset: 0x557490 VA: 0x180558090
	private void RefreshComboBtn()
	{
		// Ghidra: void LevelUpUI__RefreshComboBtn(LevelUpUI_o *this, MethodInfo *method)
		System_Collections_Generic_List_ComboSelectItem__o *pSVar1;
		CoolButton_o *__this_00;
		code *pcVar2;

		if (DAT_1834427b1 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_get_Count__);
			DAT_1834427b1 = '\x01';
		}
		pSVar1 = this->_selectedComboBtns;
		if ((pSVar1 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) && (__this_00 = this->BtnGotTreasureContinue, __this_00 != (CoolButton_o *)0x0)) {
			if (pSVar1->_size != 2) {
				CoolButton__SetInteractable(__this_00,false,false);
				return;
			}
			CoolButton__SetInteractable(__this_00,true,false);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x55C200 Offset: 0x55B600 VA: 0x18055C200
	private void SkipRevealFusion()
	{
		// Ghidra: void LevelUpUI__SkipRevealFusion(LevelUpUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		MEC_CoroutineHandle_o MVar2;
		int32_t iVar3;
		AudioMgr_o *pAVar4;
		PartSys_o *pPVar5;
		UnityEngine_UI_Image_o *pUVar6;
		UnityEngine_Component_o *__this_00;
		System_Collections_Generic_List_ComboSelectItem__o *pSVar7;
		FreeUpgradeItem_o *__this_01;
		UnityEngine_RectTransform_o *pUVar8;
		BattleSaveData_o *pBVar9;
		System_Collections_Generic_List_HeroInst__o *pSVar10;
		System_Collections_Generic_List_T__o *__this_02;
		System_Object_array *pSVar11;
		EquipmentInfoPanel_o *pEVar12;
		UnityEngine_CanvasGroup_o *pUVar13;
		UnityEngine_UI_ScrollRect_o *__this_03;
		System_Collections_Generic_List_LBEntry__o *__this_04;
		CoolButton_o *pCVar14;
		UnityEngine_Vector3_StaticFields *pUVar15;
		SlidingPanel_o *__this_05;
		FuserPickupObj_o *pFVar16;
		I2_Loc_Localize_o *pIVar17;
		TMPro_TextMeshProUGUI_o *pTVar18;
		ColorMgr_o *__this_06;
		InputMgr_o *__this_07;
		code *pcVar19;
		UnityEngine_Vector2_o dir;
		MethodInfo *pMVar20;
		UnityEngine_GameObject_o *pUVar21;
		FreeUpgradeItem_array *pFVar22;
		int64_t iVar23;
		HeroInst_o *toCopy;
		HeroInst_o *__this_08;
		Joint2D_o *pJVar24;
		UnityEngine_Transform_o *__this_09;
		UnityEngine_Color_o *pUVar25;
		UnityEngine_Material_o *__this_10;
		uint uVar26;
		longlong lVar27;
		undefined auStack_48 [12];
		float fStack_3c;
		UpgradeInfo_o *pUStack_38;

		if (DAT_1834427b2 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&HeroInst_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10606/*"event:/ui/fuser_reveal_evolution"*/);
			FUN_1802b54c0(&StringLiteral_9526/*"Whoa"*/);
			DAT_1834427b2 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_fuserAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		pAVar4 = AudioMgr_TypeInfo->static_fields->I;
		if (pAVar4 != (AudioMgr_o *)0x0) {
			AudioMgr__StopEventInst(pAVar4,(FMOD_Studio_EventInstance_o)this->_loopingSFX.handle);
			pPVar5 = this->PartSysFuserSparks;
			if (pPVar5 != (PartSys_o *)0x0) {
				pPVar5->Stop() /*virtual slot 9*/;
				pAVar4 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar4 != (AudioMgr_o *)0x0) {
					AudioMgr__PlayEvent(pAVar4,"event:/ui/fuser_reveal_evolution",(UnityEngine_Transform_o *)0x0,1.0);
					pUVar6 = this->ImgFuserBackgroundGlow;
					if ((pUVar6 != (UnityEngine_UI_Image_o *)0x0) && (pUVar21 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6),pUVar21 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar21,true);
						pFVar22 = this->FuserItems;
						uVar26 = 0;
						if (pFVar22 != (FreeUpgradeItem_array *)0x0) {
							lVar27 = 0x20;
							while ((int)uVar26 < *(int *)&pFVar22->max_length) {
								pFVar22 = this->FuserItems;
								if (pFVar22 == (FreeUpgradeItem_array *)0x0) goto LAB_18055cd69;
								if (*(uint *)&pFVar22->max_length <= uVar26) goto LAB_18055cd63;
								__this_00 = *(UnityEngine_Component_o **)((longlong)pFVar22->m_Items + lVar27 + -0x20);
								if ((__this_00 == (UnityEngine_Component_o *)0x0) || (pUVar21 = UnityEngine_Component__get_gameObject(__this_00),pUVar21 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18055cd69;
								UnityEngine_GameObject__SetActive(pUVar21,false);
								pFVar22 = this->FuserItems;
								uVar26 = uVar26 + 1;
								lVar27 = lVar27 + 8;
								if (pFVar22 == (FreeUpgradeItem_array *)0x0) goto LAB_18055cd69;
							}
							MVar2._id = (MEC_CoroutineHandle_Fields)this->_fuserXfmAnim._id;
							MEC_Timing__KillCoroutines(MVar2);
							pFVar22 = this->FuserItems;
							if (pFVar22 != (FreeUpgradeItem_array *)0x0) {
								if (*(int *)&pFVar22->max_length == 0) {
	LAB_18055cd63:
									FUN_1802b5700();
									pcVar19 = (code *)swi(3);
									(*pcVar19)();
									return;
								}
								if ((pFVar22->m_Items[0] == (FreeUpgradeItem_o *)0x0) || (pUVar21 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar22->m_Items[0]),pUVar21 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18055cd69;
								UnityEngine_GameObject__SetActive(pUVar21,true);
								if (this->_selectedFuserOption == 2) {
									__this_04 = (System_Collections_Generic_List_LBEntry__o *)this->_availMerges;
									if (__this_04 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_18055cd69;
									System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_48,__this_04,this->_selectedEvoIdx,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
									pFVar22 = this->FuserItems;
									if (pFVar22 == (FreeUpgradeItem_array *)0x0) goto LAB_18055cd69;
									if (*(int *)&pFVar22->max_length == 0) goto LAB_18055cd63;
									if (pFVar22->m_Items[0] == (FreeUpgradeItem_o *)0x0) goto LAB_18055cd69;
									FreeUpgradeItem__InitEvolution(pFVar22->m_Items[0],pUStack_38);
									pEVar12 = this->EvoInfPanel;
									if (pEVar12 == (EquipmentInfoPanel_o *)0x0) goto LAB_18055cd69;
									EquipmentInfoPanel__SetUpgrade(pEVar12,pUStack_38,0);
									pUVar13 = this->GrpEvoInfo;
									if ((pUVar13 == (UnityEngine_CanvasGroup_o *)0x0) || (pUVar21 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar13),pUVar21 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18055cd69;
									UnityEngine_GameObject__SetActive(pUVar21,true);
									pUVar13 = this->GrpEvoInfo;
									if (pUVar13 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18055cd69;
									UnityEngine_CanvasGroup__set_alpha(pUVar13,0.0);
									LevelUpUI__CheckEvoAch(this,pUStack_38);
									if (DAT_1834427b4 == '\0') {
										FUN_1802b54c0(&LevelUpUI_<_RefreshEvoPanel>d__230_TypeInfo);
										DAT_1834427b4 = '\x01';
									}
									pJVar24 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RefreshEvoPanel>d__230_TypeInfo);
									Joint2D___ctor__ICF601(pJVar24,0);
									if (pJVar24 == (Joint2D_o *)0x0) goto LAB_18055cd69;
									pJVar24->gameObject = (UnityEngine_GameObject_o *)this;
									thunk_FUN_180331db0(&pJVar24->gameObject);
									MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pJVar24);
									pUVar8 = this->XfmFuser;
									if (pUVar8 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18055cd69;
									UnityEngine_RectTransform__set_anchoredPosition(pUVar8,(UnityEngine_Vector2_o)0xc30c0000);
								}
								else if (this->_selectedFuserOption == 1) {
									pUVar21 = this->WrapperSelectCombo;
									if (pUVar21 == (UnityEngine_GameObject_o *)0x0) goto LAB_18055cd69;
									UnityEngine_GameObject__SetActive(pUVar21,false);
									pFVar22 = this->FuserItems;
									if (pFVar22 == (FreeUpgradeItem_array *)0x0) goto LAB_18055cd69;
									if (*(int *)&pFVar22->max_length == 0) goto LAB_18055cd63;
									pSVar7 = this->_selectedComboBtns;
									__this_01 = pFVar22->m_Items[0];
									if ((pSVar7 == (System_Collections_Generic_List_ComboSelectItem__o *)0x0) || (iVar23 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__), iVar23 == 0)) goto LAB_18055cd69;
									pSVar7 = this->_selectedComboBtns;
									iVar3 = *(int32_t *)(iVar23 + 0x28);
									if ((pSVar7 == (System_Collections_Generic_List_ComboSelectItem__o *)0x0) || ((iVar23 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__), iVar23 == 0 || (__this_01 == (FreeUpgradeItem_o *)0x0)))) goto LAB_18055cd69;
									FreeUpgradeItem__InitCombo(__this_01,iVar3,*(int32_t *)(iVar23 + 0x28));
									pUVar8 = this->XfmFuser;
									if (pUVar8 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18055cd69;
									UnityEngine_RectTransform__set_anchoredPosition(pUVar8,(UnityEngine_Vector2_o)0xc30c0000);
									pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
									if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_18055cd69;
									pSVar7 = this->_selectedComboBtns;
									pSVar10 = pBVar9->Heroes;
									if (((pSVar7 == (System_Collections_Generic_List_ComboSelectItem__o *)0x0) || (iVar23 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__), iVar23 == 0)) || (pSVar10 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_18055cd69;
									toCopy = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar10,*(int32_t *)(iVar23 + 0x28),(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
									__this_08 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
									HeroInst___ctor(__this_08,toCopy,false);
									if (__this_08 == (HeroInst_o *)0x0) goto LAB_18055cd69;
									__this_02 = (System_Collections_Generic_List_T__o *)__this_08->super.CombinedHeroes;
									pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
									if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_18055cd69;
									pSVar10 = pBVar9->Heroes;
									pSVar7 = this->_selectedComboBtns;
									if (((pSVar7 == (System_Collections_Generic_List_ComboSelectItem__o *)0x0) || (iVar23 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__), iVar23 == 0)) || ((pSVar10 == (System_Collections_Generic_List_HeroInst__o *)0x0 || ((iVar23 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar10,*(int32_t *)(iVar23 + 0x28),(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),pMVar20 = Method_System_Collections_Generic_List<HeroType>_Add__, iVar23 == 0 || (iVar3 = *(int32_t *)(iVar23 + 0x20),__this_02 == (System_Collections_Generic_List_T__o *)0x0)))))) goto LAB_18055cd69;
									piVar1 = &__this_02->_version;
									*piVar1 = *piVar1 + 1;
									pSVar11 = __this_02->_items;
									if (pSVar11 == (System_Object_array *)0x0) goto LAB_18055cd69;
									uVar26 = __this_02->_size;
									if (uVar26 < *(uint *)&pSVar11->max_length) {
										__this_02->_size = uVar26 + 1;
										if (*(uint *)&pSVar11->max_length <= uVar26) goto LAB_18055cd63;
										*(int32_t *)((longlong)pSVar11->m_Items + (longlong)(int)uVar26 * 4) = iVar3;
									}
									else {
										System_Collections_Generic_List<Int32Enum>__AddWithResize(__this_02,iVar3,(MethodInfo_13AF760 *)pMVar20->klass->rgctx_data[0xe].method);
									}
									pEVar12 = this->EvoInfPanel;
									if (pEVar12 == (EquipmentInfoPanel_o *)0x0) goto LAB_18055cd69;
									EquipmentInfoPanel__SetHero(pEVar12,__this_08);
									pUVar13 = this->GrpEvoInfo;
									if ((pUVar13 == (UnityEngine_CanvasGroup_o *)0x0) || (pUVar21 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar13),pUVar21 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18055cd69;
									UnityEngine_GameObject__SetActive(pUVar21,true);
									pUVar13 = this->GrpEvoInfo;
									if (pUVar13 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18055cd69;
									UnityEngine_CanvasGroup__set_alpha(pUVar13,1.0);
									__this_03 = this->ScrlEvoInf;
									if (__this_03 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_18055cd69;
									UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(__this_03,1.0);
									if (DAT_1834427b4 == '\0') {
										FUN_1802b54c0(&LevelUpUI_<_RefreshEvoPanel>d__230_TypeInfo);
										DAT_1834427b4 = '\x01';
									}
									pJVar24 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RefreshEvoPanel>d__230_TypeInfo);
									Joint2D___ctor__ICF601(pJVar24,0);
									if (pJVar24 == (Joint2D_o *)0x0) goto LAB_18055cd69;
									pJVar24->gameObject = (UnityEngine_GameObject_o *)this;
									thunk_FUN_180331db0(&pJVar24->gameObject);
									MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pJVar24);
								}
								pCVar14 = this->BtnGotTreasureContinue;
								if (pCVar14 != (CoolButton_o *)0x0) {
									CoolButton__SetInteractable(pCVar14,true,false);
									pFVar22 = this->FuserItems;
									if (pFVar22 != (FreeUpgradeItem_array *)0x0) {
										if (*(int *)&pFVar22->max_length == 0) goto LAB_18055cd63;
										if ((pFVar22->m_Items[0] != (FreeUpgradeItem_o *)0x0) && (pUVar8 = (pFVar22->m_Items[0]->fields).Xfm,pUVar8 != (UnityEngine_RectTransform_o *)0x0)) {
											UnityEngine_RectTransform__set_anchoredPosition(pUVar8,(UnityEngine_Vector2_o)0x0);
											pFVar22 = this->FuserItems;
											if (pFVar22 != (FreeUpgradeItem_array *)0x0) {
												if (*(int *)&pFVar22->max_length == 0) goto LAB_18055cd63;
												if (pFVar22->m_Items[0] != (FreeUpgradeItem_o *)0x0) {
													__this_09 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pFVar22->m_Items[0]);
													if (DAT_183441c9d == '\0') {
														FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
														DAT_183441c9d = '\x01';
													}
													pUVar15 = UnityEngine_Vector3_TypeInfo->static_fields;
													if (__this_09 != (UnityEngine_Transform_o *)0x0) {
														auStack_48._0_4_ = (int32_t)(pUVar15->oneVector).x;
														auStack_48._4_4_ = (pUVar15->oneVector).y;
														auStack_48._8_4_ = (pUVar15->oneVector).z;
														UnityEngine_Transform__set_localScale(__this_09,(UnityEngine_Vector3_o *)auStack_48);
														pFVar22 = this->FuserItems;
														if (pFVar22 != (FreeUpgradeItem_array *)0x0) {
															if (*(int *)&pFVar22->max_length == 0) goto LAB_18055cd63;
															if (pFVar22->m_Items[0] != (FreeUpgradeItem_o *)0x0) {
																__this_05 = (pFVar22->m_Items[0]->fields).Panel;
																if (DAT_183441c9c == '\0') {
																	FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
																	DAT_183441c9c = '\x01';
																}
																if (__this_05 != (SlidingPanel_o *)0x0) {
																	dir.y = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).y;
																	dir.x = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).x;
																	SlidingPanel__SetEntryPct(__this_05,dir,1.0,1.0);
																	pFVar16 = this->PreviewFuser;
																	if (pFVar16 != (FuserPickupObj_o *)0x0) {
																		pFVar16->SpinSpeed = 0.5;
																		pFVar16 = this->PreviewFuser;
																		if (pFVar16 != (FuserPickupObj_o *)0x0) {
																			FuserPickupObj__SetSpinRadius(pFVar16,0.4);
																			pFVar16 = this->PreviewFuser;
																			if (pFVar16 != (FuserPickupObj_o *)0x0) {
																				FuserPickupObj__SetSize(pFVar16,0.05);
																				pIVar17 = this->LocTitleMain;
																				if ((pIVar17 != (I2_Loc_Localize_o *)0x0) && (pUVar21 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar17),pUVar21 != (UnityEngine_GameObject_o *)0x0)) {
																					UnityEngine_GameObject__SetActive(pUVar21,true);
																					pTVar18 = this->TxtTitleMain;
																					__this_06 = ColorMgr_TypeInfo->static_fields->I;
																					if ((__this_06 != (ColorMgr_o *)0x0) && (pUVar25 = ColorMgr__GetColor((UnityEngine_Color_o *)auStack_48,__this_06,4),pTVar18 != (TMPro_TextMeshProUGUI_o *)0x0)) {
																						auStack_48._0_4_ = (int32_t)pUVar25->r;
																						auStack_48._4_4_ = pUVar25->g;
																						auStack_48._8_4_ = pUVar25->b;
																						fStack_3c = pUVar25->a;
																						(*(pTVar18->klass->vtable)._23_set_color.methodPtr)(pTVar18);
																						MVar2._id = (MEC_CoroutineHandle_Fields)this->_bgSpeedLerpAnim._id;
																						MEC_Timing__KillCoroutines(MVar2);
																						if (DAT_1834427a5 == '\0') {
																							FUN_1802b54c0(&StringLiteral_15747/*"_StarsOpacity"*/);
																							DAT_1834427a5 = '\x01';
																						}
																						pUVar6 = this->ImgFuserBackground;
																						if ((pUVar6 != (UnityEngine_UI_Image_o *)0x0) && (__this_10 = (UnityEngine_Material_o *)pUVar6->get_material() /*virtual slot 32*/,__this_10 != (UnityEngine_Material_o *)0x0)) {
																							UnityEngine_Material__SetFloat(__this_10,"_StarsOpacity",0.1);
																							pUVar6 = this->ImgFuserBackground;
																							if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
																								UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,false);
																								pUVar6 = this->ImgFuserBackground;
																								if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
																									UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,true);
																									this->_fuserBGSpeed = 0.1;
																									__this_07 = InputMgr_TypeInfo->static_fields->I;
																									if (__this_07 != (InputMgr_o *)0x0) {
																										InputMgr__StopVibration(__this_07);
																										MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_vbWaitAnim._id);
																										pIVar17 = this->LocGotTreasureContinue;
																										this->_isFuserRevealed = true;
																										this->_isRevealingEvo = false;
																										this->_isRevealingCombo = false;
																										if (pIVar17 != (I2_Loc_Localize_o *)0x0) {
																											I2_Loc_Localize__SetTerm__ICF2(pIVar17,"Whoa");
																											this->super.DefaultFocus = (CoolSelectable_o *)this->BtnGotTreasureContinue;
																											thunk_FUN_180331db0(&this->super.DefaultFocus);
																											pCVar14 = this->BtnGotTreasureContinue;
																											if ((pCVar14 != (CoolButton_o *)0x0) && (pUVar21 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar14),pUVar21 != (UnityEngine_GameObject_o *)0x0)) {
																											UnityEngine_GameObject__SetActive(pUVar21,true);
																											pCVar14 = this->BtnGotTreasureContinue;
																											if (pCVar14 != (CoolButton_o *)0x0) {
																												pCVar14->Select(4) /*virtual slot 15*/;
																												this->super._isAnimating = false;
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
	LAB_18055cd69:
		FUN_1802b5710();
		pcVar19 = (code *)swi(3);
		(*pcVar19)();
		return;
	}

	// RVA: 0x54D840 Offset: 0x54CC40 VA: 0x18054D840
	private void CheckEvoAch(UpgradeInfo evoInf)
	{
		// Ghidra: void LevelUpUI__CheckEvoAch(LevelUpUI_o *this, UpgradeInfo_o *evoInf, MethodInfo *method)
		AchMgr_o *pAVar1;
		UpgradeInfo_c *pUVar2;
		code *pcVar3;
		int iVar4;

		if (DAT_1834427b3 == '\0') {
			FUN_1802b54c0(&AchMgr_TypeInfo);
			DAT_1834427b3 = '\x01';
		}
		pAVar1 = AchMgr_TypeInfo->static_fields->I;
		if ((pAVar1 != (AchMgr_o *)0x0) && (AchMgr__Earn(pAVar1,0x20), evoInf != (UpgradeInfo_o *)0x0)) {
			iVar4 = evoInf->GetUpgradeType() /*virtual slot 9*/;
			pUVar2 = evoInf->klass;
			if (iVar4 == 0) {
				iVar4 = (*(pUVar2->vtable)._10_GetIdx.methodPtr)(evoInf,(pUVar2->vtable)._10_GetIdx.method);
				if (iVar4 == 0x1b) {
					pAVar1 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar1 != (AchMgr_o *)0x0) {
						AchMgr__Earn(pAVar1,0x22);
						return;
					}
				}
				else if (iVar4 == 0x1c) {
					pAVar1 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar1 != (AchMgr_o *)0x0) {
						AchMgr__Earn(pAVar1,0x23);
						return;
					}
				}
				else {
					if (iVar4 != 0x2b) {
						return;
					}
					pAVar1 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar1 != (AchMgr_o *)0x0) {
						AchMgr__Earn(pAVar1,0x24);
						return;
					}
				}
			}
			else {
				iVar4 = (*(pUVar2->vtable)._9_GetUpgradeType.methodPtr)(evoInf,(pUVar2->vtable)._9_GetUpgradeType.method);
				if (iVar4 != 1) {
					return;
				}
				iVar4 = evoInf->GetIdx() /*virtual slot 10*/;
				if (iVar4 == 0x25) {
					pAVar1 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar1 != (AchMgr_o *)0x0) {
						AchMgr__Earn(pAVar1,0x26);
						return;
					}
				}
				else {
					if (iVar4 != 0x26) {
						return;
					}
					pAVar1 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar1 != (AchMgr_o *)0x0) {
						AchMgr__Earn(pAVar1,0x25);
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

	[IteratorStateMachine(typeof(LevelUpUI.<_RefreshEvoPanel>d__230))]
	// RVA: 0x55D9D0 Offset: 0x55CDD0 VA: 0x18055D9D0
	private IEnumerator<float> _RefreshEvoPanel()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___RefreshEvoPanel(LevelUpUI_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834427b4 == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_RefreshEvoPanel>d__230_TypeInfo);
			DAT_1834427b4 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RefreshEvoPanel>d__230_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x54F1E0 Offset: 0x54E5E0 VA: 0x18054F1E0
	public int GetIgnoreValue()
	{
		// Ghidra: int32_t LevelUpUI__GetIgnoreValue__ICF4(LevelUpUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0x32;
	}

	// RVA: 0x54DD10 Offset: 0x54D110 VA: 0x18054DD10
	private void ConfirmIgnoreFuser()
	{
		// Ghidra: void LevelUpUI__ConfirmIgnoreFuser(LevelUpUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		System_Guid_o *pSVar2;
		uint uVar3;
		PickupMgr_o *__this_00;
		BattleSaveData_o *pBVar4;
		System_Collections_Generic_List_Guid__o *__this_01;
		System_Collections_Generic_List_Guid__o *__this_02;
		System_Guid_array *pSVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		System_Collections_Generic_List_HeroCombo__o *pSVar8;
		int index;
		System_Guid_o SStack_28;
		System_Guid_o SStack_18;

		if (DAT_1834427b5 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Item__);
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			DAT_1834427b5 = '\x01';
		}
		__this_00 = PickupMgr_TypeInfo->static_fields->I;
		if (__this_00 != (PickupMgr_o *)0x0) {
			PickupMgr__AddGold(__this_00,0x32);
			pSVar8 = this->_availHCombos;
			index = 0;
			if (pSVar8 != (System_Collections_Generic_List_HeroCombo__o *)0x0) {
				while( true ) {
					if (pSVar8->_size <= index) {
						LevelUpUI__CloseLevelUp(this);
						return;
					}
					pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar4 == (BattleSaveData_o *)0x0) break;
					__this_01 = (System_Collections_Generic_List_Guid__o *)this->_availHCombos;
					__this_02 = (System_Collections_Generic_List_Guid__o *)pBVar4->IgnoredFusions;
					if ((__this_01 == (System_Collections_Generic_List_Guid__o *)0x0) || (System_Collections_Generic_List<Guid>__get_Item(&SStack_28,__this_01,index,(MethodInfo_1351840 *)Method_System_Collections_Generic_List<HeroCombo>_get_Item__),pMVar7 = Method_System_Collections_Generic_List<HeroCombo>_Add__,__this_02 == (System_Collections_Generic_List_Guid__o *)0x0)) break;
					piVar1 = &__this_02->_version;
					*piVar1 = *piVar1 + 1;
					pSVar5 = __this_02->_items;
					if (pSVar5 == (System_Guid_array *)0x0) break;
					uVar3 = __this_02->_size;
					if (uVar3 < *(uint *)&pSVar5->max_length) {
						__this_02->_size = uVar3 + 1;
						if (*(uint *)&pSVar5->max_length <= uVar3) {
							FUN_1802b5700();
							pcVar6 = (code *)swi(3);
							(*pcVar6)();
							return;
						}
						pSVar2 = pSVar5->m_Items + (int)uVar3;
						pSVar2->_a = SStack_28._a;
						pSVar2->_b = SStack_28._b;
						pSVar2->_c = SStack_28._c;
						pSVar2->_d = SStack_28._d;
						pSVar2->_e = SStack_28._e;
						pSVar2->_f = SStack_28._f;
						pSVar2->_g = SStack_28._g;
						pSVar2->_h = SStack_28._h;
						pSVar2->_i = SStack_28._i;
						pSVar2->_j = SStack_28._j;
						pSVar2->_k = SStack_28._k;
					}
					else {
						SStack_18._a = SStack_28._a;
						SStack_18._b = SStack_28._b;
						SStack_18._c = SStack_28._c;
						SStack_18._d = SStack_28._d;
						SStack_18._e = SStack_28._e;
						SStack_18._f = SStack_28._f;
						SStack_18._g = SStack_28._g;
						SStack_18._h = SStack_28._h;
						SStack_18._i = SStack_28._i;
						SStack_18._j = SStack_28._j;
						SStack_18._k = SStack_28._k;
						System_Collections_Generic_List<Guid>__AddWithResize(__this_02,&SStack_18,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
					}
					pSVar8 = this->_availHCombos;
					index = index + 1;
					if (pSVar8 == (System_Collections_Generic_List_HeroCombo__o *)0x0) break;
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x54DD00 Offset: 0x54D100 VA: 0x18054DD00
	private void ConfirmIgnoreBonus()
	{
		// Ghidra: void LevelUpUI__ConfirmIgnoreBonus(LevelUpUI_o *this, MethodInfo *method)
		LevelUpUI__CloseLevelUp(this);
		return;
	}

	// RVA: 0x558100 Offset: 0x557500 VA: 0x180558100
	private void RefreshCurEquipment()
	{
		// Ghidra: void LevelUpUI__RefreshCurEquipment(LevelUpUI_o *this, MethodInfo *method)
		CharBattleInst_o *pCVar1;
		BattleSaveData_o *pBVar2;
		System_Collections_Generic_List_HeroInst__o *pSVar3;
		BuildingMgr_o *pBVar4;
		System_Collections_Generic_List_PassiveInst__o *pSVar5;
		code *pcVar6;
		bool bVar7;
		int32_t iVar8;
		LevelUpCurEquipItem_array *pLVar9;
		UnityEngine_GameObject_o *pUVar10;
		HeroInst_o *pHVar11;
		PassiveInst_o *pPVar12;
		PetDisplayItemBattle_array *pPVar13;
		LevelUpCurEquipItem_o *pLVar14;
		UnityEngine_Component_o *pUVar15;
		uint uVar16;
		longlong lVar17;
		longlong lVar18;
		int iVar19;
		uint uVar20;

		if (DAT_1834427b6 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834427b6 = '\x01';
		}
		pLVar9 = this->CurHeroItems;
		uVar20 = 0;
		uVar16 = 0;
		if (pLVar9 != (LevelUpCurEquipItem_array *)0x0) {
			lVar18 = 0x20;
			lVar17 = 0x20;
			do {
				if (*(int *)&pLVar9->max_length <= (int)uVar16) {
					pLVar9 = this->CurPassiveItems;
					uVar16 = 0;
					if (pLVar9 != (LevelUpCurEquipItem_array *)0x0) {
						lVar17 = 0x20;
						goto LAB_180558572;
					}
					break;
				}
				pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
				if (pCVar1 == (CharBattleInst_o *)0x0) break;
				bVar7 = CharBattleInst__HasProp(pCVar1,0xe);
				if (bVar7) {
					iVar8 = StatUtl__GetMaxHeroes();
					if ((int)uVar16 < iVar8) {
						pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
						if ((pBVar2 == (BattleSaveData_o *)0x0) || (pSVar3 = pBVar2->Heroes,pSVar3 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
						pLVar9 = this->CurHeroItems;
						if ((int)uVar16 < pSVar3->_size) goto LAB_180558247;
	LAB_1805584eb:
						if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
						if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
						pUVar15 = *(UnityEngine_Component_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
						if ((pUVar15 == (UnityEngine_Component_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject(pUVar15),pUVar10 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar10,true);
						pLVar9 = this->CurHeroItems;
						if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
						if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
						pLVar14 = *(LevelUpCurEquipItem_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
					}
					else {
						pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
						if (pBVar4 == (BuildingMgr_o *)0x0) break;
						pLVar9 = this->CurHeroItems;
						if (pBVar4->NumBallSlots <= (int)uVar16) goto LAB_180558331;
						if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
						if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
						pUVar15 = *(UnityEngine_Component_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
						if ((pUVar15 == (UnityEngine_Component_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject(pUVar15),pUVar10 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar10,true);
						pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
						if ((pBVar2 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar2->Passives,pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) break;
						pLVar9 = this->CurHeroItems;
						if ((int)(uVar16 - 2) < pSVar5->_size) {
							if (pLVar9 != (LevelUpCurEquipItem_array *)0x0) {
								if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
								pLVar14 = *(LevelUpCurEquipItem_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
								pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
								if (((pBVar2 != (BattleSaveData_o *)0x0) && (pSVar5 = pBVar2->Passives,pSVar5 != (System_Collections_Generic_List_PassiveInst__o *)0x0)) && (pPVar12 = (PassiveInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,uVar16 - 2,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__), pLVar14 != (LevelUpCurEquipItem_o *)0x0)) {
									LevelUpCurEquipItem__Init(pLVar14,uVar16 - 2,pPVar12);
									goto LAB_1805582ee;
								}
							}
							break;
						}
						if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
						if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
						pLVar14 = *(LevelUpCurEquipItem_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
					}
					if (pLVar14 == (LevelUpCurEquipItem_o *)0x0) break;
					LevelUpCurEquipItem__InitEmpty(pLVar14);
				}
				else {
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if ((pBVar2 == (BattleSaveData_o *)0x0) || (pSVar3 = pBVar2->Heroes,pSVar3 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
					if ((int)uVar16 < pSVar3->_size) {
						pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
						if (pBVar4 == (BuildingMgr_o *)0x0) break;
						if (pBVar4->NumBallSlots <= (int)uVar16) goto LAB_18055830b;
						pLVar9 = this->CurHeroItems;
	LAB_180558247:
						if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
						if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
						pUVar15 = *(UnityEngine_Component_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
						if ((pUVar15 == (UnityEngine_Component_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject(pUVar15),pUVar10 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar10,true);
						pLVar9 = this->CurHeroItems;
						if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
						if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
						pLVar14 = *(LevelUpCurEquipItem_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
						pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
						if (((pBVar2 == (BattleSaveData_o *)0x0) || (pSVar3 = pBVar2->Heroes,pSVar3 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (pHVar11 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,uVar16,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),pLVar14 == (LevelUpCurEquipItem_o *)0x0)) break;
						LevelUpCurEquipItem__Init(pLVar14,uVar16,pHVar11);
					}
					else {
	LAB_18055830b:
						pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
						if (pBVar4 == (BuildingMgr_o *)0x0) break;
						pLVar9 = this->CurHeroItems;
						if ((int)uVar16 < pBVar4->NumBallSlots) goto LAB_1805584eb;
	LAB_180558331:
						if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
						if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
						pUVar15 = *(UnityEngine_Component_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
						if ((pUVar15 == (UnityEngine_Component_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject(pUVar15),pUVar10 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar10,false);
					}
				}
	LAB_1805582ee:
				pLVar9 = this->CurHeroItems;
				uVar16 = uVar16 + 1;
				lVar17 = lVar17 + 8;
			} while (pLVar9 != (LevelUpCurEquipItem_array *)0x0);
		}
		goto LAB_180558b04;
	LAB_180558a96:
		if (*(int *)&pPVar13->max_length <= (int)uVar20) {
			return;
		}
		pPVar13 = this->CurPetItems;
		if (pPVar13 == (PetDisplayItemBattle_array *)0x0) goto LAB_180558b04;
		if (*(uint *)&pPVar13->max_length <= uVar20) {
	LAB_180558b0a:
			FUN_1802b5700();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		pUVar15 = *(UnityEngine_Component_o **)((longlong)pPVar13->m_Items + lVar18 + -0x20);
		if ((pUVar15 == (UnityEngine_Component_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject(pUVar15),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180558b04;
		UnityEngine_GameObject__SetActive(pUVar10,false);
		pPVar13 = this->CurPetItems;
		uVar20 = uVar20 + 1;
		lVar18 = lVar18 + 8;
		if (pPVar13 == (PetDisplayItemBattle_array *)0x0) goto LAB_180558b04;
		goto LAB_180558a96;
	LAB_180558572:
		do {
			if (*(int *)&pLVar9->max_length <= (int)uVar16) {
				pPVar13 = this->CurPetItems;
				if (pPVar13 != (PetDisplayItemBattle_array *)0x0) goto LAB_180558a96;
				break;
			}
			pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
			if (pCVar1 == (CharBattleInst_o *)0x0) break;
			bVar7 = CharBattleInst__HasProp(pCVar1,0x16);
			if (bVar7) {
				pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
				if (pBVar4 == (BuildingMgr_o *)0x0) break;
				iVar19 = pBVar4->NumBallSlots + uVar16;
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar2 == (BattleSaveData_o *)0x0) || (pSVar3 = pBVar2->Heroes,pSVar3 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
				if (iVar19 < pSVar3->_size) {
					pLVar9 = this->CurPassiveItems;
					if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
					if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
					pUVar15 = *(UnityEngine_Component_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
					if ((pUVar15 == (UnityEngine_Component_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject(pUVar15),pUVar10 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar10,true);
					pLVar9 = this->CurPassiveItems;
					if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
					if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
					pLVar14 = *(LevelUpCurEquipItem_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (((pBVar2 == (BattleSaveData_o *)0x0) || (pSVar3 = pBVar2->Heroes,pSVar3 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (pHVar11 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,iVar19,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),pLVar14 == (LevelUpCurEquipItem_o *)0x0)) break;
					LevelUpCurEquipItem__Init(pLVar14,iVar19,pHVar11);
				}
				else {
					iVar8 = StatUtl__GetMaxHeroes();
					pLVar9 = this->CurPassiveItems;
					if (iVar8 <= iVar19) goto LAB_180558630;
	LAB_180558951:
					if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
					if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
					pUVar15 = *(UnityEngine_Component_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
					if ((pUVar15 == (UnityEngine_Component_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject(pUVar15),pUVar10 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar10,true);
					pLVar9 = this->CurPassiveItems;
					if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
					if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
					pLVar14 = *(LevelUpCurEquipItem_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
					if (pLVar14 == (LevelUpCurEquipItem_o *)0x0) break;
					LevelUpCurEquipItem__InitEmpty(pLVar14);
				}
			}
			else {
				pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
				if (pCVar1 == (CharBattleInst_o *)0x0) break;
				bVar7 = CharBattleInst__HasProp(pCVar1,0xe);
				if (bVar7) {
					pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
					if (((pBVar4 == (BuildingMgr_o *)0x0) || (pBVar2 = BattleSaveData_TypeInfo->static_fields->I, pBVar2 == (BattleSaveData_o *)0x0)) || (pSVar5 = pBVar2->Passives,pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) break;
					iVar19 = pBVar4->NumBallSlots + -2 + uVar16;
					if (iVar19 < pSVar5->_size) {
						pLVar9 = this->CurPassiveItems;
						if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
						if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
						pUVar15 = *(UnityEngine_Component_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
						if ((pUVar15 == (UnityEngine_Component_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject(pUVar15),pUVar10 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar10,true);
						pLVar9 = this->CurPassiveItems;
						if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
						if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
						pLVar14 = *(LevelUpCurEquipItem_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
						pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
						if (((pBVar2 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar2->Passives,pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) || (pPVar12 = (PassiveInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,iVar19,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__),pLVar14 == (LevelUpCurEquipItem_o *)0x0)) break;
						LevelUpCurEquipItem__Init(pLVar14,iVar19,pPVar12);
					}
					else {
						pLVar9 = this->CurPassiveItems;
						if ((BuildingMgr_TypeInfo->static_fields->I->fields).NumPassiveSlots <= (int)uVar16) {
							if (pLVar9 != (LevelUpCurEquipItem_array *)0x0) {
								if (uVar16 < *(uint *)&pLVar9->max_length) {
									pUVar15 = *(UnityEngine_Component_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
									goto LAB_180558646;
								}
								goto LAB_180558b0a;
							}
							break;
						}
						if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
						if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
						pUVar15 = *(UnityEngine_Component_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
						if ((pUVar15 == (UnityEngine_Component_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject(pUVar15),pUVar10 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar10,true);
						pLVar9 = this->CurPassiveItems;
						if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
						if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
						pLVar14 = *(LevelUpCurEquipItem_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
						if (pLVar14 == (LevelUpCurEquipItem_o *)0x0) break;
						LevelUpCurEquipItem__InitEmpty(pLVar14);
					}
				}
				else {
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if ((pBVar2 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar2->Passives,pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) break;
					if ((int)uVar16 < pSVar5->_size) {
						pLVar9 = this->CurPassiveItems;
						if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
						if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
						pUVar15 = *(UnityEngine_Component_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
						if ((pUVar15 == (UnityEngine_Component_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject(pUVar15),pUVar10 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar10,true);
						pLVar9 = this->CurPassiveItems;
						if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
						if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
						pLVar14 = *(LevelUpCurEquipItem_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
						pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
						if (((pBVar2 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar2->Passives,pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) || (pPVar12 = (PassiveInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,uVar16,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__),pLVar14 == (LevelUpCurEquipItem_o *)0x0)) break;
						LevelUpCurEquipItem__Init(pLVar14,uVar16,pPVar12);
					}
					else {
						iVar8 = StatUtl__GetMaxPassives();
						pLVar9 = this->CurPassiveItems;
						if ((int)uVar16 < iVar8) goto LAB_180558951;
	LAB_180558630:
						if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) break;
						if (*(uint *)&pLVar9->max_length <= uVar16) goto LAB_180558b0a;
						pUVar15 = *(UnityEngine_Component_o **)((longlong)pLVar9->m_Items + lVar17 + -0x20);
	LAB_180558646:
						if ((pUVar15 == (UnityEngine_Component_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject(pUVar15),pUVar10 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar10,false);
					}
				}
			}
			pLVar9 = this->CurPassiveItems;
			uVar16 = uVar16 + 1;
			lVar17 = lVar17 + 8;
		} while (pLVar9 != (LevelUpCurEquipItem_array *)0x0);
	LAB_180558b04:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x54E930 Offset: 0x54DD30 VA: 0x18054E930
	private LevelUpCurEquipItem GetCurUpgradeItem(UpgradeChoice c)
	{
		// Ghidra: LevelUpCurEquipItem_o * LevelUpUI__GetCurUpgradeItem(LevelUpUI_o *this, UpgradeChoice_o *c, MethodInfo *method)
		longlong lVar1;
		UpgradeInfo_o *pUVar2;
		CharBattleInst_o *__this_00;
		undefined8 uVar3;
		BuildingMgr_o *pBVar4;
		undefined8 uVar5;
		undefined8 uVar6;
		code *pcVar7;
		bool bVar8;
		int iVar9;
		int32_t iVar10;
		LevelUpCurEquipItem_o *pLVar11;
		uint uVar12;
		LevelUpCurEquipItem_array *pLVar13;

		if (DAT_1834427b7 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834427b7 = '\x01';
		}
		lVar1._0_4_ = c->Type;
		lVar1._4_4_ = c->EquipmentIdx;
		if (lVar1 < 0) {
			pLVar11 = LevelUpUI__GetCurUpgradeItem(this,c->Info);
			return pLVar11;
		}
		pUVar2 = c->Info;
		if (pUVar2 != (UpgradeInfo_o *)0x0) {
			iVar9 = pUVar2->GetUpgradeType() /*virtual slot 9*/;
			if (iVar9 == 0) {
				uVar12 = c->EquipmentIdx;
				pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
				if (pBVar4 != (BuildingMgr_o *)0x0) {
					if ((int)uVar12 < pBVar4->NumBallSlots) {
						pLVar13 = this->CurHeroItems;
						if (pLVar13 != (LevelUpCurEquipItem_array *)0x0) {
							if (uVar12 < *(uint *)&pLVar13->max_length) {
								return pLVar13->m_Items[(int)uVar12];
							}
							goto LAB_18054ebcc;
						}
					}
					else {
						pLVar13 = this->CurPassiveItems;
						pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
						if ((pBVar4 != (BuildingMgr_o *)0x0) && (pLVar13 != (LevelUpCurEquipItem_array *)0x0)) {
							uVar12 = uVar12 - pBVar4->NumBallSlots;
							if (uVar12 < *(uint *)&pLVar13->max_length) {
								return pLVar13->m_Items[(int)uVar12];
							}
	LAB_18054ebcc:
							FUN_1802b5700();
							pcVar7 = (code *)swi(3);
							pLVar11 = (LevelUpCurEquipItem_o *)(*pcVar7)();
							return pLVar11;
						}
					}
				}
			}
			else {
				__this_00 = CharBattleInst_TypeInfo->static_fields->I;
				if (__this_00 != (CharBattleInst_o *)0x0) {
					bVar8 = CharBattleInst__HasProp(__this_00,0xe);
					if (bVar8) {
						uVar3._0_4_ = c->Type;
						uVar3._4_4_ = c->EquipmentIdx;
						iVar10 = StatUtl__GetMaxHeroes();
						pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
						if (pBVar4 != (BuildingMgr_o *)0x0) {
							if (iVar10 + (int)((ulonglong)uVar3 >> 0x20) < pBVar4->NumBallSlots) {
								uVar6._0_4_ = c->Type;
								uVar6._4_4_ = c->EquipmentIdx;
								pLVar13 = this->CurHeroItems;
								iVar10 = StatUtl__GetMaxHeroes();
								if (pLVar13 != (LevelUpCurEquipItem_array *)0x0) {
									uVar12 = iVar10 + (int)((ulonglong)uVar6 >> 0x20);
									if (uVar12 < *(uint *)&pLVar13->max_length) {
	LAB_18054eac7:
										return pLVar13->m_Items[(int)uVar12];
									}
									goto LAB_18054ebcc;
								}
							}
							else {
								uVar5._0_4_ = c->Type;
								uVar5._4_4_ = c->EquipmentIdx;
								pLVar13 = this->CurPassiveItems;
								if (pBVar4 != (BuildingMgr_o *)0x0) {
									iVar9 = pBVar4->NumBallSlots;
									iVar10 = StatUtl__GetMaxHeroes();
									if (pLVar13 != (LevelUpCurEquipItem_array *)0x0) {
										uVar12 = (iVar10 - iVar9) + (int)((ulonglong)uVar5 >> 0x20);
										if (uVar12 < *(uint *)&pLVar13->max_length) goto LAB_18054eac7;
										goto LAB_18054ebcc;
									}
								}
							}
						}
					}
					else {
						pLVar13 = this->CurPassiveItems;
						uVar12 = c->EquipmentIdx;
						if (pLVar13 != (LevelUpCurEquipItem_array *)0x0) {
							if (uVar12 < *(uint *)&pLVar13->max_length) {
								return pLVar13->m_Items[(int)uVar12];
							}
							goto LAB_18054ebcc;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		pLVar11 = (LevelUpCurEquipItem_o *)(*pcVar7)();
		return pLVar11;
	}

	// RVA: 0x54E740 Offset: 0x54DB40 VA: 0x18054E740
	private LevelUpCurEquipItem GetCurUpgradeItem(UpgradeInfo inf)
	{
		// Ghidra: LevelUpCurEquipItem_o * LevelUpUI__GetCurUpgradeItem(LevelUpUI_o *this, UpgradeInfo_o *inf, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		Il2CppMethodPointer pIVar1;
		longlong lVar2;
		code *pcVar3;
		int iVar4;
		uint uVar5;
		LevelUpCurEquipItem_o *pLVar6;
		longlong lVar7;
		uint uVar8;
		longlong lVar9;
		LevelUpCurEquipItem_array *pLVar10;

		if (inf != (UpgradeInfo_o *)0x0) {
			iVar4 = inf->GetUpgradeType() /*virtual slot 9*/;
			pIVar1 = (inf->klass->vtable)._10_GetIdx.methodPtr;
			if (iVar4 == 0) {
				iVar4 = (*pIVar1)(inf,(inf->klass->vtable)._10_GetIdx.method);
				uVar8 = 0;
				pLVar10 = this->CurHeroItems;
				if (pLVar10 != (LevelUpCurEquipItem_array *)0x0) {
					lVar7 = 0x20;
					lVar9 = 0x20;
					for (uVar5 = uVar8; (int)uVar5 < *(int *)&pLVar10->max_length; uVar5 = uVar5 + 1) {
						if (*(uint *)&pLVar10->max_length <= uVar5) goto LAB_18054e91e;
						lVar2 = *(longlong *)((longlong)pLVar10->m_Items + lVar9 + -0x20);
						if (lVar2 == 0) goto LAB_18054e918;
						if ((*(int *)(lVar2 + 0x58) == iVar4) && (*(int *)(lVar2 + 0x5c) == 0x72)) goto LAB_18054e83f;
						lVar9 = lVar9 + 8;
					}
					pLVar10 = this->CurPassiveItems;
					if (pLVar10 != (LevelUpCurEquipItem_array *)0x0) {
						while( true ) {
							if ((int)*(uint *)&pLVar10->max_length <= (int)uVar8) {
								return (LevelUpCurEquipItem_o *)0x0;
							}
							if (*(uint *)&pLVar10->max_length <= uVar8) break;
							lVar9 = *(longlong *)((longlong)pLVar10->m_Items + lVar7 + -0x20);
							if (lVar9 == 0) goto LAB_18054e918;
							if ((*(int *)(lVar9 + 0x58) == iVar4) && (*(int *)(lVar9 + 0x5c) == 0x72)) {
								return pLVar10->m_Items[(int)uVar8];
							}
							uVar8 = uVar8 + 1;
							lVar7 = lVar7 + 8;
						}
						goto LAB_18054e91e;
					}
				}
			}
			else {
				iVar4 = (*pIVar1)();
				pLVar10 = this->CurPassiveItems;
				uVar5 = 0;
				if (pLVar10 != (LevelUpCurEquipItem_array *)0x0) {
					lVar7 = 0x20;
					lVar9 = 0x20;
					for (uVar8 = uVar5; (int)uVar8 < *(int *)&pLVar10->max_length; uVar8 = uVar8 + 1) {
						if (*(uint *)&pLVar10->max_length <= uVar8) goto LAB_18054e91e;
						lVar2 = *(longlong *)((longlong)pLVar10->m_Items + lVar9 + -0x20);
						if (lVar2 == 0) goto LAB_18054e918;
						if (*(int *)(lVar2 + 0x60) == iVar4) {
							return pLVar10->m_Items[(int)uVar8];
						}
						lVar9 = lVar9 + 8;
					}
					pLVar10 = this->CurHeroItems;
					if (pLVar10 != (LevelUpCurEquipItem_array *)0x0) {
						while( true ) {
							if (*(int *)&pLVar10->max_length <= (int)uVar5) {
								return (LevelUpCurEquipItem_o *)0x0;
							}
							if (*(uint *)&pLVar10->max_length <= uVar5) break;
							lVar9 = *(longlong *)((longlong)pLVar10->m_Items + lVar7 + -0x20);
							if (lVar9 == 0) goto LAB_18054e918;
							if (*(int *)(lVar9 + 0x60) == iVar4) {
	LAB_18054e83f:
								return pLVar10->m_Items[(int)uVar5];
							}
							uVar5 = uVar5 + 1;
							lVar7 = lVar7 + 8;
						}
	LAB_18054e91e:
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						pLVar6 = (LevelUpCurEquipItem_o *)(*pcVar3)();
						return pLVar6;
					}
				}
			}
		}
	LAB_18054e918:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pLVar6 = (LevelUpCurEquipItem_o *)(*pcVar3)();
		return pLVar6;
	}

	// RVA: 0x54F0D0 Offset: 0x54E4D0 VA: 0x18054F0D0
	private LevelUpCurEquipItem GetHeroItem(HeroType ht)
	{
		// Ghidra: LevelUpCurEquipItem_o * LevelUpUI__GetHeroItem(LevelUpUI_o *this, int32_t ht, MethodInfo *method)
		LevelUpCurEquipItem_array *pLVar1;
		longlong lVar2;
		code *pcVar3;
		LevelUpCurEquipItem_o *pLVar4;
		longlong lVar5;
		uint uVar6;
		uint uVar7;
		longlong lVar8;

		pLVar1 = this->CurHeroItems;
		uVar6 = 0;
		if (pLVar1 != (LevelUpCurEquipItem_array *)0x0) {
			lVar8 = 0x20;
			lVar5 = 0x20;
			for (uVar7 = uVar6; (int)uVar7 < *(int *)&pLVar1->max_length; uVar7 = uVar7 + 1) {
				if (*(uint *)&pLVar1->max_length <= uVar7) goto LAB_18054f1cd;
				lVar2 = *(longlong *)((longlong)pLVar1->m_Items + lVar5 + -0x20);
				if (lVar2 == 0) goto LAB_18054f1c7;
				if ((*(int *)(lVar2 + 0x58) == ht) && (*(int *)(*(longlong *)((longlong)pLVar1->m_Items + lVar5 + -0x20) + 0x5c) == 0x72)) {
					return pLVar1->m_Items[(int)uVar7];
				}
				lVar5 = lVar5 + 8;
			}
			pLVar1 = this->CurPassiveItems;
			if (pLVar1 != (LevelUpCurEquipItem_array *)0x0) {
				do {
					if ((int)*(uint *)&pLVar1->max_length <= (int)uVar6) {
						return (LevelUpCurEquipItem_o *)0x0;
					}
					if (*(uint *)&pLVar1->max_length <= uVar6) {
	LAB_18054f1cd:
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						pLVar4 = (LevelUpCurEquipItem_o *)(*pcVar3)();
						return pLVar4;
					}
					lVar5 = *(longlong *)((longlong)pLVar1->m_Items + lVar8 + -0x20);
					if (lVar5 == 0) break;
					if ((*(int *)(lVar5 + 0x58) == ht) && (*(int *)(*(longlong *)((longlong)pLVar1->m_Items + lVar8 + -0x20) + 0x5c) == 0x72)) {
						return pLVar1->m_Items[(int)uVar6];
					}
					uVar6 = uVar6 + 1;
					lVar8 = lVar8 + 8;
				} while( true );
			}
		}
	LAB_18054f1c7:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pLVar4 = (LevelUpCurEquipItem_o *)(*pcVar3)();
		return pLVar4;
	}

	// RVA: 0x54F440 Offset: 0x54E840 VA: 0x18054F440
	private LevelUpCurEquipItem GetPassiveItem(PassiveType pt)
	{
		// Ghidra: LevelUpCurEquipItem_o * LevelUpUI__GetPassiveItem(LevelUpUI_o *this, int32_t pt, MethodInfo *method)
		LevelUpCurEquipItem_array *pLVar1;
		longlong lVar2;
		code *pcVar3;
		LevelUpCurEquipItem_o *pLVar4;
		uint uVar5;
		longlong lVar6;
		longlong lVar7;

		pLVar1 = this->CurPassiveItems;
		uVar5 = 0;
		if (pLVar1 != (LevelUpCurEquipItem_array *)0x0) {
			lVar6 = 0x20;
			lVar7 = 0x20;
			for (; (int)uVar5 < *(int *)&pLVar1->max_length; uVar5 = uVar5 + 1) {
				if (*(uint *)&pLVar1->max_length <= uVar5) goto LAB_18054f523;
				lVar2 = *(longlong *)((longlong)pLVar1->m_Items + lVar7 + -0x20);
				if (lVar2 == 0) goto LAB_18054f51d;
				if (*(int *)(lVar2 + 0x60) == pt) {
					return pLVar1->m_Items[(int)uVar5];
				}
				lVar7 = lVar7 + 8;
			}
			pLVar1 = this->CurHeroItems;
			uVar5 = 0;
			if (pLVar1 != (LevelUpCurEquipItem_array *)0x0) {
				do {
					if (*(int *)&pLVar1->max_length <= (int)uVar5) {
						return (LevelUpCurEquipItem_o *)0x0;
					}
					if (*(uint *)&pLVar1->max_length <= uVar5) {
	LAB_18054f523:
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						pLVar4 = (LevelUpCurEquipItem_o *)(*pcVar3)();
						return pLVar4;
					}
					lVar7 = *(longlong *)((longlong)pLVar1->m_Items + lVar6 + -0x20);
					if (lVar7 == 0) break;
					if (*(int *)(lVar7 + 0x60) == pt) {
						return pLVar1->m_Items[(int)uVar5];
					}
					uVar5 = uVar5 + 1;
					lVar6 = lVar6 + 8;
				} while( true );
			}
		}
	LAB_18054f51d:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pLVar4 = (LevelUpCurEquipItem_o *)(*pcVar3)();
		return pLVar4;
	}

	// RVA: 0x54EBE0 Offset: 0x54DFE0 VA: 0x18054EBE0
	private LevelUpCurEquipItem GetFreeHeroItem()
	{
		// Ghidra: LevelUpCurEquipItem_o * LevelUpUI__GetFreeHeroItem(LevelUpUI_o *this, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		System_Collections_Generic_List_HeroInst__o *pSVar2;
		BuildingMgr_o *pBVar3;
		code *pcVar4;
		uint uVar5;
		UnityEngine_GameObject_o *__this_00;
		LevelUpCurEquipItem_o *pLVar6;
		LevelUpCurEquipItem_array *pLVar7;

		if (DAT_1834427b8 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			DAT_1834427b8 = '\x01';
		}
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (((pBVar1 != (BattleSaveData_o *)0x0) && (pSVar2 = pBVar1->Heroes,pSVar2 != (System_Collections_Generic_List_HeroInst__o *)0x0)) && (pBVar3 = BuildingMgr_TypeInfo->static_fields->I, pBVar3 != (BuildingMgr_o *)0x0)) {
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pSVar2->_size < pBVar3->NumBallSlots) {
				pLVar7 = this->CurHeroItems;
				if (pLVar7 == (LevelUpCurEquipItem_array *)0x0) goto LAB_18054ece8;
				uVar5 = ((pBVar1->Heroes)->fields)._size;
				if (*(uint *)&pLVar7->max_length <= uVar5) goto LAB_18054ecee;
			}
			else {
				pLVar7 = this->CurPassiveItems;
				if (pLVar7 == (LevelUpCurEquipItem_array *)0x0) goto LAB_18054ece8;
				uVar5 = ((pBVar1->Heroes)->fields)._size - (BuildingMgr_TypeInfo->static_fields->I->fields).NumBallSlots;
				if (*(uint *)&pLVar7->max_length <= uVar5) {
	LAB_18054ecee:
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					pLVar6 = (LevelUpCurEquipItem_o *)(*pcVar4)();
					return pLVar6;
				}
			}
			pLVar6 = pLVar7->m_Items[(int)uVar5];
			if ((pLVar6 != (LevelUpCurEquipItem_o *)0x0) && (__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pLVar6),__this_00 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(__this_00,true);
				return pLVar6;
			}
		}
	LAB_18054ece8:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pLVar6 = (LevelUpCurEquipItem_o *)(*pcVar4)();
		return pLVar6;
	}

	// RVA: 0x54ED00 Offset: 0x54E100 VA: 0x18054ED00
	private LevelUpCurEquipItem GetFreePassiveItem()
	{
		// Ghidra: LevelUpCurEquipItem_o * LevelUpUI__GetFreePassiveItem(LevelUpUI_o *this, MethodInfo *method)
		CharBattleInst_o *__this_00;
		BattleSaveData_o *pBVar1;
		System_Collections_Generic_List_PassiveInst__o *pSVar2;
		BuildingMgr_o *pBVar3;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		UnityEngine_GameObject_o *pUVar7;
		LevelUpCurEquipItem_o *pLVar8;
		LevelUpCurEquipItem_array *pLVar9;
		uint uVar10;

		if (DAT_1834427b9 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834427b9 = '\x01';
		}
		__this_00 = CharBattleInst_TypeInfo->static_fields->I;
		if (__this_00 != (CharBattleInst_o *)0x0) {
			bVar5 = CharBattleInst__HasProp(__this_00,0xe);
			if (bVar5) {
				iVar6 = StatUtl__GetMaxHeroes();
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar1 != (BattleSaveData_o *)0x0) && (pSVar2 = pBVar1->Passives,pSVar2 != (System_Collections_Generic_List_PassiveInst__o *)0x0)) {
					uVar10 = pSVar2->_size + iVar6;
					pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
					if (pBVar3 != (BuildingMgr_o *)0x0) {
						if ((int)uVar10 < pBVar3->NumBallSlots) {
							pLVar9 = this->CurHeroItems;
							if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) goto LAB_18054ef54;
							if (*(uint *)&pLVar9->max_length <= uVar10) goto LAB_18054ef5a;
							if ((pLVar9->m_Items[(int)uVar10] == (LevelUpCurEquipItem_o *)0x0) || (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pLVar9->m_Items[(int)uVar10]), pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054ef54;
							UnityEngine_GameObject__SetActive(pUVar7,true);
							pLVar9 = this->CurHeroItems;
						}
						else {
							uVar10 = uVar10 - pBVar3->NumBallSlots;
							pLVar9 = this->CurPassiveItems;
							if (pLVar9 == (LevelUpCurEquipItem_array *)0x0) goto LAB_18054ef54;
							if (*(uint *)&pLVar9->max_length <= uVar10) goto LAB_18054ef5a;
							if ((pLVar9->m_Items[(int)uVar10] == (LevelUpCurEquipItem_o *)0x0) || (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pLVar9->m_Items[(int)uVar10]), pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054ef54;
							UnityEngine_GameObject__SetActive(pUVar7,true);
							pLVar9 = this->CurPassiveItems;
						}
						if (pLVar9 != (LevelUpCurEquipItem_array *)0x0) {
							if (uVar10 < *(uint *)&pLVar9->max_length) {
	LAB_18054ef44:
								return pLVar9->m_Items[(int)uVar10];
							}
							goto LAB_18054ef5a;
						}
					}
				}
			}
			else {
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (((pBVar1 != (BattleSaveData_o *)0x0) && (pSVar2 = pBVar1->Passives,pSVar2 != (System_Collections_Generic_List_PassiveInst__o *)0x0)) && (pLVar9 = this->CurPassiveItems, pLVar9 != (LevelUpCurEquipItem_array *)0x0)) {
					uVar10 = pSVar2->_size;
					if (*(uint *)&pLVar9->max_length <= uVar10) {
	LAB_18054ef5a:
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						pLVar8 = (LevelUpCurEquipItem_o *)(*pcVar4)();
						return pLVar8;
					}
					if ((pLVar9->m_Items[(int)uVar10] != (LevelUpCurEquipItem_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pLVar9->m_Items[(int)uVar10]), pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar7,true);
						pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
						if ((pBVar1 != (BattleSaveData_o *)0x0) && ((pSVar2 = pBVar1->Passives,pSVar2 != (System_Collections_Generic_List_PassiveInst__o *)0x0 && (pLVar9 = this->CurPassiveItems, pLVar9 != (LevelUpCurEquipItem_array *)0x0)))) {
							uVar10 = pSVar2->_size;
							if (*(uint *)&pLVar9->max_length <= uVar10) goto LAB_18054ef5a;
							goto LAB_18054ef44;
						}
					}
				}
			}
		}
	LAB_18054ef54:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pLVar8 = (LevelUpCurEquipItem_o *)(*pcVar4)();
		return pLVar8;
	}

	// RVA: 0x553C40 Offset: 0x553040 VA: 0x180553C40
	private void OnGrpEntered(CoolButton btn)
	{
		// Ghidra: void LevelUpUI__OnGrpEntered(LevelUpUI_o *this, CoolButton_o *btn, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		LevelUpBtn_o *bItem;

		if (DAT_1834427ba == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<LevelUpBtn>__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834427ba = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType != 2) {
				if (btn == (CoolButton_o *)0x0) goto LAB_180553d0e;
				bItem = (LevelUpBtn_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)btn,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<LevelUpBtn>__);
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)bItem,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					LevelUpUI__HoverBtn(this,bItem);
				}
			}
			return;
		}
	LAB_180553d0e:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x553D60 Offset: 0x553160 VA: 0x180553D60
	private void OnGrpNav(CoolButton btnPrev, CoolButton btnNext)
	{
		// Ghidra: void LevelUpUI__OnGrpNav(LevelUpUI_o *this, CoolButton_o *btnPrev, CoolButton_o *btnNext, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		LevelUpBtn_o *bItem;

		if (DAT_1834427ba == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<LevelUpBtn>__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834427ba = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType != 2) {
				if (btnNext == (CoolButton_o *)0x0) goto LAB_180553e2e;
				bItem = (LevelUpBtn_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)btnNext,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<LevelUpBtn>__);
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)bItem,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					LevelUpUI__HoverBtn(this,bItem);
				}
			}
			return;
		}
	LAB_180553e2e:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_RefreshDetailsContent>d__243))]
	// RVA: 0x55D960 Offset: 0x55CD60 VA: 0x18055D960
	private IEnumerator<float> _RefreshDetailsContent()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___RefreshDetailsContent(LevelUpUI_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834427bb == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_RefreshDetailsContent>d__243_TypeInfo);
			DAT_1834427bb = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RefreshDetailsContent>d__243_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x553D20 Offset: 0x553120 VA: 0x180553D20
	private void OnGrpExited(CoolButton btn)
	{
		// Ghidra: void LevelUpUI__OnGrpExited(LevelUpUI_o *this, CoolButton_o *btn, MethodInfo *method)
		SlidingPanel_o *__this_00;
		code *pcVar1;
		bool bVar2;

		__this_00 = this->PanelSelectionDetails;
		if (__this_00 == (SlidingPanel_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)__this_00);
		if (bVar2) {
			LevelUpUI__RefreshCurEquipment(this);
			return;
		}
		return;
	}

	// RVA: 0x54C0D0 Offset: 0x54B4D0 VA: 0x18054C0D0
	private void AddStatRows(UpgradeInfo inf, int tgtLvl)
	{
		// Ghidra: void LevelUpUI__AddStatRows(LevelUpUI_o *this, UpgradeInfo_o *inf, int32_t tgtLvl, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__int__o *__this_00;
		UpgradeMgr_o *pUVar1;
		code *pcVar2;
		int32_t pt;
		bool bVar3;
		System_String_o *label;
		int32_t pt_00;
		undefined auStack_60 [8];
		undefined8 uStack_58;
		int32_t iStack_50;
		undefined4 uStack_4c;
		undefined4 uStack_48;
		undefined4 uStack_44;
		int32_t iStack_40;
		undefined4 uStack_3c;
		int32_t iStack_38;
		int32_t iStack_34;
		int32_t iStack_30;
		undefined4 uStack_2c;
		undefined4 uStack_28;
		undefined4 uStack_24;

		if (DAT_1834427bc == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_int>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<PropertyType,_int>_get_Key__);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_1834427bc = '\x01';
		}
		if ((inf == (UpgradeInfo_o *)0x0) || (__this_00 = (System_Collections_Generic_Dictionary_int__int__o *)inf->Properties,__this_00 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		System_Collections_Generic_Dictionary<int,_int>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_60,__this_00,(MethodInfo_F98020 *)Method_System_Collections_Generic_Dictionary<PropertyType,_int>_GetEnumerator__);
		iStack_40 = auStack_60._0_4_;
		uStack_3c = auStack_60._4_4_;
		iStack_38 = (int32_t)uStack_58;
		iStack_34 = uStack_58._4_4_;
		iStack_30 = iStack_50;
		uStack_2c = uStack_4c;
		uStack_28 = uStack_48;
		uStack_24 = uStack_44;
		auStack_60 = (undefined  [8])0x0;
		uStack_58 = (Il2CppObject *)&iStack_40;
	LAB_18054c1b0:
		do {
			do {
				bVar3 = System_Collections_Generic_Dictionary_Enumerator<int,_int>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&iStack_40,(MethodInfo_10DDDD0 *)Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_MoveNext__);
				pt = iStack_30;
				if (!bVar3) {
					Mathk__Log__ICF1633((Il2CppObject *)&iStack_40,Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_Dispose__);
					return;
				}
				bVar3 = StatUtl__IsRangePropMin(pt);
				if (bVar3) {
					pt_00 = StatUtl__GetRangePropMax(pt);
					bVar3 = UpgradeInfo__DoesPropertyChange(inf,pt,tgtLvl + -1,tgtLvl);
					if (!bVar3) goto code_r0x00018054c296;
					goto LAB_18054c2b5;
				}
				bVar3 = StatUtl__IsRangePropMax(pt);
			} while (bVar3);
			bVar3 = UpgradeInfo__DoesPropertyChange(inf,pt,tgtLvl + -1,tgtLvl);
		} while (!bVar3);
		pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar1 == (UpgradeMgr_o *)0x0) {
			FUN_1802b5710();
			goto LAB_18054c351;
		}
		label = UpgradeMgr__GetPropertyLabelSlug(pUVar1,pt);
		pt_00 = 0xc6;
		goto LAB_18054c2e3;
	code_r0x00018054c296:
		bVar3 = UpgradeInfo__DoesPropertyChange(inf,pt_00,tgtLvl + -1,tgtLvl);
		if (bVar3) {
	LAB_18054c2b5:
			pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar1 == (UpgradeMgr_o *)0x0) {
	LAB_18054c351:
				FUN_1802b5710();
				FUN_1802b1490();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			label = UpgradeMgr__GetPropertyLabelSlug(pUVar1,pt);
	LAB_18054c2e3:
			LevelUpUI__AddStatRow(this,label,inf,tgtLvl,pt,pt_00);
		}
		goto LAB_18054c1b0;
	}

	// RVA: 0x54BFE0 Offset: 0x54B3E0 VA: 0x18054BFE0
	private void AddStatRow(string label, UpgradeInfo inf, int lvl, PropertyType pt, PropertyType pt2 = 198)
	{
		// Ghidra: void LevelUpUI__AddStatRow(LevelUpUI_o *this, System_String_o *label, UpgradeInfo_o *inf, int32_t lvl, int32_t pt , int32_t pt2, MethodInfo *method)
		UnityEngine_GameObject_o *__this_00;
		SerializedObjectPool_T__o *__this_01;
		code *pcVar1;
		UnityEngine_Transform_o *pUVar2;
		LevelUpStatRow_o *__this_02;

		if (DAT_1834427bd == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<LevelUpStatRow>_Get__);
			DAT_1834427bd = '\x01';
		}
		__this_00 = this->WrapperDetailsStats;
		__this_01 = (SerializedObjectPool_T__o *)this->StatRowPool;
		if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
			pUVar2 = UnityEngine_GameObject__get_transform(__this_00);
			if (__this_01 != (SerializedObjectPool_T__o *)0x0) {
				__this_02 = (LevelUpStatRow_o *)SerializedObjectPool<object>__Get(__this_01,pUVar2,(MethodInfo_BEB120 *)Method_SerializedObjectPool<LevelUpStatRow>_Get__);
				if (__this_02 != (LevelUpStatRow_o *)0x0) {
					LevelUpStatRow__SetProperty(__this_02,label,inf,lvl,pt,pt2);
					pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02);
					if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
						UnityEngine_Transform__SetAsLastSibling(pUVar2);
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

	[IteratorStateMachine(typeof(LevelUpUI.<_EnterAutopickerCursor>d__248))]
	// RVA: 0x55D620 Offset: 0x55CA20 VA: 0x18055D620
	private IEnumerator<float> _EnterAutopickerCursor(Rect tgtRect)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___EnterAutopickerCursor(LevelUpUI_o *this, UnityEngine_Rect_o *tgtRect, MethodInfo *method)
		code *pcVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar5;

		if (DAT_1834427be == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_EnterAutopickerCursor>d__248_TypeInfo);
			DAT_1834427be = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_EnterAutopickerCursor>d__248_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->fixedJoint2D = (UnityEngine_FixedJoint2D_o *)this;
			thunk_FUN_180331db0(&__this_00->fixedJoint2D,this);
			fVar2 = tgtRect->m_YMin;
			fVar3 = tgtRect->m_Width;
			fVar4 = tgtRect->m_Height;
			*(float *)&__this_00->gameObject = tgtRect->m_XMin;
			*(float *)((longlong)&__this_00->gameObject + 4) = fVar2;
			*(float *)&__this_00->distanceJoint2D = fVar3;
			*(float *)((longlong)&__this_00->distanceJoint2D + 4) = fVar4;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar5 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar5;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_ExitAutopickerCursor>d__249))]
	// RVA: 0x55D6B0 Offset: 0x55CAB0 VA: 0x18055D6B0
	private IEnumerator<float> _ExitAutopickerCursor()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___ExitAutopickerCursor(LevelUpUI_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834427bf == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_ExitAutopickerCursor>d__249_TypeInfo);
			DAT_1834427bf = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_ExitAutopickerCursor>d__249_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_AutopickerWaitForSeconds>d__250))]
	// RVA: 0x55D5A0 Offset: 0x55C9A0 VA: 0x18055D5A0
	private IEnumerator<float> _AutopickerWaitForSeconds(float secs)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___AutopickerWaitForSeconds(LevelUpUI_o *this, float secs, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834427c0 == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_AutopickerWaitForSeconds>d__250_TypeInfo);
			DAT_1834427c0 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_AutopickerWaitForSeconds>d__250_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			*(float *)&__this_00->distanceJoint2D = secs;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x54E2F0 Offset: 0x54D6F0 VA: 0x18054E2F0
	private float GetComboScore(int i, HeroCombo c)
	{
		// Ghidra: float LevelUpUI__GetComboScore(LevelUpUI_o *this, int32_t i, HeroCombo_o *c, MethodInfo *method)
		System_Collections_Generic_List_HeroInst__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		int32_t iVar5;
		int32_t iVar6;
		int32_t iVar7;
		int32_t iVar8;
		int32_t iVar9;
		HeroInst_o *__this_00;
		HeroInst_o *__this_01;
		UpgradeInst_T__o *pUVar10;
		HeroInfo_o *__this_02;
		HeroInfo_o *pHVar11;
		int iVar12;
		BattleSaveData_c *pBVar13;
		BattleSaveData_o *pBVar14;
		int iVar15;
		int index;
		int iVar16;
		float fVar17;

		if (DAT_1834427c1 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_IsCombo__);
			FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_IsSolo__);
			DAT_1834427c1 = '\x01';
		}
		fVar17 = 0.0;
		pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
		if ((pBVar14 != (BattleSaveData_o *)0x0) && (pSVar1 = pBVar14->Heroes,pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
			__this_00 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,c->Idx1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar14 != (BattleSaveData_o *)0x0) && (((pSVar1 = pBVar14->Heroes,pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0 && (__this_01 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,c->Idx2,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),__this_00 != (HeroInst_o *)0x0)) && (__this_01 != (HeroInst_o *)0x0)))) {
				if (__this_00->Type == __this_01->Type) {
					return -9999.0;
				}
				iVar4 = HeroInst__GetNumAOE(__this_00);
				iVar5 = HeroInst__GetNumAOE(__this_01);
				iVar6 = HeroInst__GetNumHitEffects(__this_00);
				iVar7 = HeroInst__GetNumHitEffects(__this_01);
				iVar8 = HeroInst__GetNumSpecial(__this_00);
				iVar9 = HeroInst__GetNumSpecial(__this_01);
				index = 0;
				if (0 < iVar4 == 0 < iVar5) {
					bVar3 = 0 < iVar7 != 0 < iVar6;
				}
				else {
					bVar3 = true;
				}
				if (0 < iVar8) {
					bVar3 = true;
				}
				if ((bool)(bVar3 | 0 < iVar9)) {
					fVar17 = 1.0;
				}
				else {
					if (this->_numUpgradeChoices == 1) {
						pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
						iVar16 = index;
						iVar15 = index;
						if (pBVar14 != (BattleSaveData_o *)0x0) {
							while (pSVar1 = pBVar14->Heroes,pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
								if (pSVar1->_size <= iVar16) {
									iVar4 = StatUtl__GetMaxHeroes();
									if (iVar15 < iVar4 + -2) goto LAB_18054e59a;
									goto LAB_18054e5a7;
								}
								pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
								if (((pBVar14 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar14->Heroes,pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (pUVar10 = (UpgradeInst_T__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,i,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),pUVar10 == (UpgradeInst_T__o *)0x0)) break;
								bVar3 = UpgradeInst<object>__IsCombo(pUVar10,(MethodInfo_D0DD00 *)Method_UpgradeInst<HeroInfo>_IsCombo__);
								iVar16 = iVar16 + 1;
								pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
								iVar12 = iVar15 + 1;
								if (!bVar3) {
									iVar12 = iVar15;
								}
								iVar15 = iVar12;
								if (pBVar14 == (BattleSaveData_o *)0x0) break;
							}
						}
						goto LAB_18054e730;
					}
	LAB_18054e59a:
					fVar17 = -5.0;
				}
	LAB_18054e5a7:
				bVar3 = HeroInst__IsBadCombo(__this_00,__this_01);
				if (bVar3) {
					fVar17 = fVar17 + -5.0;
				}
				pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar14 != (BattleSaveData_o *)0x0) {
					iVar16 = c->Idx1;
					iVar15 = c->Idx2;
					pBVar13 = BattleSaveData_TypeInfo;
					while (pSVar1 = pBVar14->Heroes,pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
						if (pSVar1->_size <= index) {
							return fVar17;
						}
						if ((index != iVar16) && (index != iVar15)) {
							pBVar14 = pBVar13->static_fields->I;
							if ((pBVar14 == (BattleSaveData_o *)0x0) || ((pSVar1 = pBVar14->Heroes,pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0 || (pUVar10 = (UpgradeInst_T__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),pUVar10 == (UpgradeInst_T__o *)0x0)))) break;
							bVar3 = UpgradeInst<object>__IsSolo(pUVar10,(MethodInfo_D0DD50 *)Method_UpgradeInst<HeroInfo>_IsSolo__);
							pBVar13 = BattleSaveData_TypeInfo;
							if (bVar3) {
								__this_02 = (HeroInfo_o *)pUVar10->GetInfo() /*virtual slot 4*/;
								pHVar11 = (HeroInfo_o *)__this_00->GetInfo() /*virtual slot 4*/;
								if (__this_02 == (HeroInfo_o *)0x0) break;
								bVar3 = HeroInfo__HasSynergy(__this_02,pHVar11);
								if (!bVar3) {
									pHVar11 = (HeroInfo_o *)__this_01->GetInfo() /*virtual slot 4*/;
									bVar3 = HeroInfo__HasSynergy(__this_02,pHVar11);
									pBVar13 = BattleSaveData_TypeInfo;
									if (!bVar3) goto LAB_18054e6d3;
								}
								fVar17 = fVar17 + -5.0;
								pBVar13 = BattleSaveData_TypeInfo;
							}
						}
	LAB_18054e6d3:
						index = index + 1;
						pBVar14 = pBVar13->static_fields->I;
						if (pBVar14 == (BattleSaveData_o *)0x0) break;
					}
				}
			}
		}
	LAB_18054e730:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar17 = (float)(*pcVar2)();
		return fVar17;
	}

	// RVA: 0x55BB00 Offset: 0x55AF00 VA: 0x18055BB00
	private bool ShouldAutopickerPause()
	{
		// Ghidra: bool LevelUpUI__ShouldAutopickerPause(LevelUpUI_o *this, MethodInfo *method)
		bool bVar1;

		if (DAT_1834427c2 == '\0') {
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834427c2 = '\x01';
		}
		bVar1 = PlayerPrefsMgr__IsSuperSpeed();
		if (bVar1) {
			return false;
		}
		return GameCheatMgr_TypeInfo->static_fields->Autoplay == false;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_RunAutopicker>d__253))]
	// RVA: 0x55DD70 Offset: 0x55D170 VA: 0x18055DD70
	private IEnumerator<float> _RunAutopicker()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___RunAutopicker(LevelUpUI_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834427c3 == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_RunAutopicker>d__253_TypeInfo);
			DAT_1834427c3 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RunAutopicker>d__253_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnInputTypeChanged()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x55D240 Offset: 0x55C640 VA: 0x18055D240
	private void VibrateController(float intensity, float len)
	{
		// Ghidra: void LevelUpUI__VibrateController(LevelUpUI_o *this, float intensity, float len, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		float fVar4;

		if (DAT_1834427c4 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834427c4 = '\x01';
		}
		bVar3 = LevelUpUI__ShouldAutopick(this);
		if (bVar3) {
			return;
		}
		fVar4 = UnityEngine_Time__get_time();
		this->_lastVibrateTime = fVar4;
		this->_lastVibrateIntensity = intensity;
		this->_lastVibrateLen = len;
		handle._id = (MEC_CoroutineHandle_Fields)this->_vbWaitAnim._id;
		MEC_Timing__KillCoroutines(handle);
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			InputMgr__Vibrate(pIVar1,intensity,len);
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 != (InputMgr_o *)0x0) {
				InputMgr__RunHaptics(pIVar1,intensity);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x55D350 Offset: 0x55C750 VA: 0x18055D350
	private void WaitForCurrentVibrationAndVibrate(float intensity, float len)
	{
		// Ghidra: void LevelUpUI__WaitForCurrentVibrationAndVibrate(LevelUpUI_o *this, float intensity, float len, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		Joint2D_o *__this_00;

		if (DAT_1834427c5 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834427c5 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_vbWaitAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		if (DAT_1834427c6 == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_WaitForCurrentVibrationAndVibrate>d__261_TypeInfo);
			DAT_1834427c6 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_WaitForCurrentVibrationAndVibrate>d__261_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject);
			*(float *)&__this_00->distanceJoint2D = intensity;
			*(float *)((longlong)&__this_00->distanceJoint2D + 4) = len;
			MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
			this->_vbWaitAnim._id = (int32_t)MVar2._id;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_WaitForCurrentVibrationAndVibrate>d__261))]
	// RVA: 0x55E000 Offset: 0x55D400 VA: 0x18055E000
	private IEnumerator<float> _WaitForCurrentVibrationAndVibrate(float intensity, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___WaitForCurrentVibrationAndVibrate(LevelUpUI_o *this, float intensity, float len, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834427c6 == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_WaitForCurrentVibrationAndVibrate>d__261_TypeInfo);
			DAT_1834427c6 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_WaitForCurrentVibrationAndVibrate>d__261_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			*(float *)&__this_00->distanceJoint2D = intensity;
			*(float *)((longlong)&__this_00->distanceJoint2D + 4) = len;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x55A440 Offset: 0x559840 VA: 0x18055A440
	public void SetEvoPage(int pg)
	{
		// Ghidra: void LevelUpUI__SetEvoPage(LevelUpUI_o *this, int32_t pg, MethodInfo *method)
		System_Collections_Generic_List_UpgradeChoice__o *pSVar1;
		UnityEngine_Component_o *pUVar2;
		System_Collections_Generic_List_LBEntry__o *__this_00;
		EvoSelectBtn_o *__this_01;
		longlong lVar3;
		CoolButton_o *__this_02;
		code *pcVar4;
		double dVar5;
		bool bVar6;
		EvoSelectBtn_array *pEVar7;
		UnityEngine_GameObject_o *pUVar8;
		uint uVar9;
		longlong lVar10;
		uint uVar11;
		int iVar12;
		bool bVar13;
		undefined auStack_68 [8];
		int32_t iStack_60;
		undefined4 uStack_5c;
		int32_t iStack_58;
		int32_t iStack_54;
		undefined4 uStack_50;
		undefined4 uStack_4c;
		undefined auStack_48 [16];
		int32_t iStack_38;
		int32_t iStack_34;
		undefined4 uStack_30;
		undefined4 uStack_2c;

		if (DAT_1834427c7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			DAT_1834427c7 = '\x01';
		}
		uVar9 = 0;
		this->_hoveredEvo = (EvoSelectBtn_o *)0x0;
		this->_curEvoPage = pg;
		thunk_FUN_180331db0(&this->_hoveredEvo,0);
		pEVar7 = this->EvoSelectBtns;
		if (pEVar7 != (EvoSelectBtn_array *)0x0) {
			lVar10 = 0x20;
			uVar11 = uVar9;
			do {
				pSVar1 = this->_availMerges;
				bVar13 = false;
				if (*(int *)&pEVar7->max_length <= (int)uVar11) {
					if (pSVar1 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
						iVar12 = pSVar1->_size;
						if (DAT_183441d8d == '\0') {
							FUN_1802b54c0(&System_Math_TypeInfo);
							DAT_183441d8d = '\x01';
						}
						dVar5 = (double)FUN_18034a5b0(SUB84((double)((float)iVar12 / 3.0),0));
						if (this->_curEvoPage < 1) {
							bVar13 = false;
						}
						else {
							bVar13 = this->_isTwitchPolling == false;
						}
						pUVar8 = this->WrapperEvoPrev;
						if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(pUVar8,bVar13);
							if (this->_curEvoPage < (int)dVar5 + -1) {
								uVar9 = (uint)(this->_isTwitchPolling == false);
							}
							pUVar8 = this->WrapperEvoNext;
							if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar8,SUB41(uVar9,0));
								return;
							}
						}
					}
					break;
				}
				if (pSVar1 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) break;
				pEVar7 = this->EvoSelectBtns;
				iVar12 = uVar11 + this->_curEvoPage * 3;
				if (iVar12 < pSVar1->_size) {
					if (pEVar7 == (EvoSelectBtn_array *)0x0) break;
					if (*(uint *)&pEVar7->max_length <= uVar11) {
	LAB_18055a748:
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					pUVar2 = *(UnityEngine_Component_o **)((longlong)pEVar7->m_Items + lVar10 + -0x20);
					if ((pUVar2 == (UnityEngine_Component_o *)0x0) || (pUVar8 = UnityEngine_Component__get_gameObject(pUVar2),pUVar8 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar8,true);
					pEVar7 = this->EvoSelectBtns;
					if (pEVar7 == (EvoSelectBtn_array *)0x0) break;
					if (*(uint *)&pEVar7->max_length <= uVar11) goto LAB_18055a748;
					__this_00 = (System_Collections_Generic_List_LBEntry__o *)this->_availMerges;
					__this_01 = *(EvoSelectBtn_o **)((longlong)pEVar7->m_Items + lVar10 + -0x20);
					if ((__this_00 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_68,__this_00,iVar12,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),__this_01 == (EvoSelectBtn_o *)0x0)) break;
					auStack_48._0_4_ = auStack_68._0_4_;
					auStack_48._4_4_ = auStack_68._4_4_;
					auStack_48._8_4_ = iStack_60;
					auStack_48._12_4_ = uStack_5c;
					iStack_38 = iStack_58;
					iStack_34 = iStack_54;
					uStack_30._0_1_ = uStack_50._0_1_;
					uStack_30._1_3_ = uStack_50._1_3_;
					uStack_2c = uStack_4c;
					EvoSelectBtn__SetEvo(__this_01,iVar12,(UpgradeChoice_o *)auStack_48);
					pEVar7 = this->EvoSelectBtns;
					if (pEVar7 == (EvoSelectBtn_array *)0x0) break;
					if (*(uint *)&pEVar7->max_length <= uVar11) goto LAB_18055a748;
					lVar3 = *(longlong *)((longlong)pEVar7->m_Items + lVar10 + -0x20);
					if (lVar3 == 0) break;
					__this_02 = *(CoolButton_o **)(lVar3 + 0x20);
					bVar6 = LevelUpUI__ShouldAutopick(this);
					if (!bVar6) {
						bVar13 = this->_isTwitchPolling == false;
					}
					if (__this_02 == (CoolButton_o *)0x0) break;
					CoolButton__SetInteractable(__this_02,bVar13,false);
				}
				else {
					if (pEVar7 == (EvoSelectBtn_array *)0x0) break;
					if (*(uint *)&pEVar7->max_length <= uVar11) goto LAB_18055a748;
					pUVar2 = *(UnityEngine_Component_o **)((longlong)pEVar7->m_Items + lVar10 + -0x20);
					if ((pUVar2 == (UnityEngine_Component_o *)0x0) || (pUVar8 = UnityEngine_Component__get_gameObject(pUVar2),pUVar8 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar8,false);
				}
				pEVar7 = this->EvoSelectBtns;
				uVar11 = uVar11 + 1;
				lVar10 = lVar10 + 8;
			} while (pEVar7 != (EvoSelectBtn_array *)0x0);
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x554A20 Offset: 0x553E20 VA: 0x180554A20
	private void OnPrevEvoClicked()
	{
		// Ghidra: void LevelUpUI__OnPrevEvoClicked(LevelUpUI_o *this, MethodInfo *method)
		EvoSelectBtn_array *pEVar1;
		CoolButton_o *pCVar2;
		InputMgr_o *pIVar3;
		code *pcVar4;

		if (DAT_1834427c8 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834427c8 = '\x01';
		}
		LevelUpUI__SetEvoPage(this,this->_curEvoPage + -1);
		pEVar1 = this->EvoSelectBtns;
		if (pEVar1 != (EvoSelectBtn_array *)0x0) {
			if (*(uint *)&pEVar1->max_length < 3) goto LAB_180554b56;
			if ((pEVar1->m_Items[2] != (EvoSelectBtn_o *)0x0) && (pCVar2 = (pEVar1->m_Items[2]->fields).Btn, pCVar2 != (CoolButton_o *)0x0)) {
				(*(pCVar2->klass->vtable)._15_Select.methodPtr)();
				pIVar3 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar3 != (InputMgr_o *)0x0) {
					if (pIVar3->LastControlType != 1) {
	LAB_180554b3b:
						LevelUpUI__HoverEvo(this,(EvoSelectBtn_o *)0x0,false);
						return;
					}
					pEVar1 = this->EvoSelectBtns;
					if (pEVar1 != (EvoSelectBtn_array *)0x0) {
						if (*(uint *)&pEVar1->max_length < 3) {
	LAB_180554b56:
							FUN_1802b5700();
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
						if (pEVar1->m_Items[2] != (EvoSelectBtn_o *)0x0) {
							if ((pEVar1->m_Items[2]->fields)._isVisible == false) goto LAB_180554b3b;
							this->_hoveredEvo = (EvoSelectBtn_o *)0x0;
							thunk_FUN_180331db0(&this->_hoveredEvo,0);
							pEVar1 = this->EvoSelectBtns;
							if (pEVar1 != (EvoSelectBtn_array *)0x0) {
								if (2 < *(uint *)&pEVar1->max_length) {
									LevelUpUI__HoverEvo(this,pEVar1->m_Items[2],true);
									return;
								}
								goto LAB_180554b56;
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

	// RVA: 0x554210 Offset: 0x553610 VA: 0x180554210
	private void OnNextEvoClicked()
	{
		// Ghidra: void LevelUpUI__OnNextEvoClicked(LevelUpUI_o *this, MethodInfo *method)
		EvoSelectBtn_array *pEVar1;
		CoolButton_o *pCVar2;
		InputMgr_o *pIVar3;
		code *pcVar4;

		if (DAT_1834427c9 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834427c9 = '\x01';
		}
		LevelUpUI__SetEvoPage(this,this->_curEvoPage + 1);
		pEVar1 = this->EvoSelectBtns;
		if (pEVar1 != (EvoSelectBtn_array *)0x0) {
			if (*(int *)&pEVar1->max_length == 0) goto LAB_180554346;
			if ((pEVar1->m_Items[0] != (EvoSelectBtn_o *)0x0) && (pCVar2 = (pEVar1->m_Items[0]->fields).Btn, pCVar2 != (CoolButton_o *)0x0)) {
				(*(pCVar2->klass->vtable)._15_Select.methodPtr)();
				pIVar3 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar3 != (InputMgr_o *)0x0) {
					if (pIVar3->LastControlType != 1) {
	LAB_18055432b:
						LevelUpUI__HoverEvo(this,(EvoSelectBtn_o *)0x0,false);
						return;
					}
					pEVar1 = this->EvoSelectBtns;
					if (pEVar1 != (EvoSelectBtn_array *)0x0) {
						if (*(int *)&pEVar1->max_length == 0) {
	LAB_180554346:
							FUN_1802b5700();
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
						if (pEVar1->m_Items[0] != (EvoSelectBtn_o *)0x0) {
							if ((pEVar1->m_Items[0]->fields)._isVisible == false) goto LAB_18055432b;
							this->_hoveredEvo = (EvoSelectBtn_o *)0x0;
							thunk_FUN_180331db0(&this->_hoveredEvo,0);
							pEVar1 = this->EvoSelectBtns;
							if (pEVar1 != (EvoSelectBtn_array *)0x0) {
								if (*(int *)&pEVar1->max_length != 0) {
									LevelUpUI__HoverEvo(this,pEVar1->m_Items[0],true);
									return;
								}
								goto LAB_180554346;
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

	// RVA: 0x553E40 Offset: 0x553240 VA: 0x180553E40
	private void OnLvlUpVoteClicked()
	{
		// Ghidra: void LevelUpUI__OnLvlUpVoteClicked(LevelUpUI_o *this, MethodInfo *method)
		float pollLen;
		int iVar1;
		CharBattleInst_o *pCVar2;
		BuildingMgr_o *pBVar3;
		System_Collections_Generic_List_LBEntry__o *__this_00;
		Il2CppObject *pIVar4;
		TwitchMgr_o *__this_01;
		TwitchVoteBtn_o *pTVar5;
		CoolButton_o *__this_02;
		System_Collections_Generic_List_PollResult__o *__this_03;
		LevelUpBtn_array *pLVar6;
		code *pcVar7;
		System_Object_array *inOptions;
		System_Collections_Generic_List_UpgradeChoice__o *pSVar8;
		longlong lVar9;
		System_Action_List_PollResult___int__o *onCompleted;
		UnityEngine_GameObject_o *__this_04;
		undefined8 uVar10;
		uint index;
		Il2CppObject **ppIVar11;
		uint uStack_38;
		longlong lStack_28;

		if (DAT_1834427ca == '\0') {
			FUN_1802b54c0(&System_Action<List<PollResult>,_int>_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&Method_LevelUpUI_OnPollClosed__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			FUN_1802b54c0(&object___TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&TwitchMgr_TypeInfo);
			DAT_1834427ca = '\x01';
		}
		pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
		if (pCVar2 != (CharBattleInst_o *)0x0) {
			if (pCVar2->Type != 0x16) {
				return;
			}
			if (this->_receivedPollResults == false) {
				pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
				if ((pBVar3 != (BuildingMgr_o *)0x0) && (pSVar8 = this->_choices,pSVar8 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0)) {
					iVar1 = pBVar3->NumLvlUpChoices;
					if (pSVar8->_size <= iVar1) {
						iVar1 = pSVar8->_size;
					}
					inOptions = (System_Object_array *)FUN_1802b4870(object___TypeInfo,iVar1);
					index = 0;
					pSVar8 = this->_choices;
					if (pSVar8 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
						ppIVar11 = inOptions->m_Items;
						while ((int)index < pSVar8->_size) {
							pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
							if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_1805541eb;
							if (pBVar3->NumLvlUpChoices <= (int)index) break;
							__this_00 = (System_Collections_Generic_List_LBEntry__o *)this->_choices;
							if (((__this_00 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)&stack0xffffffffffffffc8,__this_00,index,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),lStack_28 == 0)) || (pIVar4 = *(Il2CppObject **)(lStack_28 + 0x78),inOptions == (System_Object_array *)0x0)) goto LAB_1805541eb;
							if ((pIVar4 != (Il2CppObject *)0x0) && (lVar9 = thunk_FUN_1802ef2d0(pIVar4,(((inOptions->obj).klass)->_1).element_class),lVar9 == 0)) {
								uVar10 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar10,0);
								pcVar7 = (code *)swi(3);
								(*pcVar7)();
								return;
							}
							if (*(uint *)&inOptions->max_length <= index) goto LAB_180554201;
							*ppIVar11 = pIVar4;
							thunk_FUN_180331db0(inOptions->m_Items + (int)index,pIVar4);
							pSVar8 = this->_choices;
							index = index + 1;
							ppIVar11 = ppIVar11 + 1;
							if (pSVar8 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_1805541eb;
						}
						__this_01 = TwitchMgr_TypeInfo->static_fields->I;
						pollLen = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen;
						onCompleted = (System_Action_List_PollResult___int__o *)thunk_FUN_1802f0450(System_Action<List<PollResult>,_int>_TypeInfo);
						System_Action<object,_int>___ctor();
						if (__this_01 != (TwitchMgr_o *)0x0) {
							TwitchMgr__CreatePoll(__this_01,4,inOptions,pollLen,1,onCompleted);
							pTVar5 = this->BtnLvlUpTwitchVote;
							this->_isAwaitingPollResults = true;
							this->_receivedPollResults = false;
							if (pTVar5 != (TwitchVoteBtn_o *)0x0) {
								TwitchVoteBtn__SetVoteInProgress(pTVar5,true);
								pTVar5 = this->BtnLvlUpTwitchVote;
								if (pTVar5 != (TwitchVoteBtn_o *)0x0) {
									TwitchVoteBtn__RunCountdown(pTVar5,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen);
									__this_02 = this->BtnPickUpgradeClose;
									if ((__this_02 != (CoolButton_o *)0x0) && (__this_04 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_02),__this_04 != (UnityEngine_GameObject_o *)0x0)) {
										UnityEngine_GameObject__SetActive(__this_04,false);
										return;
									}
								}
							}
						}
					}
				}
			}
			else {
				__this_03 = this->_latestPollResults;
				if (__this_03 != (System_Collections_Generic_List_PollResult__o *)0x0) {
					System_Collections_Generic_List<NamedValue>__get_Item((UnityEngine_InputSystem_Utilities_NamedValue_o *)&stack0xffffffffffffffc8,(System_Collections_Generic_List_T__o *)__this_03,0,(MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__);
					pLVar6 = this->Btns;
					if (pLVar6 != (LevelUpBtn_array *)0x0) {
						if (uStack_38 < *(uint *)&pLVar6->max_length) {
							LevelUpUI__SelectBtn(this,pLVar6->m_Items[(int)uStack_38]);
							return;
						}
	LAB_180554201:
						FUN_1802b5700();
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
				}
			}
		}
	LAB_1805541eb:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x5537F0 Offset: 0x552BF0 VA: 0x1805537F0
	private void OnEvoVoteClicked()
	{
		// Ghidra: void LevelUpUI__OnEvoVoteClicked(LevelUpUI_o *this, MethodInfo *method)
		float pollLen;
		int iVar1;
		System_Collections_Generic_List_LBEntry__o *__this_00;
		Il2CppObject *pIVar2;
		TwitchMgr_o *__this_01;
		TwitchVoteBtn_o *pTVar3;
		CoolButton_o *__this_02;
		System_Collections_Generic_List_PollResult__o *__this_03;
		EvoSelectBtn_array *pEVar4;
		code *pcVar5;
		System_Object_array *inOptions;
		System_Collections_Generic_List_UpgradeChoice__o *pSVar6;
		longlong lVar7;
		System_Action_List_PollResult___int__o *onCompleted;
		UnityEngine_GameObject_o *__this_04;
		undefined8 uVar8;
		uint index;
		Il2CppObject **ppIVar9;
		uint uStack_38;
		longlong lStack_28;

		if (DAT_1834427cb == '\0') {
			FUN_1802b54c0(&System_Action<List<PollResult>,_int>_TypeInfo);
			FUN_1802b54c0(&Method_LevelUpUI_OnPollClosed__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			FUN_1802b54c0(&object___TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&TwitchMgr_TypeInfo);
			DAT_1834427cb = '\x01';
		}
		if (this->_receivedPollResults == false) {
			pSVar6 = this->_availMerges;
			if (pSVar6 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
				iVar1 = pSVar6->_size;
				if (3 < iVar1) {
					iVar1 = 3;
				}
				inOptions = (System_Object_array *)FUN_1802b4870(object___TypeInfo,iVar1);
				index = 0;
				pSVar6 = this->_availMerges;
				if (pSVar6 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
					ppIVar9 = inOptions->m_Items;
					while (((int)index < pSVar6->_size && ((int)index < 3))) {
						__this_00 = (System_Collections_Generic_List_LBEntry__o *)this->_availMerges;
						if ((__this_00 == (System_Collections_Generic_List_LBEntry__o *)0x0) || ((System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)&stack0xffffffffffffffc8,__this_00,index,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),lStack_28 == 0 || (pIVar2 = *(Il2CppObject **)(lStack_28 + 0x78),inOptions == (System_Object_array *)0x0)))) goto LAB_180553b29;
						if ((pIVar2 != (Il2CppObject *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pIVar2,(((inOptions->obj).klass)->_1).element_class),lVar7 == 0)) {
							uVar8 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar8,0);
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
						if (*(uint *)&inOptions->max_length <= index) goto LAB_180553b3f;
						*ppIVar9 = pIVar2;
						thunk_FUN_180331db0(inOptions->m_Items + (int)index,pIVar2);
						pSVar6 = this->_availMerges;
						index = index + 1;
						ppIVar9 = ppIVar9 + 1;
						if (pSVar6 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_180553b29;
					}
					__this_01 = TwitchMgr_TypeInfo->static_fields->I;
					pollLen = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen;
					onCompleted = (System_Action_List_PollResult___int__o *)thunk_FUN_1802f0450(System_Action<List<PollResult>,_int>_TypeInfo);
					System_Action<object,_int>___ctor();
					if (__this_01 != (TwitchMgr_o *)0x0) {
						TwitchMgr__CreatePoll(__this_01,1,inOptions,pollLen,1,onCompleted);
						pTVar3 = this->BtnEvoTwitchVote;
						this->_isAwaitingPollResults = true;
						this->_receivedPollResults = false;
						if (pTVar3 != (TwitchVoteBtn_o *)0x0) {
							TwitchVoteBtn__SetVoteInProgress(pTVar3,true);
							pTVar3 = this->BtnEvoTwitchVote;
							if (pTVar3 != (TwitchVoteBtn_o *)0x0) {
								TwitchVoteBtn__RunCountdown(pTVar3,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen);
								__this_02 = this->BtnGotFuserClose;
								if ((__this_02 != (CoolButton_o *)0x0) && (__this_04 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_02),__this_04 != (UnityEngine_GameObject_o *)0x0)) {
									UnityEngine_GameObject__SetActive(__this_04,false);
									return;
								}
							}
						}
					}
				}
			}
		}
		else {
			__this_03 = this->_latestPollResults;
			if (__this_03 != (System_Collections_Generic_List_PollResult__o *)0x0) {
				System_Collections_Generic_List<NamedValue>__get_Item((UnityEngine_InputSystem_Utilities_NamedValue_o *)&stack0xffffffffffffffc8,(System_Collections_Generic_List_T__o *)__this_03,0,(MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__);
				pEVar4 = this->EvoSelectBtns;
				if (pEVar4 != (EvoSelectBtn_array *)0x0) {
					if (uStack_38 < *(uint *)&pEVar4->max_length) {
						LevelUpUI__SelectEvo(this,pEVar4->m_Items[(int)uStack_38]);
						return;
					}
	LAB_180553b3f:
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
			}
		}
	LAB_180553b29:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x554360 Offset: 0x553760 VA: 0x180554360
	private void OnPollClosed(List<PollResult> results, int totalVotes)
	{
		// Ghidra: void LevelUpUI__OnPollClosed(LevelUpUI_o *this, System_Collections_Generic_List_PollResult__o *results, int32_t totalVotes, MethodInfo *method)
		int32_t *piVar1;
		TwitchVoteBtn_o *pTVar2;
		System_Collections_Generic_List_ComboSelectItem__o *pSVar3;
		I2_Loc_Localize_o *__this_00;
		DialogUI_o *__this_01;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		int32_t iVar7;
		UnityEngine_Object_o *x;
		System_String_o *pSVar8;
		Joint2D_o *__this_02;
		ComboSelectItem_array *pCVar9;
		UnityEngine_GameObject_o **ppUVar10;
		uint uVar11;
		int index;
		ComboSelectItem_o *pCVar12;
		ComboSelectItem_o *__this_03;
		longlong lVar13;
		ComboSelectItem_o *pCVar14;
		ComboSelectItem_o *__this_04;
		int iStack_60;
		System_String_o *pSStack_58;
		uint uStack_48;
		System_String_o *pSStack_40;
		int32_t iStack_38;

		if (DAT_1834427cc == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4619/*"poll failed"*/);
			FUN_1802b54c0(&StringLiteral_12691/*"/"*/);
			FUN_1802b54c0(&StringLiteral_10631/*"Continue"*/);
			FUN_1802b54c0(&StringLiteral_5788/*"received invalid slug for winners: "*/);
			FUN_1802b54c0(&StringLiteral_12644/*"twitch_error_generic"*/);
			FUN_1802b54c0(&StringLiteral_5781/*"received invalid slug for winner: "*/);
			DAT_1834427cc = '\x01';
		}
		bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)this,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			return;
		}
		x = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			return;
		}
		pTVar2 = this->BtnEvoTwitchVote;
		this->_isAwaitingPollResults = false;
		this->_receivedPollResults = true;
		if (pTVar2 == (TwitchVoteBtn_o *)0x0) goto LAB_180554a14;
		TwitchVoteBtn__CompleteCountdown(pTVar2);
		this->_latestPollResults = results;
		thunk_FUN_180331db0(&this->_latestPollResults);
		if ((results == (System_Collections_Generic_List_PollResult__o *)0x0) || (results->_size < 2)) {
			UnityEngine_Debug__LogError((Il2CppObject *)"poll failed");
			this->_lastPollFailed = true;
	LAB_1805548f5:
			this->OnBPressed() /*virtual slot 37*/;
			__this_01 = DialogUI_TypeInfo->static_fields->I;
			if (__this_01 == (DialogUI_o *)0x0) {
	LAB_180554a14:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			DialogUI__Show(__this_01,"twitch_error_generic");
		}
		else {
			System_Collections_Generic_List<NamedValue>__get_Item((UnityEngine_InputSystem_Utilities_NamedValue_o *)&iStack_60,(System_Collections_Generic_List_T__o *)results,0,(MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__);
			if (((this->Type == 0) || (this->Type == 2)) || (this->Type == 3)) {
				if (iStack_60 < 0) {
	LAB_1805548bf:
					pSVar8 = System_String__Concat("received invalid slug for winner: ",pSStack_58);
					UnityEngine_Debug__LogError((Il2CppObject *)pSVar8);
					goto LAB_1805548f5;
				}
				if (DAT_1834427cd == '\0') {
					FUN_1802b54c0(&LevelUpUI_<_RunLvlUpPollClosed>d__268_TypeInfo);
					DAT_1834427cd = '\x01';
				}
				__this_02 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RunLvlUpPollClosed>d__268_TypeInfo);
				Joint2D___ctor__ICF601(__this_02,0);
				if (__this_02 == (Joint2D_o *)0x0) goto LAB_180554a14;
				__this_02->distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)this;
				thunk_FUN_180331db0(&__this_02->distanceJoint2D,this);
				ppUVar10 = &__this_02->gameObject;
				__this_02->gameObject = (UnityEngine_GameObject_o *)results;
			}
			else {
				if (this->_selectedFuserOption != 2) {
					System_Collections_Generic_List<NamedValue>__get_Item((UnityEngine_InputSystem_Utilities_NamedValue_o *)&uStack_48,(System_Collections_Generic_List_T__o *)results,1,(MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__);
					iVar6 = LevelUpUI__GetHeroIdxFromSlug(this,pSStack_58);
					iVar7 = LevelUpUI__GetHeroIdxFromSlug(this,pSStack_40);
					pCVar9 = this->ComboSelectItems;
					pCVar12 = (ComboSelectItem_o *)0x0;
					if (pCVar9 != (ComboSelectItem_array *)0x0) {
						lVar13 = 0x20;
						__this_03 = pCVar12;
						pCVar14 = pCVar12;
						__this_04 = pCVar12;
						do {
							uVar11 = (uint)pCVar14;
							if (*(int *)&pCVar9->max_length <= (int)uVar11) {
								if (((-1 < iVar6) && (-1 < iVar7)) && (iVar6 != iVar7)) {
									bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)__this_04,(UnityEngine_Object_o *)0x0);
									if (bVar5) {
										bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)__this_03,(UnityEngine_Object_o *)0x0);
										if (bVar5) {
											pSVar3 = this->_selectedComboBtns;
											if (pSVar3 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) {
												iVar6 = pSVar3->_size;
												piVar1 = &pSVar3->_version;
												*piVar1 = *piVar1 + 1;
												pSVar3->_size = 0;
												if (0 < iVar6) {
													System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar6);
												}
												if ((__this_04 != (ComboSelectItem_o *)0x0) && (ComboSelectItem__SetSelected(__this_04,true,true),__this_03 != (ComboSelectItem_o *)0x0)) {
													ComboSelectItem__SetSelected(__this_03,true,true);
													pSVar3 = this->_selectedComboBtns;
													if ((pSVar3 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) && (FUN_180001f30(pSVar3,__this_04,Method_System_Collections_Generic_List<ComboSelectItem>_Add__),this->_selectedComboBtns != (System_Collections_Generic_List_ComboSelectItem__o *)0x0)) {
														FUN_180001f30();
														goto LAB_18055473a;
													}
												}
											}
											break;
										}
									}
								}
								pSVar8 = System_String__Concat("received invalid slug for winners: ",pSStack_58,"/",pSStack_40);
								UnityEngine_Debug__LogError((Il2CppObject *)pSVar8);
								this->_lastPollFailed = true;
								goto LAB_1805548f5;
							}
							pCVar9 = this->ComboSelectItems;
							if (pCVar9 == (ComboSelectItem_array *)0x0) break;
							if (*(uint *)&pCVar9->max_length <= uVar11) goto LAB_180554a1a;
							pCVar14 = *(ComboSelectItem_o **)((longlong)pCVar9->m_Items + lVar13 + -0x20);
							if (pCVar14 == (ComboSelectItem_o *)0x0) break;
							bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pCVar14);
							if (bVar5) {
								if (pCVar14->Idx == iVar6) {
									__this_04 = pCVar14;
								}
								if (pCVar14->Idx == iVar7) {
									__this_03 = pCVar14;
								}
							}
							pCVar9 = this->ComboSelectItems;
							pCVar14 = (ComboSelectItem_o *)(ulonglong)(uVar11 + 1);
							lVar13 = lVar13 + 8;
						} while (pCVar9 != (ComboSelectItem_array *)0x0);
					}
					goto LAB_180554a14;
				}
				if (iStack_60 < 0) goto LAB_1805548bf;
				if (DAT_1834427ce == '\0') {
					FUN_1802b54c0(&LevelUpUI_<_RunEvoPollClosed>d__269_TypeInfo);
					DAT_1834427ce = '\x01';
				}
				__this_02 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RunEvoPollClosed>d__269_TypeInfo);
				Joint2D___ctor__ICF601(__this_02,0);
				if (__this_02 == (Joint2D_o *)0x0) goto LAB_180554a14;
				__this_02->gameObject = (UnityEngine_GameObject_o *)this;
				thunk_FUN_180331db0(&__this_02->gameObject,this);
				ppUVar10 = (UnityEngine_GameObject_o **)&__this_02->distanceJoint2D;
				__this_02->distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)results;
			}
			thunk_FUN_180331db0(ppUVar10);
			*(int32_t *)&__this_02->fixedJoint2D = totalVotes;
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_02);
		}
		return;
	LAB_18055473a:
		index = (int)pCVar12;
		if (results->_size <= index) goto LAB_1805547b5;
		System_Collections_Generic_List<NamedValue>__get_Item((UnityEngine_InputSystem_Utilities_NamedValue_o *)&uStack_48,(System_Collections_Generic_List_T__o *)results,index,(MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__);
		pCVar9 = this->ComboSelectItems;
		if (pCVar9 == (ComboSelectItem_array *)0x0) goto LAB_180554a14;
		if (*(uint *)&pCVar9->max_length <= uStack_48) {
	LAB_180554a1a:
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		pCVar12 = pCVar9->m_Items[(int)uStack_48];
		System_Collections_Generic_List<NamedValue>__get_Item((UnityEngine_InputSystem_Utilities_NamedValue_o *)&uStack_48,(System_Collections_Generic_List_T__o *)results,index,(MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__);
		if (pCVar12 == (ComboSelectItem_o *)0x0) goto LAB_180554a14;
		ComboSelectItem__SetNumVotes(pCVar12,iStack_38,totalVotes);
		pCVar12 = (ComboSelectItem_o *)(ulonglong)(index + 1);
		goto LAB_18055473a;
	LAB_1805547b5:
		pTVar2 = this->BtnComboTwitchVote;
		if (pTVar2 != (TwitchVoteBtn_o *)0x0) {
			TwitchVoteBtn__SetVoteInProgress(pTVar2,false);
			pTVar2 = this->BtnComboTwitchVote;
			if ((pTVar2 != (TwitchVoteBtn_o *)0x0) && (__this_00 = pTVar2->LocBtn, __this_00 != (I2_Loc_Localize_o *)0x0)) {
				I2_Loc_Localize__SetTerm__ICF2(__this_00,"Continue");
				return;
			}
		}
		goto LAB_180554a14;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_RunLvlUpPollClosed>d__268))]
	// RVA: 0x55DEF0 Offset: 0x55D2F0 VA: 0x18055DEF0
	private IEnumerator<float> _RunLvlUpPollClosed(List<PollResult> results, int totalVotes)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___RunLvlUpPollClosed(LevelUpUI_o *this, System_Collections_Generic_List_PollResult__o *results, int32_t totalVotes, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834427cd == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_RunLvlUpPollClosed>d__268_TypeInfo);
			DAT_1834427cd = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RunLvlUpPollClosed>d__268_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)this;
			thunk_FUN_180331db0(&__this_00->distanceJoint2D,this);
			__this_00->gameObject = (UnityEngine_GameObject_o *)results;
			thunk_FUN_180331db0(&__this_00->gameObject,results);
			*(int32_t *)&__this_00->fixedJoint2D = totalVotes;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	[IteratorStateMachine(typeof(LevelUpUI.<_RunEvoPollClosed>d__269))]
	// RVA: 0x55DDE0 Offset: 0x55D1E0 VA: 0x18055DDE0
	private IEnumerator<float> _RunEvoPollClosed(List<PollResult> results, int totalVotes)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpUI___RunEvoPollClosed(LevelUpUI_o *this, System_Collections_Generic_List_PollResult__o *results, int32_t totalVotes, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834427ce == '\0') {
			FUN_1802b54c0(&LevelUpUI_<_RunEvoPollClosed>d__269_TypeInfo);
			DAT_1834427ce = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LevelUpUI_<_RunEvoPollClosed>d__269_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			__this_00->distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)results;
			thunk_FUN_180331db0(&__this_00->distanceJoint2D,results);
			*(int32_t *)&__this_00->fixedJoint2D = totalVotes;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x552590 Offset: 0x551990 VA: 0x180552590
	private void OnComboVoteClicked()
	{
		// Ghidra: void LevelUpUI__OnComboVoteClicked(LevelUpUI_o *this, MethodInfo *method)
		float pollLen;
		System_Collections_Generic_List_HeroInst__o *pSVar1;
		Il2CppObject *pIVar2;
		TwitchMgr_o *__this_00;
		TwitchVoteBtn_o *pTVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		bool bVar6;
		MEC_CoroutineHandle_o MVar7;
		System_Collections_Generic_List_long__o *__this_01;
		UpgradeInst_T__o *__this_02;
		int64_t iVar8;
		System_Object_array *inOptions;
		longlong *plVar9;
		longlong lVar10;
		System_Action_List_PollResult___int__o *onCompleted;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		UnityEngine_GameObject_o *__this_03;
		undefined8 uVar11;
		BattleSaveData_o *pBVar12;
		int index;
		uint index_00;
		Il2CppObject **ppIVar13;

		if (DAT_1834427cf == '\0') {
			FUN_1802b54c0(&System_Action<List<PollResult>,_int>_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_LevelUpUI_OnPollClosed__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<HeroInst>_TypeInfo);
			FUN_1802b54c0(&object___TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&TwitchMgr_TypeInfo);
			FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_IsAtMaxSolo__);
			DAT_1834427cf = '\x01';
		}
		if (this->_receivedPollResults == false) {
			__this_01 = (System_Collections_Generic_List_long__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<HeroInst>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<HeroInst>__ctor__);
			index = 0;
			pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar12 != (BattleSaveData_o *)0x0) {
				while (pSVar1 = pBVar12->Heroes,pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
					if (pSVar1->_size <= index) {
						if (__this_01 != (System_Collections_Generic_List_long__o *)0x0) {
							inOptions = (System_Object_array *)FUN_1802b4870(object___TypeInfo,__this_01->_size);
							index_00 = 0;
							ppIVar13 = inOptions->m_Items;
							goto LAB_180552810;
						}
						break;
					}
					pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
					if (((pBVar12 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar12->Heroes,pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (__this_02 = (UpgradeInst_T__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),__this_02 == (UpgradeInst_T__o *)0x0)) break;
					bVar6 = UpgradeInst<object>__IsAtMaxSolo(__this_02,(MethodInfo_D0DCB0 *)Method_UpgradeInst<HeroInfo>_IsAtMaxSolo__);
					if (bVar6) {
						pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
						if ((((pBVar12 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar12->Heroes,pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),iVar8 == 0)) || (*(longlong *)(iVar8 + 0x18) == 0)) break;
						if (*(int *)(*(longlong *)(iVar8 + 0x18) + 0x18) == 0) {
							pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
							if (((pBVar12 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar12->Heroes,pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),__this_01 == (System_Collections_Generic_List_long__o *)0x0)) break;
							FUN_180001f30(__this_01,iVar8,Method_System_Collections_Generic_List<HeroInst>_Add__);
						}
					}
					index = index + 1;
					pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar12 == (BattleSaveData_o *)0x0) break;
				}
			}
		}
		else {
			MVar7._id = (MEC_CoroutineHandle_Fields)this->_fuserAnim._id;
			MEC_Timing__KillCoroutines(MVar7);
			coroutine = LevelUpUI___RevealCombo(this);
			MVar7 = MEC_Timing__RunCoroutine(coroutine);
			pTVar3 = this->BtnComboTwitchVote;
			this->_fuserAnim._id = (int32_t)MVar7._id;
			if ((pTVar3 != (TwitchVoteBtn_o *)0x0) && (__this_03 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar3),__this_03 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(__this_03,false);
				return;
			}
		}
	LAB_180552a6f:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	LAB_180552810:
		if (__this_01->_size <= (int)index_00) goto LAB_1805528a9;
		plVar9 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2(__this_01,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
		if (((plVar9 == (longlong *)0x0) || (lVar10 = (**(code **)(*plVar9 + 0x178))(plVar9,*(undefined8 *)(*plVar9 + 0x180)), lVar10 == 0)) || (pIVar2 = *(Il2CppObject **)(lVar10 + 0x78), inOptions == (System_Object_array *)0x0)) goto LAB_180552a6f;
		if ((pIVar2 != (Il2CppObject *)0x0) && (lVar10 = thunk_FUN_1802ef2d0(pIVar2,(((inOptions->obj).klass)->_1).element_class), lVar10 == 0)) {
			uVar11 = thunk_FUN_1802c9ca0();
			FUN_1802b56d0(uVar11,0);
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		if (*(uint *)&inOptions->max_length <= index_00) {
			FUN_1802b5700();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		*ppIVar13 = pIVar2;
		thunk_FUN_180331db0(inOptions->m_Items + (int)index_00,pIVar2);
		index_00 = index_00 + 1;
		ppIVar13 = ppIVar13 + 1;
		goto LAB_180552810;
	LAB_1805528a9:
		__this_00 = TwitchMgr_TypeInfo->static_fields->I;
		pollLen = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen;
		onCompleted = (System_Action_List_PollResult___int__o *)thunk_FUN_1802f0450(System_Action<List<PollResult>,_int>_TypeInfo);
		System_Action<object,_int>___ctor();
		if (__this_00 != (TwitchMgr_o *)0x0) {
			TwitchMgr__CreatePoll(__this_00,2,inOptions,pollLen,2,onCompleted);
			pTVar3 = this->BtnComboTwitchVote;
			this->_isAwaitingPollResults = true;
			this->_receivedPollResults = false;
			if (pTVar3 != (TwitchVoteBtn_o *)0x0) {
				TwitchVoteBtn__SetVoteInProgress(pTVar3,true);
				pTVar3 = this->BtnComboTwitchVote;
				if (pTVar3 != (TwitchVoteBtn_o *)0x0) {
					TwitchVoteBtn__RunCountdown(pTVar3,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen);
					pTVar3 = this->BtnComboTwitchVote;
					if ((pTVar3 != (TwitchVoteBtn_o *)0x0) && (pCVar4 = pTVar3->Btn, pCVar4 != (CoolButton_o *)0x0)) {
						pCVar4->Select(4) /*virtual slot 15*/;
						return;
					}
				}
			}
		}
		goto LAB_180552a6f;
	}

	// RVA: 0x54EF60 Offset: 0x54E360 VA: 0x18054EF60
	private int GetHeroIdxFromSlug(string slug)
	{
		// Ghidra: int32_t LevelUpUI__GetHeroIdxFromSlug(LevelUpUI_o *this, System_String_o *slug, MethodInfo *method)
		System_Collections_Generic_List_HeroInst__o *pSVar1;
		System_Collections_Generic_List_HeroType__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		UpgradeInst_T__o *__this_00;
		longlong lVar6;
		BattleSaveData_o *pBVar7;
		int index;

		if (DAT_1834427d0 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_IsAtMaxSolo__);
			DAT_1834427d0 = '\x01';
		}
		index = 0;
		pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar7 != (BattleSaveData_o *)0x0) {
			while (pSVar1 = pBVar7->Heroes,pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
				if (pSVar1->_size <= index) {
					return -1;
				}
				pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
				if (((pBVar7 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar7->Heroes,pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (__this_00 = (UpgradeInst_T__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),__this_00 == (UpgradeInst_T__o *)0x0)) break;
				bVar4 = UpgradeInst<object>__IsAtMaxSolo(__this_00,(MethodInfo_D0DCB0 *)Method_UpgradeInst<HeroInfo>_IsAtMaxSolo__);
				if (bVar4) {
					pSVar2 = __this_00->CombinedHeroes;
					if (pSVar2 == (System_Collections_Generic_List_HeroType__o *)0x0) break;
					if (pSVar2->_size == 0) {
						lVar6 = __this_00->GetInfo() /*virtual slot 4*/;
						if (lVar6 == 0) break;
						bVar4 = System_String__Equals__ICF2(*(System_String_o **)(lVar6 + 0x78),slug);
						if (bVar4) {
							return index;
						}
					}
				}
				index = index + 1;
				pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar7 == (BattleSaveData_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar5 = (*pcVar3)();
		return iVar5;
	}

	// RVA: 0x55E0A0 Offset: 0x55D4A0 VA: 0x18055E0A0
	public void .ctor()
	{
		// Ghidra: void LevelUpUI___ctor(LevelUpUI_o *this, MethodInfo *method)
		System_Int32_array *pSVar1;
		System_Collections_Generic_List_ComboSelectItem__o *__this_00;
		System_Collections_Generic_List_UpgradeChoice__o *pSVar2;
		System_Collections_Generic_List_HeroCombo__o *__this_01;
		System_Collections_Generic_List_int__o *__this_02;

		if (DAT_1834427d1 == '\0') {
			FUN_1802b54c0(&int___TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<HeroCombo>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<ComboSelectItem>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<UpgradeChoice>_TypeInfo);
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_1834427d1 = '\x01';
		}
		pSVar1 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,6);
		this->_tmpStats = pSVar1;
		thunk_FUN_180331db0(&this->_tmpStats,pSVar1);
		this->_fuserBGSpeed = 0.1;
		this->_selectedFuserOption = 3;
		__this_00 = (System_Collections_Generic_List_ComboSelectItem__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ComboSelectItem>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<ComboSelectItem>__ctor__);
		this->_selectedComboBtns = __this_00;
		thunk_FUN_180331db0(&this->_selectedComboBtns,__this_00);
		pSVar2 = (System_Collections_Generic_List_UpgradeChoice__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<UpgradeChoice>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<UpgradeChoice>__ctor__);
		this->_availHeroUpgrades = pSVar2;
		thunk_FUN_180331db0(&this->_availHeroUpgrades,pSVar2);
		pSVar2 = (System_Collections_Generic_List_UpgradeChoice__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<UpgradeChoice>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<UpgradeChoice>__ctor__);
		this->_availNewHeroes = pSVar2;
		thunk_FUN_180331db0(&this->_availNewHeroes,pSVar2);
		pSVar2 = (System_Collections_Generic_List_UpgradeChoice__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<UpgradeChoice>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<UpgradeChoice>__ctor__);
		this->_availPassiveUpgrades = pSVar2;
		thunk_FUN_180331db0(&this->_availPassiveUpgrades,pSVar2);
		pSVar2 = (System_Collections_Generic_List_UpgradeChoice__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<UpgradeChoice>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<UpgradeChoice>__ctor__);
		this->_availNewPassives = pSVar2;
		thunk_FUN_180331db0(&this->_availNewPassives,pSVar2);
		pSVar2 = (System_Collections_Generic_List_UpgradeChoice__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<UpgradeChoice>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<UpgradeChoice>__ctor__);
		this->_availPetUpgrades = pSVar2;
		thunk_FUN_180331db0(&this->_availPetUpgrades,pSVar2);
		pSVar2 = (System_Collections_Generic_List_UpgradeChoice__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<UpgradeChoice>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<UpgradeChoice>__ctor__);
		this->_availNewPetUpgrades = pSVar2;
		thunk_FUN_180331db0(&this->_availNewPetUpgrades,pSVar2);
		pSVar2 = (System_Collections_Generic_List_UpgradeChoice__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<UpgradeChoice>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<UpgradeChoice>__ctor__);
		this->_availMerges = pSVar2;
		thunk_FUN_180331db0(&this->_availMerges,pSVar2);
		__this_01 = (System_Collections_Generic_List_HeroCombo__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<HeroCombo>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<HeroCombo>__ctor__);
		this->_availHCombos = __this_01;
		thunk_FUN_180331db0(&this->_availHCombos,__this_01);
		pSVar2 = (System_Collections_Generic_List_UpgradeChoice__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<UpgradeChoice>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<UpgradeChoice>__ctor__);
		this->_prevChoices = pSVar2;
		thunk_FUN_180331db0(&this->_prevChoices,pSVar2);
		pSVar2 = (System_Collections_Generic_List_UpgradeChoice__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<UpgradeChoice>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<UpgradeChoice>__ctor__);
		this->_choices = pSVar2;
		thunk_FUN_180331db0(&this->_choices,pSVar2);
		__this_02 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2(__this_02,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
		this->_fusionChoices = __this_02;
		thunk_FUN_180331db0(&this->_fusionChoices);
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class LevelUpUI.<_AnimateBanish>d__192 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1107
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18
	public int selIdx; // 0x20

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

	// RVA: 0x5670F0 Offset: 0x5664F0 VA: 0x1805670F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_AnimateBanish>d__192__MoveNext(LevelUpUI___AnimateBanish_d__192_o *this, MethodInfo *method)
		int iVar1;
		LevelUpUI_o *__this_00;
		BattleSaveData_o *pBVar2;
		CoolButton_o *pCVar3;
		LevelUpBtn_array *pLVar4;
		SlidingPanel_o *pSVar5;
		UnityEngine_Behaviour_o *__this_01;
		longlong lVar6;
		longlong *plVar7;
		InputMgr_o *pIVar8;
		code *pcVar9;
		bool bVar10;
		char cVar11;
		undefined uVar12;
		UnityEngine_GameObject_o *pUVar13;
		uint uVar14;
		longlong lVar15;
		uint uVar16;
		float fVar17;

		if (DAT_1834427d2 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834427d2 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 != 0) {
			if (iVar1 == 1) {
				this->__1__state = -1;
				if (__this_00 == (LevelUpUI_o *)0x0) goto LAB_18056749e;
				__this_00->super._isAnimating = false;
			}
			return false;
		}
		this->__1__state = -1;
		if (__this_00 != (LevelUpUI_o *)0x0) {
			__this_00->super._isAnimating = true;
			LevelUpUI__SetBanishing(__this_00,false);
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 != (BattleSaveData_o *)0x0) {
				if (pBVar2->NumBanishes < 1) {
					pCVar3 = __this_00->BtnBanish;
					if ((pCVar3 == (CoolButton_o *)0x0) || (pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar3),pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18056749e;
					UnityEngine_GameObject__SetActive(pUVar13,false);
				}
				pLVar4 = __this_00->Btns;
				if (pLVar4 != (LevelUpBtn_array *)0x0) {
					uVar16 = this->selIdx;
					if (*(uint *)&pLVar4->max_length <= uVar16) {
	LAB_1805674a4:
						FUN_1802b5700();
						pcVar9 = (code *)swi(3);
						uVar12 = (*pcVar9)();
						return (bool)uVar12;
					}
					if ((pLVar4->m_Items[(int)uVar16] != (LevelUpBtn_o *)0x0) && (pSVar5 = (pLVar4->m_Items[(int)uVar16]->fields).Panel, pSVar5 != (SlidingPanel_o *)0x0)) {
						uVar16 = 0;
						SlidingPanel__AnimateExit(pSVar5,0,0.15,0.4);
						pLVar4 = __this_00->Btns;
						if (pLVar4 != (LevelUpBtn_array *)0x0) {
							uVar14 = this->selIdx;
							if (*(uint *)&pLVar4->max_length <= uVar14) goto LAB_1805674a4;
							if ((pLVar4->m_Items[(int)uVar14] != (LevelUpBtn_o *)0x0) && (pCVar3 = (pLVar4->m_Items[(int)uVar14]->fields).Btn, pCVar3 != (CoolButton_o *)0x0)) {
								CoolButton__SetInteractable(pCVar3,false,false);
								pSVar5 = __this_00->PanelSelectionDetails;
								if ((pSVar5 != (SlidingPanel_o *)0x0) && (pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar5),pUVar13 != (UnityEngine_GameObject_o *)0x0)) {
									UnityEngine_GameObject__SetActive(pUVar13,false);
									lVar15 = 0x20;
									uVar14 = uVar16;
									while (pLVar4 = __this_00->Btns, pLVar4 != (LevelUpBtn_array *)0x0) {
										if (*(int *)&pLVar4->max_length <= (int)uVar16) {
											if (uVar14 == 1) {
												pCVar3 = __this_00->BtnBanish;
												if ((pCVar3 == (CoolButton_o *)0x0) || (pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar3),pUVar13 == (UnityEngine_GameObject_o *)0x0)) break;
												UnityEngine_GameObject__SetActive(pUVar13,false);
											}
											fVar17 = MEC_Timing__WaitForSeconds(0.2);
											this->__2__current = fVar17;
											this->__1__state = 1;
											return true;
										}
										if (*(uint *)&pLVar4->max_length <= uVar16) goto LAB_1805674a4;
										__this_01 = *(UnityEngine_Behaviour_o **)((longlong)pLVar4->m_Items + lVar15 + -0x20);
										if (__this_01 == (UnityEngine_Behaviour_o *)0x0) break;
										bVar10 = UnityEngine_Behaviour__get_isActiveAndEnabled(__this_01);
										if (bVar10) {
											pLVar4 = __this_00->Btns;
											if (pLVar4 == (LevelUpBtn_array *)0x0) break;
											if (*(uint *)&pLVar4->max_length <= uVar16) goto LAB_1805674a4;
											lVar6 = *(longlong *)((longlong)pLVar4->m_Items + lVar15 + -0x20);
											if ((lVar6 == 0) || (plVar7 = *(longlong **)(lVar6 + 0x78), plVar7 == (longlong *)0x0)) break;
											cVar11 = (**(code **)(*plVar7 + 0x268))();
											if (cVar11 != '\0') {
												pIVar8 = InputMgr_TypeInfo->static_fields->I;
												if (pIVar8 == (InputMgr_o *)0x0) break;
												if ((pIVar8->LastControlType == 1) && (uVar14 == 0)) {
													pLVar4 = __this_00->Btns;
													if (pLVar4 == (LevelUpBtn_array *)0x0) break;
													if (*(uint *)&pLVar4->max_length <= uVar16) goto LAB_1805674a4;
													lVar6 = *(longlong *)((longlong)pLVar4->m_Items + lVar15 + -0x20);
													if ((lVar6 == 0) || (plVar7 = *(longlong **)(lVar6 + 0x78), plVar7 == (longlong *)0x0)) break;
													(**(code **)(*plVar7 + 0x228))(plVar7,4);
													pLVar4 = __this_00->Btns;
													__this_00->super._isAnimating = false;
													if (pLVar4 == (LevelUpBtn_array *)0x0) break;
													if (*(uint *)&pLVar4->max_length <= uVar16) goto LAB_1805674a4;
													LevelUpUI__HoverBtn(__this_00,*(LevelUpBtn_o **)((longlong)pLVar4->m_Items + lVar15 + -0x20));
													__this_00->super._isAnimating = true;
												}
												uVar14 = uVar14 + 1;
											}
										}
										uVar16 = uVar16 + 1;
										lVar15 = lVar15 + 8;
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_18056749e:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		uVar12 = (*pcVar9)();
		return (bool)uVar12;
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
	// RVA: 0x5674B0 Offset: 0x5668B0 VA: 0x1805674B0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_AnimateBanish>d__192__System_Collections_IEnumerator_Reset(LevelUpUI___AnimateBanish_d__192_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_AnimateBanish>d__192_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_AnimateCloseLevelUp>d__191 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1108
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18
	public int selIdx; // 0x20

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

	// RVA: 0x5674F0 Offset: 0x5668F0 VA: 0x1805674F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_AnimateCloseLevelUp>d__191__MoveNext(LevelUpUI___AnimateCloseLevelUp_d__191_o *this, MethodInfo *method)
		int iVar1;
		LevelUpUI_o *__this_00;
		CharBattleInst_o *pCVar2;
		LevelUpBtn_array *pLVar3;
		UnityEngine_Behaviour_o *__this_01;
		longlong lVar4;
		BattleSaveData_o *pBVar5;
		code *pcVar6;
		bool bVar7;
		undefined uVar8;
		SlidingPanel_o *__this_02;
		int32_t dir;
		longlong lVar9;
		uint uVar10;
		float fVar11;
		float slideAmt;

		if (DAT_1834427d3 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			DAT_1834427d3 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				__this_00->super._isAnimating = true;
				pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
				if (pCVar2 != (CharBattleInst_o *)0x0) {
					if ((pCVar2->Type == 0x16) && (__this_00->_receivedPollResults != false)) goto LAB_1805675ae;
					if (__this_00->_isBanishing != false) {
						LevelUpUI__SetBanishing(__this_00,false);
					}
					uVar10 = 0;
					lVar9 = 0x20;
					while (pLVar3 = __this_00->Btns, pLVar3 != (LevelUpBtn_array *)0x0) {
						if (*(int *)&pLVar3->max_length <= (int)uVar10) {
							pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar5 != (BattleSaveData_o *)0x0) {
								I2_Loc_LocUtl__SetParameterValue(__this_00->ParamsTitle,"num",pBVar5->NumLevelUpsAvail);
								fVar11 = MEC_Timing__WaitForSeconds(0.2);
								this->__2__current = fVar11;
								this->__1__state = 1;
								return true;
							}
							break;
						}
						if (*(uint *)&pLVar3->max_length <= uVar10) goto LAB_180567788;
						__this_01 = *(UnityEngine_Behaviour_o **)((longlong)pLVar3->m_Items + lVar9 + -0x20);
						if (__this_01 == (UnityEngine_Behaviour_o *)0x0) break;
						bVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled(__this_01);
						if (bVar7) {
							pLVar3 = __this_00->Btns;
							if (uVar10 == this->selIdx) {
								if (pLVar3 == (LevelUpBtn_array *)0x0) break;
								if (*(uint *)&pLVar3->max_length <= uVar10) goto LAB_180567788;
								lVar4 = *(longlong *)((longlong)pLVar3->m_Items + lVar9 + -0x20);
								if ((lVar4 == 0) || (__this_02 = *(SlidingPanel_o **)(lVar4 + 0x30), __this_02 == (SlidingPanel_o *)0x0)) break;
								slideAmt = 0.4;
								fVar11 = 0.15;
								dir = 0;
							}
							else {
								if (pLVar3 == (LevelUpBtn_array *)0x0) break;
								if (*(uint *)&pLVar3->max_length <= uVar10) {
	LAB_180567788:
									FUN_1802b5700();
									pcVar6 = (code *)swi(3);
									uVar8 = (*pcVar6)();
									return (bool)uVar8;
								}
								lVar4 = *(longlong *)((longlong)pLVar3->m_Items + lVar9 + -0x20);
								if ((lVar4 == 0) || (__this_02 = *(SlidingPanel_o **)(lVar4 + 0x30), __this_02 == (SlidingPanel_o *)0x0)) break;
								slideAmt = 0.0;
								fVar11 = 0.05;
								dir = 2;
							}
							SlidingPanel__AnimateExit(__this_02,dir,fVar11,slideAmt);
						}
						uVar10 = uVar10 + 1;
						lVar9 = lVar9 + 8;
					}
				}
			}
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
	LAB_1805675ae:
				__this_00->super._isAnimating = false;
				LevelUpUI__CloseLevelUp(__this_00);
				return false;
			}
		}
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
	// RVA: 0x567790 Offset: 0x566B90 VA: 0x180567790 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_AnimateCloseLevelUp>d__191__System_Collections_IEnumerator_Reset(LevelUpUI___AnimateCloseLevelUp_d__191_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_AnimateCloseLevelUp>d__191_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_AnimateReroll>d__198 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1109
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18
	private int <i>5__2; // 0x20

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

	// RVA: 0x5677D0 Offset: 0x566BD0 VA: 0x1805677D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_AnimateReroll>d__198__MoveNext(LevelUpUI___AnimateReroll_d__198_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		int iVar2;
		uint uVar3;
		LevelUpUI_o *__this_00;
		AudioMgr_o *__this_01;
		TMPro_TextMeshProUGUI_o *pTVar4;
		BattleSaveData_o *__this_02;
		System_Collections_Generic_List_UpgradeChoice__o *pSVar5;
		System_Collections_Generic_List_LBEntry__o *__this_03;
		System_Collections_Generic_List_TypeWrapper__o *__this_04;
		Rewired_Utils_Classes_Data_TypeWrapper_array *pRVar6;
		UnityEngine_Behaviour_o *__this_05;
		longlong lVar7;
		UnityEngine_Component_o *__this_06;
		LevelUpBtn_array *pLVar8;
		LevelUpBtn_o *pLVar9;
		SlidingPanel_o *pSVar10;
		InputMgr_o *pIVar11;
		CoolButtonGroup_o *__this_07;
		code *pcVar12;
		ykUVRzFvJkkBxTuOiVQlacPgCazaA_o *pyVar13;
		MethodInfo *pMVar14;
		bool bVar15;
		undefined uVar16;
		int32_t amt;
		System_String_o *pSVar17;
		UnityEngine_GameObject_o *pUVar18;
		longlong lVar19;
		uint uVar20;
		uint uVar21;
		float fVar22;
		undefined auStack_58 [8];
		undefined4 uStack_50;
		undefined4 uStack_4c;
		int32_t iStack_48;
		uint32_t uStack_44;
		int32_t iStack_40;
		int32_t iStack_3c;
		undefined auStack_38 [8];
		undefined4 uStack_30;
		undefined4 uStack_2c;
		int32_t iStack_28;
		uint32_t uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;

		if (DAT_1834427d4 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10662/*"event:/ui/reroll"*/);
			DAT_1834427d4 = '\x01';
		}
		iVar2 = this->__1__state;
		uVar21 = 0;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) goto LAB_180567e3e;
			pSVar10 = __this_00->PanelSelectionDetails;
			__this_00->super._isAnimating = true;
			if ((pSVar10 == (SlidingPanel_o *)0x0) || (pUVar18 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar10),pUVar18 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180567e3e;
			UnityEngine_GameObject__SetActive(pUVar18,false);
			LevelUpUI__RefreshRerolls(__this_00);
			__this_01 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_01 == (AudioMgr_o *)0x0) goto LAB_180567e3e;
			AudioMgr__PlayEvent(__this_01,"event:/ui/reroll",(UnityEngine_Transform_o *)0x0,1.0);
			LevelUpUI__VibrateController(__this_00,0.4,0.2);
			this->_i_5__2 = 0;
		}
		else {
			if (iVar2 != 1) {
				if (iVar2 != 2) {
					return false;
				}
				piVar1 = &this->_i_5__2;
				*piVar1 = *piVar1 + 1;
				this->__1__state = -1;
	LAB_180567cc7:
				do {
					if ((__this_00 == (LevelUpUI_o *)0x0) || (pLVar8 = __this_00->Btns, pLVar8 == (LevelUpBtn_array *)0x0)) goto LAB_180567e3e;
					if (*(int *)&pLVar8->max_length <= this->_i_5__2) {
						pLVar9 = __this_00->_selectedLvlUpBtn;
						__this_00->super._isAnimating = false;
						bVar15 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar9,(UnityEngine_Object_o *)0x0);
						if (bVar15) {
							pIVar11 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar11 == (InputMgr_o *)0x0) goto LAB_180567e3e;
							if (pIVar11->LastControlType == 1) {
								LevelUpUI__HoverBtn(__this_00,__this_00->_selectedLvlUpBtn);
							}
						}
						__this_07 = __this_00->LevelUpBtnGrp;
						if (__this_07 != (CoolButtonGroup_o *)0x0) {
							CoolButtonGroup__RefreshSelection(__this_07);
							return (bool)0;
						}
						goto LAB_180567e3e;
					}
					pLVar8 = __this_00->Btns;
					uVar21 = this->_i_5__2;
					if (*(uint *)&pLVar8->max_length <= uVar21) goto LAB_180567e44;
					pLVar9 = pLVar8->m_Items[(int)uVar21];
					if (pLVar9 == (LevelUpBtn_o *)0x0) goto LAB_180567e3e;
					bVar15 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pLVar9);
					if (bVar15) {
						pLVar8 = __this_00->Btns;
						if (pLVar8 != (LevelUpBtn_array *)0x0) {
							uVar21 = this->_i_5__2;
							if (*(uint *)&pLVar8->max_length <= uVar21) {
	LAB_180567e44:
								FUN_1802b5700();
								pcVar12 = (code *)swi(3);
								uVar16 = (*pcVar12)();
								return (bool)uVar16;
							}
							if ((pLVar8->m_Items[(int)uVar21] != (LevelUpBtn_o *)0x0) && (pSVar10 = (pLVar8->m_Items[(int)uVar21]->fields).Panel,pSVar10 != (SlidingPanel_o *)0x0)) {
								SlidingPanel__AnimateEntry(pSVar10,2,0.08,0.1);
								fVar22 = MEC_Timing__WaitForSeconds(0.08);
								this->__2__current = fVar22;
								this->__1__state = 2;
								return true;
							}
						}
						goto LAB_180567e3e;
					}
					piVar1 = &this->_i_5__2;
					*piVar1 = *piVar1 + 1;
				} while( true );
			}
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
		}
		while( true ) {
			if ((__this_00 == (LevelUpUI_o *)0x0) || (pLVar8 = __this_00->Btns, pLVar8 == (LevelUpBtn_array *)0x0)) goto LAB_180567e3e;
			if (*(int *)&pLVar8->max_length <= this->_i_5__2) break;
			pLVar8 = __this_00->Btns;
			uVar20 = this->_i_5__2;
			if (*(uint *)&pLVar8->max_length <= uVar20) goto LAB_180567e44;
			pLVar9 = pLVar8->m_Items[(int)uVar20];
			if (pLVar9 == (LevelUpBtn_o *)0x0) goto LAB_180567e3e;
			bVar15 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pLVar9);
			if (bVar15) {
				pLVar8 = __this_00->Btns;
				if (pLVar8 != (LevelUpBtn_array *)0x0) {
					uVar21 = this->_i_5__2;
					if (*(uint *)&pLVar8->max_length <= uVar21) goto LAB_180567e44;
					if ((pLVar8->m_Items[(int)uVar21] != (LevelUpBtn_o *)0x0) && (pSVar10 = (pLVar8->m_Items[(int)uVar21]->fields).Panel, pSVar10 != (SlidingPanel_o *)0x0)) {
						SlidingPanel__AnimateExit(pSVar10,2,0.08,0.1);
						fVar22 = MEC_Timing__WaitForSeconds(0.08);
						this->__2__current = fVar22;
						this->__1__state = 1;
						return (bool)1;
					}
				}
				goto LAB_180567e3e;
			}
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
		}
		pTVar4 = __this_00->TxtCurGold;
		__this_02 = BattleSaveData_TypeInfo->static_fields->I;
		if (__this_02 != (BattleSaveData_o *)0x0) {
			amt = BattleSaveData__GetNumResources(__this_02,0);
			pSVar17 = BuildingUtl__GetResourceTxt(0,amt);
			if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
				pTVar4->set_text(pSVar17) /*virtual slot 66*/;
				pSVar5 = __this_00->_prevChoices;
				if (pSVar5 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
					iVar2 = pSVar5->_size;
					piVar1 = &pSVar5->_version;
					*piVar1 = *piVar1 + 1;
					pSVar5->_size = 0;
					uVar20 = uVar21;
					if (0 < iVar2) {
						System_Array__Clear((System_Array_o *)pSVar5->_items,0,iVar2);
					}
					goto LAB_180567b30;
				}
			}
		}
	LAB_180567e3e:
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		uVar16 = (*pcVar12)();
		return (bool)uVar16;
	LAB_180567b30:
		__this_03 = (System_Collections_Generic_List_LBEntry__o *)__this_00->_choices;
		if (__this_03 != (System_Collections_Generic_List_LBEntry__o *)0x0) {
			if (__this_03->_size <= (int)uVar20) {
				LevelUpUI__PopulateUpgrades(__this_00);
				lVar19 = 0x20;
				goto LAB_180567c30;
			}
			__this_04 = (System_Collections_Generic_List_TypeWrapper__o *)__this_00->_prevChoices;
			System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_58,__this_03,uVar20,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			pMVar14 = Method_System_Collections_Generic_List<UpgradeChoice>_Add__;
			if (__this_04 == (System_Collections_Generic_List_TypeWrapper__o *)0x0) goto LAB_180567e3e;
			piVar1 = &__this_04->_version;
			*piVar1 = *piVar1 + 1;
			pRVar6 = __this_04->_items;
			if (pRVar6 == (Rewired_Utils_Classes_Data_TypeWrapper_array *)0x0) goto LAB_180567e3e;
			uVar3 = __this_04->_size;
			lVar19 = (longlong)(int)uVar3;
			if (uVar3 < *(uint *)&pRVar6->max_length) {
				__this_04->_size = uVar3 + 1;
				if (*(uint *)&pRVar6->max_length <= uVar3) goto LAB_180567e44;
				piVar1 = &pRVar6->m_Items[0].type + lVar19 * 8;
				*piVar1 = auStack_58._0_4_;
				piVar1[1] = auStack_58._4_4_;
				pyVar13 = (ykUVRzFvJkkBxTuOiVQlacPgCazaA_o *)(piVar1 + 2);
				pyVar13->KqWVqDxEBDVoARlFhIZWAoKQVDhN = (uint8_t)uStack_50;
				pyVar13->zODnKoTlwpZJesljorOmnlbilodJ = uStack_50._1_1_;
				pyVar13->ANnFZZMQJbsfRoWJZfoZFrlhOxSP = uStack_50._2_2_;
				piVar1[3] = uStack_4c;
				piVar1 = &pRVar6->m_Items[0].OVJYCqzijplCpeotInTScmHiEoLeA.OmwqdhqdAgEDvKQvlveEAwdttcSj + lVar19 * 8;
				*piVar1 = iStack_48;
				piVar1[1] = uStack_44;
				piVar1[2] = iStack_40;
				piVar1[3] = iStack_3c;
				thunk_FUN_180331db0(&pRVar6->m_Items[0].OVJYCqzijplCpeotInTScmHiEoLeA.OmwqdhqdAgEDvKQvlveEAwdttcSj + lVar19 * 8);
				uVar20 = uVar20 + 1;
			}
			else {
				auStack_38._0_4_ = auStack_58._0_4_;
				auStack_38._4_4_ = auStack_58._4_4_;
				uStack_30._0_1_ = (uint8_t)uStack_50;
				uStack_30._1_1_ = uStack_50._1_1_;
				uStack_30._2_2_ = uStack_50._2_2_;
				uStack_2c._0_2_ = (int16_t)uStack_4c;
				uStack_2c._2_2_ = uStack_4c._2_2_;
				iStack_28 = iStack_48;
				uStack_24 = uStack_44;
				iStack_20 = iStack_40;
				iStack_1c = iStack_3c;
				System_Collections_Generic_List<TypeWrapper>__AddWithResize(__this_04,(Rewired_Utils_Classes_Data_TypeWrapper_o *)auStack_38,(MethodInfo_1402730 *)pMVar14->klass->rgctx_data[0xe].method);
				uVar20 = uVar20 + 1;
			}
			goto LAB_180567b30;
		}
		goto LAB_180567e3e;
	LAB_180567c30:
		pLVar8 = __this_00->Btns;
		if (pLVar8 == (LevelUpBtn_array *)0x0) goto LAB_180567e3e;
		if (*(int *)&pLVar8->max_length <= (int)uVar21) {
			this->_i_5__2 = 0;
			goto LAB_180567cc7;
		}
		if (*(uint *)&pLVar8->max_length <= uVar21) goto LAB_180567e44;
		__this_05 = *(UnityEngine_Behaviour_o **)((longlong)pLVar8->m_Items + lVar19 + -0x20);
		if (__this_05 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180567e3e;
		bVar15 = UnityEngine_Behaviour__get_isActiveAndEnabled(__this_05);
		if (bVar15) {
			pLVar8 = __this_00->Btns;
			if (pLVar8 == (LevelUpBtn_array *)0x0) goto LAB_180567e3e;
			if (*(uint *)&pLVar8->max_length <= uVar21) goto LAB_180567e44;
			lVar7 = *(longlong *)((longlong)pLVar8->m_Items + lVar19 + -0x20);
			if (((lVar7 == 0) || (__this_06 = *(UnityEngine_Component_o **)(lVar7 + 0x30),__this_06 == (UnityEngine_Component_o *)0x0)) || (pUVar18 = UnityEngine_Component__get_gameObject(__this_06),pUVar18 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180567e3e;
			UnityEngine_GameObject__SetActive(pUVar18,false);
		}
		uVar21 = uVar21 + 1;
		lVar19 = lVar19 + 8;
		goto LAB_180567c30;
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
	// RVA: 0x567E50 Offset: 0x567250 VA: 0x180567E50 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_AnimateReroll>d__198__System_Collections_IEnumerator_Reset(LevelUpUI___AnimateReroll_d__198_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_AnimateReroll>d__198_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_AutopickerWaitForSeconds>d__250 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1110
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18
	public float secs; // 0x20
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

	// RVA: 0x567E90 Offset: 0x567290 VA: 0x180567E90 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_AutopickerWaitForSeconds>d__250__MoveNext(LevelUpUI___AutopickerWaitForSeconds_d__250_o *this, MethodInfo *method)
		int iVar1;
		LevelUpUI_o *pLVar2;
		code *pcVar3;
		undefined uVar4;
		float fVar5;

		iVar1 = this->__1__state;
		pLVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar5 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar5;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar5 = UnityEngine_Time__get_time();
		if (fVar5 - this->_startTime_5__2 < this->secs) {
			if (pLVar2 == (LevelUpUI_o *)0x0) {
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar4 = (*pcVar3)();
				return (bool)uVar4;
			}
			if (pLVar2->_skipAutopick == false) {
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
	// RVA: 0x567F20 Offset: 0x567320 VA: 0x180567F20 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_AutopickerWaitForSeconds>d__250__System_Collections_IEnumerator_Reset(LevelUpUI___AutopickerWaitForSeconds_d__250_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_AutopickerWaitForSeconds>d__250_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_EnterAutopickerCursor>d__248 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1111
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public Rect tgtRect; // 0x18
	public LevelUpUI <>4__this; // 0x28
	private Vector2 <vizPos>5__2; // 0x30
	private Vector2 <startPos>5__3; // 0x38
	private float <startTime>5__4; // 0x40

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

	// RVA: 0x568320 Offset: 0x567720 VA: 0x180568320 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_EnterAutopickerCursor>d__248__MoveNext(LevelUpUI___EnterAutopickerCursor_d__248_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		int iVar3;
		LevelUpUI_o *pLVar4;
		PixelCanvasScaler_o *pPVar5;
		UnityEngine_UI_CanvasScaler_o *pUVar6;
		UnityEngine_UI_Image_o *pUVar7;
		AnimCurveMgr_o *pAVar8;
		UnityEngine_AnimationCurve_o *__this_00;
		code *pcVar9;
		undefined uVar10;
		int32_t iVar11;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_RectTransform_o *pUVar12;
		float fVar13;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		float fVar14;

		if (DAT_1834427d5 == '\0') {
			FUN_1802b54c0();
			DAT_1834427d5 = '\x01';
		}
		iVar3 = this->__1__state;
		pLVar4 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			fVar13 = this->tgtRect.m_Height;
			fVar1 = this->tgtRect.m_YMin;
			if (((pLVar4 == (LevelUpUI_o *)0x0) || (pPVar5 = pLVar4->PixCvsScaler, pPVar5 == (PixelCanvasScaler_o *)0x0)) || (pUVar6 = pPVar5->Scaler, pUVar6 == (UnityEngine_UI_CanvasScaler_o *)0x0)) goto LAB_18056859b;
			fVar14 = (this->tgtRect.m_Width * 0.5 + this->tgtRect.m_XMin) / pUVar6->m_ScaleFactor;
			fVar2 = pUVar6->m_ScaleFactor;
			this->_vizPos_5__2.x = fVar14;
			this->_vizPos_5__2.y = (fVar13 * 0.5 + fVar1) / fVar2;
			iVar11 = UnityEngine_Screen__get_width();
			pPVar5 = pLVar4->PixCvsScaler;
			if ((pPVar5 == (PixelCanvasScaler_o *)0x0) || (pUVar6 = pPVar5->Scaler, pUVar6 == (UnityEngine_UI_CanvasScaler_o *)0x0)) goto LAB_18056859b;
			this->_vizPos_5__2.x = fVar14 - (float)iVar11 / pUVar6->m_ScaleFactor;
			this->_startPos_5__3.x = this->_vizPos_5__2.x;
			this->_startPos_5__3.y = -100.0;
			pUVar7 = pLVar4->RendAutopickPointer;
			if ((pUVar7 == (UnityEngine_UI_Image_o *)0x0) || (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar7),__this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18056859b;
			UnityEngine_GameObject__SetActive(__this_01,true);
			fVar13 = UnityEngine_Time__get_time();
			this->_startTime_5__4 = fVar13;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar13 = UnityEngine_Time__get_time();
		if (fVar13 - this->_startTime_5__4 < 0.3) {
			pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar8 != (AnimCurveMgr_o *)0x0) {
				__this_00 = pAVar8->CrvEaseOut;
				fVar13 = UnityEngine_Time__get_time();
				if (((__this_00 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar13 = UnityEngine_AnimationCurve__Evaluate(__this_00,(fVar13 - this->_startTime_5__4) / 0.3), pLVar4 != (LevelUpUI_o *)0x0)) && (pUVar7 = pLVar4->RendAutopickPointer, pUVar7 != (UnityEngine_UI_Image_o *)0x0)) {
					pUVar12 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar7);
					fVar1 = this->_startPos_5__3.x;
					fVar2 = this->_startPos_5__3.y;
					if (fVar13 < 0.0) {
						fVar13 = 0.0;
					}
					else if (1.0 < fVar13) {
						fVar13 = 1.0;
					}
					value.x = (this->_vizPos_5__2.x - fVar1) * fVar13 + fVar1;
					if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
						value.y = (this->_vizPos_5__2.y - fVar2) * fVar13 + fVar2;
						UnityEngine_RectTransform__set_anchoredPosition(pUVar12,value);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
		else if ((pLVar4 != (LevelUpUI_o *)0x0) && (pUVar7 = pLVar4->RendAutopickPointer, pUVar7 != (UnityEngine_UI_Image_o *)0x0)) {
			pUVar12 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar7);
			if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
				value_00.y = this->_vizPos_5__2.y;
				value_00.x = this->_vizPos_5__2.x;
				UnityEngine_RectTransform__set_anchoredPosition(pUVar12,value_00);
				return false;
			}
		}
	LAB_18056859b:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		uVar10 = (*pcVar9)();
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
	// RVA: 0x5685B0 Offset: 0x5679B0 VA: 0x1805685B0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_EnterAutopickerCursor>d__248__System_Collections_IEnumerator_Reset(LevelUpUI___EnterAutopickerCursor_d__248_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_EnterAutopickerCursor>d__248_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_ExitAutopickerCursor>d__249 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1112
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private Vector2 <startPos>5__3; // 0x24
	private Vector2 <tgtPos>5__4; // 0x2C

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

	// RVA: 0x5685F0 Offset: 0x5679F0 VA: 0x1805685F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_ExitAutopickerCursor>d__249__MoveNext(LevelUpUI___ExitAutopickerCursor_d__249_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		int iVar3;
		LevelUpUI_o *pLVar4;
		UnityEngine_UI_Image_o *pUVar5;
		AnimCurveMgr_o *pAVar6;
		UnityEngine_AnimationCurve_o *__this_00;
		code *pcVar7;
		undefined uVar8;
		UnityEngine_RectTransform_o *pUVar9;
		UnityEngine_Vector2_o UVar10;
		UnityEngine_GameObject_o *__this_01;
		float fVar11;
		float fStackX_8;
		float fStackX_c;

		if (DAT_1834427d6 == '\0') {
			FUN_1802b54c0();
			DAT_1834427d6 = '\x01';
		}
		iVar3 = this->__1__state;
		pLVar4 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			fVar11 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar11;
			if (((pLVar4 == (LevelUpUI_o *)0x0) || (pUVar5 = pLVar4->RendAutopickPointer, pUVar5 == (UnityEngine_UI_Image_o *)0x0)) || (pUVar9 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar5),pUVar9 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1805687e1;
			UVar10 = UnityEngine_RectTransform__get_anchoredPosition(pUVar9);
			fStackX_8 = UVar10.x;
			fStackX_c = UVar10.y;
			this->_startPos_5__3.x = fStackX_8;
			this->_tgtPos_5__4.x = this->_startPos_5__3.x;
			this->_startPos_5__3.y = fStackX_c;
			this->_tgtPos_5__4.y = -100.0;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar11 = UnityEngine_Time__get_time();
		if (fVar11 - this->_startTime_5__2 < 0.3) {
			pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar6 != (AnimCurveMgr_o *)0x0) {
				__this_00 = pAVar6->CrvEaseOut;
				fVar11 = UnityEngine_Time__get_time();
				if (((__this_00 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar11 = UnityEngine_AnimationCurve__Evaluate(__this_00,(fVar11 - this->_startTime_5__2) / 0.3), pLVar4 != (LevelUpUI_o *)0x0)) && (pUVar5 = pLVar4->RendAutopickPointer, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
					pUVar9 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar5);
					fVar1 = this->_startPos_5__3.x;
					fVar2 = this->_startPos_5__3.y;
					if (fVar11 < 0.0) {
						fVar11 = 0.0;
					}
					else if (1.0 < fVar11) {
						fVar11 = 1.0;
					}
					if (pUVar9 != (UnityEngine_RectTransform_o *)0x0) {
						UVar10.y = (this->_tgtPos_5__4.y - fVar2) * fVar11 + fVar2;
						UVar10.x = (this->_tgtPos_5__4.x - fVar1) * fVar11 + fVar1;
						UnityEngine_RectTransform__set_anchoredPosition(pUVar9,UVar10);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
		else if (((pLVar4 != (LevelUpUI_o *)0x0) && (pUVar5 = pLVar4->RendAutopickPointer, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) && (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar5),__this_01 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(__this_01,false);
			return false;
		}
	LAB_1805687e1:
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
	// RVA: 0x5687F0 Offset: 0x567BF0 VA: 0x1805687F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_ExitAutopickerCursor>d__249__System_Collections_IEnumerator_Reset(LevelUpUI___ExitAutopickerCursor_d__249_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_ExitAutopickerCursor>d__249_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_FlashBGSpeed>d__218 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1113
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float len; // 0x18
	public float startSpeed; // 0x1C
	public float endSpeed; // 0x20
	public LevelUpUI <>4__this; // 0x28
	public float flashSpeed; // 0x30
	public AnimationCurve crv; // 0x38
	private float <startTime>5__2; // 0x40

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

	// RVA: 0x568830 Offset: 0x567C30 VA: 0x180568830 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_FlashBGSpeed>d__218__MoveNext(LevelUpUI___FlashBGSpeed_d__218_o *this, MethodInfo *method)
		int iVar1;
		LevelUpUI_o *pLVar2;
		UnityEngine_AnimationCurve_o *__this_00;
		code *pcVar3;
		undefined uVar4;
		float fVar5;
		float fVar6;
		float fVar7;

		iVar1 = this->__1__state;
		pLVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar5 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar5;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar5 = UnityEngine_Time__get_time();
		if (this->len <= fVar5 - this->_startTime_5__2) {
			if (pLVar2 != (LevelUpUI_o *)0x0) {
				pLVar2->_fuserBGSpeed = this->endSpeed;
				return false;
			}
		}
		else {
			fVar6 = UnityEngine_Time__get_time();
			fVar5 = this->startSpeed;
			fVar6 = (fVar6 - this->_startTime_5__2) / this->len;
			if (fVar6 < 0.0) {
				fVar7 = 0.0;
			}
			else {
				fVar7 = fVar6;
				if (1.0 < fVar6) {
					fVar7 = 1.0;
				}
			}
			__this_00 = this->crv;
			fVar5 = (this->endSpeed - fVar5) * fVar7 + fVar5;
			if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
				fVar7 = this->flashSpeed;
				fVar6 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar6);
				if (fVar6 < 0.0) {
					fVar6 = 0.0;
				}
				else if (1.0 < fVar6) {
					fVar6 = 1.0;
				}
				if (pLVar2 != (LevelUpUI_o *)0x0) {
					pLVar2->_fuserBGSpeed = (fVar7 - fVar5) * fVar6 + fVar5;
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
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
	// RVA: 0x568990 Offset: 0x567D90 VA: 0x180568990 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_FlashBGSpeed>d__218__System_Collections_IEnumerator_Reset(LevelUpUI___FlashBGSpeed_d__218_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_FlashBGSpeed>d__218_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_FlashStars>d__216 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1114
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float len; // 0x18
	public float startAlpha; // 0x1C
	public float endAlpha; // 0x20
	public LevelUpUI <>4__this; // 0x28
	public float flashAlpha; // 0x30
	public AnimationCurve crv; // 0x38
	private float <startTime>5__2; // 0x40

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

	// RVA: 0x5689D0 Offset: 0x567DD0 VA: 0x1805689D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_FlashStars>d__216__MoveNext(LevelUpUI___FlashStars_d__216_o *this, MethodInfo *method)
		int iVar1;
		LevelUpUI_o *__this_00;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar2;
		undefined uVar3;
		float fVar4;
		float fVar5;
		float fVar6;

		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar4 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar4;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar4 = UnityEngine_Time__get_time();
		if (this->len <= fVar4 - this->_startTime_5__2) {
			if (__this_00 != (LevelUpUI_o *)0x0) {
				LevelUpUI__SetStarOpacity(__this_00,this->endAlpha);
				return false;
			}
		}
		else {
			fVar5 = UnityEngine_Time__get_time();
			fVar4 = this->startAlpha;
			fVar5 = (fVar5 - this->_startTime_5__2) / this->len;
			if (fVar5 < 0.0) {
				fVar6 = 0.0;
			}
			else {
				fVar6 = fVar5;
				if (1.0 < fVar5) {
					fVar6 = 1.0;
				}
			}
			__this_01 = this->crv;
			fVar4 = (this->endAlpha - fVar4) * fVar6 + fVar4;
			if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
				fVar6 = this->flashAlpha;
				fVar5 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar5);
				if (fVar5 < 0.0) {
					fVar5 = 0.0;
				}
				else if (1.0 < fVar5) {
					fVar5 = 1.0;
				}
				if (__this_00 != (LevelUpUI_o *)0x0) {
					LevelUpUI__SetStarOpacity(__this_00,(fVar6 - fVar4) * fVar5 + fVar4);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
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
	// RVA: 0x568B40 Offset: 0x567F40 VA: 0x180568B40 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_FlashStars>d__216__System_Collections_IEnumerator_Reset(LevelUpUI___FlashStars_d__216_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_FlashStars>d__216_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_LerpBGSpeed>d__220 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1115
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18
	public float len; // 0x20
	public float tgtSpeed; // 0x24
	private float <startTime>5__2; // 0x28
	private float <startSpeed>5__3; // 0x2C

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

	// RVA: 0x568B80 Offset: 0x567F80 VA: 0x180568B80 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_LerpBGSpeed>d__220__MoveNext(LevelUpUI___LerpBGSpeed_d__220_o *this, MethodInfo *method)
		int iVar1;
		LevelUpUI_o *pLVar2;
		code *pcVar3;
		undefined uVar4;
		float fVar5;
		float fVar6;

		iVar1 = this->__1__state;
		pLVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar5 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar5;
			if (pLVar2 == (LevelUpUI_o *)0x0) goto LAB_180568c66;
			this->_startSpeed_5__3 = pLVar2->_fuserBGSpeed;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar5 = UnityEngine_Time__get_time();
		if (this->len <= fVar5 - this->_startTime_5__2) {
			if (pLVar2 != (LevelUpUI_o *)0x0) {
				pLVar2->_fuserBGSpeed = this->tgtSpeed;
				return false;
			}
		}
		else {
			fVar6 = UnityEngine_Time__get_time();
			fVar5 = this->_startSpeed_5__3;
			fVar6 = (fVar6 - this->_startTime_5__2) / this->len;
			if (fVar6 < 0.0) {
				fVar6 = 0.0;
			}
			else if (1.0 < fVar6) {
				fVar6 = 1.0;
			}
			if (pLVar2 != (LevelUpUI_o *)0x0) {
				pLVar2->_fuserBGSpeed = (this->tgtSpeed - fVar5) * fVar6 + fVar5;
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
	LAB_180568c66:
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
	// RVA: 0x568C70 Offset: 0x568070 VA: 0x180568C70 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_LerpBGSpeed>d__220__System_Collections_IEnumerator_Reset(LevelUpUI___LerpBGSpeed_d__220_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_LerpBGSpeed>d__220_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_RefreshDetailsContent>d__243 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1116
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18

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

	// RVA: 0x568E70 Offset: 0x568270 VA: 0x180568E70 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_RefreshDetailsContent>d__243__MoveNext(LevelUpUI___RefreshDetailsContent_d__243_o *this, MethodInfo *method)
		int iVar1;
		LevelUpUI_o *pLVar2;
		code *pcVar3;
		undefined uVar4;
		UnityEngine_GameObject_o *pUVar5;
		UnityEngine_RectTransform_o *layoutRoot;

		if (DAT_1834427d7 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_UI_LayoutRebuilder_TypeInfo);
			DAT_1834427d7 = '\x01';
		}
		iVar1 = this->__1__state;
		pLVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((pLVar2 != (LevelUpUI_o *)0x0) && (pUVar5 = pLVar2->WrapperDetailsStats, pUVar5 != (UnityEngine_GameObject_o *)0x0)) && (pUVar5 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar5),pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar5,false);
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (((pLVar2 != (LevelUpUI_o *)0x0) && (pUVar5 = pLVar2->WrapperDetailsStats, pUVar5 != (UnityEngine_GameObject_o *)0x0)) && (pUVar5 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar5),pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar5,true);
				pUVar5 = pLVar2->WrapperDetailsStats;
				if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
					layoutRoot = (UnityEngine_RectTransform_o *)UnityEngine_GameObject__GetComponent<object> (pUVar5,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
					UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(layoutRoot);
					return false;
				}
			}
		}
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
	// RVA: 0x568F90 Offset: 0x568390 VA: 0x180568F90 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_RefreshDetailsContent>d__243__System_Collections_IEnumerator_Reset(LevelUpUI___RefreshDetailsContent_d__243_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_RefreshDetailsContent>d__243_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_RefreshEvoPanel>d__230 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1117
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18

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

	// RVA: 0x568FD0 Offset: 0x5683D0 VA: 0x180568FD0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_RefreshEvoPanel>d__230__MoveNext(LevelUpUI___RefreshEvoPanel_d__230_o *this, MethodInfo *method)
		int iVar1;
		LevelUpUI_o *__this_00;
		code *pcVar2;
		undefined uVar3;

		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			__this_00 = this->__4__this;
			if (__this_00 == (LevelUpUI_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar3 = (*pcVar2)();
				return (bool)uVar3;
			}
			LevelUpUI__RebuildEvoDetailsLayout(__this_00);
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
	// RVA: 0x569020 Offset: 0x568420 VA: 0x180569020 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_RefreshEvoPanel>d__230__System_Collections_IEnumerator_Reset(LevelUpUI___RefreshEvoPanel_d__230_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_RefreshEvoPanel>d__230_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_RefreshLevelUp>d__193 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1118
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18
	public int selIdx; // 0x20
	private int <i>5__2; // 0x24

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

	// RVA: 0x569060 Offset: 0x568460 VA: 0x180569060 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_RefreshLevelUp>d__193__MoveNext(LevelUpUI___RefreshLevelUp_d__193_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		int iVar2;
		LevelUpUI_o *__this_00;
		LevelUpBtn_array *pLVar3;
		UnityEngine_Behaviour_o *pUVar4;
		longlong lVar5;
		UnityEngine_Component_o *__this_01;
		InputMgr_o *pIVar6;
		CoolButton_o *pCVar7;
		TMPro_TextMeshProUGUI_o *pTVar8;
		BattleSaveData_o *pBVar9;
		code *pcVar10;
		bool bVar11;
		undefined uVar12;
		int32_t iVar13;
		UnityEngine_GameObject_o *__this_02;
		System_String_o *pSVar14;
		SlidingPanel_o *pSVar15;
		uint uVar16;
		longlong lVar17;
		float fVar18;
		float slideAmt;

		if (DAT_1834427d8 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			DAT_1834427d8 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				uVar16 = 0;
				__this_00->super._isAnimating = true;
				lVar17 = 0x20;
				while (pLVar3 = __this_00->Btns, pLVar3 != (LevelUpBtn_array *)0x0) {
					if (*(int *)&pLVar3->max_length <= (int)uVar16) {
						pTVar8 = __this_00->TxtCurGold;
						pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar9 != (BattleSaveData_o *)0x0) {
							iVar13 = BattleSaveData__GetNumResources(pBVar9,0);
							pSVar14 = BuildingUtl__GetResourceTxt(0,iVar13);
							if (pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) {
								pTVar8->set_text(pSVar14) /*virtual slot 66*/;
								pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
								if (pBVar9 != (BattleSaveData_o *)0x0) {
									I2_Loc_LocUtl__SetParameterValue(__this_00->ParamsTitle,"num",pBVar9->NumLevelUpsAvail);
									fVar18 = MEC_Timing__WaitForSeconds(0.2);
									this->__2__current = fVar18;
									this->__1__state = 1;
									return true;
								}
							}
						}
						break;
					}
					if (*(uint *)&pLVar3->max_length <= uVar16) goto LAB_18056960e;
					pUVar4 = *(UnityEngine_Behaviour_o **)((longlong)pLVar3->m_Items + lVar17 + -0x20);
					if (pUVar4 == (UnityEngine_Behaviour_o *)0x0) break;
					bVar11 = UnityEngine_Behaviour__get_isActiveAndEnabled(pUVar4);
					if (bVar11) {
						pLVar3 = __this_00->Btns;
						if (uVar16 == this->selIdx) {
							if (pLVar3 == (LevelUpBtn_array *)0x0) break;
							if (*(uint *)&pLVar3->max_length <= uVar16) goto LAB_18056960e;
							lVar5 = *(longlong *)((longlong)pLVar3->m_Items + lVar17 + -0x20);
							if ((lVar5 == 0) || (pSVar15 = *(SlidingPanel_o **)(lVar5 + 0x30), pSVar15 == (SlidingPanel_o *)0x0)) break;
							slideAmt = 0.4;
							fVar18 = 0.15;
							iVar13 = 0;
						}
						else {
							if (pLVar3 == (LevelUpBtn_array *)0x0) break;
							if (*(uint *)&pLVar3->max_length <= uVar16) goto LAB_18056960e;
							lVar5 = *(longlong *)((longlong)pLVar3->m_Items + lVar17 + -0x20);
							if ((lVar5 == 0) || (pSVar15 = *(SlidingPanel_o **)(lVar5 + 0x30), pSVar15 == (SlidingPanel_o *)0x0)) break;
							slideAmt = 0.0;
							fVar18 = 0.05;
							iVar13 = 2;
						}
						SlidingPanel__AnimateExit(pSVar15,iVar13,fVar18,slideAmt);
					}
					uVar16 = uVar16 + 1;
					lVar17 = lVar17 + 8;
				}
			}
		}
		else if (iVar2 == 1) {
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				LevelUpUI__PopulateUpgrades(__this_00);
				__this_00->CurPage = 3;
				LevelUpUI__SetPage(__this_00,1,true);
				uVar16 = 0;
				lVar17 = 0x20;
				while (pLVar3 = __this_00->Btns, pLVar3 != (LevelUpBtn_array *)0x0) {
					if (*(int *)&pLVar3->max_length <= (int)uVar16) {
						this->_i_5__2 = 0;
						goto LAB_180569267;
					}
					if (*(uint *)&pLVar3->max_length <= uVar16) goto LAB_18056960e;
					pUVar4 = *(UnityEngine_Behaviour_o **)((longlong)pLVar3->m_Items + lVar17 + -0x20);
					if (pUVar4 == (UnityEngine_Behaviour_o *)0x0) break;
					bVar11 = UnityEngine_Behaviour__get_isActiveAndEnabled(pUVar4);
					if (bVar11) {
						pLVar3 = __this_00->Btns;
						if (pLVar3 == (LevelUpBtn_array *)0x0) break;
						if (*(uint *)&pLVar3->max_length <= uVar16) goto LAB_18056960e;
						lVar5 = *(longlong *)((longlong)pLVar3->m_Items + lVar17 + -0x20);
						if (((lVar5 == 0) || (__this_01 = *(UnityEngine_Component_o **)(lVar5 + 0x30),__this_01 == (UnityEngine_Component_o *)0x0)) || (__this_02 = UnityEngine_Component__get_gameObject(__this_01),__this_02 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(__this_02,false);
					}
					uVar16 = uVar16 + 1;
					lVar17 = lVar17 + 8;
				}
			}
		}
		else {
			if (iVar2 != 2) {
				if (iVar2 == 3) {
					this->__1__state = -1;
				}
				return false;
			}
			this->__1__state = -1;
			if ((__this_00 != (LevelUpUI_o *)0x0) && (pLVar3 = __this_00->Btns, pLVar3 != (LevelUpBtn_array *)0x0)) {
				uVar16 = this->_i_5__2;
				if (*(uint *)&pLVar3->max_length <= uVar16) {
	LAB_18056960e:
					FUN_1802b5700();
					pcVar10 = (code *)swi(3);
					uVar12 = (*pcVar10)();
					return (bool)uVar12;
				}
				if ((pLVar3->m_Items[(int)uVar16] != (LevelUpBtn_o *)0x0) && (pSVar15 = (pLVar3->m_Items[(int)uVar16]->fields).Panel, pSVar15 != (SlidingPanel_o *)0x0)) {
					SlidingPanel__AnimateEntry(pSVar15,2,0.1,0.2);
					piVar1 = &this->_i_5__2;
					*piVar1 = *piVar1 + 1;
	LAB_180569267:
					do {
						pLVar3 = __this_00->Btns;
						if (pLVar3 == (LevelUpBtn_array *)0x0) break;
						if (*(int *)&pLVar3->max_length <= this->_i_5__2) {
							__this_00->super._isAnimating = false;
							if (pLVar3 == (LevelUpBtn_array *)0x0) break;
							uVar16 = this->selIdx;
							if (*(uint *)&pLVar3->max_length <= uVar16) goto LAB_18056960e;
							if (pLVar3->m_Items[(int)uVar16] == (LevelUpBtn_o *)0x0) break;
							bVar11 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pLVar3->m_Items[(int)uVar16]);
							if (!bVar11) {
								this->selIdx = 0;
							}
							pIVar6 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar6 == (InputMgr_o *)0x0) break;
							if ((pIVar6->LastControlType == 1) && (bVar11 = LevelUpUI__ShouldAutopick(__this_00), !bVar11)) {
								pLVar3 = __this_00->Btns;
								if (pLVar3 == (LevelUpBtn_array *)0x0) break;
								uVar16 = this->selIdx;
								if (*(uint *)&pLVar3->max_length <= uVar16) goto LAB_18056960e;
								if ((pLVar3->m_Items[(int)uVar16] == (LevelUpBtn_o *)0x0) || (pCVar7 = (pLVar3->m_Items[(int)uVar16]->fields).Btn, pCVar7 == (CoolButton_o *)0x0)) break;
								(*(pCVar7->klass->vtable)._15_Select.methodPtr)(pCVar7,4);
								pLVar3 = __this_00->Btns;
								if (pLVar3 == (LevelUpBtn_array *)0x0) break;
								uVar16 = this->selIdx;
								if (*(uint *)&pLVar3->max_length <= uVar16) goto LAB_18056960e;
								LevelUpUI__HoverBtn(__this_00,pLVar3->m_Items[(int)uVar16]);
							}
							this->__1__state = 3;
							this->__2__current = 0.0;
							return true;
						}
						uVar16 = this->_i_5__2;
						if (*(uint *)&pLVar3->max_length <= uVar16) goto LAB_18056960e;
						if (pLVar3->m_Items[(int)uVar16] == (LevelUpBtn_o *)0x0) break;
						bVar11 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pLVar3->m_Items[(int)uVar16]);
						if (bVar11) {
							fVar18 = MEC_Timing__WaitForSeconds(0.0625);
							this->__2__current = fVar18;
							this->__1__state = 2;
							return true;
						}
						piVar1 = &this->_i_5__2;
						*piVar1 = *piVar1 + 1;
					} while( true );
				}
			}
		}
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		uVar12 = (*pcVar10)();
		return (bool)uVar12;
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
	// RVA: 0x569620 Offset: 0x568A20 VA: 0x180569620 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_RefreshLevelUp>d__193__System_Collections_IEnumerator_Reset(LevelUpUI___RefreshLevelUp_d__193_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_RefreshLevelUp>d__193_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_RevealAvailComboComponents>d__212 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1119
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18
	private int <idx>5__2; // 0x20
	private int <i>5__3; // 0x24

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

	// RVA: 0x569660 Offset: 0x568A60 VA: 0x180569660 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_RevealAvailComboComponents>d__212__MoveNext(LevelUpUI___RevealAvailComboComponents_d__212_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		uint uVar2;
		LevelUpUI_o *__this_00;
		FreeUpgradeItem_array *pFVar3;
		I2_Loc_Localize_o *pIVar4;
		TMPro_TextMeshProUGUI_o *pTVar5;
		ColorMgr_o *__this_01;
		BattleSaveData_o *pBVar6;
		System_Collections_Generic_List_HeroInst__o *pSVar7;
		System_Collections_Generic_List_Guid__o *pSVar8;
		FreeUpgradeItem_o *__this_02;
		SlidingPanel_o *pSVar9;
		UnityEngine_CanvasGroup_o *__this_03;
		CharBattleInst_o *__this_04;
		CoolButton_o *pCVar10;
		code *pcVar11;
		UnityEngine_Color_Fields UVar12;
		bool bVar13;
		char cVar14;
		undefined uVar15;
		UnityEngine_Color_Fields *pUVar16;
		System_Collections_Generic_IEnumerator_float__o *pSVar17;
		UpgradeInst_T__o *__this_05;
		UpgradeInfo_o *inf;
		UnityEngine_GameObject_o *pUVar18;
		int iVar19;
		float fVar20;
		UnityEngine_Color_Fields UStack_38;
		UnityEngine_Color_Fields aUStack_28 [2];

		if (DAT_1834427d9 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_IsAtMaxSolo__);
			FUN_1802b54c0(&StringLiteral_2488/*"Fusion Available"*/);
			DAT_1834427d9 = '\x01';
		}
		iVar19 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar19 == 0) {
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				bVar13 = LevelUpUI__ShouldAutopickerPause(__this_00);
				if (!bVar13) {
					return false;
				}
				pCVar10 = __this_00->BtnGotTreasureContinue;
				if ((pCVar10 != (CoolButton_o *)0x0) && (pUVar18 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar10),pUVar18 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar18,false);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
		else if ((iVar19 == 1) || (iVar19 == 2)) {
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				cVar14 = __this_00->IsAnimating() /*virtual slot 35*/;
				if (cVar14 == '\0') {
					__this_00->super._isAnimating = true;
					this->__1__state = 3;
					this->__2__current = 0.0;
					return true;
				}
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
		}
		else if (iVar19 == 3) {
			this->__1__state = -1;
			if ((__this_00 != (LevelUpUI_o *)0x0) && (pIVar4 = __this_00->LocTitleMain, pIVar4 != (I2_Loc_Localize_o *)0x0)) {
				I2_Loc_Localize__SetTerm__ICF2(pIVar4,"Fusion Available");
				pIVar4 = __this_00->LocTitleMain;
				if ((pIVar4 != (I2_Loc_Localize_o *)0x0) && (pUVar18 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar4),pUVar18 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar18,true);
					pTVar5 = __this_00->TxtTitleMain;
					if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
						UStack_38 = (UnityEngine_Color_Fields)ZEXT816(0);
						pTVar5->set_color(&UStack_38) /*virtual slot 23*/;
						pTVar5 = __this_00->TxtTitleMain;
						__this_01 = ColorMgr_TypeInfo->static_fields->I;
						if (__this_01 != (ColorMgr_o *)0x0) {
							pUVar16 = &ColorMgr__GetColor((UnityEngine_Color_o *)aUStack_28,__this_01,4)->fields;
							UVar12 = *pUVar16;
							aUStack_28[0] = (UnityEngine_Color_Fields)ZEXT816(0);
							UStack_38 = UVar12;
							pSVar17 = UIUtl___FadeText(pTVar5,(UnityEngine_Color_o *)aUStack_28,(UnityEngine_Color_o *)&UStack_38,0.2);
							pUVar18 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
							pSVar17 = MECExtensionMethods__CancelWith(pSVar17,pUVar18);
							MEC_Timing__RunCoroutine(pSVar17);
							this->_idx_5__2 = 3;
							this->_i_5__3 = 0;
							goto LAB_1805698c6;
						}
					}
				}
			}
		}
		else {
			if (iVar19 != 4) {
				return (bool)0;
			}
			this->__1__state = -1;
			if ((__this_00 != (LevelUpUI_o *)0x0) && (pFVar3 = __this_00->FuserItems, pFVar3 != (FreeUpgradeItem_array *)0x0)) {
				this->_idx_5__2 = (this->_idx_5__2 + 1) % *(int *)&pFVar3->max_length;
				while( true ) {
					piVar1 = &this->_i_5__3;
					*piVar1 = *piVar1 + 1;
	LAB_1805698c6:
					pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
					if ((pBVar6 == (BattleSaveData_o *)0x0) || (pSVar7 = pBVar6->Heroes,pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_180569c95;
					if (pSVar7->_size <= this->_i_5__3) break;
					__this_05 = (UpgradeInst_T__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)(BattleSaveData_TypeInfo->static_fields->I->fields).Heroes,this->_i_5__3,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
					if (__this_05 == (UpgradeInst_T__o *)0x0) goto LAB_180569c95;
					bVar13 = UpgradeInst<object>__IsAtMaxSolo(__this_05,(MethodInfo_D0DCB0 *)Method_UpgradeInst<HeroInfo>_IsAtMaxSolo__);
					if (bVar13) {
						iVar19 = 0;
						if (__this_00 == (LevelUpUI_o *)0x0) goto LAB_180569c95;
						while( true ) {
							pSVar8 = (System_Collections_Generic_List_Guid__o *)__this_00->_availHCombos;
							if (pSVar8 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_180569c95;
							if (pSVar8->_size <= iVar19) break;
							System_Collections_Generic_List<Guid>__get_Item((System_Guid_o *)aUStack_28,pSVar8,iVar19,(MethodInfo_1351840 *)Method_System_Collections_Generic_List<HeroCombo>_get_Item__);
							if (aUStack_28[0].g == *(float *)&__this_05[1].klass) {
	LAB_1805699c6:
								pFVar3 = __this_00->FuserItems;
								if (pFVar3 == (FreeUpgradeItem_array *)0x0) goto LAB_180569c95;
								uVar2 = this->_idx_5__2;
								if (uVar2 < *(uint *)&pFVar3->max_length) {
									__this_02 = pFVar3->m_Items[(int)uVar2];
									inf = (UpgradeInfo_o *)__this_05->GetInfo() /*virtual slot 4*/;
									if (__this_02 == (FreeUpgradeItem_o *)0x0) goto LAB_180569c95;
									FreeUpgradeItem__InitEvolutionComponent(__this_02,inf);
									pFVar3 = __this_00->FuserItems;
									if (pFVar3 == (FreeUpgradeItem_array *)0x0) goto LAB_180569c95;
									uVar2 = this->_idx_5__2;
									if (uVar2 < *(uint *)&pFVar3->max_length) {
										if ((pFVar3->m_Items[(int)uVar2] == (FreeUpgradeItem_o *)0x0) || (pUVar18 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar3->m_Items[(int)uVar2]),pUVar18 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180569c95;
										UnityEngine_GameObject__SetActive(pUVar18,true);
										pFVar3 = __this_00->FuserItems;
										if (pFVar3 == (FreeUpgradeItem_array *)0x0) goto LAB_180569c95;
										uVar2 = this->_idx_5__2;
										if (uVar2 < *(uint *)&pFVar3->max_length) {
											if (((pFVar3->m_Items[(int)uVar2] == (FreeUpgradeItem_o *)0x0) || (pSVar9 = (pFVar3->m_Items[(int)uVar2]->fields).Panel,pSVar9 == (SlidingPanel_o *)0x0)) || (__this_03 = pSVar9->CvsGrp,__this_03 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_180569c95;
											UnityEngine_CanvasGroup__set_alpha(__this_03,0.0);
											pFVar3 = __this_00->FuserItems;
											if (pFVar3 == (FreeUpgradeItem_array *)0x0) goto LAB_180569c95;
											uVar2 = this->_idx_5__2;
											if (uVar2 < *(uint *)&pFVar3->max_length) {
												if ((pFVar3->m_Items[(int)uVar2] != (FreeUpgradeItem_o *)0x0) && (pSVar9 = (pFVar3->m_Items[(int)uVar2]->fields).Panel,pSVar9 != (SlidingPanel_o *)0x0)) {
													SlidingPanel__AnimateEntry(pSVar9,2,0.25,0.2);
													__this_04 = CharBattleInst_TypeInfo->static_fields->I;
													if (__this_04 != (CharBattleInst_o *)0x0) {
														CharBattleInst__PlayShootSFX(__this_04);
														fVar20 = MEC_Timing__WaitForSeconds(0.25);
														this->__2__current = fVar20;
														this->__1__state = 4;
														return (bool)1;
													}
												}
												goto LAB_180569c95;
											}
										}
									}
								}
								FUN_1802b5700();
								pcVar11 = (code *)swi(3);
								uVar15 = (*pcVar11)();
								return (bool)uVar15;
							}
							pSVar8 = (System_Collections_Generic_List_Guid__o *)__this_00->_availHCombos;
							if (pSVar8 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_180569c95;
							System_Collections_Generic_List<Guid>__get_Item((System_Guid_o *)&UStack_38,pSVar8,iVar19,(MethodInfo_1351840 *)Method_System_Collections_Generic_List<HeroCombo>_get_Item__);
							if (UStack_38.a == *(float *)&__this_05[1].klass) goto LAB_1805699c6;
							iVar19 = iVar19 + 1;
						}
					}
				}
				if (__this_00 != (LevelUpUI_o *)0x0) {
					pCVar10 = __this_00->BtnGotTreasureContinue;
					__this_00->super._isAnimating = false;
					if ((pCVar10 != (CoolButton_o *)0x0) && (pUVar18 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar10),pUVar18 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar18,true);
						__this_00->super.DefaultFocus = (CoolSelectable_o *)__this_00->BtnGotTreasureContinue;
						thunk_FUN_180331db0(&__this_00->super.DefaultFocus);
						pCVar10 = __this_00->BtnGotTreasureContinue;
						if (pCVar10 != (CoolButton_o *)0x0) {
							pCVar10->Select(4) /*virtual slot 15*/;
							return (bool)0;
						}
					}
				}
			}
		}
	LAB_180569c95:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		uVar15 = (*pcVar11)();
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
	// RVA: 0x569CB0 Offset: 0x5690B0 VA: 0x180569CB0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_RevealAvailComboComponents>d__212__System_Collections_IEnumerator_Reset(LevelUpUI___RevealAvailComboComponents_d__212_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_RevealAvailComboComponents>d__212_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_RevealCombo>d__205 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1120
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private int <i>5__3; // 0x24
	private float <fStartTime>5__4; // 0x28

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

	// RVA: 0x56A720 Offset: 0x569B20 VA: 0x18056A720 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_RevealCombo>d__205__MoveNext(LevelUpUI___RevealCombo_d__205_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		float fVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		uint uVar5;
		int32_t iVar6;
		LevelUpUI_o *__this_00;
		BtnPrompt_o *__this_01;
		ComboSelectItem_array *pCVar7;
		longlong lVar8;
		UnityEngine_Behaviour_o *__this_02;
		ComboSelectItem_o *__this_03;
		PartSys_o *pPVar9;
		FreeUpgradeItem_o *__this_04;
		UnityEngine_RectTransform_o *pUVar10;
		AudioMgr_o *pAVar11;
		UnityEngine_UI_Image_o *__this_05;
		FreeUpgradeItem_array *pFVar12;
		AnimCurveMgr_o *pAVar13;
		UnityEngine_AnimationCurve_o *pUVar14;
		UnityEngine_Vector3_StaticFields *pUVar15;
		FuserPickupObj_o *pFVar16;
		SlidingPanel_o *__this_06;
		TMPro_TextMeshProUGUI_o *pTVar17;
		ColorMgr_o *__this_07;
		BattleSaveData_o *pBVar18;
		System_Collections_Generic_List_ComboSelectItem__o *pSVar19;
		System_Collections_Generic_List_HeroInst__o *pSVar20;
		System_Collections_Generic_List_T__o *__this_08;
		System_Object_array *pSVar21;
		EquipmentInfoPanel_o *__this_09;
		UnityEngine_UI_ScrollRect_o *__this_10;
		UnityEngine_CanvasGroup_o *pUVar22;
		I2_Loc_Localize_o *pIVar23;
		CoolButton_o *pCVar24;
		code *pcVar25;
		UnityEngine_Color_Fields UVar26;
		MethodInfo *pMVar27;
		bool bVar28;
		undefined uVar29;
		MEC_CoroutineHandle_o MVar30;
		FMOD_Studio_EventInstance_o FVar31;
		UnityEngine_Component_o *pUVar32;
		UnityEngine_Transform_o *pUVar33;
		UnityEngine_Vector2_o UVar34;
		UnityEngine_Color_Fields *pUVar35;
		int64_t iVar36;
		HeroInst_o *toCopy;
		HeroInst_o *__this_11;
		System_Collections_Generic_IEnumerator_float__o *pSVar37;
		UnityEngine_GameObject_o *pUVar38;
		longlong lVar39;
		uint uVar40;
		float fVar41;
		float fVar42;
		float fVar43;
		float fVar44;
		UnityEngine_Color_Fields UStack_98;
		UnityEngine_Color_Fields aUStack_88 [7];

		if (DAT_1834427da == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&HeroInst_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10606/*"event:/ui/fuser_reveal_evolution"*/);
			FUN_1802b54c0(&StringLiteral_10620/*"event:/ui/fuser_reveal_start"*/);
			FUN_1802b54c0(&StringLiteral_9526/*"Whoa"*/);
			FUN_1802b54c0(&StringLiteral_10599/*"event:/ui/fuser_evolve_loop"*/);
			DAT_1834427da = '\x01';
		}
		uVar5 = this->__1__state;
		__this_00 = this->__4__this;
		if (10 < uVar5) {
			return false;
		}
		uVar40 = 0;
		switch(uVar5) {
		case 0:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				__this_01 = __this_00->BtnPromptFuserEncyclo;
				__this_00->_isRevealingCombo = true;
				if ((__this_01 != (BtnPrompt_o *)0x0) && (pUVar38 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01),pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar38,false);
					bVar28 = LevelUpUI__ShouldAutopickerPause(__this_00);
					if (!bVar28) {
						LevelUpUI__SkipRevealFusion(__this_00);
						return (bool)0;
					}
					pCVar24 = __this_00->BtnGotFuserClose;
					if ((pCVar24 != (CoolButton_o *)0x0) && (pUVar38 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar24),pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar38,false);
						pCVar24 = __this_00->BtnGotTreasureContinue;
						if ((pCVar24 != (CoolButton_o *)0x0) && (pUVar38 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar24),pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar38,false);
							pIVar23 = __this_00->LocTitleMain;
							if ((pIVar23 != (I2_Loc_Localize_o *)0x0) && (pUVar38 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar23),pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar38,false);
								MVar30._id = (MEC_CoroutineHandle_Fields)__this_00->_fuserXfmAnim._id;
								MEC_Timing__KillCoroutines(MVar30);
								pUVar10 = __this_00->XfmFuser;
								pSVar37 = UIUtl___MoveToAnchoredPos(pUVar10,(UnityEngine_Vector2_o)0x0,0.2);
								MVar30 = MEC_Timing__RunCoroutine(pSVar37);
								__this_00->_fuserXfmAnim._id = (int32_t)MVar30._id;
								lVar39 = 0x20;
								while (pCVar7 = __this_00->ComboSelectItems,pCVar7 != (ComboSelectItem_array *)0x0) {
									if (*(int *)&pCVar7->max_length <= (int)uVar40) {
										fVar44 = MEC_Timing__WaitForSeconds(0.2);
										this->__2__current = fVar44;
										this->__1__state = 1;
										return true;
									}
									if (*(uint *)&pCVar7->max_length <= uVar40) goto code_r0x00018056be6c;
									pSVar19 = __this_00->_selectedComboBtns;
									if (pSVar19 == (System_Collections_Generic_List_ComboSelectItem__o *)0x0) break;
									bVar28 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar19,*(Il2CppObject **)((longlong)pCVar7->m_Items + lVar39 + -0x20),(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<ComboSelectItem>_Contains__);
									pCVar7 = __this_00->ComboSelectItems;
									if (bVar28) {
										if (pCVar7 == (ComboSelectItem_array *)0x0) break;
										if (*(uint *)&pCVar7->max_length <= uVar40) goto code_r0x00018056be6c;
										lVar8 = *(longlong *)((longlong)pCVar7->m_Items + lVar39 + -0x20);
										if (((lVar8 == 0) || (lVar8 = *(longlong *)(lVar8 + 0x38), lVar8 == 0)) || (__this_02 = *(UnityEngine_Behaviour_o **)(lVar8 + 0x100),__this_02 == (UnityEngine_Behaviour_o *)0x0)) break;
										UnityEngine_Behaviour__set_enabled(__this_02,false);
										pCVar7 = __this_00->ComboSelectItems;
										if (pCVar7 == (ComboSelectItem_array *)0x0) break;
										if (*(uint *)&pCVar7->max_length <= uVar40) goto code_r0x00018056be6c;
										lVar8 = *(longlong *)((longlong)pCVar7->m_Items + lVar39 + -0x20);
										if (((lVar8 == 0) || (pUVar32 = *(UnityEngine_Component_o **)(lVar8 + 0x58),pUVar32 == (UnityEngine_Component_o *)0x0)) || (pUVar38 = UnityEngine_Component__get_gameObject(pUVar32),pUVar38 == (UnityEngine_GameObject_o *)0x0)) break;
										UnityEngine_GameObject__SetActive(pUVar38,false);
										pCVar7 = __this_00->ComboSelectItems;
										if (pCVar7 == (ComboSelectItem_array *)0x0) break;
										if (*(uint *)&pCVar7->max_length <= uVar40) goto code_r0x00018056be6c;
										__this_03 = *(ComboSelectItem_o **)((longlong)pCVar7->m_Items + lVar39 + -0x20);
										if (__this_03 == (ComboSelectItem_o *)0x0) break;
										ComboSelectItem__SetSelected(__this_03,false,true);
										uVar40 = uVar40 + 1;
										lVar39 = lVar39 + 8;
									}
									else {
										if (pCVar7 == (ComboSelectItem_array *)0x0) break;
										if (*(uint *)&pCVar7->max_length <= uVar40) goto code_r0x00018056be6c;
										pUVar32 = *(UnityEngine_Component_o **)((longlong)pCVar7->m_Items + lVar39 + -0x20);
										if ((pUVar32 == (UnityEngine_Component_o *)0x0) || (pUVar38 = UnityEngine_Component__get_gameObject(pUVar32),pUVar38 == (UnityEngine_GameObject_o *)0x0)) break;
										UnityEngine_GameObject__SetActive(pUVar38,false);
										uVar40 = uVar40 + 1;
										lVar39 = lVar39 + 8;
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
			pAVar11 = AudioMgr_TypeInfo->static_fields->I;
			if ((pAVar11 == (AudioMgr_o *)0x0) || (FVar31 = AudioMgr__PlayEventCustomStop(pAVar11,"event:/ui/fuser_evolve_loop"),__this_00 == (LevelUpUI_o *)0x0)) break;
			__this_00->_loopingSFX.handle = (intptr_t)FVar31.handle;
			FMOD_Studio_EventInstance__setPaused((FMOD_Studio_EventInstance_o)&__this_00->_loopingSFX,true);
			FMOD_Studio_EventInstance__setVolume((FMOD_Studio_EventInstance_o)&__this_00->_loopingSFX,0.0);
			this->_i_5__3 = 0;
			goto code_r0x00018056ac9e;
		case 2:
			this->__1__state = -1;
			goto code_r0x00018056acc6;
		case 3:
			piVar1 = &this->_i_5__3;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) break;
	code_r0x00018056ac9e:
			pSVar19 = __this_00->_selectedComboBtns;
			if (pSVar19 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) {
				if (this->_i_5__3 < pSVar19->_size) {
					fVar44 = UnityEngine_Time__get_time();
					this->_fStartTime_5__4 = fVar44;
	code_r0x00018056acc6:
					fVar44 = UnityEngine_Time__get_time();
					if (0.5 <= fVar44 - this->_fStartTime_5__4) {
						if (__this_00 != (LevelUpUI_o *)0x0) {
							LevelUpUI__VibrateController(__this_00,0.7,0.25);
							LevelUpUI__WaitForCurrentVibrationAndVibrate(__this_00,0.2,1.0);
							pAVar11 = AudioMgr_TypeInfo->static_fields->I;
							if (pAVar11 != (AudioMgr_o *)0x0) {
								AudioMgr__PlayEvent(pAVar11,"event:/ui/fuser_reveal_start",(UnityEngine_Transform_o *)0x0,1.0);
								pPVar9 = __this_00->PartSysFuserShockwave;
								if (pPVar9 != (PartSys_o *)0x0) {
									(*(pPVar9->klass->vtable)._7_Run.methodPtr)();
									LevelUpUI__FlashStars(__this_00,0.4,1.0,0.4,0.2,(UnityEngine_AnimationCurve_o *)0x0);
									if (this->_i_5__3 == 0) {
										fVar44 = 2.0;
										fVar43 = 1.0;
									}
									else {
										fVar43 = 2.0;
										fVar44 = 3.0;
									}
									LevelUpUI__FlashBGSpeed(__this_00,__this_00->_fuserBGSpeed,fVar44,fVar43,0.2,(UnityEngine_AnimationCurve_o *)0x0);
									FMOD_Studio_EventInstance__setVolume((FMOD_Studio_EventInstance_o)&__this_00->_loopingSFX,1.0);
									FMOD_Studio_EventInstance__setPaused((FMOD_Studio_EventInstance_o)&__this_00->_loopingSFX,false);
									FMOD_Studio_EventInstance__setPitch((FMOD_Studio_EventInstance_o)&__this_00->_loopingSFX,(float)(this->_i_5__3 + 1) * 0.1 + 1.0);
									(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
									pFVar16 = __this_00->PreviewFuser;
									if (pFVar16 != (FuserPickupObj_o *)0x0) {
										pFVar16->SpinSpeed = pFVar16->SpinSpeed + 1.0;
										pSVar19 = __this_00->_selectedComboBtns;
										if (((pSVar19 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) && (pUVar32 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar19,this->_i_5__3,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__), pUVar32 != (UnityEngine_Component_o *)0x0)) && (pUVar38 = UnityEngine_Component__get_gameObject(pUVar32),pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
											UnityEngine_GameObject__SetActive(pUVar38,false);
											fVar44 = MEC_Timing__WaitForSeconds(0.45);
											this->__2__current = fVar44;
											this->__1__state = 3;
											return true;
										}
									}
								}
							}
						}
					}
					else {
						fVar44 = UnityEngine_Time__get_time();
						fVar44 = fVar44 - this->_fStartTime_5__4;
						fVar44 = fVar44 + fVar44;
						if (((__this_00 != (LevelUpUI_o *)0x0) && (pSVar19 = __this_00->_selectedComboBtns,pSVar19 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0)) && (iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar19,this->_i_5__3,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__), iVar36 != 0)) {
							pSVar19 = __this_00->_selectedComboBtns;
							pUVar10 = *(UnityEngine_RectTransform_o **)(iVar36 + 0x20);
							if ((pSVar19 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) && (iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar19,this->_i_5__3,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__), iVar36 != 0)) {
								fVar43 = *(float *)(iVar36 + 0x48);
								fVar2 = *(float *)(iVar36 + 0x4c);
								pAVar13 = AnimCurveMgr_TypeInfo->static_fields->I;
								if ((pAVar13 != (AnimCurveMgr_o *)0x0) && (pUVar14 = pAVar13->CrvEaseIn,pUVar14 != (UnityEngine_AnimationCurve_o *)0x0)) {
									fVar41 = UnityEngine_AnimationCurve__Evaluate(pUVar14,1.0 - fVar44);
									fVar41 = 1.0 - fVar41;
									if (fVar41 < 0.0) {
										fVar41 = 0.0;
									}
									else if (1.0 < fVar41) {
										fVar41 = 1.0;
									}
									pAVar13 = AnimCurveMgr_TypeInfo->static_fields->I;
									if ((pAVar13 != (AnimCurveMgr_o *)0x0) && (pUVar14 = pAVar13->CrvApproxSin,pUVar14 != (UnityEngine_AnimationCurve_o *)0x0)) {
										fVar42 = UnityEngine_AnimationCurve__Evaluate(pUVar14,fVar44);
										if (pUVar10 != (UnityEngine_RectTransform_o *)0x0) {
											UVar34.y = fVar42 * 100.0 + (-100.0 - fVar2) * fVar41 + fVar2;
											UVar34.x = (0.0 - fVar43) * fVar41 + fVar43 + 0.0;
											UnityEngine_RectTransform__set_anchoredPosition(pUVar10,UVar34);
											pSVar19 = __this_00->_selectedComboBtns;
											if ((((pSVar19 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) && (iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar19,this->_i_5__3,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__), iVar36 != 0)) && (*(longlong *)(iVar36 + 0x50) != 0)) && (pUVar22 = *(UnityEngine_CanvasGroup_o **)(*(longlong *)(iVar36 + 0x50) + 0x28),pUVar22 != (UnityEngine_CanvasGroup_o *)0x0)) {
												UnityEngine_CanvasGroup__set_alpha(pUVar22,1.0);
												pSVar19 = __this_00->_selectedComboBtns;
												if (pSVar19 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) {
													pUVar32 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar19,this->_i_5__3,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__);
													if (pUVar32 != (UnityEngine_Component_o *)0x0) {
														pUVar33 = UnityEngine_Component__get_transform(pUVar32);
														if (DAT_183441c9d == '\0') {
															FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
															DAT_183441c9d = '\x01';
														}
														fVar44 = 1.0 - fVar44;
														pUVar15 = UnityEngine_Vector3_TypeInfo->static_fields;
														uVar3._0_4_ = (pUVar15->oneVector).x;
														uVar3._4_4_ = (pUVar15->oneVector).y;
														UStack_98.r = (float)(int)uVar3;
														UStack_98.g = (float)(int)((ulonglong)uVar3 >> 0x20);
														if (pUVar33 != (UnityEngine_Transform_o *)0x0) {
															UStack_98.g = (float)((ulonglong)uVar3 >> 0x20) * fVar44;
															UStack_98.r = (float)uVar3 * fVar44;
															UStack_98.b = (pUVar15->oneVector).z * fVar44;
															UnityEngine_Transform__set_localScale(pUVar33,(UnityEngine_Vector3_o *)&UStack_98);
															this->__1__state = 2;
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
				}
				else {
					pPVar9 = __this_00->PartSysFuserSparks;
					if (pPVar9 != (PartSys_o *)0x0) {
						(*(pPVar9->klass->vtable)._7_Run.methodPtr)();
						fVar44 = UnityEngine_Time__get_time();
						this->_startTime_5__2 = fVar44;
						LevelUpUI__VibrateController(__this_00,0.4,1.0);
						(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
						fVar44 = __this_00->_fuserBGSpeed;
						LevelUpUI__LerpBGSpeed(__this_00,fVar44 + fVar44,1.5);
	code_r0x00018056b1e8:
						fVar44 = UnityEngine_Time__get_time();
						if (fVar44 - this->_startTime_5__2 < 0.5) {
							fVar44 = UnityEngine_Time__get_time();
							fVar44 = fVar44 - this->_startTime_5__2;
							fVar44 = fVar44 + fVar44;
							if (__this_00 != (LevelUpUI_o *)0x0) {
								pFVar16 = __this_00->PreviewFuser;
								if (fVar44 < 0.0) {
									fVar43 = 0.0;
								}
								else {
									fVar43 = fVar44;
									if (1.0 < fVar44) {
										fVar43 = 1.0;
									}
								}
								if (pFVar16 != (FuserPickupObj_o *)0x0) {
									pFVar16->SpinSpeed = fVar43 + fVar43 + 1.0;
									pFVar16 = __this_00->PreviewFuser;
									if (fVar44 < 0.0) {
										fVar43 = 0.0;
									}
									else {
										fVar43 = fVar44;
										if (1.0 < fVar44) {
											fVar43 = 1.0;
										}
									}
									if (pFVar16 != (FuserPickupObj_o *)0x0) {
										FuserPickupObj__SetSize(pFVar16,fVar43 * -0.15 + 0.2);
										pFVar16 = __this_00->PreviewFuser;
										if (fVar44 < 0.0) {
											fVar44 = 0.0;
										}
										else if (1.0 < fVar44) {
											fVar44 = 1.0;
										}
										if (pFVar16 != (FuserPickupObj_o *)0x0) {
											FuserPickupObj__SetSpinRadius(pFVar16,fVar44 * -0.15 + 0.2);
											this->__1__state = 4;
											this->__2__current = 0.0;
											return true;
										}
									}
								}
							}
						}
						else if ((__this_00 != (LevelUpUI_o *)0x0) && (pFVar16 = __this_00->PreviewFuser, pFVar16 != (FuserPickupObj_o *)0x0)) {
							pFVar16->SpinSpeed = 3.0;
							pFVar16 = __this_00->PreviewFuser;
							if (pFVar16 != (FuserPickupObj_o *)0x0) {
								FuserPickupObj__SetSize(pFVar16,0.05);
								pFVar16 = __this_00->PreviewFuser;
								if (pFVar16 != (FuserPickupObj_o *)0x0) {
									FuserPickupObj__SetSpinRadius(pFVar16,0.05);
									LevelUpUI__VibrateController(__this_00,0.5,0.5);
									fVar44 = MEC_Timing__WaitForSeconds(0.5);
									this->__2__current = fVar44;
									this->__1__state = 5;
									return true;
								}
							}
						}
					}
				}
			}
			break;
		case 4:
			this->__1__state = -1;
			goto code_r0x00018056b1e8;
		case 5:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00,0x180000000,0x3e800000);
				LevelUpUI__VibrateController(__this_00,0.6,0.25);
				fVar44 = MEC_Timing__WaitForSeconds(0.25);
				this->__2__current = fVar44;
				this->__1__state = 6;
				return true;
			}
			break;
		case 6:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00,0x180000000,0x3e800000);
				LevelUpUI__VibrateController(__this_00,0.7,0.25);
				fVar44 = MEC_Timing__WaitForSeconds(0.25);
				this->__2__current = fVar44;
				this->__1__state = 7;
				return true;
			}
			break;
		case 7:
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) break;
			LevelUpUI__VibrateController(__this_00,1.0,0.25);
			(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
			LevelUpUI__FlashStars(__this_00,0.4,1.0,0.1,0.4,(UnityEngine_AnimationCurve_o *)0x0);
			LevelUpUI__FlashBGSpeed(__this_00,__this_00->_fuserBGSpeed,4.0,0.2,0.2,(UnityEngine_AnimationCurve_o *)0x0);
			pPVar9 = __this_00->PartSysFuserSparks;
			if (pPVar9 == (PartSys_o *)0x0) break;
			pPVar9->Stop() /*virtual slot 9*/;
			pPVar9 = __this_00->PartSysFuserLargeBurst;
			if (pPVar9 == (PartSys_o *)0x0) break;
			(*(pPVar9->klass->vtable)._7_Run.methodPtr)();
			pFVar12 = __this_00->FuserItems;
			if (pFVar12 == (FreeUpgradeItem_array *)0x0) break;
			if (*(int *)&pFVar12->max_length == 0) goto code_r0x00018056be6c;
			pSVar19 = __this_00->_selectedComboBtns;
			__this_04 = pFVar12->m_Items[0];
			if ((pSVar19 == (System_Collections_Generic_List_ComboSelectItem__o *)0x0) || (iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar19,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__),iVar36 == 0)) break;
			pSVar19 = __this_00->_selectedComboBtns;
			iVar6 = *(int32_t *)(iVar36 + 0x28);
			if ((pSVar19 == (System_Collections_Generic_List_ComboSelectItem__o *)0x0) || ((iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar19,1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__),iVar36 == 0 || (__this_04 == (FreeUpgradeItem_o *)0x0)))) break;
			FreeUpgradeItem__InitCombo(__this_04,iVar6,*(int32_t *)(iVar36 + 0x28));
			fVar44 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar44;
			pFVar12 = __this_00->FuserItems;
			if (pFVar12 == (FreeUpgradeItem_array *)0x0) break;
			if (*(int *)&pFVar12->max_length == 0) goto code_r0x00018056be6c;
			if ((pFVar12->m_Items[0] == (FreeUpgradeItem_o *)0x0) || (pUVar38 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar12->m_Items[0]),pUVar38 == (UnityEngine_GameObject_o *)0x0)) break;
			UnityEngine_GameObject__SetActive(pUVar38,true);
			pFVar12 = __this_00->FuserItems;
			if (pFVar12 == (FreeUpgradeItem_array *)0x0) break;
			if (*(int *)&pFVar12->max_length == 0) goto code_r0x00018056be6c;
			if ((pFVar12->m_Items[0] == (FreeUpgradeItem_o *)0x0) || (pUVar10 = (pFVar12->m_Items[0]->fields).Xfm, pUVar10 == (UnityEngine_RectTransform_o *)0x0)) break;
			UnityEngine_RectTransform__set_anchoredPosition(pUVar10,(UnityEngine_Vector2_o)0x0);
			pAVar11 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar11 == (AudioMgr_o *)0x0) break;
			AudioMgr__StopEventInst(pAVar11,(FMOD_Studio_EventInstance_o)__this_00->_loopingSFX.handle);
			pAVar11 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar11 == (AudioMgr_o *)0x0) break;
			AudioMgr__PlayEvent(pAVar11,"event:/ui/fuser_reveal_evolution",(UnityEngine_Transform_o *)0x0,1.0);
			__this_05 = __this_00->ImgFuserBackgroundGlow;
			if ((__this_05 == (UnityEngine_UI_Image_o *)0x0) || (pUVar38 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_05),pUVar38 == (UnityEngine_GameObject_o *)0x0)) break;
			UnityEngine_GameObject__SetActive(pUVar38,true);
			goto code_r0x00018056b715;
		case 8:
			this->__1__state = -1;
	code_r0x00018056b715:
			fVar44 = UnityEngine_Time__get_time();
			if (0.25 <= fVar44 - this->_startTime_5__2) {
				if ((__this_00 != (LevelUpUI_o *)0x0) && (pFVar12 = __this_00->FuserItems, pFVar12 != (FreeUpgradeItem_array *)0x0)) {
					if (*(int *)&pFVar12->max_length == 0) goto code_r0x00018056be6c;
					if (pFVar12->m_Items[0] != (FreeUpgradeItem_o *)0x0) {
						pUVar33 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pFVar12->m_Items[0]);
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						if (pUVar33 != (UnityEngine_Transform_o *)0x0) {
							UStack_98._0_12_ = (undefined  [12])(UnityEngine_Vector3_TypeInfo->static_fields->oneVector).fields;
							UnityEngine_Transform__set_localScale(pUVar33,(UnityEngine_Vector3_o *)&UStack_98);
							pFVar12 = __this_00->FuserItems;
							if (pFVar12 != (FreeUpgradeItem_array *)0x0) {
								if (*(int *)&pFVar12->max_length == 0) goto code_r0x00018056be6c;
								if (pFVar12->m_Items[0] != (FreeUpgradeItem_o *)0x0) {
									__this_06 = (pFVar12->m_Items[0]->fields).Panel;
									UVar34.fields = (UnityEngine_Vector2_Fields)FUN_180392b30(0);
									if (__this_06 != (SlidingPanel_o *)0x0) {
										SlidingPanel__SetEntryPct(__this_06,UVar34,1.0,1.0);
										pFVar16 = __this_00->PreviewFuser;
										if (pFVar16 != (FuserPickupObj_o *)0x0) {
											pFVar16->SpinSpeed = 0.5;
											pFVar16 = __this_00->PreviewFuser;
											if (pFVar16 != (FuserPickupObj_o *)0x0) {
												FuserPickupObj__SetSpinRadius(pFVar16,0.4);
												pIVar23 = __this_00->LocTitleMain;
												if ((pIVar23 != (I2_Loc_Localize_o *)0x0) && (pUVar38 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar23), pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
													UnityEngine_GameObject__SetActive(pUVar38,true);
													pTVar17 = __this_00->TxtTitleMain;
													if (pTVar17 != (TMPro_TextMeshProUGUI_o *)0x0) {
														UStack_98 = (UnityEngine_Color_Fields)ZEXT816(0);
														pTVar17->set_color(&UStack_98) /*virtual slot 23*/;
														pTVar17 = __this_00->TxtTitleMain;
														__this_07 = ColorMgr_TypeInfo->static_fields->I;
														if (__this_07 != (ColorMgr_o *)0x0) {
															pUVar35 = &ColorMgr__GetColor((UnityEngine_Color_o *)aUStack_88,__this_07,4)->fields;
															UVar26 = *pUVar35;
															aUStack_88[0] = (UnityEngine_Color_Fields)ZEXT816(0);
															UStack_98 = UVar26;
															pSVar37 = UIUtl___FadeText(pTVar17,(UnityEngine_Color_o *)aUStack_88,(UnityEngine_Color_o *)&UStack_98,0.2);
															pUVar38 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
															pSVar37 = MECExtensionMethods__CancelWith(pSVar37,pUVar38);
															MEC_Timing__RunCoroutine(pSVar37);
															pBVar18 = BattleSaveData_TypeInfo->static_fields->I;
															if (pBVar18 != (BattleSaveData_o *)0x0) {
																pSVar19 = __this_00->_selectedComboBtns;
																pSVar20 = pBVar18->Heroes;
																if (((pSVar19 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) && (iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar19,0,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__), iVar36 != 0)) && (pSVar20 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
																	toCopy = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar20,*(int32_t *)(iVar36 + 0x28),(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<HeroInst>_get_Item__);
																	__this_11 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
																	HeroInst___ctor(__this_11,toCopy,false);
																	if (__this_11 != (HeroInst_o *)0x0) {
																		__this_08 = (System_Collections_Generic_List_T__o *)__this_11->super.CombinedHeroes;
																		pBVar18 = BattleSaveData_TypeInfo->static_fields->I;
																		if (pBVar18 != (BattleSaveData_o *)0x0) {
																			pSVar19 = __this_00->_selectedComboBtns;
																			pSVar20 = pBVar18->Heroes;
																			if (((pSVar19 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) && (iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar19,1,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<ComboSelectItem>_get_Item__), iVar36 != 0)) && ((pSVar20 != (System_Collections_Generic_List_HeroInst__o *)0x0 && ((iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar20,*(int32_t *)(iVar36 + 0x28),(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),pMVar27 = Method_System_Collections_Generic_List<HeroType>_Add__,iVar36 != 0 && (iVar6 = *(int32_t *)(iVar36 + 0x20),__this_08 != (System_Collections_Generic_List_T__o *)0x0)))))) {
																				piVar1 = &__this_08->_version;
																				*piVar1 = *piVar1 + 1;
																				pSVar21 = __this_08->_items;
																				if (pSVar21 != (System_Object_array *)0x0) {
																					uVar5 = __this_08->_size;
																					if (uVar5 < *(uint *)&pSVar21->max_length) {
																						__this_08->_size = uVar5 + 1;
																						if (*(uint *)&pSVar21->max_length <= uVar5) goto code_r0x00018056be6c;
																						*(int32_t *)((longlong)pSVar21->m_Items + (longlong)(int)uVar5 * 4) = iVar6;
																					}
																					else {
																						System_Collections_Generic_List<Int32Enum>__AddWithResize(__this_08,iVar6,(MethodInfo_13AF760 *)pMVar27->klass->rgctx_data[0xe].method);
																					}
																					__this_09 = __this_00->EvoInfPanel;
																					if (__this_09 != (EquipmentInfoPanel_o *)0x0) {
																						EquipmentInfoPanel__SetHero(__this_09,__this_11);
																						pUVar22 = __this_00->GrpEvoInfo;
																						if ((pUVar22 != (UnityEngine_CanvasGroup_o *)0x0) && (pUVar38 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar22),pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
																							UnityEngine_GameObject__SetActive(pUVar38,true);
																							pUVar22 = __this_00->GrpEvoInfo;
																							if (pUVar22 != (UnityEngine_CanvasGroup_o *)0x0) {
																								UnityEngine_CanvasGroup__set_alpha(pUVar22,0.0);
																								this->__1__state = 9;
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
			else {
				fVar44 = UnityEngine_Time__get_time();
				fVar44 = (fVar44 - this->_startTime_5__2) * 4.0;
				if ((__this_00 != (LevelUpUI_o *)0x0) && (pFVar12 = __this_00->FuserItems, pFVar12 != (FreeUpgradeItem_array *)0x0)) {
					if (*(int *)&pFVar12->max_length == 0) {
	code_r0x00018056be6c:
						FUN_1802b5700();
						pcVar25 = (code *)swi(3);
						uVar29 = (*pcVar25)();
						return (bool)uVar29;
					}
					if (pFVar12->m_Items[0] != (FreeUpgradeItem_o *)0x0) {
						pUVar33 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pFVar12->m_Items[0]);
						pAVar13 = AnimCurveMgr_TypeInfo->static_fields->I;
						if ((pAVar13 != (AnimCurveMgr_o *)0x0) && (pUVar14 = pAVar13->CrvApproxSin,pUVar14 != (UnityEngine_AnimationCurve_o *)0x0)) {
							fVar43 = UnityEngine_AnimationCurve__Evaluate(pUVar14,fVar44);
							if (DAT_183441c9d == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441c9d = '\x01';
							}
							pUVar15 = UnityEngine_Vector3_TypeInfo->static_fields;
							fVar43 = fVar43 * 0.5 + fVar44;
							uVar4._0_4_ = (pUVar15->oneVector).x;
							uVar4._4_4_ = (pUVar15->oneVector).y;
							UStack_98.r = (float)(int)uVar4;
							UStack_98.g = (float)(int)((ulonglong)uVar4 >> 0x20);
							if (pUVar33 != (UnityEngine_Transform_o *)0x0) {
								UStack_98.g = fVar43 * (float)((ulonglong)uVar4 >> 0x20);
								UStack_98.r = fVar43 * (float)uVar4;
								UStack_98.b = fVar43 * (pUVar15->oneVector).z;
								UnityEngine_Transform__set_localScale(pUVar33,(UnityEngine_Vector3_o *)&UStack_98);
								pFVar16 = __this_00->PreviewFuser;
								fVar43 = fVar44 + fVar44;
								if (fVar43 < 0.0) {
									fVar43 = 0.0;
								}
								else if (1.0 < fVar43) {
									fVar43 = 1.0;
								}
								if (pFVar16 != (FuserPickupObj_o *)0x0) {
									FuserPickupObj__SetSpinRadius(pFVar16,fVar43 * 0.35 + 0.05);
									pFVar16 = __this_00->PreviewFuser;
									if (fVar44 < 0.0) {
										fVar44 = 0.0;
									}
									else if (1.0 < fVar44) {
										fVar44 = 1.0;
									}
									if (pFVar16 != (FuserPickupObj_o *)0x0) {
										pFVar16->SpinSpeed = fVar44 * -2.5 + 3.0;
										this->__1__state = 8;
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
		case 9:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				LevelUpUI__RebuildEvoDetailsLayout(__this_00);
				__this_10 = __this_00->ScrlEvoInf;
				if (__this_10 != (UnityEngine_UI_ScrollRect_o *)0x0) {
					UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(__this_10,1.0);
					pUVar22 = __this_00->GrpEvoInfo;
					pSVar37 = UIUtl___FadeGroup(pUVar22,1.0,0.35);
					MEC_Timing__RunCoroutine(pSVar37);
					MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)__this_00->_fuserXfmAnim._id);
					pSVar37 = UIUtl___MoveToAnchoredPos(__this_00->XfmFuser,(UnityEngine_Vector2_o)0xc30c0000,0.3);
					MVar30 = MEC_Timing__RunCoroutine(pSVar37);
					__this_00->_fuserXfmAnim._id = (int32_t)MVar30._id;
					fVar44 = MEC_Timing__WaitForSeconds(0.5);
					this->__2__current = fVar44;
					this->__1__state = 10;
					return true;
				}
			}
			break;
		case 10:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				LevelUpUI__RebuildEvoDetailsLayout(__this_00);
				pIVar23 = __this_00->LocGotTreasureContinue;
				__this_00->_isFuserRevealed = true;
				__this_00->_isRevealingCombo = false;
				if (pIVar23 != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(pIVar23,"Whoa");
					pCVar24 = __this_00->BtnGotTreasureContinue;
					if ((pCVar24 != (CoolButton_o *)0x0) && (pUVar38 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar24),pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar38,true);
						__this_00->super.DefaultFocus = (CoolSelectable_o *)__this_00->BtnGotTreasureContinue;
						thunk_FUN_180331db0(&__this_00->super.DefaultFocus);
						pCVar24 = __this_00->BtnGotTreasureContinue;
						if (pCVar24 != (CoolButton_o *)0x0) {
							CoolButton__SetInteractable(pCVar24,true,false);
							pCVar24 = __this_00->BtnGotTreasureContinue;
							if (pCVar24 != (CoolButton_o *)0x0) {
								pCVar24->Select(4) /*virtual slot 15*/;
								return (bool)0;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar25 = (code *)swi(3);
		uVar29 = (*pcVar25)();
		return (bool)uVar29;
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
	// RVA: 0x56BEA0 Offset: 0x56B2A0 VA: 0x18056BEA0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_RevealCombo>d__205__System_Collections_IEnumerator_Reset(LevelUpUI___RevealCombo_d__205_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_RevealCombo>d__205_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_RevealComboOptions>d__202 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1121
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18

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

	// RVA: 0x569CF0 Offset: 0x5690F0 VA: 0x180569CF0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_RevealComboOptions>d__202__MoveNext(LevelUpUI___RevealComboOptions_d__202_o *this, MethodInfo *method)
		int32_t *piVar1;
		LevelUpUI_o *__this_00;
		CoolButton_o *pCVar2;
		System_Collections_Generic_List_ComboSelectItem__o *pSVar3;
		ComboSelectItem_array *pCVar4;
		UnityEngine_Component_o *pUVar5;
		BattleSaveData_o *pBVar6;
		System_Collections_Generic_List_HeroInst__o *pSVar7;
		UnityEngine_Vector3_StaticFields *pUVar8;
		ComboSelectItem_o *__this_01;
		longlong lVar9;
		UnityEngine_UI_Graphic_o *pUVar10;
		CoolSelectable_o *pCVar11;
		I2_Loc_Localize_o *pIVar12;
		UpgradeMgr_o *pUVar13;
		CharInfo_o *pCVar14;
		TwitchVoteBtn_o *pTVar15;
		code *pcVar16;
		bool bVar17;
		bool bVar18;
		undefined uVar19;
		int32_t iVar20;
		UnityEngine_GameObject_o *pUVar21;
		int64_t iVar22;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector2_o UVar23;
		UnityEngine_RectTransform_o *pUVar24;
		longlong lVar25;
		uint uVar26;
		int iVar27;
		longlong lVar28;
		int iVar29;
		UnityEngine_Vector2_Fields value;
		float fVar30;
		float fStackX_18;
		float fStackX_1c;
		UnityEngine_Vector3_o aUStack_c8 [12];

		if (DAT_1834427db == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3472/*"Begin Vote"*/);
			FUN_1802b54c0(&StringLiteral_2482/*"Fuse!"*/);
			DAT_1834427db = '\x01';
		}
		iVar27 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar27 != 0) {
			if (iVar27 == 1) {
				this->__1__state = -1;
			}
			return false;
		}
		this->__1__state = -1;
		if ((__this_00 != (LevelUpUI_o *)0x0) && (pUVar21 = __this_00->WrapperSelectCombo, pUVar21 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(pUVar21,true);
			pCVar2 = __this_00->BtnGotFuserClose;
			if (pCVar2 != (CoolButton_o *)0x0) {
				pUVar21 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2);
				if (pUVar21 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar21,true);
					pSVar3 = __this_00->_selectedComboBtns;
					iVar27 = 0;
					if (pSVar3 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) {
						iVar29 = pSVar3->_size;
						piVar1 = &pSVar3->_version;
						*piVar1 = *piVar1 + 1;
						pSVar3->_size = 0;
						if (0 < iVar29) {
							System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar29);
						}
						uVar26 = 0;
						lVar28 = 0x20;
						lVar25 = 0x20;
						while (pCVar4 = __this_00->ComboSelectItems,pCVar4 != (ComboSelectItem_array *)0x0) {
							if (*(int *)&pCVar4->max_length <= (int)uVar26) {
								iVar29 = 0;
								bVar17 = LevelUpUI__ShouldAutopick(__this_00);
								fVar30 = 75.0;
								if (5 < iVar27) {
									fVar30 = 37.0;
								}
								uVar26 = 0;
								lVar25 = 0x20;
								goto LAB_18056a110;
							}
							if (*(uint *)&pCVar4->max_length <= uVar26) goto LAB_18056a6c9;
							pUVar5 = *(UnityEngine_Component_o **)((longlong)pCVar4->m_Items + lVar25 + -0x20);
							if (pUVar5 == (UnityEngine_Component_o *)0x0) break;
							pUVar21 = UnityEngine_Component__get_gameObject(pUVar5);
							if (pUVar21 == (UnityEngine_GameObject_o *)0x0) break;
							UnityEngine_GameObject__SetActive(pUVar21,false);
							pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
							if ((pBVar6 == (BattleSaveData_o *)0x0) || (pSVar7 = pBVar6->Heroes,pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
							if ((int)uVar26 < pSVar7->_size) {
								iVar22 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)(BattleSaveData_TypeInfo->static_fields->I->fields).Heroes,uVar26,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
								if (iVar22 == 0) break;
								if (1 < *(int *)(iVar22 + 0x10)) {
									if (*(longlong *)(iVar22 + 0x18) == 0) break;
									if (*(int *)(*(longlong *)(iVar22 + 0x18) + 0x18) == 0) {
										pCVar4 = __this_00->ComboSelectItems;
										if (pCVar4 == (ComboSelectItem_array *)0x0) break;
										if (*(uint *)&pCVar4->max_length <= uVar26) goto LAB_18056a6c9;
										pUVar5 = *(UnityEngine_Component_o **)((longlong)pCVar4->m_Items + lVar25 + -0x20);
										if (pUVar5 == (UnityEngine_Component_o *)0x0) break;
										pUVar21 = UnityEngine_Component__get_gameObject(pUVar5);
										if (pUVar21 == (UnityEngine_GameObject_o *)0x0) break;
										UnityEngine_GameObject__SetActive(pUVar21,true);
										pCVar4 = __this_00->ComboSelectItems;
										if (pCVar4 == (ComboSelectItem_array *)0x0) break;
										if (*(uint *)&pCVar4->max_length <= uVar26) goto LAB_18056a6c9;
										pUVar5 = *(UnityEngine_Component_o **)((longlong)pCVar4->m_Items + lVar25 + -0x20);
										if (pUVar5 == (UnityEngine_Component_o *)0x0) break;
										__this_02 = UnityEngine_Component__get_transform(pUVar5);
										if (DAT_183441c9d == '\0') {
											FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
											DAT_183441c9d = '\x01';
										}
										pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
										if (__this_02 == (UnityEngine_Transform_o *)0x0) break;
										aUStack_c8[0].x = (pUVar8->oneVector).x;
										aUStack_c8[0].y = (pUVar8->oneVector).y;
										aUStack_c8[0].z = (pUVar8->oneVector).z;
										UnityEngine_Transform__set_localScale(__this_02,aUStack_c8);
										pCVar4 = __this_00->ComboSelectItems;
										if (pCVar4 == (ComboSelectItem_array *)0x0) break;
										if (*(uint *)&pCVar4->max_length <= uVar26) goto LAB_18056a6c9;
										__this_01 = *(ComboSelectItem_o **)((longlong)pCVar4->m_Items + lVar25 + -0x20);
										if (__this_01 == (ComboSelectItem_o *)0x0) break;
										ComboSelectItem__InitComboComponent(__this_01,uVar26);
										pCVar4 = __this_00->ComboSelectItems;
										if (pCVar4 == (ComboSelectItem_array *)0x0) break;
										if (*(uint *)&pCVar4->max_length <= uVar26) goto LAB_18056a6c9;
										if (__this_00->_selectedComboBtns == (System_Collections_Generic_List_ComboSelectItem__o *)0x0) break;
										FUN_180001f30();
										iVar27 = iVar27 + 1;
									}
								}
							}
							uVar26 = uVar26 + 1;
							lVar25 = lVar25 + 8;
						}
					}
				}
			}
		}
	LAB_18056a6cf:
		FUN_1802b5710();
		pcVar16 = (code *)swi(3);
		uVar19 = (*pcVar16)();
		return (bool)uVar19;
	LAB_18056a110:
		pCVar4 = __this_00->ComboSelectItems;
		if (pCVar4 == (ComboSelectItem_array *)0x0) goto LAB_18056a6cf;
		if (*(int *)&pCVar4->max_length <= (int)uVar26) {
			__this_00->super.DefaultFocus = (CoolSelectable_o *)__this_00->SelectComboSelectable;
			thunk_FUN_180331db0(&__this_00->super.DefaultFocus);
			pCVar11 = __this_00->super.DefaultFocus;
			if (pCVar11 != (CoolSelectable_o *)0x0) {
				pCVar11->Select(4) /*virtual slot 15*/;
				pSVar3 = __this_00->_selectedComboBtns;
				if (pSVar3 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0) {
					iVar27 = pSVar3->_size;
					piVar1 = &pSVar3->_version;
					*piVar1 = *piVar1 + 1;
					pSVar3->_size = 0;
					if (0 < iVar27) {
						System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar27);
					}
					LevelUpUI__RefreshComboBtn(__this_00);
					pIVar12 = __this_00->LocGotTreasureContinue;
					if (pIVar12 != (I2_Loc_Localize_o *)0x0) {
						I2_Loc_Localize__SetTerm__ICF2(pIVar12,"Fuse!");
						pUVar13 = UpgradeMgr_TypeInfo->static_fields->I;
						if ((pUVar13 != (UpgradeMgr_o *)0x0) && (pCVar14 = pUVar13->CurChar, pCVar14 != (CharInfo_o *)0x0)) {
							if (pCVar14->Type != 0x16) goto LAB_18056a62e;
							if (PlayerPrefsMgr_TypeInfo->static_fields->sTwitchFusionPoll == false) goto LAB_18056a62e;
							iVar20 = LevelUpUI__GetNumPossibleCombos(__this_00);
							if ((iVar20 < 3) || (__this_00->_lastPollFailed != false)) goto LAB_18056a62e;
							pCVar2 = __this_00->BtnGotTreasureContinue;
							__this_00->_isTwitchPolling = true;
							if (pCVar2 != (CoolButton_o *)0x0) {
								pUVar21 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2);
								if (pUVar21 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(pUVar21,false);
									pTVar15 = __this_00->BtnComboTwitchVote;
									if (pTVar15 != (TwitchVoteBtn_o *)0x0) {
										pUVar21 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar15);
										if (pUVar21 != (UnityEngine_GameObject_o *)0x0) {
											UnityEngine_GameObject__SetActive(pUVar21,true);
											pTVar15 = __this_00->BtnComboTwitchVote;
											if ((pTVar15 != (TwitchVoteBtn_o *)0x0) && (pIVar12 = pTVar15->LocBtn, pIVar12 != (I2_Loc_Localize_o *)0x0)) {
												I2_Loc_Localize__SetTerm__ICF2(pIVar12,"Begin Vote");
												pTVar15 = __this_00->BtnComboTwitchVote;
												if (pTVar15 != (TwitchVoteBtn_o *)0x0) {
													TwitchVoteBtn__SetVoteInProgress(pTVar15,false);
													uVar26 = 0;
													goto LAB_18056a590;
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
			goto LAB_18056a6cf;
		}
		if (*(uint *)&pCVar4->max_length <= uVar26) goto LAB_18056a6c9;
		pUVar5 = *(UnityEngine_Component_o **)((longlong)pCVar4->m_Items + lVar25 + -0x20);
		if (pUVar5 == (UnityEngine_Component_o *)0x0) goto LAB_18056a6cf;
		pUVar21 = UnityEngine_Component__get_gameObject(pUVar5);
		if (pUVar21 == (UnityEngine_GameObject_o *)0x0) goto LAB_18056a6cf;
		bVar18 = UnityEngine_GameObject__get_activeSelf(pUVar21);
		if (bVar18) {
			pCVar4 = __this_00->ComboSelectItems;
			if (pCVar4 == (ComboSelectItem_array *)0x0) goto LAB_18056a6cf;
			if (*(uint *)&pCVar4->max_length <= uVar26) goto LAB_18056a6c9;
			lVar9 = *(longlong *)((longlong)pCVar4->m_Items + lVar25 + -0x20);
			if (lVar9 == 0) goto LAB_18056a6cf;
			pUVar24 = *(UnityEngine_RectTransform_o **)(lVar9 + 0x20);
			UVar23.x = (((float)iVar29 - (float)iVar27 * 0.5) + 0.5) * fVar30;
			if (pUVar24 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18056a6cf;
			UVar23.y = -37.0;
			UnityEngine_RectTransform__set_anchoredPosition(pUVar24,UVar23);
			pCVar4 = __this_00->ComboSelectItems;
			if (pCVar4 == (ComboSelectItem_array *)0x0) goto LAB_18056a6cf;
			if (*(uint *)&pCVar4->max_length <= uVar26) goto LAB_18056a6c9;
			lVar9 = *(longlong *)((longlong)pCVar4->m_Items + lVar25 + -0x20);
			if ((lVar9 == 0) || (*(UnityEngine_RectTransform_o **)(lVar9 + 0x20) == (UnityEngine_RectTransform_o *)0x0)) goto LAB_18056a6cf;
			UVar23 = UnityEngine_RectTransform__get_anchoredPosition(*(UnityEngine_RectTransform_o **)(lVar9 + 0x20));
			fStackX_18 = UVar23.x;
			fStackX_1c = UVar23.y;
			*(float *)(lVar9 + 0x48) = fStackX_18;
			*(float *)(lVar9 + 0x4c) = fStackX_1c;
			pCVar4 = __this_00->ComboSelectItems;
			if (pCVar4 == (ComboSelectItem_array *)0x0) goto LAB_18056a6cf;
			if (*(uint *)&pCVar4->max_length <= uVar26) goto LAB_18056a6c9;
			lVar9 = *(longlong *)((longlong)pCVar4->m_Items + lVar25 + -0x20);
			if ((lVar9 == 0) || (pCVar2 = *(CoolButton_o **)(lVar9 + 0x38), pCVar2 == (CoolButton_o *)0x0)) goto LAB_18056a6cf;
			CoolButton__SetInteractable(pCVar2,!bVar17,false);
			pCVar4 = __this_00->ComboSelectItems;
			if (iVar27 < 6) {
				if (pCVar4 == (ComboSelectItem_array *)0x0) goto LAB_18056a6cf;
				if (*(uint *)&pCVar4->max_length <= uVar26) goto LAB_18056a6c9;
				lVar9 = *(longlong *)((longlong)pCVar4->m_Items + lVar25 + -0x20);
				if ((lVar9 == 0) || (pUVar24 = *(UnityEngine_RectTransform_o **)(lVar9 + 0x20),pUVar24 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_18056a6cf;
				UnityEngine_RectTransform__set_sizeDelta(pUVar24,(UnityEngine_Vector2_o)0x42ae000042800000);
				pCVar4 = __this_00->ComboSelectItems;
				if (pCVar4 == (ComboSelectItem_array *)0x0) goto LAB_18056a6cf;
				if (*(uint *)&pCVar4->max_length <= uVar26) goto LAB_18056a6c9;
				lVar9 = *(longlong *)((longlong)pCVar4->m_Items + lVar25 + -0x20);
				if ((lVar9 == 0) || (pUVar10 = *(UnityEngine_UI_Graphic_o **)(lVar9 + 0x30),pUVar10 == (UnityEngine_UI_Graphic_o *)0x0)) goto LAB_18056a6cf;
				pUVar24 = UnityEngine_UI_Graphic__get_rectTransform(pUVar10);
				if (pUVar24 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18056a6cf;
				value.x = 50.0;
				value.y = 50.0;
			}
			else {
				if (pCVar4 == (ComboSelectItem_array *)0x0) goto LAB_18056a6cf;
				if (*(uint *)&pCVar4->max_length <= uVar26) goto LAB_18056a6c9;
				lVar9 = *(longlong *)((longlong)pCVar4->m_Items + lVar25 + -0x20);
				if ((lVar9 == 0) || (pUVar24 = *(UnityEngine_RectTransform_o **)(lVar9 + 0x20),pUVar24 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_18056a6cf;
				UnityEngine_RectTransform__set_sizeDelta(pUVar24,(UnityEngine_Vector2_o)0x42ae000042000000);
				pCVar4 = __this_00->ComboSelectItems;
				if (pCVar4 == (ComboSelectItem_array *)0x0) goto LAB_18056a6cf;
				if (*(uint *)&pCVar4->max_length <= uVar26) goto LAB_18056a6c9;
				lVar9 = *(longlong *)((longlong)pCVar4->m_Items + lVar25 + -0x20);
				if ((lVar9 == 0) || (pUVar10 = *(UnityEngine_UI_Graphic_o **)(lVar9 + 0x30),pUVar10 == (UnityEngine_UI_Graphic_o *)0x0)) goto LAB_18056a6cf;
				pUVar24 = UnityEngine_UI_Graphic__get_rectTransform(pUVar10);
				if (pUVar24 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18056a6cf;
				value.x = 27.0;
				value.y = 27.0;
			}
			UnityEngine_RectTransform__set_sizeDelta(pUVar24,(UnityEngine_Vector2_o)value);
			iVar29 = iVar29 + 1;
		}
		uVar26 = uVar26 + 1;
		lVar25 = lVar25 + 8;
		goto LAB_18056a110;
	LAB_18056a590:
		pCVar4 = __this_00->ComboSelectItems;
		if (pCVar4 == (ComboSelectItem_array *)0x0) goto LAB_18056a6cf;
		if (*(int *)&pCVar4->max_length <= (int)uVar26) {
			pTVar15 = __this_00->BtnComboTwitchVote;
			if (pTVar15 != (TwitchVoteBtn_o *)0x0) {
				__this_00->super.DefaultFocus = (CoolSelectable_o *)pTVar15->Btn;
				thunk_FUN_180331db0(&__this_00->super.DefaultFocus);
				pCVar11 = __this_00->super.DefaultFocus;
				if (pCVar11 != (CoolSelectable_o *)0x0) {
					pCVar11->Select(4) /*virtual slot 15*/;
	LAB_18056a62e:
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
			goto LAB_18056a6cf;
		}
		if (*(uint *)&pCVar4->max_length <= uVar26) {
	LAB_18056a6c9:
			FUN_1802b5700();
			pcVar16 = (code *)swi(3);
			uVar19 = (*pcVar16)();
			return (bool)uVar19;
		}
		lVar25 = *(longlong *)((longlong)pCVar4->m_Items + lVar28 + -0x20);
		if ((lVar25 == 0) || (pCVar2 = *(CoolButton_o **)(lVar25 + 0x38), pCVar2 == (CoolButton_o *)0x0)) goto LAB_18056a6cf;
		CoolButton__SetInteractable(pCVar2,false,false);
		uVar26 = uVar26 + 1;
		lVar28 = lVar28 + 8;
		goto LAB_18056a590;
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
	// RVA: 0x56A6E0 Offset: 0x569AE0 VA: 0x18056A6E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_RevealComboOptions>d__202__System_Collections_IEnumerator_Reset(LevelUpUI___RevealComboOptions_d__202_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_RevealComboOptions>d__202_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_RevealEvoOptions>d__206 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1122
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18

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

	// RVA: 0x56BEE0 Offset: 0x56B2E0 VA: 0x18056BEE0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_RevealEvoOptions>d__206__MoveNext(LevelUpUI___RevealEvoOptions_d__206_o *this, MethodInfo *method)
		int iVar1;
		LevelUpUI_o *__this_00;
		EvoSelectBtn_array *pEVar2;
		System_Collections_Generic_List_UpgradeChoice__o *pSVar3;
		UnityEngine_Component_o *pUVar4;
		System_Collections_Generic_List_LBEntry__o *__this_01;
		EvoSelectBtn_o *__this_02;
		longlong lVar5;
		CoolButton_o *__this_03;
		SlidingPanel_o *__this_04;
		CoolSelectable_o *pCVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		UnityEngine_GameObject_o *pUVar10;
		uint uVar11;
		longlong lVar12;
		uint index;
		uint uVar13;
		longlong lVar14;
		float fVar15;
		undefined auStack_78 [8];
		int32_t iStack_70;
		undefined4 uStack_6c;
		int32_t iStack_68;
		int32_t iStack_64;
		undefined4 uStack_60;
		undefined4 uStack_5c;
		undefined auStack_58 [16];
		int32_t iStack_48;
		int32_t iStack_44;
		undefined4 uStack_40;
		undefined4 uStack_3c;

		if (DAT_1834427dc == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834427dc = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			uVar13 = 0;
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				lVar14 = 0x20;
				lVar12 = 0x20;
				index = uVar13;
				while (pEVar2 = __this_00->EvoSelectBtns, pEVar2 != (EvoSelectBtn_array *)0x0) {
					if (*(int *)&pEVar2->max_length <= (int)index) goto LAB_18056c130;
					pSVar3 = __this_00->_availMerges;
					if (pSVar3 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) break;
					if ((int)index < pSVar3->_size) {
						if (pEVar2 == (EvoSelectBtn_array *)0x0) break;
						if (*(uint *)&pEVar2->max_length <= index) goto LAB_18056c2a0;
						pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar2->m_Items + lVar12 + -0x20);
						if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject(pUVar4),pUVar10 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar10,true);
						pEVar2 = __this_00->EvoSelectBtns;
						if (pEVar2 == (EvoSelectBtn_array *)0x0) break;
						if (*(uint *)&pEVar2->max_length <= index) goto LAB_18056c2a0;
						__this_01 = (System_Collections_Generic_List_LBEntry__o *)__this_00->_availMerges;
						__this_02 = *(EvoSelectBtn_o **)((longlong)pEVar2->m_Items + lVar12 + -0x20);
						if ((__this_01 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_78,__this_01,index,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__),__this_02 == (EvoSelectBtn_o *)0x0)) break;
						auStack_58._0_4_ = auStack_78._0_4_;
						auStack_58._4_4_ = auStack_78._4_4_;
						auStack_58._8_4_ = iStack_70;
						auStack_58._12_4_ = uStack_6c;
						iStack_48 = iStack_68;
						iStack_44 = iStack_64;
						uStack_40._0_1_ = uStack_60._0_1_;
						uStack_40._1_3_ = uStack_60._1_3_;
						uStack_3c = uStack_5c;
						EvoSelectBtn__SetEvo(__this_02,index,(UpgradeChoice_o *)auStack_58);
						pEVar2 = __this_00->EvoSelectBtns;
						if (pEVar2 == (EvoSelectBtn_array *)0x0) break;
						if (*(uint *)&pEVar2->max_length <= index) goto LAB_18056c2a0;
						lVar5 = *(longlong *)((longlong)pEVar2->m_Items + lVar12 + -0x20);
						if (lVar5 == 0) break;
						__this_03 = *(CoolButton_o **)(lVar5 + 0x20);
						bVar8 = LevelUpUI__ShouldAutopick(__this_00);
						uVar11 = uVar13;
						if (!bVar8) {
							uVar11 = (uint)(__this_00->_isTwitchPolling == false);
						}
						if (__this_03 == (CoolButton_o *)0x0) break;
						CoolButton__SetInteractable(__this_03,SUB41(uVar11,0),false);
						index = index + 1;
						lVar12 = lVar12 + 8;
					}
					else {
						if (*(uint *)&pEVar2->max_length <= index) goto LAB_18056c2a0;
						pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar2->m_Items + lVar12 + -0x20);
						if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject(pUVar4),pUVar10 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar10,false);
						index = index + 1;
						lVar12 = lVar12 + 8;
					}
				}
			}
	LAB_18056c29a:
			FUN_1802b5710();
			pcVar7 = (code *)swi(3);
			uVar9 = (*pcVar7)();
			return (bool)uVar9;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) goto LAB_18056c29a;
			bVar8 = LevelUpUI__ShouldAutopick(__this_00);
			if (!bVar8) {
				pCVar6 = __this_00->super.DefaultFocus;
				if (pCVar6 == (CoolSelectable_o *)0x0) goto LAB_18056c29a;
				pCVar6->Select(4) /*virtual slot 15*/;
			}
		}
		return false;
	LAB_18056c130:
		pEVar2 = __this_00->EvoSelectBtns;
		if (pEVar2 == (EvoSelectBtn_array *)0x0) goto LAB_18056c29a;
		if (*(int *)&pEVar2->max_length <= (int)uVar13) {
			if (__this_00->_isTwitchPolling == false) {
				if (pEVar2 == (EvoSelectBtn_array *)0x0) goto LAB_18056c29a;
				if (*(int *)&pEVar2->max_length == 0) {
	LAB_18056c2a0:
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				if (pEVar2->m_Items[0] == (EvoSelectBtn_o *)0x0) goto LAB_18056c29a;
				__this_00->super.DefaultFocus = (CoolSelectable_o *)(pEVar2->m_Items[0]->fields).Btn;
				thunk_FUN_180331db0(&__this_00->super.DefaultFocus);
			}
			fVar15 = MEC_Timing__WaitForSeconds(0.05);
			this->__2__current = fVar15;
			this->__1__state = 1;
			return true;
		}
		pSVar3 = __this_00->_availMerges;
		if (pSVar3 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) goto LAB_18056c29a;
		if ((int)uVar13 < pSVar3->_size) {
			pEVar2 = __this_00->EvoSelectBtns;
			if (*(uint *)&pEVar2->max_length <= uVar13) goto LAB_18056c2a0;
			lVar12 = *(longlong *)((longlong)pEVar2->m_Items + lVar14 + -0x20);
			if ((lVar12 == 0) || (__this_04 = *(SlidingPanel_o **)(lVar12 + 0x70), __this_04 == (SlidingPanel_o *)0x0)) goto LAB_18056c29a;
			SlidingPanel__AnimateEntry(__this_04,2,0.2,0.05);
		}
		uVar13 = uVar13 + 1;
		lVar14 = lVar14 + 8;
		goto LAB_18056c130;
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
	// RVA: 0x56C2B0 Offset: 0x56B6B0 VA: 0x18056C2B0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_RevealEvoOptions>d__206__System_Collections_IEnumerator_Reset(LevelUpUI___RevealEvoOptions_d__206_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_RevealEvoOptions>d__206_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_RevealFreeUpgrades>d__223 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1123
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18
	public bool isMoney; // 0x20
	private float <startTime>5__2; // 0x24
	private Vector2 <entryDir>5__3; // 0x28
	private float <fStartTime>5__4; // 0x30
	private int <i>5__5; // 0x34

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

	// RVA: 0x56C2F0 Offset: 0x56B6F0 VA: 0x18056C2F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_RevealFreeUpgrades>d__223__MoveNext(LevelUpUI___RevealFreeUpgrades_d__223_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		uint uVar2;
		MEC_CoroutineHandle_o handle;
		LevelUpUI_o *__this_00;
		InputMgr_o *__this_01;
		UnityEngine_Component_o *pUVar3;
		longlong lVar4;
		PickupMgr_o *pPVar5;
		I2_Loc_Localize_o *pIVar6;
		CoolButton_o *pCVar7;
		System_Collections_Generic_List_UpgradeChoice__o *pSVar8;
		FreeUpgradeItem_array *pFVar9;
		FreeUpgradeItem_o *pFVar10;
		FuserPickupObj_o *pFVar11;
		AudioMgr_o *pAVar12;
		PartSys_o *pPVar13;
		SlidingPanel_o *pSVar14;
		AnimCurveMgr_o *pAVar15;
		UnityEngine_AnimationCurve_o *pUVar16;
		UnityEngine_Vector3_StaticFields *pUVar17;
		code *pcVar18;
		bool bVar19;
		undefined uVar20;
		FMOD_Studio_EventInstance_o FVar21;
		undefined8 uVar22;
		UnityEngine_GameObject_o *pUVar23;
		UnityEngine_Transform_o *pUVar24;
		uint uVar25;
		longlong lVar26;
		float fVar27;
		float fVar28;
		UnityEngine_Vector2_o dir;
		UnityEngine_Vector2_o dir_00;
		UnityEngine_Vector2_o dir_01;
		UnityEngine_Vector2_o dir_02;
		float fVar29;
		float fStackX_8;
		float fStackX_c;
		UnityEngine_Vector3_o aUStack_88 [9];

		if (DAT_1834427dd == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10627/*"event:/ui/fuser_reveal_upgrade"*/);
			FUN_1802b54c0(&StringLiteral_10620/*"event:/ui/fuser_reveal_start"*/);
			FUN_1802b54c0(&StringLiteral_9526/*"Whoa"*/);
			FUN_1802b54c0(&StringLiteral_10613/*"event:/ui/fuser_reveal_loop"*/);
			DAT_1834427dd = '\x01';
		}
		uVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (7 < uVar2) {
			return (bool)0;
		}
		uVar25 = 0;
		uVar22 = aUStack_88[0]._0_8_;
		switch(uVar2) {
		case 0:
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) goto code_r0x00018056d69d;
			pCVar7 = __this_00->BtnGotTreasureContinue;
			__this_00->super._isAnimating = true;
			__this_00->_isRevealingFreeUpgrades = true;
			if ((pCVar7 == (CoolButton_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar7),uVar22 = aUStack_88[0]._0_8_, pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018056d69d;
			UnityEngine_GameObject__SetActive(pUVar23,false);
			(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00,0x3f800000);
			LevelUpUI__VibrateController(__this_00,1.0,0.2);
			LevelUpUI__WaitForCurrentVibrationAndVibrate(__this_00,0.2,3.0);
			LevelUpUI__FlashStars(__this_00,0.05,1.0,0.1,0.2,__this_00->CrvInitialStarPulse);
			LevelUpUI__LerpBGSpeed(__this_00,1.0,0.01);
			pAVar12 = AudioMgr_TypeInfo->static_fields->I;
			uVar22 = aUStack_88[0]._0_8_;
			if (pAVar12 == (AudioMgr_o *)0x0) goto code_r0x00018056d69d;
			AudioMgr__PlayEvent(pAVar12,"event:/ui/fuser_reveal_start",(UnityEngine_Transform_o *)0x0,1.0);
			bVar19 = LevelUpUI__ShouldAutopickerPause(__this_00);
			if (!bVar19) {
				handle._id = (MEC_CoroutineHandle_Fields)__this_00->_vbWaitAnim._id;
				__this_00->super._isAnimating = false;
				__this_00->_isFuserRevealed = true;
				MEC_Timing__KillCoroutines(handle);
				__this_01 = InputMgr_TypeInfo->static_fields->I;
				uVar22 = aUStack_88[0]._0_8_;
				if (__this_01 == (InputMgr_o *)0x0) goto code_r0x00018056d69d;
				InputMgr__StopVibration(__this_01);
				if (this->isMoney == false) {
					lVar26 = 0x20;
					while (pSVar8 = __this_00->_choices, uVar22 = aUStack_88[0]._0_8_,pSVar8 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
						if (pSVar8->_size <= (int)uVar25) goto code_r0x00018056c8d7;
						pFVar9 = __this_00->FuserItems;
						if (pFVar9 == (FreeUpgradeItem_array *)0x0) break;
						if (*(uint *)&pFVar9->max_length <= uVar25) goto code_r0x00018056d6a3;
						pUVar3 = *(UnityEngine_Component_o **)((longlong)pFVar9->m_Items + lVar26 + -0x20);
						if ((pUVar3 == (UnityEngine_Component_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject(pUVar3),uVar22 = aUStack_88[0]._0_8_, pUVar23 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar23,true);
						pFVar9 = __this_00->FuserItems;
						uVar22 = aUStack_88[0]._0_8_;
						if (pFVar9 == (FreeUpgradeItem_array *)0x0) break;
						if (*(uint *)&pFVar9->max_length <= uVar25) goto code_r0x00018056d6a3;
						lVar4 = *(longlong *)((longlong)pFVar9->m_Items + lVar26 + -0x20);
						if ((lVar4 == 0) || (pSVar14 = *(SlidingPanel_o **)(lVar4 + 0x30), pSVar14 == (SlidingPanel_o *)0x0)) break;
						SlidingPanel__SetEntryPct(pSVar14,2,1.0,0.5);
						pFVar9 = __this_00->FuserItems;
						uVar22 = aUStack_88[0]._0_8_;
						if (pFVar9 == (FreeUpgradeItem_array *)0x0) break;
						if (*(uint *)&pFVar9->max_length <= uVar25) goto code_r0x00018056d6a3;
						pUVar3 = *(UnityEngine_Component_o **)((longlong)pFVar9->m_Items + lVar26 + -0x20);
						if (pUVar3 == (UnityEngine_Component_o *)0x0) break;
						pUVar24 = UnityEngine_Component__get_transform(pUVar3);
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar17 = UnityEngine_Vector3_TypeInfo->static_fields;
						uVar22 = aUStack_88[0]._0_8_;
						if (pUVar24 == (UnityEngine_Transform_o *)0x0) break;
						aUStack_88[0].x = (pUVar17->oneVector).x;
						aUStack_88[0].y = (pUVar17->oneVector).y;
						aUStack_88[0].z = (pUVar17->oneVector).z;
						UnityEngine_Transform__set_localScale(pUVar24,aUStack_88);
						uVar25 = uVar25 + 1;
						lVar26 = lVar26 + 8;
					}
					goto code_r0x00018056d69d;
				}
				pPVar5 = PickupMgr_TypeInfo->static_fields->I;
				uVar22 = aUStack_88[0]._0_8_;
				if (pPVar5 == (PickupMgr_o *)0x0) goto code_r0x00018056d69d;
				PickupMgr__AddGold(pPVar5,__this_00->_numGoldGot);
				pFVar9 = __this_00->FuserItems;
				uVar22 = aUStack_88[0]._0_8_;
				if (pFVar9 == (FreeUpgradeItem_array *)0x0) goto code_r0x00018056d69d;
				if (*(int *)&pFVar9->max_length != 0) {
					if ((pFVar9->m_Items[0] != (FreeUpgradeItem_o *)0x0) && (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar9->m_Items[0]),uVar22 = aUStack_88[0]._0_8_, pUVar23 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar23,true);
						pFVar9 = __this_00->FuserItems;
						uVar22 = aUStack_88[0]._0_8_;
						if (pFVar9 != (FreeUpgradeItem_array *)0x0) {
							if (*(int *)&pFVar9->max_length == 0) goto code_r0x00018056d6a3;
							if (pFVar9->m_Items[0] != (FreeUpgradeItem_o *)0x0) {
								FreeUpgradeItem__InitMoney(pFVar9->m_Items[0],__this_00->_numGoldGot);
								pFVar9 = __this_00->FuserItems;
								uVar22 = aUStack_88[0]._0_8_;
								if (pFVar9 != (FreeUpgradeItem_array *)0x0) {
									if (*(int *)&pFVar9->max_length == 0) goto code_r0x00018056d6a3;
									if ((pFVar9->m_Items[0] != (FreeUpgradeItem_o *)0x0) && (pSVar14 = (pFVar9->m_Items[0]->fields).Panel, pSVar14 != (SlidingPanel_o *)0x0)) {
										SlidingPanel__SetEntryPct(pSVar14,2,1.0,0.5);
										pFVar9 = __this_00->FuserItems;
										uVar22 = aUStack_88[0]._0_8_;
										if (pFVar9 != (FreeUpgradeItem_array *)0x0) {
											if (*(int *)&pFVar9->max_length == 0) goto code_r0x00018056d6a3;
											if (pFVar9->m_Items[0] != (FreeUpgradeItem_o *)0x0) {
												pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pFVar9->m_Items[0]);
												if (DAT_183441c9d == '\0') {
													FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
													DAT_183441c9d = '\x01';
												}
												pUVar17 = UnityEngine_Vector3_TypeInfo->static_fields;
												uVar22 = aUStack_88[0]._0_8_;
												if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
													aUStack_88[0].x = (pUVar17->oneVector).x;
													aUStack_88[0].y = (pUVar17->oneVector).y;
													aUStack_88[0].z = (pUVar17->oneVector).z;
													UnityEngine_Transform__set_localScale(pUVar24,aUStack_88);
	code_r0x00018056c8d7:
													pIVar6 = __this_00->LocGotTreasureContinue;
													uVar22 = aUStack_88[0]._0_8_;
													if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
														I2_Loc_Localize__SetTerm__ICF2(pIVar6,"Whoa");
														pCVar7 = __this_00->BtnGotTreasureContinue;
														uVar22 = aUStack_88[0]._0_8_;
														if ((pCVar7 != (CoolButton_o *)0x0) && (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar7),uVar22 = aUStack_88[0]._0_8_,pUVar23 != (UnityEngine_GameObject_o *)0x0)) {
															UnityEngine_GameObject__SetActive(pUVar23,true);
															__this_00->super.DefaultFocus = (CoolSelectable_o *)__this_00->BtnGotTreasureContinue;
															thunk_FUN_180331db0(&__this_00->super.DefaultFocus);
															pCVar7 = __this_00->BtnGotTreasureContinue;
															uVar22 = aUStack_88[0]._0_8_;
															if (pCVar7 != (CoolButton_o *)0x0) {
																pCVar7->Select(4) /*virtual slot 15*/;
																return (bool)0;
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
					goto code_r0x00018056d69d;
				}
				goto code_r0x00018056d6a3;
			}
			pAVar12 = AudioMgr_TypeInfo->static_fields->I;
			uVar22 = aUStack_88[0]._0_8_;
			if (pAVar12 == (AudioMgr_o *)0x0) goto code_r0x00018056d69d;
			FVar21 = AudioMgr__PlayEventCustomStop(pAVar12,"event:/ui/fuser_reveal_loop");
			__this_00->_loopingSFX.handle = (intptr_t)FVar21.handle;
			fVar27 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar27;
			break;
		case 1:
			this->__1__state = -1;
			break;
		case 2:
			this->__1__state = -1;
			goto code_r0x00018056ca62;
		case 3:
			this->__1__state = -1;
			if (this->isMoney != false) {
				uVar22 = FUN_180392b30();
				fStackX_8 = (float)uVar22;
				fStackX_c = (float)((ulonglong)uVar22 >> 0x20);
				this->_entryDir_5__3.x = fStackX_8;
				this->_entryDir_5__3.y = fStackX_c;
				fVar27 = UnityEngine_Time__get_time();
				this->_fStartTime_5__4 = fVar27;
				uVar22 = aUStack_88[0]._0_8_;
				if ((__this_00 == (LevelUpUI_o *)0x0) || (pFVar9 = __this_00->FuserItems, pFVar9 == (FreeUpgradeItem_array *)0x0)) goto code_r0x00018056d69d;
				if (*(int *)&pFVar9->max_length == 0) goto code_r0x00018056d6a3;
				if ((pFVar9->m_Items[0] == (FreeUpgradeItem_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar9->m_Items[0]),uVar22 = aUStack_88[0]._0_8_, pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018056d69d;
				UnityEngine_GameObject__SetActive(pUVar23,true);
				pFVar11 = __this_00->PreviewFuser;
				uVar22 = aUStack_88[0]._0_8_;
				if (pFVar11 == (FuserPickupObj_o *)0x0) goto code_r0x00018056d69d;
				FuserPickupObj__PulseRadius(pFVar11,0.25,0.2);
				pFVar11 = __this_00->PreviewFuser;
				uVar22 = aUStack_88[0]._0_8_;
				if (pFVar11 == (FuserPickupObj_o *)0x0) goto code_r0x00018056d69d;
				FuserPickupObj__PulseSize(pFVar11,0.15,0.2);
				pFVar9 = __this_00->FuserItems;
				uVar22 = aUStack_88[0]._0_8_;
				if (pFVar9 == (FreeUpgradeItem_array *)0x0) goto code_r0x00018056d69d;
				if (*(int *)&pFVar9->max_length == 0) goto code_r0x00018056d6a3;
				if (pFVar9->m_Items[0] == (FreeUpgradeItem_o *)0x0) goto code_r0x00018056d69d;
				FreeUpgradeItem__InitMoney(pFVar9->m_Items[0],__this_00->_numGoldGot);
				LevelUpUI__VibrateController(__this_00,1.0,0.1);
				(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00,0x40400000);
				pAVar12 = AudioMgr_TypeInfo->static_fields->I;
				uVar22 = aUStack_88[0]._0_8_;
				if (pAVar12 == (AudioMgr_o *)0x0) goto code_r0x00018056d69d;
				AudioMgr__PlayEvent(pAVar12,"event:/ui/fuser_reveal_upgrade",(UnityEngine_Transform_o *)0x0,1.0);
				LevelUpUI__FlashStars(__this_00,0.4,1.0,0.4,0.2,(UnityEngine_AnimationCurve_o *)0x0);
				LevelUpUI__FlashBGSpeed(__this_00,__this_00->_fuserBGSpeed,1.0,0.4,0.2,(UnityEngine_AnimationCurve_o *)0x0);
				pAVar12 = AudioMgr_TypeInfo->static_fields->I;
				uVar22 = aUStack_88[0]._0_8_;
				if (pAVar12 == (AudioMgr_o *)0x0) goto code_r0x00018056d69d;
				AudioMgr__StopEventInst(pAVar12,(FMOD_Studio_EventInstance_o)__this_00->_loopingSFX.handle);
				goto code_r0x00018056cda5;
			}
			this->_i_5__5 = 0;
			goto code_r0x00018056d145;
		case 4:
			this->__1__state = -1;
	code_r0x00018056cda5:
			fVar27 = UnityEngine_Time__get_time();
			if (0.25 <= fVar27 - this->_fStartTime_5__4) {
				uVar22 = aUStack_88[0]._0_8_;
				if ((__this_00 == (LevelUpUI_o *)0x0) || (pFVar9 = __this_00->FuserItems, pFVar9 == (FreeUpgradeItem_array *)0x0)) goto code_r0x00018056d69d;
				if (*(int *)&pFVar9->max_length != 0) {
					if (pFVar9->m_Items[0] != (FreeUpgradeItem_o *)0x0) {
						pSVar14 = (pFVar9->m_Items[0]->fields).Panel;
						if (pSVar14 != (SlidingPanel_o *)0x0) {
							dir_00.y = this->_entryDir_5__3.y;
							dir_00.x = this->_entryDir_5__3.x;
							SlidingPanel__SetEntryPct(pSVar14,dir_00,1.0,0.5);
							pFVar9 = __this_00->FuserItems;
							uVar22 = aUStack_88[0]._0_8_;
							if (pFVar9 != (FreeUpgradeItem_array *)0x0) {
								if (*(int *)&pFVar9->max_length == 0) goto code_r0x00018056d6a3;
								if (pFVar9->m_Items[0] != (FreeUpgradeItem_o *)0x0) {
									pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pFVar9->m_Items[0]);
									if (DAT_183441c9d == '\0') {
										FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
										DAT_183441c9d = '\x01';
									}
									pUVar17 = UnityEngine_Vector3_TypeInfo->static_fields;
									uVar22 = aUStack_88[0]._0_8_;
									if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
										aUStack_88[0].x = (pUVar17->oneVector).x;
										aUStack_88[0].y = (pUVar17->oneVector).y;
										aUStack_88[0].z = (pUVar17->oneVector).z;
										UnityEngine_Transform__set_localScale(pUVar24,aUStack_88);
										fVar27 = MEC_Timing__WaitForSeconds(0.25);
										this->__2__current = fVar27;
										this->__1__state = 5;
										return true;
									}
								}
							}
						}
					}
					goto code_r0x00018056d69d;
				}
				goto code_r0x00018056d6a3;
			}
			fVar27 = UnityEngine_Time__get_time();
			fVar27 = (fVar27 - this->_fStartTime_5__4) * 4.0;
			uVar22 = aUStack_88[0]._0_8_;
			if ((__this_00 != (LevelUpUI_o *)0x0) && (pFVar9 = __this_00->FuserItems, pFVar9 != (FreeUpgradeItem_array *)0x0)) {
				if (*(int *)&pFVar9->max_length == 0) goto code_r0x00018056d6a3;
				if (pFVar9->m_Items[0] != (FreeUpgradeItem_o *)0x0) {
					pSVar14 = (pFVar9->m_Items[0]->fields).Panel;
					if (pSVar14 != (SlidingPanel_o *)0x0) {
						dir.y = this->_entryDir_5__3.y;
						dir.x = this->_entryDir_5__3.x;
						SlidingPanel__SetEntryPct(pSVar14,dir,fVar27,0.5);
						pFVar9 = __this_00->FuserItems;
						uVar22 = aUStack_88[0]._0_8_;
						if (pFVar9 != (FreeUpgradeItem_array *)0x0) {
							if (*(int *)&pFVar9->max_length == 0) goto code_r0x00018056d6a3;
							if (pFVar9->m_Items[0] != (FreeUpgradeItem_o *)0x0) {
								pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pFVar9->m_Items[0]);
								pAVar15 = AnimCurveMgr_TypeInfo->static_fields->I;
								uVar22 = aUStack_88[0]._0_8_;
								if ((pAVar15 != (AnimCurveMgr_o *)0x0) && (pUVar16 = pAVar15->CrvApproxSin,pUVar16 != (UnityEngine_AnimationCurve_o *)0x0)) {
									fVar28 = UnityEngine_AnimationCurve__Evaluate(pUVar16,fVar27);
									if (DAT_183441c9d == '\0') {
										FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
										DAT_183441c9d = '\x01';
									}
									pUVar17 = UnityEngine_Vector3_TypeInfo->static_fields;
									fVar27 = fVar28 * 0.1 + fVar27;
									uVar22._0_4_ = (pUVar17->oneVector).x;
									uVar22._4_4_ = (pUVar17->oneVector).y;
									aUStack_88[0].x = fVar27 * (float)uVar22;
									if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
										aUStack_88[0].y = fVar27 * SUB84(uVar22,4);
										aUStack_88[0].z = fVar27 * (pUVar17->oneVector).z;
										UnityEngine_Transform__set_localScale(pUVar24,aUStack_88);
										this->__1__state = 4;
										this->__2__current = 0.0;
										return true;
									}
								}
							}
						}
					}
				}
			}
			goto code_r0x00018056d69d;
		case 5:
			this->__1__state = -1;
			if ((__this_00 == (LevelUpUI_o *)0x0) || (pPVar5 = PickupMgr_TypeInfo->static_fields->I, pPVar5 == (PickupMgr_o *)0x0)) goto code_r0x00018056d69d;
			PickupMgr__AddGold(pPVar5,__this_00->_numGoldGot);
			this->_entryDir_5__3.fields = (UnityEngine_Vector2_Fields)0x0;
			goto code_r0x00018056d081;
		case 6:
			this->__1__state = -1;
			goto code_r0x00018056d39c;
		case 7:
			this->__1__state = -1;
			this->_entryDir_5__3.fields = (UnityEngine_Vector2_Fields)0x0;
			piVar1 = &this->_i_5__5;
			*piVar1 = *piVar1 + 1;
	code_r0x00018056d145:
			if ((__this_00 != (LevelUpUI_o *)0x0) && (pSVar8 = __this_00->_choices,pSVar8 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0)) {
				if (this->_i_5__5 < pSVar8->_size) {
					pFVar9 = __this_00->FuserItems;
					if (pFVar9 != (FreeUpgradeItem_array *)0x0) {
						uVar2 = this->_i_5__5;
						if (*(uint *)&pFVar9->max_length <= uVar2) {
	code_r0x00018056d6a3:
							FUN_1802b5700();
							pcVar18 = (code *)swi(3);
							uVar20 = (*pcVar18)();
							return (bool)uVar20;
						}
						pFVar10 = pFVar9->m_Items[(int)uVar2];
						if (pFVar10 != (FreeUpgradeItem_o *)0x0) {
							fVar27 = pFVar10->EntryDir.x;
							this->_entryDir_5__3.y = pFVar10->EntryDir.y;
							this->_entryDir_5__3.x = fVar27;
							fVar27 = UnityEngine_Time__get_time();
							this->_fStartTime_5__4 = fVar27;
							pFVar9 = __this_00->FuserItems;
							uVar22 = aUStack_88[0]._0_8_;
							if (pFVar9 != (FreeUpgradeItem_array *)0x0) {
								uVar2 = this->_i_5__5;
								if (*(uint *)&pFVar9->max_length <= uVar2) goto code_r0x00018056d6a3;
								if ((pFVar9->m_Items[(int)uVar2] != (FreeUpgradeItem_o *)0x0) && (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar9->m_Items[(int)uVar2]), uVar22 = aUStack_88[0]._0_8_,pUVar23 != (UnityEngine_GameObject_o *)0x0)) {
									UnityEngine_GameObject__SetActive(pUVar23,true);
									pFVar11 = __this_00->PreviewFuser;
									uVar22 = aUStack_88[0]._0_8_;
									if (pFVar11 != (FuserPickupObj_o *)0x0) {
										FuserPickupObj__PulseRadius(pFVar11,0.15,0.2);
										pFVar11 = __this_00->PreviewFuser;
										uVar22 = aUStack_88[0]._0_8_;
										if (pFVar11 != (FuserPickupObj_o *)0x0) {
											FuserPickupObj__PulseSize(pFVar11,0.05,0.2);
											(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00,0x40400000);
											LevelUpUI__VibrateController(__this_00,1.0,0.1);
											pSVar8 = __this_00->_choices;
											uVar22 = aUStack_88[0]._0_8_;
											if (pSVar8 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
												if (this->_i_5__5 < pSVar8->_size + -1) {
													LevelUpUI__WaitForCurrentVibrationAndVibrate(__this_00,0.2,0.5);
												}
												pAVar12 = AudioMgr_TypeInfo->static_fields->I;
												uVar22 = aUStack_88[0]._0_8_;
												if (pAVar12 != (AudioMgr_o *)0x0) {
													AudioMgr__PlayEventAtPitch(pAVar12,"event:/ui/fuser_reveal_upgrade",(float)this->_i_5__5 * 0.1 + 1.0);
													pPVar13 = __this_00->PartSysFuserShockwave;
													uVar22 = aUStack_88[0]._0_8_;
													if (pPVar13 != (PartSys_o *)0x0) {
														pPVar13->Run() /*virtual slot 7*/;
														pSVar8 = __this_00->_choices;
														fVar27 = (float)(this->_i_5__5 + 1) * 0.5 + 1.0;
														uVar22 = aUStack_88[0]._0_8_;
														if (pSVar8 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
															if (this->_i_5__5 < pSVar8->_size + -1) {
																fVar29 = 1.0;
																fVar28 = fVar27;
															}
															else {
																fVar28 = 0.2;
																fVar29 = fVar27;
															}
															LevelUpUI__FlashBGSpeed(__this_00,__this_00->_fuserBGSpeed,fVar29 + fVar27,fVar28,0.2,(UnityEngine_AnimationCurve_o *)0x0);
															LevelUpUI__FlashStars(__this_00,0.4,1.0,0.4,0.2,(UnityEngine_AnimationCurve_o *)0x0);
	code_r0x00018056d39c:
															fVar27 = UnityEngine_Time__get_time();
															if (0.25 <= fVar27 - this->_fStartTime_5__4) {
																uVar22 = aUStack_88[0]._0_8_;
																if ((__this_00 != (LevelUpUI_o *)0x0) && (pFVar9 = __this_00->FuserItems,pFVar9 != (FreeUpgradeItem_array *)0x0)) {
																	uVar2 = this->_i_5__5;
																	if (*(uint *)&pFVar9->max_length <= uVar2) goto code_r0x00018056d6a3;
																	if (pFVar9->m_Items[(int)uVar2] != (FreeUpgradeItem_o *)0x0) {
																		pSVar14 = (pFVar9->m_Items[(int)uVar2]->fields).Panel;
																		if (pSVar14 != (SlidingPanel_o *)0x0) {
																			dir_02.y = this->_entryDir_5__3.y;
																			dir_02.x = this->_entryDir_5__3.x;
																			SlidingPanel__SetEntryPct(pSVar14,dir_02,1.0,0.5);
																			pFVar9 = __this_00->FuserItems;
																			uVar22 = aUStack_88[0]._0_8_;
																			if (pFVar9 != (FreeUpgradeItem_array *)0x0) {
																				uVar2 = this->_i_5__5;
																				if (*(uint *)&pFVar9->max_length <= uVar2) goto code_r0x00018056d6a3;
																				if (pFVar9->m_Items[(int)uVar2] != (FreeUpgradeItem_o *)0x0) {
																					pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pFVar9->m_Items[(int)uVar2]);
																					if (DAT_183441c9d == '\0') {
																						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
																						DAT_183441c9d = '\x01';
																					}
																					pUVar17 = UnityEngine_Vector3_TypeInfo->static_fields;
																					uVar22 = aUStack_88[0]._0_8_;
																					if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
																						aUStack_88[0].x = (pUVar17->oneVector).x;
																						aUStack_88[0].y = (pUVar17->oneVector).y;
																						aUStack_88[0].z = (pUVar17->oneVector).z;
																						UnityEngine_Transform__set_localScale(pUVar24,aUStack_88);
																						pSVar8 = __this_00->_choices;
																						uVar22 = aUStack_88[0]._0_8_;
																						if (pSVar8 != (System_Collections_Generic_List_UpgradeChoice__o *)0x0) {
																							if (this->_i_5__5 == pSVar8->_size + -1) {
																								pAVar12 = AudioMgr_TypeInfo->static_fields->I;
																								uVar22 = aUStack_88[0]._0_8_;
																								if (pAVar12 == (AudioMgr_o *)0x0) goto code_r0x00018056d69d;
																								AudioMgr__StopEventInst(pAVar12,(FMOD_Studio_EventInstance_o)__this_00->_loopingSFX.handle);
																							}
																							fVar27 = MEC_Timing__WaitForSeconds(0.25);
																							this->__2__current = fVar27;
																							this->__1__state = 7;
																							return true;
																						}
																					}
																				}
																			}
																		}
																	}
																}
															}
															else {
																fVar27 = UnityEngine_Time__get_time();
																fVar27 = (fVar27 - this->_fStartTime_5__4) * 4.0;
																uVar22 = aUStack_88[0]._0_8_;
																if ((__this_00 != (LevelUpUI_o *)0x0) && (pFVar9 = __this_00->FuserItems,pFVar9 != (FreeUpgradeItem_array *)0x0)) {
																	uVar2 = this->_i_5__5;
																	if (*(uint *)&pFVar9->max_length <= uVar2) goto code_r0x00018056d6a3;
																	if (pFVar9->m_Items[(int)uVar2] != (FreeUpgradeItem_o *)0x0) {
																		pSVar14 = (pFVar9->m_Items[(int)uVar2]->fields).Panel;
																		if (pSVar14 != (SlidingPanel_o *)0x0) {
																			dir_01.y = this->_entryDir_5__3.y;
																			dir_01.x = this->_entryDir_5__3.x;
																			SlidingPanel__SetEntryPct(pSVar14,dir_01,fVar27,0.5);
																			pFVar9 = __this_00->FuserItems;
																			uVar22 = aUStack_88[0]._0_8_;
																			if (pFVar9 != (FreeUpgradeItem_array *)0x0) {
																				uVar2 = this->_i_5__5;
																				if (*(uint *)&pFVar9->max_length <= uVar2) goto code_r0x00018056d6a3;
																				if (pFVar9->m_Items[(int)uVar2] != (FreeUpgradeItem_o *)0x0) {
																					pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pFVar9->m_Items[(int)uVar2]);
																					pAVar15 = AnimCurveMgr_TypeInfo->static_fields->I;
																					uVar22 = aUStack_88[0]._0_8_;
																					if ((pAVar15 != (AnimCurveMgr_o *)0x0) && (pUVar16 = pAVar15->CrvApproxSin,pUVar16 != (UnityEngine_AnimationCurve_o *)0x0)) {
																						fVar28 = UnityEngine_AnimationCurve__Evaluate(pUVar16,fVar27);
																						if (DAT_183441c9d == '\0') {
																							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
																							DAT_183441c9d = '\x01';
																						}
																						pUVar17 = UnityEngine_Vector3_TypeInfo->static_fields;
																						fVar27 = fVar28 * 0.1 + fVar27;
																						uVar22._0_4_ = (pUVar17->oneVector).x;
																						uVar22._4_4_ = (pUVar17->oneVector).y;
																						aUStack_88[0].x = fVar27 * (float)uVar22;
																						if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
																							aUStack_88[0].y = fVar27 * SUB84(uVar22,4);
																							aUStack_88[0].z = fVar27 * (pUVar17->oneVector).z;
																							UnityEngine_Transform__set_localScale(pUVar24,aUStack_88);
																							this->__1__state = 6;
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
	code_r0x00018056d081:
					pIVar6 = __this_00->LocGotTreasureContinue;
					__this_00->_isFuserRevealed = true;
					uVar22 = aUStack_88[0]._0_8_;
					if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
						I2_Loc_Localize__SetTerm__ICF2(pIVar6,"Whoa");
						pCVar7 = __this_00->BtnGotTreasureContinue;
						uVar22 = aUStack_88[0]._0_8_;
						if ((pCVar7 != (CoolButton_o *)0x0) && (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar7),uVar22 = aUStack_88[0]._0_8_, pUVar23 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar23,true);
							pCVar7 = __this_00->BtnGotTreasureContinue;
							uVar22 = aUStack_88[0]._0_8_;
							if (pCVar7 != (CoolButton_o *)0x0) {
								pCVar7->Select(4) /*virtual slot 15*/;
								__this_00->super.DefaultFocus = (CoolSelectable_o *)__this_00->BtnGotTreasureContinue;
								thunk_FUN_180331db0(&__this_00->super.DefaultFocus);
								__this_00->super._isAnimating = false;
								__this_00->_isRevealingFreeUpgrades = false;
								return false;
							}
						}
					}
				}
			}
			goto code_r0x00018056d69d;
		}
		fVar27 = UnityEngine_Time__get_time();
		if (0.5 <= fVar27 - this->_startTime_5__2) {
			uVar22 = aUStack_88[0]._0_8_;
			if ((__this_00 != (LevelUpUI_o *)0x0) && (pFVar11 = __this_00->PreviewFuser, pFVar11 != (FuserPickupObj_o *)0x0)) {
				pFVar11->SpinSpeed = 3.0;
				fVar27 = UnityEngine_Time__get_time();
				this->_startTime_5__2 = fVar27;
	code_r0x00018056ca62:
				fVar27 = UnityEngine_Time__get_time();
				if (0.5 <= fVar27 - this->_startTime_5__2) {
					uVar22 = aUStack_88[0]._0_8_;
					if ((__this_00 != (LevelUpUI_o *)0x0) && (pFVar11 = __this_00->PreviewFuser, pFVar11 != (FuserPickupObj_o *)0x0)) {
						FuserPickupObj__SetSpinRadius(pFVar11,0.05);
						pFVar11 = __this_00->PreviewFuser;
						uVar22 = aUStack_88[0]._0_8_;
						if (pFVar11 != (FuserPickupObj_o *)0x0) {
							FuserPickupObj__SetSize(pFVar11,0.1);
							fVar27 = MEC_Timing__WaitForSeconds(0.25);
							this->__2__current = fVar27;
							this->__1__state = 3;
							return true;
						}
					}
				}
				else {
					fVar27 = UnityEngine_Time__get_time();
					fVar27 = fVar27 - this->_startTime_5__2;
					fVar27 = fVar27 + fVar27;
					uVar22 = aUStack_88[0]._0_8_;
					if (__this_00 != (LevelUpUI_o *)0x0) {
						pFVar11 = __this_00->PreviewFuser;
						if (fVar27 < 0.0) {
							fVar28 = 0.0;
						}
						else {
							fVar28 = fVar27;
							if (1.0 < fVar27) {
								fVar28 = 1.0;
							}
						}
						if (pFVar11 != (FuserPickupObj_o *)0x0) {
							FuserPickupObj__SetSpinRadius(pFVar11,fVar28 * -0.15 + 0.2);
							pFVar11 = __this_00->PreviewFuser;
							if (fVar27 < 0.0) {
								fVar27 = 0.0;
							}
							else if (1.0 < fVar27) {
								fVar27 = 1.0;
							}
							uVar22 = aUStack_88[0]._0_8_;
							if (pFVar11 != (FuserPickupObj_o *)0x0) {
								FuserPickupObj__SetSize(pFVar11,fVar27 * -0.1 + 0.2);
								this->__1__state = 2;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
				}
			}
		}
		else {
			fVar27 = UnityEngine_Time__get_time();
			uVar22 = aUStack_88[0]._0_8_;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				fVar27 = fVar27 - this->_startTime_5__2;
				pFVar11 = __this_00->PreviewFuser;
				fVar27 = fVar27 + fVar27;
				if (fVar27 < 0.0) {
					fVar27 = 0.0;
				}
				else if (1.0 < fVar27) {
					fVar27 = 1.0;
				}
				if (pFVar11 != (FuserPickupObj_o *)0x0) {
					pFVar11->SpinSpeed = fVar27 + fVar27 + 1.0;
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	code_r0x00018056d69d:
		aUStack_88[0]._0_8_ = uVar22;
		FUN_1802b5710();
		pcVar18 = (code *)swi(3);
		uVar20 = (*pcVar18)();
		return (bool)uVar20;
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
	// RVA: 0x56D6D0 Offset: 0x56CAD0 VA: 0x18056D6D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_RevealFreeUpgrades>d__223__System_Collections_IEnumerator_Reset(LevelUpUI___RevealFreeUpgrades_d__223_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_RevealFreeUpgrades>d__223_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_RevealFusion>d__225 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1124
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18
	private UpgradeInfo <evoInf>5__2; // 0x20
	private UpgradeInfo[] <upgComponents>5__3; // 0x28
	private float <startTime>5__4; // 0x30
	private int <i>5__5; // 0x34
	private float <fStartTime>5__6; // 0x38
	private int <idx>5__7; // 0x3C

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

	// RVA: 0x56D710 Offset: 0x56CB10 VA: 0x18056D710 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_RevealFusion>d__225__MoveNext(LevelUpUI___RevealFusion_d__225_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		uint uVar2;
		LevelUpUI_o *__this_00;
		BtnPrompt_o *__this_01;
		System_Collections_Generic_List_LBEntry__o *__this_02;
		BattleSaveData_o *pBVar3;
		UpgradeInfo_o *pUVar4;
		UpgradeInfo_array_array *pUVar5;
		CharBattleInst_o *__this_03;
		UpgradeInfo_array *pUVar6;
		AudioMgr_o *pAVar7;
		UnityEngine_UI_Image_o *__this_04;
		PartSys_o *pPVar8;
		FreeUpgradeItem_array *pFVar9;
		AnimCurveMgr_o *pAVar10;
		UnityEngine_AnimationCurve_o *pUVar11;
		UnityEngine_Vector3_StaticFields *pUVar12;
		FuserPickupObj_o *pFVar13;
		SlidingPanel_o *pSVar14;
		TMPro_TextMeshProUGUI_o *txt;
		ColorMgr_o *__this_05;
		UnityEngine_RectTransform_o *pUVar15;
		EquipmentInfoPanel_o *__this_06;
		UnityEngine_CanvasGroup_o *pUVar16;
		I2_Loc_Localize_o *pIVar17;
		CoolButton_o *pCVar18;
		code *pcVar19;
		bool bVar20;
		undefined uVar21;
		MEC_CoroutineHandle_o MVar22;
		FMOD_Studio_EventInstance_o FVar23;
		UnityEngine_Transform_o *pUVar24;
		UnityEngine_Vector2_o UVar25;
		UnityEngine_Color_o *pUVar26;
		System_Collections_Generic_IEnumerator_float__o *pSVar27;
		UnityEngine_GameObject_o *pUVar28;
		uint uVar29;
		float fVar30;
		float fVar31;
		float fVar32;
		float fVar33;
		float fVar34;
		UnityEngine_Color_o UStack_98;
		undefined auStack_88 [16];
		UpgradeInfo_o *pUStack_78;

		if (DAT_1834427de == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10606/*"event:/ui/fuser_reveal_evolution"*/);
			FUN_1802b54c0(&StringLiteral_10620/*"event:/ui/fuser_reveal_start"*/);
			FUN_1802b54c0(&StringLiteral_9526/*"Whoa"*/);
			FUN_1802b54c0(&StringLiteral_10599/*"event:/ui/fuser_evolve_loop"*/);
			DAT_1834427de = '\x01';
		}
		__this_00 = this->__4__this;
		switch(this->__1__state) {
		case 0:
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) break;
			if (__this_00->_selectedFuserOption != 2) {
				return (bool)0;
			}
			__this_01 = __this_00->BtnPromptFuserEncyclo;
			if ((__this_01 == (BtnPrompt_o *)0x0) || (pUVar28 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01),pUVar28 == (UnityEngine_GameObject_o *)0x0)) break;
			UnityEngine_GameObject__SetActive(pUVar28,false);
			bVar20 = LevelUpUI__ShouldAutopickerPause(__this_00);
			if (!bVar20) {
				pIVar17 = __this_00->LocGotTreasureContinue;
				__this_00->_isFuserRevealed = true;
				if (pIVar17 != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(pIVar17,"Whoa");
					pCVar18 = __this_00->BtnGotTreasureContinue;
					if ((pCVar18 != (CoolButton_o *)0x0) && (pUVar28 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar18),pUVar28 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar28,true);
						return (bool)0;
					}
				}
				break;
			}
			pCVar18 = __this_00->BtnGotTreasureContinue;
			__this_00->super._isAnimating = true;
			__this_00->_isRevealingEvo = true;
			if ((pCVar18 == (CoolButton_o *)0x0) || (pUVar28 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar18),pUVar28 == (UnityEngine_GameObject_o *)0x0)) break;
			UnityEngine_GameObject__SetActive(pUVar28,false);
			MVar22._id = (MEC_CoroutineHandle_Fields)__this_00->_fuserXfmAnim._id;
			MEC_Timing__KillCoroutines(MVar22);
			pUVar15 = __this_00->XfmFuser;
			pSVar27 = UIUtl___MoveToAnchoredPos(pUVar15,(UnityEngine_Vector2_o)0x0,0.2);
			MVar22 = MEC_Timing__RunCoroutine(pSVar27);
			__this_02 = (System_Collections_Generic_List_LBEntry__o *)__this_00->_availMerges;
			__this_00->_fuserXfmAnim._id = (int32_t)MVar22._id;
			if (__this_02 == (System_Collections_Generic_List_LBEntry__o *)0x0) break;
			System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_88,__this_02,__this_00->_selectedEvoIdx,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			LevelUpUI__VibrateController(__this_00,0.9,0.2);
			(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
			LevelUpUI__FlashStars(__this_00,0.05,1.0,0.1,0.2,__this_00->CrvInitialStarPulse);
			pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar3 == (BattleSaveData_o *)0x0) break;
			piVar1 = &pBVar3->NumEvosFused;
			*piVar1 = *piVar1 + 1;
			this->_evoInf_5__2 = pUStack_78;
			thunk_FUN_180331db0(&this->_evoInf_5__2);
			pUVar4 = this->_evoInf_5__2;
			if ((pUVar4 == (UpgradeInfo_o *)0x0) || (pUVar5 = pUVar4->MergeComponents, pUVar5 == (UpgradeInfo_array_array *)0x0)) break;
			if ((uint)*(float *)&pUVar5->max_length <= (uint)auStack_88._8_4_) goto code_r0x00018056ed33;
			this->_upgComponents_5__3 = pUVar5->m_Items[(int)auStack_88._8_4_];
			thunk_FUN_180331db0(&this->_upgComponents_5__3);
			this->_i_5__5 = 0;
			goto code_r0x00018056db11;
		case 1:
			piVar1 = &this->_i_5__5;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
	code_r0x00018056db11:
			pUVar6 = this->_upgComponents_5__3;
			if (pUVar6 != (UpgradeInfo_array *)0x0) {
				if (*(int *)&pUVar6->max_length <= this->_i_5__5) {
					fVar33 = MEC_Timing__WaitForSeconds(0.5);
					this->__2__current = fVar33;
					this->__1__state = 2;
					return true;
				}
				if ((__this_00 != (LevelUpUI_o *)0x0) && (pFVar9 = __this_00->FuserItems, pFVar9 != (FreeUpgradeItem_array *)0x0)) {
					uVar29 = (this->_i_5__5 + 3) % *(int *)&pFVar9->max_length;
					if (uVar29 < *(uint *)&pFVar9->max_length) {
						pUVar6 = this->_upgComponents_5__3;
						uVar2 = this->_i_5__5;
						if (uVar2 < *(uint *)&pUVar6->max_length) {
							if (pFVar9->m_Items[(int)uVar29] != (FreeUpgradeItem_o *)0x0) {
								FreeUpgradeItem__InitEvolutionComponent(pFVar9->m_Items[(int)uVar29],pUVar6->m_Items[(int)uVar2]);
								pFVar9 = __this_00->FuserItems;
								if (pFVar9 != (FreeUpgradeItem_array *)0x0) {
									if (*(uint *)&pFVar9->max_length <= uVar29) goto code_r0x00018056ed33;
									if ((pFVar9->m_Items[(int)uVar29] != (FreeUpgradeItem_o *)0x0) && (pUVar28 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar9->m_Items[(int)uVar29]),pUVar28 != (UnityEngine_GameObject_o *)0x0)) {
										UnityEngine_GameObject__SetActive(pUVar28,true);
										pFVar9 = __this_00->FuserItems;
										if (pFVar9 != (FreeUpgradeItem_array *)0x0) {
											if (*(uint *)&pFVar9->max_length <= uVar29) goto code_r0x00018056ed33;
											if ((pFVar9->m_Items[(int)uVar29] != (FreeUpgradeItem_o *)0x0) && (pSVar14 = (pFVar9->m_Items[(int)uVar29]->fields).Panel,pSVar14 != (SlidingPanel_o *)0x0)) {
												SlidingPanel__AnimateEntry(pSVar14,2,0.2,0.2);
												__this_03 = CharBattleInst_TypeInfo->static_fields->I;
												if (__this_03 != (CharBattleInst_o *)0x0) {
													CharBattleInst__PlayShootSFX(__this_03);
													LevelUpUI__VibrateController(__this_00,0.8,0.15);
													fVar33 = MEC_Timing__WaitForSeconds(0.25);
													this->__2__current = fVar33;
													this->__1__state = 1;
													return true;
												}
											}
										}
									}
								}
							}
							break;
						}
					}
	code_r0x00018056ed33:
					FUN_1802b5700();
					pcVar19 = (code *)swi(3);
					uVar21 = (*pcVar19)();
					return (bool)uVar21;
				}
			}
			break;
		case 2:
			this->__1__state = -1;
			pAVar7 = AudioMgr_TypeInfo->static_fields->I;
			if ((pAVar7 == (AudioMgr_o *)0x0) || (FVar23 = AudioMgr__PlayEventCustomStop(pAVar7,"event:/ui/fuser_evolve_loop"),__this_00 == (LevelUpUI_o *)0x0)) break;
			__this_00->_loopingSFX.handle = (intptr_t)FVar23.handle;
			FMOD_Studio_EventInstance__setPaused((FMOD_Studio_EventInstance_o)&__this_00->_loopingSFX,true);
			FMOD_Studio_EventInstance__setVolume((FMOD_Studio_EventInstance_o)&__this_00->_loopingSFX,0.0);
			this->_i_5__5 = 0;
			goto code_r0x00018056dd45;
		case 3:
			this->__1__state = -1;
			goto code_r0x00018056dd90;
		case 4:
			piVar1 = &this->_i_5__5;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
	code_r0x00018056dd45:
			pUVar6 = this->_upgComponents_5__3;
			if (pUVar6 == (UpgradeInfo_array *)0x0) break;
			if (*(int *)&pUVar6->max_length <= this->_i_5__5) {
				fVar33 = UnityEngine_Time__get_time();
				this->_startTime_5__4 = fVar33;
				if (__this_00 != (LevelUpUI_o *)0x0) {
					(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
					fVar33 = __this_00->_fuserBGSpeed;
					LevelUpUI__LerpBGSpeed(__this_00,fVar33 + fVar33,1.5);
					LevelUpUI__VibrateController(__this_00,0.2,0.5);
					pPVar8 = __this_00->PartSysFuserSparks;
					if (pPVar8 != (PartSys_o *)0x0) {
						(*(pPVar8->klass->vtable)._7_Run.methodPtr)();
	code_r0x00018056e256:
						fVar33 = UnityEngine_Time__get_time();
						if (fVar33 - this->_startTime_5__4 < 0.5) {
							fVar33 = UnityEngine_Time__get_time();
							fVar33 = fVar33 - this->_startTime_5__4;
							fVar33 = fVar33 + fVar33;
							if (__this_00 != (LevelUpUI_o *)0x0) {
								pFVar13 = __this_00->PreviewFuser;
								if (fVar33 < 0.0) {
									fVar32 = 0.0;
								}
								else {
									fVar32 = fVar33;
									if (1.0 < fVar33) {
										fVar32 = 1.0;
									}
								}
								if (pFVar13 != (FuserPickupObj_o *)0x0) {
									pFVar13->SpinSpeed = fVar32 + fVar32 + 1.0;
									pFVar13 = __this_00->PreviewFuser;
									if (fVar33 < 0.0) {
										fVar32 = 0.0;
									}
									else {
										fVar32 = fVar33;
										if (1.0 < fVar33) {
											fVar32 = 1.0;
										}
									}
									if (pFVar13 != (FuserPickupObj_o *)0x0) {
										FuserPickupObj__SetSize(pFVar13,fVar32 * -0.15 + 0.2);
										pFVar13 = __this_00->PreviewFuser;
										if (fVar33 < 0.0) {
											fVar33 = 0.0;
										}
										else if (1.0 < fVar33) {
											fVar33 = 1.0;
										}
										if (pFVar13 != (FuserPickupObj_o *)0x0) {
											FuserPickupObj__SetSpinRadius(pFVar13,fVar33 * -0.15 + 0.2);
											this->__1__state = 5;
											this->__2__current = 0.0;
											return true;
										}
									}
								}
							}
						}
						else if ((__this_00 != (LevelUpUI_o *)0x0) && (pFVar13 = __this_00->PreviewFuser, pFVar13 != (FuserPickupObj_o *)0x0)) {
							pFVar13->SpinSpeed = 3.0;
							pFVar13 = __this_00->PreviewFuser;
							if (pFVar13 != (FuserPickupObj_o *)0x0) {
								FuserPickupObj__SetSize(pFVar13,0.05);
								pFVar13 = __this_00->PreviewFuser;
								if (pFVar13 != (FuserPickupObj_o *)0x0) {
									FuserPickupObj__SetSpinRadius(pFVar13,0.05);
									LevelUpUI__VibrateController(__this_00,0.5,0.5);
									fVar33 = MEC_Timing__WaitForSeconds(0.5);
									this->__2__current = fVar33;
									this->__1__state = 6;
									return true;
								}
							}
						}
					}
				}
				break;
			}
			fVar33 = UnityEngine_Time__get_time();
			this->_fStartTime_5__6 = fVar33;
			if ((__this_00 == (LevelUpUI_o *)0x0) || (pFVar9 = __this_00->FuserItems, pFVar9 == (FreeUpgradeItem_array *)0x0)) break;
			this->_idx_5__7 = (this->_i_5__5 + 3) % *(int *)&pFVar9->max_length;
	code_r0x00018056dd90:
			fVar33 = UnityEngine_Time__get_time();
			if (0.5 <= fVar33 - this->_fStartTime_5__6) {
				if ((__this_00 != (LevelUpUI_o *)0x0) && (pPVar8 = __this_00->PartSysFuserShockwave, pPVar8 != (PartSys_o *)0x0)) {
					pPVar8->Run() /*virtual slot 7*/;
					pAVar7 = AudioMgr_TypeInfo->static_fields->I;
					if (pAVar7 != (AudioMgr_o *)0x0) {
						AudioMgr__PlayEvent(pAVar7,"event:/ui/fuser_reveal_start",(UnityEngine_Transform_o *)0x0,1.0);
						LevelUpUI__FlashStars(__this_00,0.4,1.0,0.4,0.2,(UnityEngine_AnimationCurve_o *)0x0);
						fVar33 = (float)(this->_i_5__5 + 1) * 0.5 + 1.0;
						LevelUpUI__FlashBGSpeed(__this_00,__this_00->_fuserBGSpeed,fVar33 + 1.0,fVar33,0.2,(UnityEngine_AnimationCurve_o *)0x0);
						LevelUpUI__VibrateController(__this_00,0.9,0.2);
						LevelUpUI__WaitForCurrentVibrationAndVibrate(__this_00,0.2,1.0);
						FMOD_Studio_EventInstance__setVolume((FMOD_Studio_EventInstance_o)&__this_00->_loopingSFX,1.0);
						FMOD_Studio_EventInstance__setPaused((FMOD_Studio_EventInstance_o)&__this_00->_loopingSFX,false);
						FMOD_Studio_EventInstance__setPitch((FMOD_Studio_EventInstance_o)&__this_00->_loopingSFX,(float)(this->_i_5__5 + 1) * 0.1 + 1.0);
						(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
						pFVar13 = __this_00->PreviewFuser;
						if (pFVar13 != (FuserPickupObj_o *)0x0) {
							pFVar13->SpinSpeed = pFVar13->SpinSpeed + 1.0;
							pFVar9 = __this_00->FuserItems;
							if (pFVar9 != (FreeUpgradeItem_array *)0x0) {
								uVar29 = this->_idx_5__7;
								if (*(uint *)&pFVar9->max_length <= uVar29) goto code_r0x00018056ed33;
								if ((pFVar9->m_Items[(int)uVar29] != (FreeUpgradeItem_o *)0x0) && (pUVar28 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar9->m_Items[(int)uVar29]),pUVar28 != (UnityEngine_GameObject_o *)0x0)) {
									UnityEngine_GameObject__SetActive(pUVar28,false);
									fVar33 = MEC_Timing__WaitForSeconds(0.45);
									this->__2__current = fVar33;
									this->__1__state = 4;
									return true;
								}
							}
						}
					}
				}
				break;
			}
			fVar33 = UnityEngine_Time__get_time();
			fVar33 = fVar33 - this->_fStartTime_5__6;
			fVar33 = fVar33 + fVar33;
			if ((__this_00 == (LevelUpUI_o *)0x0) || (pFVar9 = __this_00->FuserItems, pFVar9 == (FreeUpgradeItem_array *)0x0)) break;
			uVar29 = this->_idx_5__7;
			if (*(uint *)&pFVar9->max_length <= uVar29) goto code_r0x00018056ed33;
			if (pFVar9->m_Items[(int)uVar29] == (FreeUpgradeItem_o *)0x0) break;
			pUVar15 = (pFVar9->m_Items[(int)uVar29]->fields).Xfm;
			fVar32 = (pFVar9->m_Items[this->_idx_5__7]->fields).DefaultPos.x;
			fVar34 = (pFVar9->m_Items[this->_idx_5__7]->fields).DefaultPos.y;
			pAVar10 = AnimCurveMgr_TypeInfo->static_fields->I;
			if ((pAVar10 == (AnimCurveMgr_o *)0x0) || (pUVar11 = pAVar10->CrvEaseIn, pUVar11 == (UnityEngine_AnimationCurve_o *)0x0)) break;
			fVar30 = UnityEngine_AnimationCurve__Evaluate(pUVar11,1.0 - fVar33);
			pAVar10 = AnimCurveMgr_TypeInfo->static_fields->I;
			if ((pAVar10 == (AnimCurveMgr_o *)0x0) || (pUVar11 = pAVar10->CrvApproxSin, pUVar11 == (UnityEngine_AnimationCurve_o *)0x0)) break;
			fVar31 = UnityEngine_AnimationCurve__Evaluate(pUVar11,fVar33);
			if (pUVar15 == (UnityEngine_RectTransform_o *)0x0) break;
			UVar25.y = fVar31 * 50.0 + fVar34 * fVar30;
			UVar25.x = fVar32 * fVar30 + 0.0;
			UnityEngine_RectTransform__set_anchoredPosition(pUVar15,UVar25);
			pFVar9 = __this_00->FuserItems;
			if (pFVar9 == (FreeUpgradeItem_array *)0x0) break;
			uVar29 = this->_idx_5__7;
			if (uVar29 < *(uint *)&pFVar9->max_length) {
				if (((pFVar9->m_Items[(int)uVar29] != (FreeUpgradeItem_o *)0x0) && (pSVar14 = (pFVar9->m_Items[(int)uVar29]->fields).Panel, pSVar14 != (SlidingPanel_o *)0x0)) && (pUVar16 = pSVar14->CvsGrp, pUVar16 != (UnityEngine_CanvasGroup_o *)0x0)) {
					UnityEngine_CanvasGroup__set_alpha(pUVar16,1.0);
					pFVar9 = __this_00->FuserItems;
					if (pFVar9 != (FreeUpgradeItem_array *)0x0) {
						uVar29 = this->_idx_5__7;
						if (*(uint *)&pFVar9->max_length <= uVar29) goto code_r0x00018056ed33;
						if (pFVar9->m_Items[(int)uVar29] != (FreeUpgradeItem_o *)0x0) {
							pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pFVar9->m_Items[(int)uVar29]);
							if (DAT_183441c9d == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441c9d = '\x01';
							}
							fVar33 = 1.0 - fVar33;
							pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
							UStack_98.r = (pUVar12->oneVector).x;
							UStack_98.g = (pUVar12->oneVector).y;
							fVar32 = (float)UStack_98._0_8_;
							if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
								UStack_98.g = SUB84(UStack_98._0_8_,4) * fVar33;
								UStack_98.r = fVar32 * fVar33;
								UStack_98.b = (pUVar12->oneVector).z * fVar33;
								UnityEngine_Transform__set_localScale(pUVar24,(UnityEngine_Vector3_o *)&UStack_98);
								this->__1__state = 3;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
				}
				break;
			}
			goto code_r0x00018056ed33;
		case 5:
			this->__1__state = -1;
			goto code_r0x00018056e256;
		case 6:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00,0x180000000,0x3e800000);
				LevelUpUI__VibrateController(__this_00,0.6,0.25);
				fVar33 = MEC_Timing__WaitForSeconds(0.25);
				this->__2__current = fVar33;
				this->__1__state = 7;
				return true;
			}
			break;
		case 7:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00,0x180000000,0x3e800000);
				LevelUpUI__VibrateController(__this_00,0.7,0.25);
				fVar33 = MEC_Timing__WaitForSeconds(0.25);
				this->__2__current = fVar33;
				this->__1__state = 8;
				return true;
			}
			break;
		case 8:
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) break;
			LevelUpUI__VibrateController(__this_00,1.0,0.25);
			(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
			pFVar9 = __this_00->FuserItems;
			if (pFVar9 == (FreeUpgradeItem_array *)0x0) break;
			if (*(int *)&pFVar9->max_length == 0) goto code_r0x00018056ed33;
			if (pFVar9->m_Items[0] == (FreeUpgradeItem_o *)0x0) break;
			FreeUpgradeItem__InitEvolution(pFVar9->m_Items[0],this->_evoInf_5__2);
			fVar33 = UnityEngine_Time__get_time();
			this->_startTime_5__4 = fVar33;
			pFVar9 = __this_00->FuserItems;
			if (pFVar9 == (FreeUpgradeItem_array *)0x0) break;
			if (*(int *)&pFVar9->max_length == 0) goto code_r0x00018056ed33;
			if ((pFVar9->m_Items[0] == (FreeUpgradeItem_o *)0x0) || (pUVar28 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar9->m_Items[0]),pUVar28 == (UnityEngine_GameObject_o *)0x0)) break;
			UnityEngine_GameObject__SetActive(pUVar28,true);
			pFVar9 = __this_00->FuserItems;
			if (pFVar9 == (FreeUpgradeItem_array *)0x0) break;
			if (*(int *)&pFVar9->max_length == 0) goto code_r0x00018056ed33;
			if ((pFVar9->m_Items[0] == (FreeUpgradeItem_o *)0x0) || (pUVar15 = (pFVar9->m_Items[0]->fields).Xfm, pUVar15 == (UnityEngine_RectTransform_o *)0x0)) break;
			UnityEngine_RectTransform__set_anchoredPosition(pUVar15,(UnityEngine_Vector2_o)0x0);
			pAVar7 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar7 == (AudioMgr_o *)0x0) break;
			AudioMgr__StopEventInst(pAVar7,(FMOD_Studio_EventInstance_o)__this_00->_loopingSFX.handle);
			LevelUpUI__FlashStars(__this_00,0.4,1.0,0.1,0.5,(UnityEngine_AnimationCurve_o *)0x0);
			pAVar7 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar7 == (AudioMgr_o *)0x0) break;
			AudioMgr__PlayEvent(pAVar7,"event:/ui/fuser_reveal_evolution",(UnityEngine_Transform_o *)0x0,1.0);
			__this_04 = __this_00->ImgFuserBackgroundGlow;
			if ((__this_04 == (UnityEngine_UI_Image_o *)0x0) || (pUVar28 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_04),pUVar28 == (UnityEngine_GameObject_o *)0x0)) break;
			UnityEngine_GameObject__SetActive(pUVar28,true);
			fVar33 = __this_00->_fuserBGSpeed;
			LevelUpUI__FlashBGSpeed(__this_00,__this_00->_fuserBGSpeed,fVar33 + fVar33,0.2,0.2,(UnityEngine_AnimationCurve_o *)0x0);
			pPVar8 = __this_00->PartSysFuserSparks;
			if (pPVar8 == (PartSys_o *)0x0) break;
			pPVar8->Stop() /*virtual slot 9*/;
			pPVar8 = __this_00->PartSysFuserLargeBurst;
			if (pPVar8 == (PartSys_o *)0x0) break;
			(*(pPVar8->klass->vtable)._7_Run.methodPtr)();
			goto code_r0x00018056e730;
		case 9:
			this->__1__state = -1;
	code_r0x00018056e730:
			fVar33 = UnityEngine_Time__get_time();
			if (0.25 <= fVar33 - this->_startTime_5__4) {
				if ((__this_00 != (LevelUpUI_o *)0x0) && (pFVar9 = __this_00->FuserItems, pFVar9 != (FreeUpgradeItem_array *)0x0)) {
					if (*(int *)&pFVar9->max_length == 0) goto code_r0x00018056ed33;
					if (pFVar9->m_Items[0] != (FreeUpgradeItem_o *)0x0) {
						pSVar14 = (pFVar9->m_Items[0]->fields).Panel;
						UVar25.fields = (UnityEngine_Vector2_Fields)FUN_180392b30(0);
						if (pSVar14 != (SlidingPanel_o *)0x0) {
							SlidingPanel__SetEntryPct(pSVar14,UVar25,1.0,1.0);
							pFVar13 = __this_00->PreviewFuser;
							if (pFVar13 != (FuserPickupObj_o *)0x0) {
								pFVar13->SpinSpeed = 0.5;
								pFVar13 = __this_00->PreviewFuser;
								if (pFVar13 != (FuserPickupObj_o *)0x0) {
									FuserPickupObj__SetSpinRadius(pFVar13,0.4);
									txt = __this_00->TxtTitleMain;
									__this_05 = ColorMgr_TypeInfo->static_fields->I;
									if (__this_05 != (ColorMgr_o *)0x0) {
										pUVar26 = ColorMgr__GetColor((UnityEngine_Color_o *)auStack_88,__this_05,4);
										UStack_98.r = pUVar26->r;
										UStack_98.g = pUVar26->g;
										UStack_98.b = pUVar26->b;
										UStack_98.a = pUVar26->a;
										auStack_88 = ZEXT816(0);
										pSVar27 = UIUtl___FadeText(txt,(UnityEngine_Color_o *)auStack_88,&UStack_98,0.2);
										pUVar28 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
										pSVar27 = MECExtensionMethods__CancelWith(pSVar27,pUVar28);
										MEC_Timing__RunCoroutine(pSVar27);
										fVar33 = MEC_Timing__WaitForSeconds(0.5);
										this->__2__current = fVar33;
										this->__1__state = 10;
										return true;
									}
								}
							}
						}
					}
				}
				break;
			}
			fVar33 = UnityEngine_Time__get_time();
			fVar33 = (fVar33 - this->_startTime_5__4) * 4.0;
			if ((__this_00 == (LevelUpUI_o *)0x0) || (pFVar9 = __this_00->FuserItems, pFVar9 == (FreeUpgradeItem_array *)0x0)) break;
			if (*(int *)&pFVar9->max_length != 0) {
				if (pFVar9->m_Items[0] != (FreeUpgradeItem_o *)0x0) {
					pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pFVar9->m_Items[0]);
					pAVar10 = AnimCurveMgr_TypeInfo->static_fields->I;
					if ((pAVar10 != (AnimCurveMgr_o *)0x0) && (pUVar11 = pAVar10->CrvApproxSin, pUVar11 != (UnityEngine_AnimationCurve_o *)0x0)) {
						fVar32 = UnityEngine_AnimationCurve__Evaluate(pUVar11,fVar33);
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
						fVar34 = fVar32 * 0.5 + fVar33;
						UStack_98.r = (pUVar12->oneVector).x;
						UStack_98.g = (pUVar12->oneVector).y;
						fVar32 = (float)UStack_98._0_8_;
						if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
							UStack_98.g = fVar34 * SUB84(UStack_98._0_8_,4);
							UStack_98.r = fVar34 * fVar32;
							UStack_98.b = fVar34 * (pUVar12->oneVector).z;
							UnityEngine_Transform__set_localScale(pUVar24,(UnityEngine_Vector3_o *)&UStack_98);
							pFVar13 = __this_00->PreviewFuser;
							fVar32 = fVar33 + fVar33;
							if (fVar32 < 0.0) {
								fVar32 = 0.0;
							}
							else if (1.0 < fVar32) {
								fVar32 = 1.0;
							}
							if (pFVar13 != (FuserPickupObj_o *)0x0) {
								FuserPickupObj__SetSpinRadius(pFVar13,fVar32 * 0.35 + 0.05);
								pFVar13 = __this_00->PreviewFuser;
								if (fVar33 < 0.0) {
									fVar33 = 0.0;
								}
								else if (1.0 < fVar33) {
									fVar33 = 1.0;
								}
								if (pFVar13 != (FuserPickupObj_o *)0x0) {
									pFVar13->SpinSpeed = fVar33 * -2.5 + 3.0;
									this->__1__state = 9;
									this->__2__current = 0.0;
									return true;
								}
							}
						}
					}
				}
				break;
			}
			goto code_r0x00018056ed33;
		case 10:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				MVar22._id = (MEC_CoroutineHandle_Fields)__this_00->_fuserXfmAnim._id;
				MEC_Timing__KillCoroutines(MVar22);
				pUVar15 = __this_00->XfmFuser;
				pSVar27 = UIUtl___MoveToAnchoredPos(pUVar15,(UnityEngine_Vector2_o)0xc30c0000,0.3);
				MVar22 = MEC_Timing__RunCoroutine(pSVar27);
				__this_00->_fuserXfmAnim._id = (int32_t)MVar22._id;
				fVar33 = MEC_Timing__WaitForSeconds(0.5);
				this->__2__current = fVar33;
				this->__1__state = 0xb;
				return true;
			}
			break;
		case 0xb:
			this->__1__state = -1;
			if ((__this_00 != (LevelUpUI_o *)0x0) && (__this_06 = __this_00->EvoInfPanel, __this_06 != (EquipmentInfoPanel_o *)0x0)) {
				EquipmentInfoPanel__SetUpgrade(__this_06,this->_evoInf_5__2,0);
				pUVar16 = __this_00->GrpEvoInfo;
				if ((pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) && (pUVar28 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar16),pUVar28 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar28,false);
					this->__1__state = 0xc;
					this->__2__current = 0.0;
					return true;
				}
			}
			break;
		case 0xc:
			this->__1__state = -1;
			if (((__this_00 != (LevelUpUI_o *)0x0) && (pUVar16 = __this_00->GrpEvoInfo, pUVar16 != (UnityEngine_CanvasGroup_o *)0x0)) && (pUVar28 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar16),pUVar28 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar28,true);
				pUVar16 = __this_00->GrpEvoInfo;
				if (pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) {
					UnityEngine_CanvasGroup__set_alpha(pUVar16,0.0);
					this->__1__state = 0xd;
					this->__2__current = 0.0;
					return true;
				}
			}
			break;
		case 0xd:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				LevelUpUI__RebuildEvoDetailsLayout(__this_00);
				pUVar16 = __this_00->GrpEvoInfo;
				pSVar27 = UIUtl___FadeGroup(pUVar16,1.0,0.35);
				MEC_Timing__RunCoroutine(pSVar27);
				this->__1__state = 0xe;
				this->__2__current = 0.0;
				return true;
			}
			break;
		case 0xe:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				LevelUpUI__RebuildEvoDetailsLayout(__this_00);
				pIVar17 = __this_00->LocGotTreasureContinue;
				__this_00->_isFuserRevealed = true;
				if (pIVar17 != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(pIVar17,"Whoa");
					pCVar18 = __this_00->BtnGotTreasureContinue;
					if ((pCVar18 != (CoolButton_o *)0x0) && (pUVar28 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar18),pUVar28 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar28,true);
						__this_00->super.DefaultFocus = (CoolSelectable_o *)__this_00->BtnGotTreasureContinue;
						thunk_FUN_180331db0(&__this_00->super.DefaultFocus);
						pCVar18 = __this_00->BtnGotTreasureContinue;
						if (pCVar18 != (CoolButton_o *)0x0) {
							CoolButton__SetInteractable(pCVar18,true,false);
							pCVar18 = __this_00->BtnGotTreasureContinue;
							if (pCVar18 != (CoolButton_o *)0x0) {
								(*(pCVar18->klass->vtable)._15_Select.methodPtr)(pCVar18,4);
								LevelUpUI__CheckEvoAch(__this_00,this->_evoInf_5__2);
								__this_00->super._isAnimating = false;
								__this_00->_isRevealingEvo = false;
								this->_evoInf_5__2 = (UpgradeInfo_o *)0x0;
								thunk_FUN_180331db0(&this->_evoInf_5__2,0);
								this->_upgComponents_5__3 = (UpgradeInfo_array *)0x0;
								thunk_FUN_180331db0(&this->_upgComponents_5__3,0);
								return (bool)0;
							}
						}
					}
				}
			}
			break;
		default:
			return false;
		}
		FUN_1802b5710();
		pcVar19 = (code *)swi(3);
		uVar21 = (*pcVar19)();
		return (bool)uVar21;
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
	// RVA: 0x56ED80 Offset: 0x56E180 VA: 0x18056ED80 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_RevealFusion>d__225__System_Collections_IEnumerator_Reset(LevelUpUI___RevealFusion_d__225_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_RevealFusion>d__225_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_RunAutopicker>d__253 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1125
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18
	private int <bestIdx>5__2; // 0x20
	private HeroCombo <bestCombo>5__3; // 0x24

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

	// RVA: 0x56EDC0 Offset: 0x56E1C0 VA: 0x18056EDC0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_RunAutopicker>d__253__MoveNext(LevelUpUI___RunAutopicker_d__253_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		uint uVar1;
		LevelUpUI_o *__this_00;
		EvoSelectBtn_array *pEVar2;
		System_Collections_Generic_List_UpgradeChoice__o *pSVar3;
		System_Collections_Generic_List_HeroCombo__o *pSVar4;
		CharBattleInst_o *pCVar5;
		System_Collections_Generic_List_Guid__o *pSVar6;
		FuserOptionBtn_o *pFVar7;
		CoolButton_o *pCVar8;
		UnityEngine_UI_Graphic_o *pUVar9;
		CamMgr_o *pCVar10;
		UnityEngine_Camera_o *pUVar11;
		System_Collections_Generic_List_ComboSelectItem__o *pSVar12;
		ComboSelectItem_array *pCVar13;
		LevelUpBtn_array *pLVar14;
		longlong lVar15;
		System_Collections_Generic_List_LBEntry__o *pSVar16;
		BattleSaveData_o *pBVar17;
		System_Collections_Generic_List_HeroInst__o *pSVar18;
		System_Collections_Generic_List_int__o *__this_01;
		System_Random_o *pSVar19;
		GameMgr_o *pGVar20;
		code *pcVar21;
		byte bVar22;
		bool bVar23;
		char cVar24;
		undefined uVar25;
		int iVar26;
		int iVar27;
		int32_t iVar28;
		UnityEngine_GameObject_o *__this_02;
		System_Collections_Generic_IEnumerator_float__o *pSVar29;
		UnityEngine_RectTransform_o *pUVar30;
		UnityEngine_Rect_o *pUVar31;
		UnityEngine_EventSystems_EventSystem_o *pUVar32;
		longlong *plVar33;
		HeroInst_o *__this_03;
		HeroInfo_o *__this_04;
		HeroInfo_o *other;
		UpgradeInfo_o *__this_05;
		int iVar34;
		float fVar35;
		float fVar36;
		undefined4 uVar37;
		undefined4 uVar38;
		float fVar39;
		uint uStackX_8;
		int iStackX_18;
		int iStackX_20;
		undefined auStack_118 [8];
		float fStack_110;
		float fStack_10c;
		undefined auStack_108 [8];
		float fStack_100;
		float fStack_fc;
		longlong *plStack_f8;
		char cStack_f0;
		undefined auStack_e8 [8];
		float fStack_e0;
		float fStack_dc;
		undefined auStack_d8 [16];

		if (DAT_1834427df == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffectType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComboSelectItem>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallAOEType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_IsSolo__);
			DAT_1834427df = '\x01';
		}
		uVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (0x31 < uVar1) {
			return (bool)0;
		}
		iVar34 = 0;
		switch(uVar1) {
		case 0:
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) break;
			__this_00->_skipAutopick = false;
			goto code_r0x00018056f699;
		case 1:
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) break;
			goto code_r0x000180570bfd;
		case 2:
			this->__1__state = -1;
			goto joined_r0x00018056f56e;
		case 3:
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) break;
			goto code_r0x000180570424;
		case 4:
			this->__1__state = -1;
			if ((__this_00 == (LevelUpUI_o *)0x0) || (pLVar14 = __this_00->Btns, pLVar14 == (LevelUpBtn_array *)0x0)) break;
			uVar1 = this->_bestIdx_5__2;
			if (uVar1 < *(uint *)&pLVar14->max_length) {
				if (((pLVar14->m_Items[(int)uVar1] != (LevelUpBtn_o *)0x0) && (pCVar8 = (pLVar14->m_Items[(int)uVar1]->fields).Btn, pCVar8 != (CoolButton_o *)0x0)) && (pUVar9 = pCVar8->ImgBackground, pUVar9 != (UnityEngine_UI_Graphic_o *)0x0)) {
					pUVar30 = UnityEngine_UI_Graphic__get_rectTransform(pUVar9);
					pCVar10 = CamMgr_TypeInfo->static_fields->I;
					if (pCVar10 != (CamMgr_o *)0x0) {
						pUVar11 = pCVar10->Cam;
						pUVar31 = UIUtl__RectTransformToScreenSpace((UnityEngine_Rect_o *)auStack_e8,pUVar30,pUVar11,false);
						auStack_118 = *(undefined (*) [8])&pUVar31->fields;
						fStack_110 = pUVar31->m_Width;
						fStack_10c = pUVar31->m_Height;
						pSVar29 = LevelUpUI___EnterAutopickerCursor(__this_00,(UnityEngine_Rect_o *)auStack_118);
						fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
						this->__2__current = fVar39;
						this->__1__state = 5;
						return true;
					}
				}
				break;
			}
			goto code_r0x000180570cc3;
		case 5:
			this->__1__state = -1;
			goto code_r0x000180570a9b;
		case 6:
			this->__1__state = -1;
			goto code_r0x000180570ab6;
		case 7:
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) break;
			goto code_r0x000180570aec;
		case 8:
			this->__1__state = -1;
			goto code_r0x000180570c36;
		case 9:
			this->__1__state = -1;
			goto code_r0x00018056f6f0;
		case 10:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,0.8);
				fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
				this->__2__current = fVar39;
				this->__1__state = 0xb;
				return true;
			}
			break;
		case 0xb:
			this->__1__state = -1;
			goto code_r0x000180570226;
		case 0xc:
			this->__1__state = -1;
			goto code_r0x000180570251;
		case 0xd:
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) break;
			goto code_r0x00018057027e;
		case 0xe:
			goto code_r0x000180570cae;
		case 0xf:
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) break;
			bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
			if (bVar23) {
				pEVar2 = __this_00->EvoSelectBtns;
				if (pEVar2 != (EvoSelectBtn_array *)0x0) {
					if (*(int *)&pEVar2->max_length == 0) goto code_r0x000180570cc3;
					if (((pEVar2->m_Items[0] != (EvoSelectBtn_o *)0x0) && (pCVar8 = (pEVar2->m_Items[0]->fields).Btn, pCVar8 != (CoolButton_o *)0x0)) && (pUVar9 = pCVar8->ImgBackground, pUVar9 != (UnityEngine_UI_Graphic_o *)0x0)) {
						pUVar30 = UnityEngine_UI_Graphic__get_rectTransform(pUVar9);
						pCVar10 = CamMgr_TypeInfo->static_fields->I;
						if (pCVar10 != (CamMgr_o *)0x0) {
							pUVar11 = pCVar10->Cam;
							pUVar31 = UIUtl__RectTransformToScreenSpace((UnityEngine_Rect_o *)auStack_e8,pUVar30,pUVar11,false);
							auStack_118 = *(undefined (*) [8])&pUVar31->fields;
							fStack_110 = pUVar31->m_Width;
							fStack_10c = pUVar31->m_Height;
							pSVar29 = LevelUpUI___EnterAutopickerCursor(__this_00,(UnityEngine_Rect_o *)auStack_118);
							fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
							this->__2__current = fVar39;
							this->__1__state = 0x10;
							return true;
						}
					}
				}
				break;
			}
			goto code_r0x00018056f2bf;
		case 0x10:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,0.8);
				fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
				this->__2__current = fVar39;
				this->__1__state = 0x11;
				return true;
			}
			break;
		case 0x11:
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) break;
	code_r0x00018056f2bf:
			pEVar2 = __this_00->EvoSelectBtns;
			if (pEVar2 == (EvoSelectBtn_array *)0x0) break;
			if (*(int *)&pEVar2->max_length != 0) {
				LevelUpUI__SelectEvo(__this_00,pEVar2->m_Items[0]);
				bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
				if (bVar23) {
					pSVar29 = LevelUpUI___ExitAutopickerCursor(__this_00);
					fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
					this->__2__current = fVar39;
					this->__1__state = 0x12;
					return true;
				}
	code_r0x00018056f331:
				if (__this_00->super._isAnimating == false) {
					pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,0.8);
					fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
					this->__2__current = fVar39;
					this->__1__state = 0x14;
					return true;
				}
				this->__1__state = 0x13;
				this->__2__current = 0.0;
				return true;
			}
			goto code_r0x000180570cc3;
		default:
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) break;
			goto code_r0x00018056f331;
		case 0x14:
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) break;
			LevelUpUI__OnContinueClicked(__this_00);
			goto code_r0x00018057025a;
		case 0x15:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,0.8);
				fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
				this->__2__current = fVar39;
				this->__1__state = 0x16;
				return true;
			}
			break;
		case 0x16:
			this->__1__state = -1;
	code_r0x00018056fa45:
			if (__this_00 == (LevelUpUI_o *)0x0) break;
			LevelUpUI__SelectFuserOption(__this_00,1);
			bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
			if (bVar23) {
				pSVar29 = LevelUpUI___ExitAutopickerCursor(__this_00);
				fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
				this->__2__current = fVar39;
				this->__1__state = 0x17;
				return true;
			}
			goto code_r0x00018056fa70;
		case 0x17:
			this->__1__state = -1;
	code_r0x00018056fa70:
			if ((__this_00 != (LevelUpUI_o *)0x0) && (pSVar12 = __this_00->_selectedComboBtns,pSVar12 != (System_Collections_Generic_List_ComboSelectItem__o *)0x0)) {
				if (pSVar12->_size == 0) {
					bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
					if (bVar23) {
						pCVar13 = __this_00->ComboSelectItems;
						if (pCVar13 != (ComboSelectItem_array *)0x0) {
							uVar1 = this->_bestCombo_5__3.Idx1;
							if (*(uint *)&pCVar13->max_length <= uVar1) goto code_r0x000180570cc3;
							if (pCVar13->m_Items[(int)uVar1] != (ComboSelectItem_o *)0x0) {
								pUVar30 = (pCVar13->m_Items[(int)uVar1]->fields).Xfm;
								pCVar10 = CamMgr_TypeInfo->static_fields->I;
								if (pCVar10 != (CamMgr_o *)0x0) {
									pUVar11 = pCVar10->Cam;
									pUVar31 = UIUtl__RectTransformToScreenSpace((UnityEngine_Rect_o *)auStack_e8,pUVar30,pUVar11,false);
									auStack_e8._0_4_ = pUVar31->m_XMin;
									auStack_e8._4_4_ = pUVar31->m_YMin;
									fStack_e0 = pUVar31->m_Width;
									fStack_dc = pUVar31->m_Height;
									pSVar29 = LevelUpUI___EnterAutopickerCursor(__this_00,(UnityEngine_Rect_o *)auStack_e8);
									fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
									this->__2__current = fVar39;
									this->__1__state = 0x18;
									return true;
								}
							}
						}
						break;
					}
	code_r0x00018056faa5:
					if ((__this_00 == (LevelUpUI_o *)0x0) || (pCVar13 = __this_00->ComboSelectItems, pCVar13 == (ComboSelectItem_array *)0x0)) break;
					uVar1 = this->_bestCombo_5__3.Idx1;
					if (*(uint *)&pCVar13->max_length <= uVar1) goto code_r0x000180570cc3;
					if (pCVar13->m_Items[(int)uVar1] == (ComboSelectItem_o *)0x0) break;
					ComboSelectItem__SetSelected(pCVar13->m_Items[(int)uVar1],true,true);
					bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
					if (bVar23) {
						pSVar29 = LevelUpUI___ExitAutopickerCursor(__this_00);
						fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
						this->__2__current = fVar39;
						this->__1__state = 0x1a;
						return true;
					}
	code_r0x00018056fafa:
					if (__this_00 == (LevelUpUI_o *)0x0) break;
					bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
					if (bVar23) {
						pCVar13 = __this_00->ComboSelectItems;
						if (pCVar13 != (ComboSelectItem_array *)0x0) {
							uVar1 = this->_bestCombo_5__3.Idx2;
							if (*(uint *)&pCVar13->max_length <= uVar1) goto code_r0x000180570cc3;
							if (pCVar13->m_Items[(int)uVar1] != (ComboSelectItem_o *)0x0) {
								pUVar30 = (pCVar13->m_Items[(int)uVar1]->fields).Xfm;
								pCVar10 = CamMgr_TypeInfo->static_fields->I;
								if (pCVar10 != (CamMgr_o *)0x0) {
									pUVar11 = pCVar10->Cam;
									pUVar31 = UIUtl__RectTransformToScreenSpace((UnityEngine_Rect_o *)auStack_e8,pUVar30,pUVar11,false);
									auStack_e8._0_4_ = pUVar31->m_XMin;
									auStack_e8._4_4_ = pUVar31->m_YMin;
									fStack_e0 = pUVar31->m_Width;
									fStack_dc = pUVar31->m_Height;
									pSVar29 = LevelUpUI___EnterAutopickerCursor(__this_00,(UnityEngine_Rect_o *)auStack_e8);
									fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
									this->__2__current = fVar39;
									this->__1__state = 0x1b;
									return true;
								}
							}
						}
						break;
					}
	code_r0x00018056fb15:
					if ((__this_00 == (LevelUpUI_o *)0x0) || (pCVar13 = __this_00->ComboSelectItems, pCVar13 == (ComboSelectItem_array *)0x0)) break;
					uVar1 = this->_bestCombo_5__3.Idx2;
					if (*(uint *)&pCVar13->max_length <= uVar1) {
	code_r0x000180570cc3:
						FUN_1802b5700();
						pcVar21 = (code *)swi(3);
						uVar25 = (*pcVar21)();
						return (bool)uVar25;
					}
					if (pCVar13->m_Items[(int)uVar1] == (ComboSelectItem_o *)0x0) break;
					ComboSelectItem__SetSelected(pCVar13->m_Items[(int)uVar1],true,true);
					pCVar13 = __this_00->ComboSelectItems;
					pSVar12 = __this_00->_selectedComboBtns;
					if (pCVar13 == (ComboSelectItem_array *)0x0) break;
					uVar1 = this->_bestCombo_5__3.Idx1;
					if (*(uint *)&pCVar13->max_length <= uVar1) goto code_r0x000180570cc3;
					if (pSVar12 == (System_Collections_Generic_List_ComboSelectItem__o *)0x0) break;
					FUN_180001f30(pSVar12,pCVar13->m_Items[(int)uVar1],Method_System_Collections_Generic_List<ComboSelectItem>_Add__);
					pCVar13 = __this_00->ComboSelectItems;
					if (pCVar13 == (ComboSelectItem_array *)0x0) break;
					if (*(uint *)&pCVar13->max_length <= (uint)this->_bestCombo_5__3.Idx2) goto code_r0x000180570cc3;
					if (__this_00->_selectedComboBtns == (System_Collections_Generic_List_ComboSelectItem__o *)0x0) break;
					FUN_180001f30();
					bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
					if (bVar23) {
						pSVar29 = LevelUpUI___ExitAutopickerCursor(__this_00);
						fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
						this->__2__current = fVar39;
						this->__1__state = 0x1d;
						return true;
					}
				}
	code_r0x00018056f4b0:
				bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
				if (bVar23) {
					pCVar8 = __this_00->BtnGotTreasureContinue;
					if ((pCVar8 != (CoolButton_o *)0x0) && (pUVar9 = pCVar8->ImgBackground, pUVar9 != (UnityEngine_UI_Graphic_o *)0x0)) {
						pUVar30 = UnityEngine_UI_Graphic__get_rectTransform(pUVar9);
						pCVar10 = CamMgr_TypeInfo->static_fields->I;
						if (pCVar10 != (CamMgr_o *)0x0) {
							pUVar11 = pCVar10->Cam;
							pUVar31 = UIUtl__RectTransformToScreenSpace((UnityEngine_Rect_o *)auStack_e8,pUVar30,pUVar11,false);
							auStack_e8._0_4_ = pUVar31->m_XMin;
							auStack_e8._4_4_ = pUVar31->m_YMin;
							fStack_e0 = pUVar31->m_Width;
							fStack_dc = pUVar31->m_Height;
							pSVar29 = LevelUpUI___EnterAutopickerCursor(__this_00,(UnityEngine_Rect_o *)auStack_e8);
							fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
							this->__2__current = fVar39;
							this->__1__state = 0x1e;
							return true;
						}
					}
				}
				else {
	code_r0x00018056f4c2:
					if (__this_00 != (LevelUpUI_o *)0x0) {
						LevelUpUI__OnContinueClicked(__this_00);
						bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
						if (bVar23) {
							pSVar29 = LevelUpUI___ExitAutopickerCursor(__this_00);
							fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
							this->__2__current = fVar39;
							this->__1__state = 0x20;
						}
						else {
	code_r0x00018056f4e7:
							if (__this_00 == (LevelUpUI_o *)0x0) break;
							if (__this_00->_isRevealingCombo == false) {
								pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,0.8);
								fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
								this->__2__current = fVar39;
								this->__1__state = 0x22;
							}
							else {
								this->__1__state = 0x21;
								this->__2__current = 0.0;
							}
						}
						return true;
					}
				}
			}
			break;
		case 0x18:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,0.3);
				fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
				this->__2__current = fVar39;
				this->__1__state = 0x19;
				return true;
			}
			break;
		case 0x19:
			this->__1__state = -1;
			goto code_r0x00018056faa5;
		case 0x1a:
			this->__1__state = -1;
			goto code_r0x00018056fafa;
		case 0x1b:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,0.3);
				fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
				this->__2__current = fVar39;
				this->__1__state = 0x1c;
				return true;
			}
			break;
		case 0x1c:
			this->__1__state = -1;
			goto code_r0x00018056fb15;
		case 0x1d:
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) break;
			goto code_r0x00018056f4b0;
		case 0x1e:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,0.3);
				fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
				this->__2__current = fVar39;
				this->__1__state = 0x1f;
				return true;
			}
			break;
		case 0x1f:
			this->__1__state = -1;
			goto code_r0x00018056f4c2;
		case 0x20:
		case 0x21:
			this->__1__state = -1;
			goto code_r0x00018056f4e7;
		case 0x22:
			this->__1__state = -1;
	joined_r0x00018056f56e:
			if (__this_00 != (LevelUpUI_o *)0x0) {
				LevelUpUI__OnContinueClicked(__this_00);
	code_r0x000180570c36:
				pGVar20 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar20 != (GameMgr_o *)0x0) {
					if ((((pGVar20->CurState != 2) && (pGVar20->CurState != 6)) && (pGVar20->CurState != 7)) && (pGVar20->CurState != 4)) {
						return (bool)0;
					}
					this->__1__state = 0x31;
					this->__2__current = 0.0;
					return true;
				}
			}
			break;
		case 0x23:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,0.8);
				fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
				this->__2__current = fVar39;
				this->__1__state = 0x24;
				return true;
			}
			break;
		case 0x24:
			this->__1__state = -1;
	code_r0x00018056f83f:
			if (__this_00 == (LevelUpUI_o *)0x0) break;
			LevelUpUI__SelectFuserOption(__this_00,0);
			bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
			if (bVar23) {
				pSVar29 = LevelUpUI___ExitAutopickerCursor(__this_00);
				fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
				this->__2__current = fVar39;
				this->__1__state = 0x25;
				return true;
			}
			goto code_r0x00018056f867;
		case 0x25:
		case 0x29:
			this->__1__state = -1;
	code_r0x00018056f867:
			if (__this_00 != (LevelUpUI_o *)0x0) {
				while (__this_00->_isFuserRevealed == false) {
	code_r0x00018056f87d:
					if (__this_00 == (LevelUpUI_o *)0x0) goto code_r0x000180570cbd;
					if (__this_00->super._isAnimating != false) {
						this->__1__state = 0x26;
						this->__2__current = 0.0;
						return true;
					}
					bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
					if (bVar23) {
						pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,0.3);
						fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
						this->__2__current = fVar39;
						this->__1__state = 0x27;
						return true;
					}
	code_r0x00018056f8a1:
					if (__this_00 == (LevelUpUI_o *)0x0) goto code_r0x000180570cbd;
					LevelUpUI__OnContinueClicked(__this_00);
	code_r0x00018056f8b4:
					if (__this_00->super._isAnimating != false) {
						this->__1__state = 0x28;
						this->__2__current = 0.0;
						return true;
					}
					bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
					if (bVar23) {
						pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,0.5);
						fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
						this->__2__current = fVar39;
						this->__1__state = 0x29;
						return true;
					}
				}
	code_r0x0001805700a2:
				LevelUpUI__OnContinueClicked(__this_00);
				return false;
			}
			break;
		case 0x26:
			this->__1__state = -1;
			goto code_r0x00018056f87d;
		case 0x27:
			this->__1__state = -1;
			goto code_r0x00018056f8a1;
		case 0x28:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) goto code_r0x00018056f8b4;
			break;
		case 0x2a:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,0.8);
				fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
				this->__2__current = fVar39;
				this->__1__state = 0x2b;
				return true;
			}
			break;
		case 0x2b:
			this->__1__state = -1;
			goto code_r0x00018056ff9e;
		case 0x2c:
		case 0x30:
			this->__1__state = -1;
			goto code_r0x00018056ffc6;
		case 0x2d:
			this->__1__state = -1;
			goto code_r0x00018056ffdc;
		case 0x2e:
			this->__1__state = -1;
			goto code_r0x000180570000;
		case 0x2f:
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) goto code_r0x000180570013;
			break;
		case 0x31:
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) break;
	code_r0x00018056f699:
			__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_02 == (UnityEngine_GameObject_o *)0x0) break;
			bVar23 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
			if (!bVar23) {
				return (bool)0;
			}
			iVar27 = __this_00->CurPage;
			if (iVar27 == 0) {
				if (GameCheatMgr_TypeInfo->static_fields->Autoplay == false) {
					pCVar5 = CharBattleInst_TypeInfo->static_fields->I;
					if (pCVar5 == (CharBattleInst_o *)0x0) break;
					bVar23 = CharBattleInst__HasType(pCVar5,9);
					if (!bVar23) goto code_r0x000180570c36;
				}
	code_r0x000180570bfd:
				if (__this_00->super._isAnimating != false) {
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
				bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
				if (bVar23) {
					fVar39 = MEC_Timing__WaitForSeconds(0.2);
					this->__2__current = fVar39;
					this->__1__state = 2;
					return true;
				}
				goto joined_r0x00018056f56e;
			}
			if (iVar27 == 1) {
				pUVar32 = UnityEngine_EventSystems_EventSystem__get_current();
				if (pUVar32 == (UnityEngine_EventSystems_EventSystem_o *)0x0) break;
				UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(pUVar32,(UnityEngine_GameObject_o *)0x0);
	code_r0x000180570424:
				if (__this_00->super._isAnimating != false) {
					this->__1__state = 3;
					this->__2__current = 0.0;
					return true;
				}
				fVar39 = -9999.0;
				auStack_118 = (undefined  [8])0x20;
				this->_bestIdx_5__2 = 0;
				for (uStackX_8 = 0; iVar34 = 0, (int)uStackX_8 < __this_00->_numUpgradeChoices;
						uStackX_8 = uStackX_8 + 1) {
					pLVar14 = __this_00->Btns;
					fVar35 = 0.0;
					if (pLVar14 == (LevelUpBtn_array *)0x0) goto code_r0x000180570cbd;
					if (*(uint *)&pLVar14->max_length <= uStackX_8) goto code_r0x000180570cc3;
					lVar15 = *(longlong *)((longlong)pLVar14->m_Items + (longlong)auStack_118 + -0x20);
					if (lVar15 == 0) goto code_r0x000180570cbd;
					if (*(int *)(lVar15 + 0x40) == 0) {
						pSVar16 = (System_Collections_Generic_List_LBEntry__o *)__this_00->_choices;
						if (pSVar16 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto code_r0x000180570cbd;
						System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_108,pSVar16,*(int32_t *)(lVar15 + 0x20),(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
						cVar24 = cStack_f0;
						plVar33 = plStack_f8;
						if ((float)auStack_108._0_4_ == 0.0) {
							iStackX_18 = 0;
							iStackX_20 = 0;
							while( true ) {
								pBVar17 = BattleSaveData_TypeInfo->static_fields->I;
								if ((pBVar17 == (BattleSaveData_o *)0x0) || (pSVar18 = pBVar17->Heroes,pSVar18 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto code_r0x000180570cbd;
								if (pSVar18->_size <= iVar34) break;
								pBVar17 = BattleSaveData_TypeInfo->static_fields->I;
								if ((((pBVar17 == (BattleSaveData_o *)0x0) || (pSVar18 = pBVar17->Heroes,pSVar18 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (__this_03 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar18,iVar34,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__), __this_03 == (HeroInst_o *)0x0)) || (iVar27 = __this_03->Type, plVar33 == (longlong *)0x0)) goto code_r0x000180570cbd;
								iVar26 = (**(code **)(*plVar33 + 0x1d8))(plVar33,*(undefined8 *)(*plVar33 + 0x1e0));
								if (iVar27 != iVar26) {
									__this_04 = (HeroInfo_o *)__this_03->GetInfo() /*virtual slot 4*/;
									bVar23 = UpgradeInst<object>__IsSolo((UpgradeInst_T__o *)__this_03,(MethodInfo_D0DD50 *)Method_UpgradeInst<HeroInfo>_IsSolo__);
									if (bVar23) {
										other = (HeroInfo_o *)(**(code **)(*plVar33 + 0x1f8))(plVar33,*(undefined8 *)(*plVar33 + 0x200));
										if (__this_04 == (HeroInfo_o *)0x0) goto code_r0x000180570cbd;
										bVar23 = HeroInfo__HasSynergy(__this_04,other);
										if (bVar23) {
											if (cVar24 == '\0') {
												fVar36 = 1.0;
											}
											else {
												fVar36 = 5.0;
											}
											fVar35 = fVar35 + fVar36;
										}
									}
									bVar23 = UpgradeInst<object>__IsSolo((UpgradeInst_T__o *)__this_03,(MethodInfo_D0DD50 *)Method_UpgradeInst<HeroInfo>_IsSolo__);
									if (bVar23) {
										iVar27 = HeroInst__GetNumAOE(__this_03);
										if (1 < iVar27) {
											iVar27 = 1;
										}
										iStackX_18 = iStackX_18 + iVar27;
										iVar27 = HeroInst__GetNumHitEffects(__this_03);
										if (1 < iVar27) {
											iVar27 = 1;
										}
										iStackX_20 = iStackX_20 + iVar27;
									}
								}
								iVar34 = iVar34 + 1;
							}
							if ((plVar33 == (longlong *)0x0) || (__this_05 = (UpgradeInfo_o *)(**(code **)(*plVar33 + 0x1f8))(plVar33),__this_05 == (UpgradeInfo_o *)0x0)) goto code_r0x000180570cbd;
							if (cVar24 == '\0') {
								bVar23 = UpgradeInfo__IsMerged(__this_05);
								if (bVar23) {
									fVar35 = fVar35 + 0.01;
								}
							}
							else {
								lVar15 = __this_05[1].super.super.super.m_CachedPtr;
								if (lVar15 == 0) goto code_r0x000180570cbd;
								iVar34 = *(int *)(lVar15 + 0x18);
								if (__this_05[1].monitor == (void *)0x0) goto code_r0x000180570cbd;
								iVar27 = *(int *)((longlong)__this_05[1].monitor + 0x18);
								iVar28 = StatUtl__GetMaxHeroes();
								pBVar17 = BattleSaveData_TypeInfo->static_fields->I;
								if ((pBVar17 == (BattleSaveData_o *)0x0) || (pSVar18 = pBVar17->Heroes,pSVar18 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto code_r0x000180570cbd;
								if ((1 < iVar28 - pSVar18->_size) && (((fVar35 = fVar35 + 0.25, iStackX_18 < iStackX_20 && (0 < iVar27)) || ((iStackX_20 < iStackX_18 && (0 < iVar34)))))) {
									fVar35 = fVar35 + 0.25;
								}
								pCVar5 = CharBattleInst_TypeInfo->static_fields->I;
								if (pCVar5 == (CharBattleInst_o *)0x0) goto code_r0x000180570cbd;
								bVar23 = CharBattleInst__HasProp(pCVar5,0xd);
								if (bVar23) {
									bVar22 = 0;
									iVar27 = 0;
									while( true ) {
										__this_01 = (System_Collections_Generic_List_int__o *)__this_05[1].monitor;
										if (__this_01 == (System_Collections_Generic_List_int__o *)0x0) goto code_r0x000180570cbd;
										if (__this_01->_size <= iVar27) break;
										iVar28 = System_Collections_Generic_List<int>__get_Item(__this_01,iVar27,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
										if ((iVar28 == 0) || (iVar28 - 2U < 2)) {
											bVar22 = 1;
										}
										iVar27 = iVar27 + 1;
									}
									if ((bool)(0 < iVar34 | bVar22)) {
										fVar35 = fVar35 + 0.5;
									}
								}
							}
						}
						else if ((float)auStack_108._0_4_ == 1.401298e-45) {
							if (plStack_f8 == (longlong *)0x0) goto code_r0x000180570cbd;
							plVar33 = (longlong *)(**(code **)(*plStack_f8 + 0x1e8))();
							if (cStack_f0 != '\0') {
								if (plVar33 == (longlong *)0x0) goto code_r0x000180570cbd;
								cVar24 = (**(code **)(*plVar33 + 0x248))(plVar33);
								if (cVar24 == '\0') {
									fVar35 = -1.0;
								}
							}
						}
					}
					else if (*(int *)(lVar15 + 0x40) == 2) {
						fVar35 = 1.0;
					}
					else if (*(int *)(lVar15 + 0x40) == 1) {
						pSVar6 = (System_Collections_Generic_List_Guid__o *)__this_00->_availHCombos;
						if (pSVar6 == (System_Collections_Generic_List_Guid__o *)0x0) goto code_r0x000180570cbd;
						System_Collections_Generic_List<Guid>__get_Item((System_Guid_o *)auStack_e8,pSVar6,*(int32_t *)(lVar15 + 0x20),(MethodInfo_1351840 *)Method_System_Collections_Generic_List<HeroCombo>_get_Item__);
						auStack_108._0_4_ = auStack_e8._0_4_;
						auStack_108._4_4_ = auStack_e8._4_4_;
						fStack_100 = fStack_e0;
						fStack_fc = fStack_dc;
						fVar35 = LevelUpUI__GetComboScore(__this_00,uStackX_8,(HeroCombo_o *)auStack_108);
					}
					if (fVar39 < fVar35) {
						this->_bestIdx_5__2 = uStackX_8;
						fVar39 = fVar35;
					}
					auStack_118 = (undefined  [8])((longlong)auStack_118 + 8);
				}
				if (fVar39 <= 0.0) {
					pSVar3 = __this_00->_choices;
					if (pSVar3 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) break;
					if (pSVar3->_size == 0) {
						this->_bestIdx_5__2 = 0;
					}
					else {
						pSVar19 = __this_00->_rnd;
						iVar28 = __this_00->_numUpgradeChoices;
						iVar28 = Mathk__RandomRange(pSVar19,0,iVar28);
						this->_bestIdx_5__2 = iVar28;
						pSVar16 = (System_Collections_Generic_List_LBEntry__o *)__this_00->_choices;
						if (pSVar16 == (System_Collections_Generic_List_LBEntry__o *)0x0) break;
						System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_e8,pSVar16,iVar28,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
						uVar37 = auStack_d8._0_4_;
						uVar38 = auStack_d8._4_4_;
						cVar24 = auStack_d8[8];
						while (cVar24 != '\0') {
							if ((longlong *)CONCAT44(uVar38,uVar37) == (longlong *)0x0) goto code_r0x000180570cbd;
							cVar24 = (**(code **)(*(longlong *)CONCAT44(uVar38,uVar37) + 0x248))();
							if ((cVar24 != '\0') || (4 < iVar34)) break;
							pSVar19 = __this_00->_rnd;
							iVar28 = __this_00->_numUpgradeChoices;
							iVar28 = Mathk__RandomRange(pSVar19,0,iVar28);
							this->_bestIdx_5__2 = iVar28;
							pSVar16 = (System_Collections_Generic_List_LBEntry__o *)__this_00->_choices;
							if (pSVar16 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto code_r0x000180570cbd;
							System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_e8,pSVar16,iVar28,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<UpgradeChoice>_get_Item__);
							uVar37 = auStack_d8._0_4_;
							uVar38 = auStack_d8._4_4_;
							iVar34 = iVar34 + 1;
							cVar24 = auStack_d8[8];
						}
					}
				}
				pLVar14 = __this_00->Btns;
				if (pLVar14 == (LevelUpBtn_array *)0x0) break;
				uVar1 = this->_bestIdx_5__2;
				if (*(uint *)&pLVar14->max_length <= uVar1) goto code_r0x000180570cc3;
				LevelUpUI__HoverBtn(__this_00,pLVar14->m_Items[(int)uVar1]);
				pUVar32 = UnityEngine_EventSystems_EventSystem__get_current();
				if (pUVar32 == (UnityEngine_EventSystems_EventSystem_o *)0x0) break;
				UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(pUVar32,(UnityEngine_GameObject_o *)0x0);
				bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
				if (bVar23) {
					pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,0.2);
					fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
					this->__2__current = fVar39;
					this->__1__state = 4;
					return true;
				}
	code_r0x000180570a9b:
				if (__this_00 == (LevelUpUI_o *)0x0) break;
				bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
				if (bVar23) {
					pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,1.2);
					fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
					this->__2__current = fVar39;
					this->__1__state = 6;
					return true;
				}
	code_r0x000180570ab6:
				if ((__this_00 == (LevelUpUI_o *)0x0) || (pLVar14 = __this_00->Btns, pLVar14 == (LevelUpBtn_array *)0x0)) break;
				uVar1 = this->_bestIdx_5__2;
				if (*(uint *)&pLVar14->max_length <= uVar1) goto code_r0x000180570cc3;
				LevelUpUI__SelectBtn(__this_00,pLVar14->m_Items[(int)uVar1]);
	code_r0x000180570aec:
				if (__this_00->super._isAnimating != false) {
					this->__1__state = 7;
					this->__2__current = 0.0;
					return true;
				}
				bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
				if (bVar23) {
					pSVar29 = LevelUpUI___ExitAutopickerCursor(__this_00);
					fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
					this->__2__current = fVar39;
					this->__1__state = 8;
					return true;
				}
			}
			else if (iVar27 == 2) {
				bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
				if (bVar23) {
					pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,0.2);
					fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
					this->__2__current = fVar39;
					this->__1__state = 9;
					return true;
				}
	code_r0x00018056f6f0:
				if ((__this_00 == (LevelUpUI_o *)0x0) || (pSVar3 = __this_00->_availMerges,pSVar3 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0)) break;
				if (0 < pSVar3->_size) {
					bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
					if (bVar23) {
						pFVar7 = __this_00->BtnFuserEvolution;
						if (((pFVar7 != (FuserOptionBtn_o *)0x0) && (pCVar8 = pFVar7->Btn, pCVar8 != (CoolButton_o *)0x0)) && (pUVar9 = pCVar8->ImgBackground, pUVar9 != (UnityEngine_UI_Graphic_o *)0x0)) {
							pUVar30 = UnityEngine_UI_Graphic__get_rectTransform(pUVar9);
							pCVar10 = CamMgr_TypeInfo->static_fields->I;
							if (pCVar10 != (CamMgr_o *)0x0) {
								pUVar11 = pCVar10->Cam;
								pUVar31 = UIUtl__RectTransformToScreenSpace((UnityEngine_Rect_o *)auStack_e8,pUVar30,pUVar11,false);
								auStack_e8._0_4_ = pUVar31->m_XMin;
								auStack_e8._4_4_ = pUVar31->m_YMin;
								fStack_e0 = pUVar31->m_Width;
								fStack_dc = pUVar31->m_Height;
								pSVar29 = LevelUpUI___EnterAutopickerCursor(__this_00,(UnityEngine_Rect_o *)auStack_e8);
								fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
								this->__2__current = fVar39;
								this->__1__state = 10;
								return true;
							}
						}
					}
					else {
	code_r0x000180570226:
						if (__this_00 != (LevelUpUI_o *)0x0) {
							LevelUpUI__SelectFuserOption(__this_00,2);
							bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
							if (bVar23) {
								pSVar29 = LevelUpUI___ExitAutopickerCursor(__this_00);
								fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
								this->__2__current = fVar39;
								this->__1__state = 0xc;
								return true;
							}
	code_r0x000180570251:
							if (__this_00 != (LevelUpUI_o *)0x0) {
	code_r0x00018057025a:
								if (__this_00->_isFuserRevealed != false) {
									return (bool)0;
								}
								if (__this_00->CurPage != 2) {
									return (bool)0;
								}
								LevelUpUI__OnContinueClicked(__this_00);
	code_r0x00018057027e:
								if (__this_00->super._isAnimating != false) {
									this->__1__state = 0xd;
									this->__2__current = 0.0;
									return true;
								}
								bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
								if (bVar23) {
									pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,0.5);
									fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
									this->__2__current = fVar39;
									this->__1__state = 0xe;
									return true;
								}
	code_r0x000180570cae:
								this->__1__state = 0xf;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
					break;
				}
				pSVar4 = __this_00->_availHCombos;
				if (pSVar4 == (System_Collections_Generic_List_HeroCombo__o *)0x0) break;
				if (0 < pSVar4->_size) {
					pCVar5 = CharBattleInst_TypeInfo->static_fields->I;
					if (pCVar5 == (CharBattleInst_o *)0x0) break;
					bVar23 = CharBattleInst__HasProp(pCVar5,0x1a);
					if (!bVar23) {
						fVar39 = -9999.0;
						this->_bestCombo_5__3.fields = (HeroCombo_Fields)ZEXT816(0);
						while (pSVar6 = (System_Collections_Generic_List_Guid__o *)__this_00->_availHCombos,pSVar6 != (System_Collections_Generic_List_Guid__o *)0x0) {
							if (pSVar6->_size <= iVar34) {
								if (fVar39 <= 0.0) {
									pSVar3 = __this_00->_choices;
									if (pSVar3 == (System_Collections_Generic_List_UpgradeChoice__o *)0x0) break;
									if (pSVar3->_size != 0) {
										bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
										if (!bVar23) goto code_r0x00018056f83f;
										pFVar7 = __this_00->BtnFuserFreeUpgrades;
										if (((pFVar7 != (FuserOptionBtn_o *)0x0) && (pCVar8 = pFVar7->Btn, pCVar8 != (CoolButton_o *)0x0)) && (pUVar9 = pCVar8->ImgBackground,pUVar9 != (UnityEngine_UI_Graphic_o *)0x0)) {
											pUVar30 = UnityEngine_UI_Graphic__get_rectTransform(pUVar9);
											pCVar10 = CamMgr_TypeInfo->static_fields->I;
											if (pCVar10 != (CamMgr_o *)0x0) {
												pUVar11 = pCVar10->Cam;
												pUVar31 = UIUtl__RectTransformToScreenSpace((UnityEngine_Rect_o *)auStack_e8,pUVar30,pUVar11,false);
												auStack_e8._0_4_ = pUVar31->m_XMin;
												auStack_e8._4_4_ = pUVar31->m_YMin;
												fStack_e0 = pUVar31->m_Width;
												fStack_dc = pUVar31->m_Height;
												pSVar29 = LevelUpUI___EnterAutopickerCursor(__this_00,(UnityEngine_Rect_o *)auStack_e8);
												fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
												this->__2__current = fVar39;
												this->__1__state = 0x23;
												return true;
											}
										}
										break;
									}
								}
								bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
								if (!bVar23) goto code_r0x00018056fa45;
								pFVar7 = __this_00->BtnFuserCombo;
								if (((pFVar7 != (FuserOptionBtn_o *)0x0) && (pCVar8 = pFVar7->Btn, pCVar8 != (CoolButton_o *)0x0)) && (pUVar9 = pCVar8->ImgBackground, pUVar9 != (UnityEngine_UI_Graphic_o *)0x0)) {
									pUVar30 = UnityEngine_UI_Graphic__get_rectTransform(pUVar9);
									pCVar10 = CamMgr_TypeInfo->static_fields->I;
									if (pCVar10 != (CamMgr_o *)0x0) {
										pUVar11 = pCVar10->Cam;
										pUVar31 = UIUtl__RectTransformToScreenSpace((UnityEngine_Rect_o *)auStack_e8,pUVar30,pUVar11,false);
										auStack_e8._0_4_ = pUVar31->m_XMin;
										auStack_e8._4_4_ = pUVar31->m_YMin;
										fStack_e0 = pUVar31->m_Width;
										fStack_dc = pUVar31->m_Height;
										pSVar29 = LevelUpUI___EnterAutopickerCursor(__this_00,(UnityEngine_Rect_o *)auStack_e8);
										fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
										this->__2__current = fVar39;
										this->__1__state = 0x15;
										return true;
									}
								}
								break;
							}
							System_Collections_Generic_List<Guid>__get_Item((System_Guid_o *)auStack_118,pSVar6,iVar34,(MethodInfo_1351840 *)Method_System_Collections_Generic_List<HeroCombo>_get_Item__);
							auStack_108._0_4_ = auStack_118._0_4_;
							auStack_108._4_4_ = auStack_118._4_4_;
							fStack_100 = fStack_110;
							fStack_fc = fStack_10c;
							fVar35 = LevelUpUI__GetComboScore(__this_00,iVar34,(HeroCombo_o *)auStack_108);
							if (fVar39 <= fVar35) {
								pSVar6 = (System_Collections_Generic_List_Guid__o *)__this_00->_availHCombos;
								if (pSVar6 == (System_Collections_Generic_List_Guid__o *)0x0) break;
								System_Collections_Generic_List<Guid>__get_Item((System_Guid_o *)auStack_e8,pSVar6,iVar34,(MethodInfo_1351840 *)Method_System_Collections_Generic_List<HeroCombo>_get_Item__);
								this->_bestCombo_5__3.Idx1 = auStack_e8._0_4_;
								this->_bestCombo_5__3.H1 = auStack_e8._4_4_;
								this->_bestCombo_5__3.Idx2 = (int32_t)fStack_e0;
								this->_bestCombo_5__3.H2 = (int32_t)fStack_dc;
								fVar39 = fVar35;
							}
							iVar34 = iVar34 + 1;
						}
						break;
					}
				}
				bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
				if (bVar23) {
					pFVar7 = __this_00->BtnFuserFreeUpgrades;
					if (((pFVar7 != (FuserOptionBtn_o *)0x0) && (pCVar8 = pFVar7->Btn, pCVar8 != (CoolButton_o *)0x0)) && (pUVar9 = pCVar8->ImgBackground, pUVar9 != (UnityEngine_UI_Graphic_o *)0x0)) {
						pUVar30 = UnityEngine_UI_Graphic__get_rectTransform(pUVar9);
						pCVar10 = CamMgr_TypeInfo->static_fields->I;
						if (pCVar10 != (CamMgr_o *)0x0) {
							pUVar11 = pCVar10->Cam;
							pUVar31 = UIUtl__RectTransformToScreenSpace((UnityEngine_Rect_o *)auStack_e8,pUVar30,pUVar11,false);
							auStack_e8._0_4_ = pUVar31->m_XMin;
							auStack_e8._4_4_ = pUVar31->m_YMin;
							fStack_e0 = pUVar31->m_Width;
							fStack_dc = pUVar31->m_Height;
							pSVar29 = LevelUpUI___EnterAutopickerCursor(__this_00,(UnityEngine_Rect_o *)auStack_e8);
							fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
							this->__2__current = fVar39;
							this->__1__state = 0x2a;
							return true;
						}
					}
					break;
				}
	code_r0x00018056ff9e:
				if (__this_00 == (LevelUpUI_o *)0x0) break;
				LevelUpUI__SelectFuserOption(__this_00,0);
				bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
				if (bVar23) {
					pSVar29 = LevelUpUI___ExitAutopickerCursor(__this_00);
					fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
					this->__2__current = fVar39;
					this->__1__state = 0x2c;
					return true;
				}
	code_r0x00018056ffc6:
				if (__this_00 == (LevelUpUI_o *)0x0) break;
				while (__this_00->_isFuserRevealed == false) {
	code_r0x00018056ffdc:
					if (__this_00 == (LevelUpUI_o *)0x0) goto code_r0x000180570cbd;
					if (__this_00->super._isAnimating != false) {
						this->__1__state = 0x2d;
						this->__2__current = 0.0;
						return true;
					}
					bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
					if (bVar23) {
						pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,0.3);
						fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
						this->__2__current = fVar39;
						this->__1__state = 0x2e;
						return true;
					}
	code_r0x000180570000:
					if (__this_00 == (LevelUpUI_o *)0x0) goto code_r0x000180570cbd;
					LevelUpUI__OnContinueClicked(__this_00);
	code_r0x000180570013:
					if (__this_00->super._isAnimating != false) {
						this->__1__state = 0x2f;
						this->__2__current = 0.0;
						return true;
					}
					bVar23 = LevelUpUI__ShouldAutopickerPause(__this_00);
					if (bVar23) {
						pSVar29 = LevelUpUI___AutopickerWaitForSeconds(__this_00,0.5);
						fVar39 = MECUtl__WaitUntilDone(pSVar29,0);
						this->__2__current = fVar39;
						this->__1__state = 0x30;
						return true;
					}
				}
				goto code_r0x0001805700a2;
			}
			goto code_r0x000180570c36;
		}
	code_r0x000180570cbd:
		FUN_1802b5710();
		pcVar21 = (code *)swi(3);
		uVar25 = (*pcVar21)();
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
	// RVA: 0x570DA0 Offset: 0x5701A0 VA: 0x180570DA0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_RunAutopicker>d__253__System_Collections_IEnumerator_Reset(LevelUpUI___RunAutopicker_d__253_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_RunAutopicker>d__253_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_RunEvoPollClosed>d__269 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1126
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18
	public List<PollResult> results; // 0x20
	public int totalVotes; // 0x28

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

	// RVA: 0x570DE0 Offset: 0x5701E0 VA: 0x180570DE0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_RunEvoPollClosed>d__269__MoveNext(LevelUpUI___RunEvoPollClosed_d__269_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		LevelUpUI_o *__this_00;
		EvoSelectBtn_array *pEVar1;
		EvoSelectBtn_o *pEVar2;
		TwitchVoteBtn_o *pTVar3;
		CoolSelectable_o *pCVar4;
		CoolButton_o *pCVar5;
		I2_Loc_Localize_o *__this_01;
		code *pcVar6;
		undefined uVar7;
		System_Collections_Generic_List_PollResult__o *pSVar8;
		int iVar9;
		undefined8 uVar10;
		uint uStack_28;
		int32_t iStack_18;

		if (DAT_1834427e0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_get_Item__);
			FUN_1802b54c0();
			DAT_1834427e0 = '\x01';
		}
		iVar9 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar9 == 0) {
			pSVar8 = this->results;
			iVar9 = 0;
			this->__1__state = -1;
			if (pSVar8 != (System_Collections_Generic_List_PollResult__o *)0x0) {
				while (iVar9 < pSVar8->_size) {
					if (__this_00 == (LevelUpUI_o *)0x0) goto LAB_1805710a1;
					pSVar8 = this->results;
					pEVar1 = __this_00->EvoSelectBtns;
					if ((pSVar8 == (System_Collections_Generic_List_PollResult__o *)0x0) || (System_Collections_Generic_List<NamedValue>__get_Item((UnityEngine_InputSystem_Utilities_NamedValue_o *)&uStack_28,(System_Collections_Generic_List_T__o *)pSVar8,iVar9,(MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__),pEVar1 == (EvoSelectBtn_array *)0x0)) goto LAB_1805710a1;
					if (*(uint *)&pEVar1->max_length <= uStack_28) goto LAB_1805710a7;
					pSVar8 = this->results;
					pEVar2 = pEVar1->m_Items[(int)uStack_28];
					if ((pSVar8 == (System_Collections_Generic_List_PollResult__o *)0x0) || (System_Collections_Generic_List<NamedValue>__get_Item((UnityEngine_InputSystem_Utilities_NamedValue_o *)&uStack_28,(System_Collections_Generic_List_T__o *)pSVar8,iVar9,(MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__),pEVar2 == (EvoSelectBtn_o *)0x0)) goto LAB_1805710a1;
					EvoSelectBtn__SetNumVotes(pEVar2,iStack_18,this->totalVotes);
					pSVar8 = this->results;
					iVar9 = iVar9 + 1;
					if (pSVar8 == (System_Collections_Generic_List_PollResult__o *)0x0) goto LAB_1805710a1;
				}
				pSVar8 = this->results;
				if (((pSVar8 != (System_Collections_Generic_List_PollResult__o *)0x0) && (System_Collections_Generic_List<NamedValue>__get_Item((UnityEngine_InputSystem_Utilities_NamedValue_o *)&uStack_28,(System_Collections_Generic_List_T__o *)pSVar8,0,(MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__),__this_00 != (LevelUpUI_o *)0x0)) && (pTVar3 = __this_00->BtnEvoTwitchVote, pTVar3 != (TwitchVoteBtn_o *)0x0)) {
					__this_00->super.DefaultFocus = (CoolSelectable_o *)pTVar3->Btn;
					thunk_FUN_180331db0(&__this_00->super.DefaultFocus);
					pCVar4 = __this_00->super.DefaultFocus;
					if (pCVar4 != (CoolSelectable_o *)0x0) {
						pCVar4->Select(4) /*virtual slot 15*/;
						pEVar1 = __this_00->EvoSelectBtns;
						if (pEVar1 != (EvoSelectBtn_array *)0x0) {
							if (*(uint *)&pEVar1->max_length <= uStack_28) {
	LAB_1805710a7:
								FUN_1802b5700();
								pcVar6 = (code *)swi(3);
								uVar7 = (*pcVar6)();
								return (bool)uVar7;
							}
							pEVar2 = pEVar1->m_Items[(int)uStack_28];
							if (pEVar2 != (EvoSelectBtn_o *)0x0) {
								uVar10 = 0;
								LevelUpUI__HoverEvo(__this_00,pEVar2,pEVar2->_isVisible);
								pEVar1 = __this_00->EvoSelectBtns;
								if (pEVar1 != (EvoSelectBtn_array *)0x0) {
									if (*(uint *)&pEVar1->max_length <= uStack_28) goto LAB_1805710a7;
									if ((pEVar1->m_Items[(int)uStack_28] != (EvoSelectBtn_o *)0x0) && (pCVar5 = (pEVar1->m_Items[(int)uStack_28]->fields).Btn,pCVar5 != (CoolButton_o *)0x0)) {
										pCVar5->SetButtonState(3,CONCAT71((int7)((ulonglong)uVar10 >> 8),1)) /*virtual slot 30*/;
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
		else {
			if (iVar9 != 1) {
				return false;
			}
			this->__1__state = -1;
			if ((__this_00 != (LevelUpUI_o *)0x0) && (pTVar3 = __this_00->BtnEvoTwitchVote, pTVar3 != (TwitchVoteBtn_o *)0x0)) {
				TwitchVoteBtn__SetVoteInProgress(pTVar3,false);
				pTVar3 = __this_00->BtnEvoTwitchVote;
				if ((pTVar3 != (TwitchVoteBtn_o *)0x0) && (__this_01 = pTVar3->LocBtn, __this_01 != (I2_Loc_Localize_o *)0x0)) {
					I2_Loc_Localize__SetTerm__ICF2(__this_01,"Continue");
					pTVar3 = __this_00->BtnEvoTwitchVote;
					if ((pTVar3 != (TwitchVoteBtn_o *)0x0) && (pCVar5 = pTVar3->Btn, pCVar5 != (CoolButton_o *)0x0)) {
						pCVar5->Select(4) /*virtual slot 15*/;
						return (bool)0;
					}
				}
			}
		}
	LAB_1805710a1:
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
	// RVA: 0x5710B0 Offset: 0x5704B0 VA: 0x1805710B0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_RunEvoPollClosed>d__269__System_Collections_IEnumerator_Reset(LevelUpUI___RunEvoPollClosed_d__269_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_RunEvoPollClosed>d__269_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_RunGamble>d__208 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1127
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18
	private int <i>5__2; // 0x20
	private int <j>5__3; // 0x24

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

	// RVA: 0x5710F0 Offset: 0x5704F0 VA: 0x1805710F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_RunGamble>d__208__MoveNext(LevelUpUI___RunGamble_d__208_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		LevelUpUI_o *__this_00;
		CoolButton_o *__this_01;
		I2_Loc_Localize_o *__this_02;
		System_Random_o *r;
		LevelUpBtn_array *pLVar3;
		code *pcVar4;
		undefined uVar5;
		int32_t iVar6;
		UnityEngine_GameObject_o *__this_03;
		float fVar7;

		if (DAT_1834427e1 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10909/*"Skip"*/);
			DAT_1834427e1 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				__this_01 = __this_00->BtnReroll;
				__this_00->_isAnimatingGamble = true;
				__this_00->_doneAnimatingGamble = false;
				if ((__this_01 != (CoolButton_o *)0x0) && (__this_03 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01),__this_03 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(__this_03,false);
					__this_02 = __this_00->LocTreasureContinue;
					if (__this_02 != (I2_Loc_Localize_o *)0x0) {
						I2_Loc_Localize__SetTerm__ICF2(__this_02,"Skip");
						r = __this_00->_rnd;
						iVar6 = __this_00->_numUpgradeChoices;
						iVar6 = Mathk__RandomRange(r,0,iVar6);
						__this_00->_gambleIdx = iVar6;
						this->_i_5__2 = 0;
						goto LAB_1805712af;
					}
				}
			}
		}
		else if (iVar2 == 1) {
			piVar1 = &this->_j_5__3;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
			while ((__this_00 != (LevelUpUI_o *)0x0 && (pLVar3 = __this_00->Btns, pLVar3 != (LevelUpBtn_array *)0x0))) {
				if (this->_j_5__3 < *(int *)&pLVar3->max_length) {
					LevelUpUI__HighlightBtn(__this_00,this->_j_5__3);
					fVar7 = MEC_Timing__WaitForSeconds(0.125);
					this->__2__current = fVar7;
					this->__1__state = 1;
					return true;
				}
				piVar1 = &this->_i_5__2;
				*piVar1 = *piVar1 + 1;
	LAB_1805712af:
				if (1 < this->_i_5__2) {
					fVar7 = MEC_Timing__WaitForSeconds(0.125);
					this->__2__current = fVar7;
					this->__1__state = 2;
					return true;
				}
				this->_j_5__3 = 0;
			}
		}
		else {
			if (iVar2 == 2) {
				this->_i_5__2 = 0;
			}
			else {
				if (iVar2 != 3) {
					return false;
				}
				piVar1 = &this->_i_5__2;
				*piVar1 = *piVar1 + 1;
			}
			this->__1__state = -1;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				if (__this_00->_gambleIdx < this->_i_5__2) {
					LevelUpUI__CompleteGamble(__this_00);
					return false;
				}
				LevelUpUI__HighlightBtn(__this_00,this->_i_5__2);
				fVar7 = MEC_Timing__WaitForSeconds(0.25);
				this->__2__current = fVar7;
				this->__1__state = 3;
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
	// RVA: 0x571380 Offset: 0x570780 VA: 0x180571380 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_RunGamble>d__208__System_Collections_IEnumerator_Reset(LevelUpUI___RunGamble_d__208_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_RunGamble>d__208_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_RunLvlUpPollClosed>d__268 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1128
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public List<PollResult> results; // 0x18
	public LevelUpUI <>4__this; // 0x20
	public int totalVotes; // 0x28
	private float <len>5__2; // 0x2C
	private float <startTime>5__3; // 0x30
	private int <winner>5__4; // 0x34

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

	// RVA: 0x5713C0 Offset: 0x5707C0 VA: 0x1805713C0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_RunLvlUpPollClosed>d__268__MoveNext(LevelUpUI___RunLvlUpPollClosed_d__268_o *this, MethodInfo *method)
		LevelUpUI_o *pLVar1;
		TwitchVoteBtn_o *pTVar2;
		I2_Loc_Localize_o *pIVar3;
		CoolButton_o *pCVar4;
		LevelUpBtn_array *pLVar5;
		UnityEngine_CanvasGroup_o *__this_00;
		System_Collections_Generic_List_PollResult__o *pSVar6;
		longlong lVar7;
		code *pcVar8;
		bool bVar9;
		undefined uVar10;
		System_String_o *pSVar11;
		int index;
		uint uVar12;
		longlong *plVar13;
		int iVar14;
		longlong lVar15;
		longlong lVar16;
		float fVar17;
		undefined extraout_XMM0 [16];
		undefined auVar18 [16];
		undefined extraout_XMM0_00 [16];
		float fVar19;
		uint uStack_88;

		if (DAT_1834427e2 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_get_Item__);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
			FUN_1802b54c0(&StringLiteral_12985/*"0.0"*/);
			FUN_1802b54c0(&StringLiteral_10631/*"Continue"*/);
			DAT_1834427e2 = '\x01';
		}
		iVar14 = this->__1__state;
		pLVar1 = this->__4__this;
		lVar15 = 0x20;
		if (iVar14 == 0) {
			this->__1__state = -1;
			this->_len_5__2 = 1.0;
			fVar17 = UnityEngine_Time__get_time();
			pSVar6 = this->results;
			this->_startTime_5__3 = fVar17;
			if (pSVar6 != (System_Collections_Generic_List_PollResult__o *)0x0) {
				System_Collections_Generic_List<NamedValue>__get_Item((UnityEngine_InputSystem_Utilities_NamedValue_o *)&uStack_88,(System_Collections_Generic_List_T__o *)pSVar6,0,(MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__);
				uVar12 = 0;
				this->_winner_5__4 = uStack_88;
				if (pLVar1 != (LevelUpUI_o *)0x0) {
					lVar16 = 0x20;
					while (pLVar5 = pLVar1->Btns, pLVar5 != (LevelUpBtn_array *)0x0) {
						if (*(int *)&pLVar5->max_length <= (int)uVar12) goto LAB_18057152d;
						if (*(uint *)&pLVar5->max_length <= uVar12) goto LAB_18057186f;
						lVar7 = *(longlong *)((longlong)pLVar5->m_Items + lVar16 + -0x20);
						if ((lVar7 == 0) || (pIVar3 = *(I2_Loc_Localize_o **)(lVar7 + 0x68), pIVar3 == (I2_Loc_Localize_o *)0x0)) break;
						I2_Loc_Localize__SetTerm__ICF2(pIVar3,"-");
						index = 0;
						iVar14 = -1;
						auVar18 = extraout_XMM0;
						while( true ) {
							fVar17 = auVar18._0_4_;
							pSVar6 = this->results;
							if (pSVar6 == (System_Collections_Generic_List_PollResult__o *)0x0) goto LAB_180571869;
							if (pSVar6->_size <= index) break;
							if (pSVar6 == (System_Collections_Generic_List_PollResult__o *)0x0) goto LAB_180571869;
							System_Collections_Generic_List<NamedValue>__get_Item((UnityEngine_InputSystem_Utilities_NamedValue_o *)&uStack_88,(System_Collections_Generic_List_T__o *)pSVar6,index,(MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__);
							if (uStack_88 == uVar12) {
								iVar14 = index;
							}
							index = index + 1;
							auVar18 = extraout_XMM0_00;
						}
						if ((iVar14 < 0) || (this->totalVotes < 1)) {
							pLVar5 = pLVar1->Btns;
							if (pLVar5 == (LevelUpBtn_array *)0x0) break;
							if (*(uint *)&pLVar5->max_length <= uVar12) goto LAB_18057186f;
							lVar7 = *(longlong *)((longlong)pLVar5->m_Items + lVar16 + -0x20);
							if (lVar7 == 0) break;
							plVar13 = *(longlong **)(lVar7 + 0x60);
						}
						else {
							pLVar5 = pLVar1->Btns;
							if (pLVar5 == (LevelUpBtn_array *)0x0) break;
							if (*(uint *)&pLVar5->max_length <= uVar12) goto LAB_18057186f;
							lVar7 = *(longlong *)((longlong)pLVar5->m_Items + lVar16 + -0x20);
							if (lVar7 == 0) break;
							pSVar6 = this->results;
							plVar13 = *(longlong **)(lVar7 + 0x60);
							if (pSVar6 == (System_Collections_Generic_List_PollResult__o *)0x0) break;
							System_Collections_Generic_List<NamedValue>__get_Item((UnityEngine_InputSystem_Utilities_NamedValue_o *)&uStack_88,(System_Collections_Generic_List_T__o *)pSVar6,iVar14,(MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__);
							fVar17 = (float)this->totalVotes;
						}
						pSVar11 = System_Single__ToString(fVar17,"0.0");
						pSVar11 = StatUtl__FormatPct(pSVar11);
						if (plVar13 == (longlong *)0x0) break;
						(**(code **)(*plVar13 + 0x558))(plVar13,pSVar11);
						uVar12 = uVar12 + 1;
						lVar16 = lVar16 + 8;
					}
				}
			}
			goto LAB_180571869;
		}
		if (iVar14 == 1) {
			this->__1__state = -1;
	LAB_18057152d:
			fVar17 = UnityEngine_Time__get_time();
			if (fVar17 - this->_startTime_5__3 < this->_len_5__2) {
				fVar17 = UnityEngine_Time__get_time();
				uVar12 = 0;
				fVar17 = (fVar17 - this->_startTime_5__3) / this->_len_5__2;
				if (pLVar1 != (LevelUpUI_o *)0x0) {
					while (pLVar5 = pLVar1->Btns, pLVar5 != (LevelUpBtn_array *)0x0) {
						if (*(int *)&pLVar5->max_length <= (int)uVar12) {
							this->__1__state = 1;
							this->__2__current = 0.0;
							goto LAB_18057181a;
						}
						if (uVar12 != this->_winner_5__4) {
							if (*(uint *)&pLVar5->max_length <= uVar12) {
	LAB_18057186f:
								FUN_1802b5700();
								pcVar8 = (code *)swi(3);
								uVar10 = (*pcVar8)();
								return (bool)uVar10;
							}
							lVar16 = *(longlong *)((longlong)pLVar5->m_Items + lVar15 + -0x20);
							if ((lVar16 == 0) || (lVar16 = *(longlong *)(lVar16 + 0x30), lVar16 == 0)) break;
							__this_00 = *(UnityEngine_CanvasGroup_o **)(lVar16 + 0x28);
							if (fVar17 < 0.0) {
								fVar19 = 0.0;
							}
							else {
								fVar19 = fVar17;
								if (1.0 < fVar17) {
									fVar19 = 1.0;
								}
							}
							if (__this_00 == (UnityEngine_CanvasGroup_o *)0x0) break;
							UnityEngine_CanvasGroup__set_alpha(__this_00,fVar19 * -0.75 + 1.0);
						}
						uVar12 = uVar12 + 1;
						lVar15 = lVar15 + 8;
					}
				}
				goto LAB_180571869;
			}
			this->__1__state = 2;
			this->__2__current = 0.0;
	LAB_18057181a:
			bVar9 = true;
		}
		else {
			if (iVar14 == 2) {
				this->__1__state = -1;
				if ((pLVar1 == (LevelUpUI_o *)0x0) || (pTVar2 = pLVar1->BtnLvlUpTwitchVote, pTVar2 == (TwitchVoteBtn_o *)0x0)) {
	LAB_180571869:
					FUN_1802b5710();
					pcVar8 = (code *)swi(3);
					uVar10 = (*pcVar8)();
					return (bool)uVar10;
				}
				TwitchVoteBtn__SetVoteInProgress(pTVar2,false);
				pTVar2 = pLVar1->BtnLvlUpTwitchVote;
				if ((pTVar2 == (TwitchVoteBtn_o *)0x0) || (pIVar3 = pTVar2->LocBtn, pIVar3 == (I2_Loc_Localize_o *)0x0)) goto LAB_180571869;
				I2_Loc_Localize__SetTerm__ICF2(pIVar3,"Continue");
				pTVar2 = pLVar1->BtnLvlUpTwitchVote;
				if ((pTVar2 == (TwitchVoteBtn_o *)0x0) || (pCVar4 = pTVar2->Btn, pCVar4 == (CoolButton_o *)0x0)) goto LAB_180571869;
				pCVar4->Select(4) /*virtual slot 15*/;
			}
			bVar9 = false;
		}
		return bVar9;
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
	// RVA: 0x571880 Offset: 0x570C80 VA: 0x180571880 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_RunLvlUpPollClosed>d__268__System_Collections_IEnumerator_Reset(LevelUpUI___RunLvlUpPollClosed_d__268_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_RunLvlUpPollClosed>d__268_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_WaitAndHoverBtn>d__166 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1129
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18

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

	// RVA: 0x5718C0 Offset: 0x570CC0 VA: 0x1805718C0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_WaitAndHoverBtn>d__166__MoveNext(LevelUpUI___WaitAndHoverBtn_d__166_o *this, MethodInfo *method)
		int iVar1;
		LevelUpUI_o *__this_00;
		InputMgr_o *pIVar2;
		LevelUpBtn_array *pLVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;

		if (DAT_1834427e3 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834427e3 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if ((iVar1 == 0) || (iVar1 == 1)) {
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) {
	LAB_18057199b:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				uVar6 = (*pcVar4)();
				return (bool)uVar6;
			}
			if (__this_00->super._isAnimating != false) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			bVar5 = LevelUpUI__ShouldAutopick(__this_00);
			if (!bVar5) {
				pIVar2 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar2 == (InputMgr_o *)0x0) goto LAB_18057199b;
				if (pIVar2->LastControlType == 1) {
					pLVar3 = __this_00->Btns;
					if (pLVar3 == (LevelUpBtn_array *)0x0) goto LAB_18057199b;
					if (*(int *)&pLVar3->max_length == 0) {
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						uVar6 = (*pcVar4)();
						return (bool)uVar6;
					}
					LevelUpUI__HoverBtn(__this_00,pLVar3->m_Items[0]);
				}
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
	// RVA: 0x5719B0 Offset: 0x570DB0 VA: 0x1805719B0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_WaitAndHoverBtn>d__166__System_Collections_IEnumerator_Reset(LevelUpUI___WaitAndHoverBtn_d__166_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_WaitAndHoverBtn>d__166_System_Collections_IEnumerator_Reset__);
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
private sealed class LevelUpUI.<_WaitForCurrentVibrationAndVibrate>d__261 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1130
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpUI <>4__this; // 0x18
	public float intensity; // 0x20
	public float len; // 0x24
	private float <endTime>5__2; // 0x28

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

	// RVA: 0x5719F0 Offset: 0x570DF0 VA: 0x1805719F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpUI_<_WaitForCurrentVibrationAndVibrate>d__261__MoveNext(LevelUpUI___WaitForCurrentVibrationAndVibrate_d__261_o *this, MethodInfo *method)
		int iVar1;
		LevelUpUI_o *__this_00;
		code *pcVar2;
		undefined uVar3;
		float fVar4;

		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 == (LevelUpUI_o *)0x0) goto LAB_180571a84;
			this->_endTime_5__2 = __this_00->_lastVibrateLen + __this_00->_lastVibrateTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar4 = UnityEngine_Time__get_time();
		if (fVar4 < this->_endTime_5__2) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		if (__this_00 != (LevelUpUI_o *)0x0) {
			LevelUpUI__VibrateController(__this_00,this->intensity,this->len);
			return false;
		}
	LAB_180571a84:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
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
	// RVA: 0x571A90 Offset: 0x570E90 VA: 0x180571A90 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpUI_<_WaitForCurrentVibrationAndVibrate>d__261__System_Collections_IEnumerator_Reset(LevelUpUI___WaitForCurrentVibrationAndVibrate_d__261_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpUI_<_WaitForCurrentVibrationAndVibrate>d__261_System_Collections_IEnumerator_Reset__);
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
