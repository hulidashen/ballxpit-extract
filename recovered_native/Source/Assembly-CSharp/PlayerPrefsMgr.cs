// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PlayerPrefsMgr（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public static class PlayerPrefsMgr // TypeDefIndex: 83
{
	// Fields
	public const string kPrefSaveSlot = "saveSlot";
	public static int sSaveSlot; // 0x0
	public const string kPrefVolSound = "volSound";
	public static float sVolSound; // 0x4
	public const string kPrefVolSFXBus = "volSFXBus";
	public static float[] sVolSFXBus; // 0x8
	public const string kPrefVolMusic = "volMusic";
	public static float sVolMusic; // 0x10
	public const string kPrefUseScreenShake = "useScreenShake";
	public static bool sUseScreenShake; // 0x14
	public const string kPrefShowFPS = "showFPS";
	public static bool sShowFPS; // 0x15
	public const string kPrefVibration = "vibrationOn";
	public static bool sUseVibration; // 0x16
	public static float sAspectRatio; // 0x18
	public static int sUIScale; // 0x1C
	public static float sSmallPixelScale; // 0x20
	public static float sSmallestPixelScale; // 0x24
	public static float sSmallestFontScale; // 0x28
	public const string kPrefFullScreen = "fullScreen";
	public static bool sFullScreen; // 0x2C
	public const string kPrefVSync = "vSync";
	public static int sVSync; // 0x30
	public const string kPrefGraphicsPreset = "graphicsPreset";
	public static GraphicsPresetLevel sGraphicsPreset; // 0x34
	public const string kPrefBloom = "bloom";
	public static bool sUseBloom; // 0x38
	public const string kPrefCRT = "crt";
	public static bool sUseCRT; // 0x39
	public const string kPrefVignette = "vignette";
	public static bool sUseVignette; // 0x3A
	public const string kPrefChromAberr = "chromAberr";
	public static bool sUseChromAberr; // 0x3B
	public const string kPrefAmbientOccl = "ambientOcclusion";
	public static AmbientOcclusionLevel sAmbientOccl; // 0x3C
	public const string kPrefFPS = "fps";
	public static int sTgtFPS; // 0x40
	public const string kPrefBatterySaver = "batterySaver";
	public static bool sBatterySaver; // 0x44
	public const string kPrefFont = "font";
	public static FontType sFontType; // 0x48
	public const string kPrefShowVersionText = "versionText";
	public static bool sShowVersionText; // 0x4C
	public static DelegateUtl.NoArgsEvent OnShowVersionTextChanged; // 0x50
	public static HideUIMode sHideUI; // 0x58
	public const string kPrefGameSpeed = "gameSpeed";
	public static float sGameSpeed; // 0x5C
	public const string kPrefAutofire = "autofire";
	public static bool sAutofire; // 0x60
	public static DelegateUtl.NoArgsEvent OnAutofireChanged; // 0x68
	public const string kPrefPoolLevelUps = "poolLevelUps";
	public static bool sPoolLevelUps; // 0x70
	public const string kPrefDisableChanting = "disableChanting";
	public static bool sDisableChanting; // 0x71
	public const string kPrefReduceFlashing = "reduceFlashing";
	public static bool sReduceFlashing; // 0x72
	public static DelegateUtl.NoArgsEvent OnReduceFlashingChanged; // 0x78
	public const string kPrefSimplifyGraphics = "simplifyGraphics";
	public static bool sSimplifyGraphics; // 0x80
	public const string kPrefDisableDamageNumbers = "disableDamageNumbers";
	public static bool sDisableDamageNumbers; // 0x81
	public const string kPrefSlowerSpeed = "slowerSpeed";
	public static bool sSlowerSpeedOptions; // 0x82
	public const string kPrefUseSystemCursor = "systemCursor";
	public static bool sUseSystemCursor; // 0x83
	public const string kPrefMoveMouseCursorWithMovement = "moveMouseCursorWithMovement";
	public static bool sMoveMouseCursorWithMovement; // 0x84
	public const string kPrefCursorSensitivity = "cursorSensitivity";
	public static float sCursorSensitivity; // 0x88
	public const string kPrefControllerSensitivity = "controllerSensitivity";
	public static float sControllerSensitivity; // 0x8C
	public const string kPrefSkipLevelUpStats = "skipLevelUpStats";
	public static bool sSkipLevelUpStats; // 0x90
	public const string kPrefHideBlood = "hideBlood";
	public static bool sHideBlood; // 0x91
	public const string kPrefVizColliders = "vizColliders";
	public static bool sVizColliders; // 0x92
	public const string kPrefMuteAudioBackground = "muteAudioBackground";
	public static bool sMuteAudioBackground; // 0x93
	public const string kPrefScreenWidth = "screenWidth";
	public static int sScreenWidth; // 0x94
	public const string kPrefScreenHeight = "screenHeight";
	public static int sScreenHeight; // 0x98
	public const string kPrefCheatUnlockFullGame = "cheatUnlockFullGame";
	public static bool sMobileUnlockFullGame; // 0x9C
	public static bool sCheatMobileLocked; // 0x9D
	public const string kPrefLeftTouchStickRadius = "leftTouchStickRadius";
	public static float sLeftTouchStickRadius; // 0xA0
	public const string kPrefRightTouchStickRadius = "rightTouchStickRadius";
	public static float sRightTouchStickRadius; // 0xA4
	public const string kPrefLeftTouchStickFixed = "leftTouchStickFixed";
	public static bool sFixLeftTouchStickPos; // 0xA8
	public const string kPrefRightTouchStickFixed = "rightTouchStickFixed";
	public static bool sFixRightTouchStickPos; // 0xA9
	public const string kPrefCloudSaveEnabled = "cloudSaveEnabled";
	public static bool sCloudSavesEnabled; // 0xAA
	public static bool sMobileDebugEnabled; // 0xAB
	public static DelegateUtl.NoArgsEvent OnStickRadiusChanged; // 0xB0
	public static bool kIsSmallScreen; // 0xB8
	public const bool kIsLowEndDevice = False;
	public static Rect sScreenSafeArea; // 0xBC
	public const int kVersion = 3;
	public const string kPrefPostLaunch = "cheatShowPostLaunch";
	public static bool sCheatShowPostLaunch; // 0xCC
	public const string kPrefPaidDLC = "cheatShowPaidDLC";
	public static bool sCheatShowPaidDLC; // 0xCD
	public const string kPrefDisableSwirling = "disableSwirling";
	public static bool sDisableSwirling; // 0xCE
	public const string kPrefTwitchPollLen = "twitchPollLen";
	public static float sTwitchPollLen; // 0xD0
	public const string kPrefTwitchCharPoll = "twitchCharPoll";
	public static bool sTwitchCharPoll; // 0xD4
	public const string kPrefTwitchLvlUpPoll = "twitchLvlUpPoll";
	public static bool sTwitchLvlUpPoll; // 0xD5
	public const string kPrefTwitchEvoPoll = "twitchEvoPoll";
	public static bool sTwitchEvoPoll; // 0xD6
	public const string kPrefTwitchFusionPoll = "twitchFusionPoll";
	public static bool sTwitchFusionPoll; // 0xD7
	public const string kPrefTwitchPositiveEvents = "twitchPositiveEvents";
	public static bool sTwitchPositiveEvents; // 0xD8
	public const string kPrefTwitchNegativeEvents = "twitchNegativeEvents";
	public static bool sTwitchNegativeEvents; // 0xD9
	public const string kPrefTwitchEventCooldown = "twitchEventCooldown";
	public static float sTwitchEventCooldown; // 0xDC
	public const string kPrefGameLanguage = "language";
	public static string sGameLanguage; // 0xE0
	public static DelegateUtl.NoArgsEvent OnSaveSlotChanged; // 0xE8
	public static DelegateUtl.NoArgsEvent OnResolutionChanged; // 0xF0
	public static DelegateUtl.NoArgsEvent OnPostProcChanged; // 0xF8
	public static DelegateUtl.NoArgsEvent OnSimplifyGraphicsChanged; // 0x100
	public static DelegateUtl.NoArgsEvent OnLanguageChanged; // 0x108
	public static DelegateUtl.NoArgsEvent OnShowFPSChanged; // 0x110
	public static DelegateUtl.NoArgsEvent OnFPSChanged; // 0x118
	public static DelegateUtl.NoArgsEvent OnFontTypeChanged; // 0x120
	public static DelegateUtl.NoArgsEvent OnGameSpeedChanged; // 0x128
	public static DelegateUtl.NoArgsEvent OnVSyncChanged; // 0x130
	public static DelegateUtl.NoArgsEvent OnSlowSpeedChanged; // 0x138

	// Methods

	// RVA: 0x3B6FC0 Offset: 0x3B63C0 VA: 0x1803B6FC0
	public static void OnBeforeSceneLoadRuntimeMethod()
	{
		// Ghidra: void PlayerPrefsMgr__OnBeforeSceneLoadRuntimeMethod(MethodInfo *method)
		System_Single_array *pSVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		UnityEngine_Resolution_Fields *pUVar5;
		System_String_o *pSVar6;
		UnityEngine_Rect_o *pUVar7;
		PlayerPrefsMgr_StaticFields *pPVar8;
		uint uVar9;
		longlong lVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		UnityEngine_Resolution_Fields UStack_58;
		System_Enum_o SStack_48;
		uint uStack_38;

		if (DAT_183441cea == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&SFXBusType_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12574/*"twitchCharPoll"*/);
			FUN_1802b54c0(&StringLiteral_12602/*"twitchLvlUpPoll"*/);
			FUN_1802b54c0(&StringLiteral_11955/*"font"*/);
			FUN_1802b54c0(&StringLiteral_18449/*"ambientOcclusion"*/);
			FUN_1802b54c0(&StringLiteral_12928/*"graphicsPreset"*/);
			FUN_1802b54c0(&StringLiteral_15311/*"volMusic"*/);
			FUN_1802b54c0(&StringLiteral_6863/*"disableChanting"*/);
			FUN_1802b54c0(&StringLiteral_12452/*"gameSpeed"*/);
			FUN_1802b54c0(&StringLiteral_14464/*"useScreenShake"*/);
			FUN_1802b54c0(&StringLiteral_15325/*"volSound"*/);
			FUN_1802b54c0(&StringLiteral_15318/*"volSFXBus"*/);
			FUN_1802b54c0(&StringLiteral_15290/*"vizColliders"*/);
			FUN_1802b54c0(&StringLiteral_12623/*"twitchPositiveEvents"*/);
			FUN_1802b54c0(&StringLiteral_8692/*"slowerSpeed"*/);
			FUN_1802b54c0(&StringLiteral_12595/*"twitchFusionPoll"*/);
			FUN_1802b54c0(&StringLiteral_3195/*"chromAberr"*/);
			FUN_1802b54c0(&StringLiteral_6177/*"default"*/);
			FUN_1802b54c0(&StringLiteral_13474/*"hideBlood"*/);
			FUN_1802b54c0(&StringLiteral_569/*"autofire"*/);
			FUN_1802b54c0(&StringLiteral_15136/*"vibrationOn"*/);
			FUN_1802b54c0(&StringLiteral_5498/*"cursorSensitivity"*/);
			FUN_1802b54c0(&StringLiteral_7342/*"screenHeight"*/);
			FUN_1802b54c0(&StringLiteral_6870/*"disableDamageNumbers"*/);
			FUN_1802b54c0(&StringLiteral_8328/*"showFPS"*/);
			FUN_1802b54c0(&StringLiteral_12588/*"twitchEvoPoll"*/);
			FUN_1802b54c0(&StringLiteral_5844/*"reduceFlashing"*/);
			FUN_1802b54c0(&StringLiteral_14954/*"versionText"*/);
			FUN_1802b54c0(&StringLiteral_5099/*"crt"*/);
			FUN_1802b54c0(&StringLiteral_7356/*"screenWidth"*/);
			FUN_1802b54c0(&StringLiteral_1322/*"moveMouseCursorWithMovement"*/);
			FUN_1802b54c0(&StringLiteral_6898/*"disableSwirling"*/);
			FUN_1802b54c0(&StringLiteral_7153/*"saveSlot"*/);
			FUN_1802b54c0(&StringLiteral_15199/*"vignette"*/);
			FUN_1802b54c0(&StringLiteral_14730/*"vSync"*/);
			FUN_1802b54c0(&StringLiteral_17296/*"language"*/);
			FUN_1802b54c0(&StringLiteral_12609/*"twitchNegativeEvents"*/);
			FUN_1802b54c0(&StringLiteral_12581/*"twitchEventCooldown"*/);
			FUN_1802b54c0(&StringLiteral_1326/*"bloom"*/);
			FUN_1802b54c0(&StringLiteral_12616/*"twitchPollLen"*/);
			FUN_1802b54c0(&StringLiteral_4626/*"poolLevelUps"*/);
			FUN_1802b54c0(&StringLiteral_4539/*"controllerSensitivity"*/);
			FUN_1802b54c0(&StringLiteral_1460/*"muteAudioBackground"*/);
			FUN_1802b54c0(&StringLiteral_8580/*"skipLevelUpStats"*/);
			DAT_183441cea = '\x01';
		}
		UStack_58 = (UnityEngine_Resolution_Fields)ZEXT816(0);
		PlayerPrefsMgr__RefreshUIScale();
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("saveSlot",1);
		PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot = iVar4;
		fVar11 = Toybox_Port_PlatformPlayerPrefsManager__GetFloat("volSound",1.0);
		PlayerPrefsMgr_TypeInfo->static_fields->sVolSound = fVar11;
		fVar11 = Toybox_Port_PlatformPlayerPrefsManager__GetFloat("volMusic",1.0);
		PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic = fVar11;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("useScreenShake",1);
		PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake = iVar4 == 1;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("showFPS",0);
		PlayerPrefsMgr_TypeInfo->static_fields->sShowFPS = iVar4 == 1;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("vibrationOn",1);
		PlayerPrefsMgr_TypeInfo->static_fields->sUseVibration = iVar4 == 1;
		pUVar5 = &UnityEngine_Screen__get_currentResolution((UnityEngine_Resolution_o *)&SStack_48)->fields;
		UStack_58 = *pUVar5;
		iVar4 = UnityEngine_Resolution__get_refreshRate((UnityEngine_Resolution_o *)&UStack_58);
		if (iVar4 < 1) {
			PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS = 0x3c;
		}
		else {
			pUVar5 = &UnityEngine_Screen__get_currentResolution((UnityEngine_Resolution_o *)&SStack_48)->fields;
			UStack_58 = *pUVar5;
			iVar4 = UnityEngine_Resolution__get_refreshRate((UnityEngine_Resolution_o *)&UStack_58);
			if (0x78 < iVar4) {
				iVar4 = 0x78;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS = iVar4;
		}
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("graphicsPreset",0);
		PlayerPrefsMgr__SetGraphicsPreset(iVar4);
		if (PlayerPrefsMgr_TypeInfo->static_fields->sGraphicsPreset == 3) {
			iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("bloom",1);
			PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom = iVar4 == 1;
			iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("vignette",1);
			PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette = iVar4 == 1;
			iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("crt",1);
			PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT = iVar4 == 1;
			iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("chromAberr",1);
			PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr = iVar4 == 1;
			iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("ambientOcclusion",1);
			PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl = iVar4;
		}
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("font",0);
		PlayerPrefsMgr_TypeInfo->static_fields->sFontType = iVar4;
		fVar11 = Toybox_Port_PlatformPlayerPrefsManager__GetFloat("gameSpeed",1.5);
		PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed = fVar11;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("versionText",0);
		PlayerPrefsMgr_TypeInfo->static_fields->sShowVersionText = iVar4 == 1;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("vSync",1);
		PlayerPrefsMgr_TypeInfo->static_fields->sVSync = iVar4;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("autofire",0);
		PlayerPrefsMgr_TypeInfo->static_fields->sAutofire = iVar4 == 1;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("poolLevelUps",0);
		PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps = iVar4 == 1;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("disableChanting",0);
		PlayerPrefsMgr_TypeInfo->static_fields->sDisableChanting = iVar4 == 1;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("reduceFlashing",0);
		PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing = iVar4 == 1;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("disableDamageNumbers",0);
		PlayerPrefsMgr_TypeInfo->static_fields->sDisableDamageNumbers = iVar4 == 1;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("slowerSpeed",0);
		PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions = iVar4 == 1;
		PlayerPrefsMgr_TypeInfo->static_fields->sUseSystemCursor = true;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("moveMouseCursorWithMovement",0);
		PlayerPrefsMgr_TypeInfo->static_fields->sMoveMouseCursorWithMovement = iVar4 == 1;
		fVar11 = Toybox_Port_PlatformPlayerPrefsManager__GetFloat("cursorSensitivity",1.0);
		PlayerPrefsMgr_TypeInfo->static_fields->sCursorSensitivity = fVar11;
		fVar11 = Toybox_Port_PlatformPlayerPrefsManager__GetFloat("controllerSensitivity",1.0);
		PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity = fVar11;
		pSVar6 = Toybox_Port_PlatformPlayerPrefsManager__GetString("language","default");
		PlayerPrefsMgr_TypeInfo->static_fields->sGameLanguage = pSVar6;
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->sGameLanguage);
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("disableSwirling",0);
		PlayerPrefsMgr_TypeInfo->static_fields->sDisableSwirling = iVar4 == 1;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("hideBlood",0);
		PlayerPrefsMgr_TypeInfo->static_fields->sHideBlood = iVar4 == 1;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("vizColliders",0);
		PlayerPrefsMgr_TypeInfo->static_fields->sVizColliders = iVar4 == 1;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("skipLevelUpStats",0);
		PlayerPrefsMgr_TypeInfo->static_fields->sSkipLevelUpStats = iVar4 == 1;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("muteAudioBackground",0);
		PlayerPrefsMgr_TypeInfo->static_fields->sMuteAudioBackground = iVar4 == 1;
		fVar11 = Toybox_Port_PlatformPlayerPrefsManager__GetFloat("twitchPollLen",15.0);
		PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen = fVar11;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("twitchCharPoll",1);
		PlayerPrefsMgr_TypeInfo->static_fields->sTwitchCharPoll = iVar4 == 1;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("twitchLvlUpPoll",1);
		PlayerPrefsMgr_TypeInfo->static_fields->sTwitchLvlUpPoll = iVar4 == 1;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("twitchEvoPoll",1);
		PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEvoPoll = iVar4 == 1;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("twitchFusionPoll",1);
		PlayerPrefsMgr_TypeInfo->static_fields->sTwitchFusionPoll = iVar4 == 1;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("twitchPositiveEvents",1);
		PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPositiveEvents = iVar4 == 1;
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("twitchNegativeEvents",1);
		PlayerPrefsMgr_TypeInfo->static_fields->sTwitchNegativeEvents = iVar4 == 1;
		fVar11 = Toybox_Port_PlatformPlayerPrefsManager__GetFloat("twitchEventCooldown",120.0);
		uVar9 = 0;
		lVar10 = 0x20;
		PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEventCooldown = fVar11;
		do {
			pSVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sVolSFXBus;
			SStack_48.klass = (System_Enum_c *)SFXBusType_TypeInfo;
			SStack_48.monitor = (void *)0xffffffffffffffff;
			uStack_38 = uVar9;
			pSVar6 = System_Enum__ToString(&SStack_48);
			pSVar6 = System_String__Concat("volSFXBus",pSVar6);
			fVar11 = Toybox_Port_PlatformPlayerPrefsManager__GetFloat(pSVar6,1.0);
			if (pSVar1 == (System_Single_array *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			if (*(uint *)&pSVar1->max_length <= uVar9) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			*(float *)((longlong)pSVar1->m_Items + lVar10 + -0x20) = fVar11;
			uVar9 = uVar9 + 1;
			lVar10 = lVar10 + 4;
		} while ((int)uVar9 < 0xb);
		UnityEngine_QualitySettings__set_vSyncCount(PlayerPrefsMgr_TypeInfo->static_fields->sVSync);
		iVar4 = PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS;
		UnityEngine_Application__set_targetFrameRate(iVar4);
		pUVar7 = UnityEngine_Screen__get_safeArea((UnityEngine_Rect_o *)&SStack_48);
		fVar11 = pUVar7->m_YMin;
		fVar13 = pUVar7->m_Width;
		fVar12 = pUVar7->m_Height;
		pPVar8 = PlayerPrefsMgr_TypeInfo->static_fields;
		(pPVar8->sScreenSafeArea).m_XMin = pUVar7->m_XMin;
		(pPVar8->sScreenSafeArea).m_YMin = fVar11;
		(pPVar8->sScreenSafeArea).m_Width = fVar13;
		(pPVar8->sScreenSafeArea).m_Height = fVar12;
		fVar11 = (PlayerPrefsMgr_TypeInfo->static_fields->sScreenSafeArea).m_XMin;
		iVar4 = UnityEngine_Screen__get_width();
		fVar13 = (float)iVar4 - ((PlayerPrefsMgr_TypeInfo->static_fields->sScreenSafeArea).m_Width + (PlayerPrefsMgr_TypeInfo->static_fields->sScreenSafeArea).m_XMin);
		if (fVar13 < fVar11) {
			pPVar8 = PlayerPrefsMgr_TypeInfo->static_fields;
			fVar11 = (((pPVar8->sScreenSafeArea).m_Width + (pPVar8->sScreenSafeArea).m_XMin) - (fVar11 - fVar13)) - (pPVar8->sScreenSafeArea).m_XMin;
		}
		else {
			if (fVar13 <= fVar11) goto LAB_1803b7be5;
			pPVar8 = PlayerPrefsMgr_TypeInfo->static_fields;
			fVar11 = (fVar13 - fVar11) + (pPVar8->sScreenSafeArea).m_XMin;
			fVar13 = (pPVar8->sScreenSafeArea).m_Width;
			fVar12 = (pPVar8->sScreenSafeArea).m_XMin;
			(pPVar8->sScreenSafeArea).m_XMin = fVar11;
			fVar11 = (fVar13 + fVar12) - fVar11;
		}
		(pPVar8->sScreenSafeArea).m_Width = fVar11;
	LAB_1803b7be5:
		pPVar8 = PlayerPrefsMgr_TypeInfo->static_fields;
		fVar11 = (pPVar8->sScreenSafeArea).m_Width;
		fVar13 = (pPVar8->sScreenSafeArea).m_XMin;
		fVar12 = (pPVar8->sScreenSafeArea).m_XMin * 0.5;
		(pPVar8->sScreenSafeArea).m_XMin = fVar12;
		(pPVar8->sScreenSafeArea).m_Width = (fVar11 + fVar13) - fVar12;
		pPVar8 = PlayerPrefsMgr_TypeInfo->static_fields;
		(pPVar8->sScreenSafeArea).m_Width = ((pPVar8->sScreenSafeArea).m_Width + (pPVar8->sScreenSafeArea).m_XMin + (pPVar8->sScreenSafeArea).m_XMin) - (pPVar8->sScreenSafeArea).m_XMin;
		PlayerPrefsMgr__SetGameLanguage(PlayerPrefsMgr_TypeInfo->static_fields->sGameLanguage);
		PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen = false;
		bVar3 = SteamManager__get_Initialized();
		if (bVar3) {
			bVar3 = Steamworks_SteamUtils__IsSteamRunningOnSteamDeck();
			if (bVar3) {
				PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen = true;
			}
		}
		bVar3 = UnityEngine_Screen__get_fullScreen();
		PlayerPrefsMgr_TypeInfo->static_fields->sFullScreen = bVar3;
		iVar4 = UnityEngine_Screen__get_width();
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("screenWidth",iVar4);
		PlayerPrefsMgr_TypeInfo->static_fields->sScreenWidth = iVar4;
		iVar4 = UnityEngine_Screen__get_height();
		iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt("screenHeight",iVar4);
		PlayerPrefsMgr_TypeInfo->static_fields->sScreenHeight = iVar4;
		return;
	}

	// RVA: 0x3BA780 Offset: 0x3B9B80 VA: 0x1803BA780
	public static void SetSaveSlot(int slot)
	{
		// Ghidra: void PlayerPrefsMgr__SetSaveSlot(int32_t slot, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;
		AchMgr_o *pAVar2;
		BuildingMgr_o *pBVar3;
		System_Int32_array *pSVar4;
		System_Int32_array *pSVar5;
		code *pcVar6;
		bool bVar7;
		uint uVar8;
		longlong lVar9;

		if (DAT_183441ceb == '\0') {
			FUN_1802b54c0(&AchMgr_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7153/*"saveSlot"*/);
			DAT_183441ceb = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot = slot;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("saveSlot",slot);
		Toybox_Port_PlatformPlayerPrefsManager__Save();
		if (PlayerPrefsMgr_TypeInfo->static_fields->OnSaveSlotChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnSaveSlotChanged;
			if (pDVar1 == (DelegateUtl_NoArgsEvent_o *)0x0) goto LAB_1803ba9b8;
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code);
		}
		pAVar2 = AchMgr_TypeInfo->static_fields->I;
		if (pAVar2 != (AchMgr_o *)0x0) {
			AchMgr__CheckEncyclopediaAch(pAVar2);
			pAVar2 = AchMgr_TypeInfo->static_fields->I;
			if (pAVar2 != (AchMgr_o *)0x0) {
				AchMgr__Check50BlueprintsAch(pAVar2);
				pAVar2 = AchMgr_TypeInfo->static_fields->I;
				if (pAVar2 != (AchMgr_o *)0x0) {
					bVar7 = AchMgr__ShouldCheckAch(pAVar2,0x39);
					if (!bVar7) {
						return;
					}
					pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
					if (pBVar3 != (BuildingMgr_o *)0x0) {
						BuildingMgr__CalculateBonuses(pBVar3);
						pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
						if (pBVar3 != (BuildingMgr_o *)0x0) {
							pSVar4 = pBVar3->BonusStats;
							uVar8 = 0;
							lVar9 = 0x20;
							if (pSVar4 != (System_Int32_array *)0x0) {
								while( true ) {
									if (*(int *)&pSVar4->max_length <= (int)uVar8) {
										return;
									}
									pSVar5 = (BuildingMgr_TypeInfo->static_fields->I->fields).BonusStats;
									if (pSVar5 == (System_Int32_array *)0x0) goto LAB_1803ba9b8;
									if (*(uint *)&pSVar5->max_length <= uVar8) {
										FUN_1802b5700();
										pcVar6 = (code *)swi(3);
										(*pcVar6)();
										return;
									}
									if (4 < *(int *)((longlong)pSVar5->m_Items + lVar9 + -0x20)) break;
									uVar8 = uVar8 + 1;
									lVar9 = lVar9 + 4;
								}
								pAVar2 = AchMgr_TypeInfo->static_fields->I;
								if (pAVar2 != (AchMgr_o *)0x0) {
									AchMgr__Earn(pAVar2,0x39);
									return;
								}
							}
						}
					}
				}
			}
		}
	LAB_1803ba9b8:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x3BB380 Offset: 0x3BA780 VA: 0x1803BB380
	public static void SetUseScreenShake(bool use)
	{
		// Ghidra: void PlayerPrefsMgr__SetUseScreenShake(bool use, MethodInfo *method)
		bool bVar1;
		System_String_o *key;

		if (DAT_183441cec == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14464/*"useScreenShake"*/);
			DAT_183441cec = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake = use;
		key = "useScreenShake";
		bVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt(key,(uint)(bVar1 != false));
		return;
	}

	// RVA: 0x3B8770 Offset: 0x3B7B70 VA: 0x1803B8770
	public static void SetDisableSwirling(bool use)
	{
		// Ghidra: void PlayerPrefsMgr__SetDisableSwirling(bool use, MethodInfo *method)
		bool bVar1;
		System_String_o *key;

		if (DAT_183441ced == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6898/*"disableSwirling"*/);
			DAT_183441ced = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sDisableSwirling = use;
		key = "disableSwirling";
		bVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sDisableSwirling;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt(key,(uint)(bVar1 != false));
		return;
	}

	// RVA: 0x3BA9D0 Offset: 0x3B9DD0 VA: 0x1803BA9D0
	public static void SetShowFPS(bool show)
	{
		// Ghidra: void PlayerPrefsMgr__SetShowFPS(bool show, MethodInfo *method)
		bool bVar1;
		DelegateUtl_NoArgsEvent_o *pDVar2;
		code *pcVar3;
		System_String_o *key;

		if (DAT_183441cee == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8328/*"showFPS"*/);
			DAT_183441cee = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sShowFPS = show;
		key = "showFPS";
		bVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sShowFPS;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt(key,(uint)(bVar1 != false));
		if (PlayerPrefsMgr_TypeInfo->static_fields->OnShowFPSChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar2 = PlayerPrefsMgr_TypeInfo->static_fields->OnShowFPSChanged;
			if (pDVar2 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			(*(code *)pDVar2->super.super.invoke_impl)(pDVar2->super.super.method_code,pDVar2->super.super.method);
		}
		return;
	}

	// RVA: 0x3BBB50 Offset: 0x3BAF50 VA: 0x1803BBB50
	public static void SetVolSound(float vol)
	{
		// Ghidra: void PlayerPrefsMgr__SetVolSound(float vol, MethodInfo *method)
		AudioMgr_o *this;
		code *pcVar1;

		if (DAT_183441cef == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15325/*"volSound"*/);
			DAT_183441cef = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sVolSound = vol;
		this = AudioMgr_TypeInfo->static_fields->I;
		if (this != (AudioMgr_o *)0x0) {
			AudioMgr__SetSFXVolume(this,PlayerPrefsMgr_TypeInfo->static_fields->sVolSound);
			Toybox_Port_PlatformPlayerPrefsManager__SetFloat("volSound",PlayerPrefsMgr_TypeInfo->static_fields->sVolSound);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3BB930 Offset: 0x3BAD30 VA: 0x1803BB930
	public static void SetVolMusic(float vol)
	{
		// Ghidra: void PlayerPrefsMgr__SetVolMusic(float vol, MethodInfo *method)
		AudioMgr_o *this;
		code *pcVar1;

		if (DAT_183441cf0 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15311/*"volMusic"*/);
			DAT_183441cf0 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic = vol;
		this = AudioMgr_TypeInfo->static_fields->I;
		if (this != (AudioMgr_o *)0x0) {
			AudioMgr__SetMusicVolume(this,PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic);
			Toybox_Port_PlatformPlayerPrefsManager__SetFloat("volMusic",PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3BBA20 Offset: 0x3BAE20 VA: 0x1803BBA20
	public static void SetVolSFXBus(SFXBusType bus, float vol)
	{
		// Ghidra: void PlayerPrefsMgr__SetVolSFXBus(int32_t bus, float vol, MethodInfo *method)
		System_Single_array *pSVar1;
		AudioMgr_o *this;
		code *pcVar2;
		System_String_o *pSVar3;
		System_Enum_o SStack_38;
		int32_t iStack_28;

		if (DAT_183441cf1 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&SFXBusType_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15318/*"volSFXBus"*/);
			DAT_183441cf1 = '\x01';
		}
		pSVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sVolSFXBus;
		if (pSVar1 != (System_Single_array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)bus) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pSVar1->m_Items[bus] = vol;
			this = AudioMgr_TypeInfo->static_fields->I;
			if (this != (AudioMgr_o *)0x0) {
				AudioMgr__SetSFXBusVolume(this,bus,vol);
				SStack_38.klass = (System_Enum_c *)SFXBusType_TypeInfo;
				SStack_38.monitor = (void *)0xffffffffffffffff;
				iStack_28 = bus;
				pSVar3 = System_Enum__ToString(&SStack_38);
				pSVar3 = System_String__Concat("volSFXBus",pSVar3);
				Toybox_Port_PlatformPlayerPrefsManager__SetFloat(pSVar3,vol);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3BB520 Offset: 0x3BA920 VA: 0x1803BB520
	public static void SetUseVibration(bool use)
	{
		// Ghidra: void PlayerPrefsMgr__SetUseVibration(bool use, MethodInfo *method)
		bool bVar1;
		System_String_o *key;

		if (DAT_183441cf2 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15136/*"vibrationOn"*/);
			DAT_183441cf2 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sUseVibration = use;
		key = "vibrationOn";
		bVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sUseVibration;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt(key,(uint)(bVar1 != false));
		return;
	}

	// RVA: 0x3B92A0 Offset: 0x3B86A0 VA: 0x1803B92A0
	public static void SetGraphicsPreset(GraphicsPresetLevel lvl)
	{
		// Ghidra: void PlayerPrefsMgr__SetGraphicsPreset(int32_t lvl, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;
		int32_t value;

		if (DAT_183441cf3 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12928/*"graphicsPreset"*/);
			DAT_183441cf3 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sGraphicsPreset = lvl;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("graphicsPreset",PlayerPrefsMgr_TypeInfo->static_fields->sGraphicsPreset);
		if (lvl == 0) {
			if (DAT_183441cf4 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				FUN_1802b54c0(&StringLiteral_1326/*"bloom"*/);
				DAT_183441cf4 = '\x01';
			}
			PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom = true;
			Toybox_Port_PlatformPlayerPrefsManager__SetInt("bloom",(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom != false));
			if (DAT_183441cf5 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				FUN_1802b54c0(&StringLiteral_15199/*"vignette"*/);
				DAT_183441cf5 = '\x01';
			}
			PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette = true;
			Toybox_Port_PlatformPlayerPrefsManager__SetInt("vignette",(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette != false));
			if (DAT_183441cf6 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				FUN_1802b54c0(&StringLiteral_5099/*"crt"*/);
				DAT_183441cf6 = '\x01';
			}
			PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT = true;
			Toybox_Port_PlatformPlayerPrefsManager__SetInt("crt",(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT != false));
			if (DAT_183441cf7 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				FUN_1802b54c0(&StringLiteral_3195/*"chromAberr"*/);
				DAT_183441cf7 = '\x01';
			}
			PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr = true;
			Toybox_Port_PlatformPlayerPrefsManager__SetInt("chromAberr",(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr != false));
			if (DAT_183441cf8 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				FUN_1802b54c0(&StringLiteral_18449/*"ambientOcclusion"*/);
				DAT_183441cf8 = '\x01';
			}
			value = 0;
			PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl = 0;
		}
		else if (lvl == 1) {
			if (DAT_183441cf4 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				FUN_1802b54c0(&StringLiteral_1326/*"bloom"*/);
				DAT_183441cf4 = '\x01';
			}
			PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom = true;
			Toybox_Port_PlatformPlayerPrefsManager__SetInt("bloom",(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom != false));
			if (DAT_183441cf5 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				FUN_1802b54c0(&StringLiteral_15199/*"vignette"*/);
				DAT_183441cf5 = '\x01';
			}
			PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette = false;
			Toybox_Port_PlatformPlayerPrefsManager__SetInt("vignette",(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette != false));
			if (DAT_183441cf6 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				FUN_1802b54c0(&StringLiteral_5099/*"crt"*/);
				DAT_183441cf6 = '\x01';
			}
			PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT = true;
			Toybox_Port_PlatformPlayerPrefsManager__SetInt("crt",(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT != false));
			if (DAT_183441cf7 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				FUN_1802b54c0(&StringLiteral_3195/*"chromAberr"*/);
				DAT_183441cf7 = '\x01';
			}
			PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr = false;
			Toybox_Port_PlatformPlayerPrefsManager__SetInt("chromAberr",(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr != false));
			if (DAT_183441cf8 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				FUN_1802b54c0(&StringLiteral_18449/*"ambientOcclusion"*/);
				DAT_183441cf8 = '\x01';
			}
			value = 1;
			PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl = 1;
		}
		else {
			if (lvl != 2) goto LAB_1803b9a0a;
			if (DAT_183441cf4 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				FUN_1802b54c0(&StringLiteral_1326/*"bloom"*/);
				DAT_183441cf4 = '\x01';
			}
			PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom = false;
			Toybox_Port_PlatformPlayerPrefsManager__SetInt("bloom",(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom != false));
			if (DAT_183441cf5 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				FUN_1802b54c0(&StringLiteral_15199/*"vignette"*/);
				DAT_183441cf5 = '\x01';
			}
			PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette = false;
			Toybox_Port_PlatformPlayerPrefsManager__SetInt("vignette",(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette != false));
			if (DAT_183441cf6 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				FUN_1802b54c0(&StringLiteral_5099/*"crt"*/);
				DAT_183441cf6 = '\x01';
			}
			PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT = false;
			Toybox_Port_PlatformPlayerPrefsManager__SetInt("crt",(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT != false));
			if (DAT_183441cf7 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				FUN_1802b54c0(&StringLiteral_3195/*"chromAberr"*/);
				DAT_183441cf7 = '\x01';
			}
			PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr = false;
			Toybox_Port_PlatformPlayerPrefsManager__SetInt("chromAberr",(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr != false));
			if (DAT_183441cf8 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				FUN_1802b54c0(&StringLiteral_18449/*"ambientOcclusion"*/);
				DAT_183441cf8 = '\x01';
			}
			value = 2;
			PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl = 2;
		}
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("ambientOcclusion",value);
	LAB_1803b9a0a:
		pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
		if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
			return;
		}
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public static void SetSimplifyGraphics(bool isOn)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3BB0E0 Offset: 0x3BA4E0 VA: 0x1803BB0E0
	public static void SetUseBloom(bool use, bool runCallback = True)
	{
		// Ghidra: void PlayerPrefsMgr__SetUseBloom(bool use, bool runCallback, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;

		if (DAT_183441cf4 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_1326/*"bloom"*/);
			DAT_183441cf4 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom = use;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("bloom",(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom != false));
		if (runCallback) {
			pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
			if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
				(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
			}
		}
		return;
	}

	// RVA: 0x3BB5C0 Offset: 0x3BA9C0 VA: 0x1803BB5C0
	public static void SetUseVignette(bool use, bool runCallback = True)
	{
		// Ghidra: void PlayerPrefsMgr__SetUseVignette(bool use, bool runCallback, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;

		if (DAT_183441cf5 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15199/*"vignette"*/);
			DAT_183441cf5 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette = use;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("vignette",(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette != false));
		if (runCallback) {
			pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
			if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
				(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
			}
		}
		return;
	}

	// RVA: 0x3BB1C0 Offset: 0x3BA5C0 VA: 0x1803BB1C0
	public static void SetUseCRT(bool use, bool runCallback = True)
	{
		// Ghidra: void PlayerPrefsMgr__SetUseCRT(bool use, bool runCallback, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;

		if (DAT_183441cf6 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5099/*"crt"*/);
			DAT_183441cf6 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT = use;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("crt",(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT != false));
		if (runCallback) {
			pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
			if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
				(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
			}
		}
		return;
	}

	// RVA: 0x3BB2A0 Offset: 0x3BA6A0 VA: 0x1803BB2A0
	public static void SetUseChromAberr(bool use, bool runCallback = True)
	{
		// Ghidra: void PlayerPrefsMgr__SetUseChromAberr(bool use, bool runCallback, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;

		if (DAT_183441cf7 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3195/*"chromAberr"*/);
			DAT_183441cf7 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr = use;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("chromAberr",(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr != false));
		if (runCallback) {
			pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
			if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
				(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
			}
		}
		return;
	}

	// RVA: 0x3B8150 Offset: 0x3B7550 VA: 0x1803B8150
	public static void SetAmbientOcclusion(AmbientOcclusionLevel lvl, bool runCallback = True)
	{
		// Ghidra: void PlayerPrefsMgr__SetAmbientOcclusion(int32_t lvl, bool runCallback, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;

		if (DAT_183441cf8 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18449/*"ambientOcclusion"*/);
			DAT_183441cf8 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl = lvl;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("ambientOcclusion",lvl);
		if (runCallback) {
			pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
			if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
				(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
			}
		}
		return;
	}

	// RVA: 0x3B9130 Offset: 0x3B8530 VA: 0x1803B9130
	public static void SetGameSpeed(float speed)
	{
		// Ghidra: void PlayerPrefsMgr__SetGameSpeed(float speed, MethodInfo *method)
		TimeMgr_o *pTVar1;
		DelegateUtl_NoArgsEvent_o *pDVar2;
		code *pcVar3;
		bool bVar4;

		if (DAT_183441cf9 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12452/*"gameSpeed"*/);
			DAT_183441cf9 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed = speed;
		Toybox_Port_PlatformPlayerPrefsManager__SetFloat("gameSpeed",speed);
		pTVar1 = TimeMgr_TypeInfo->static_fields->I;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pTVar1 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar1 == (TimeMgr_o *)0x0) goto LAB_1803b9292;
			if (0.0 < pTVar1->_gameSpeed) {
				TimeMgr__SetGameSpeed(pTVar1,speed);
			}
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar2 = PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged;
			if (pDVar2 == (DelegateUtl_NoArgsEvent_o *)0x0) {
	LAB_1803b9292:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			(*(code *)pDVar2->super.super.invoke_impl)(pDVar2->super.super.method_code,pDVar2->super.super.method);
		}
		return;
	}

	// RVA: 0x3B6EF0 Offset: 0x3B62F0 VA: 0x1803B6EF0
	public static bool IsSuperSpeed()
	{
		// Ghidra: bool PlayerPrefsMgr__IsSuperSpeed(MethodInfo *method)
		int32_t iVar1;

		if (DAT_183441cfa == '\0') {
			FUN_1802b54c0();
			DAT_183441cfa = '\x01';
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed < 4.0) {
			return false;
		}
		iVar1 = SceneMgr__GetCurScene();
		return iVar1 == 3;
	}

	// RVA: 0x3B8F80 Offset: 0x3B8380 VA: 0x1803B8F80
	public static void SetGameSpeed(GameSpeed spd)
	{
		// Ghidra: void PlayerPrefsMgr__SetGameSpeed(int32_t spd, MethodInfo *method)
		TimeMgr_o *pTVar1;
		DelegateUtl_NoArgsEvent_o *pDVar2;
		code *pcVar3;
		bool bVar4;
		float value;

		if (DAT_183441cfb == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183441cfb = '\x01';
		}
		value = PlayerPrefsMgr__GetGameSpeed(spd);
		if (DAT_183441cf9 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12452/*"gameSpeed"*/);
			DAT_183441cf9 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed = value;
		Toybox_Port_PlatformPlayerPrefsManager__SetFloat("gameSpeed",value);
		pTVar1 = TimeMgr_TypeInfo->static_fields->I;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pTVar1 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar1 == (TimeMgr_o *)0x0) goto LAB_1803b911b;
			if (0.0 < pTVar1->_gameSpeed) {
				TimeMgr__SetGameSpeed(pTVar1,value);
			}
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar2 = PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged;
			if (pDVar2 == (DelegateUtl_NoArgsEvent_o *)0x0) {
	LAB_1803b911b:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			(*(code *)pDVar2->super.super.invoke_impl)(pDVar2->super.super.method_code,pDVar2->super.super.method);
		}
		return;
	}

	// RVA: 0x3B8CF0 Offset: 0x3B80F0 VA: 0x1803B8CF0
	public static void SetGameLanguage(string language)
	{
		// Ghidra: void PlayerPrefsMgr__SetGameLanguage(System_String_o *language, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;
		System_Globalization_CultureInfo_o *value;
		code *pcVar2;
		bool bVar3;
		System_Threading_Thread_o *pSVar4;

		if (DAT_183441cfc == '\0') {
			FUN_1802b54c0(&System_Globalization_CultureInfo_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17296/*"language"*/);
			DAT_183441cfc = '\x01';
		}
		bVar3 = I2_Loc_LocalizationManager__HasLanguage(language,true,true,true);
		if (bVar3) {
			I2_Loc_LocalizationManager__set_CurrentLanguage(language);
			Toybox_Port_PlatformPlayerPrefsManager__SetString("language",language);
			Toybox_Port_PlatformPlayerPrefsManager__Save();
			pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged;
			if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
				(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
			}
		}
		pSVar4 = System_Threading_Thread__get_CurrentThread();
		if (DAT_183441d8e == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183441d8e = '\x01';
		}
		if (pSVar4 != (System_Threading_Thread_o *)0x0) {
			System_Threading_Thread__set_CurrentCulture(pSVar4,I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture);
			pSVar4 = System_Threading_Thread__get_CurrentThread();
			if (DAT_183441d8e == '\0') {
				FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
				DAT_183441d8e = '\x01';
			}
			if (pSVar4 != (System_Threading_Thread_o *)0x0) {
				System_Threading_Thread__set_CurrentUICulture(pSVar4,I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture);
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
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3B6E20 Offset: 0x3B6220 VA: 0x1803B6E20
	public static float GetGameSpeed(GameSpeed spd)
	{
		// Ghidra: float PlayerPrefsMgr__GetGameSpeed(int32_t spd, MethodInfo *method)
		switch(spd) {
		case 0:
			return 0.25;
		case 1:
			return 0.5;
		default:
			return 1.0;
		case 3:
			return 1.5;
		case 4:
			return 2.0;
		case 5:
			return 3.0;
		case 6:
			return 5.0;
		case 7:
			return 10.0;
		case 8:
			return 20.0;
		case 9:
			return 50.0;
		}
	}

	// RVA: 0x3B8820 Offset: 0x3B7C20 VA: 0x1803B8820
	public static void SetFPS(int fps)
	{
		// Ghidra: void PlayerPrefsMgr__SetFPS(int32_t fps, MethodInfo *method)
		int32_t value;
		DelegateUtl_NoArgsEvent_o *pDVar1;
		code *pcVar2;

		if (DAT_183441cfd == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12137/*"fps"*/);
			DAT_183441cfd = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS = fps;
		value = PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS;
		UnityEngine_Application__set_targetFrameRate(value);
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("fps",fps);
		if (PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged;
			if (pDVar1 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
		}
		return;
	}

	// RVA: 0x3B8930 Offset: 0x3B7D30 VA: 0x1803B8930
	public static void SetFontType(FontType f)
	{
		// Ghidra: void PlayerPrefsMgr__SetFontType(int32_t f, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;
		code *pcVar2;

		if (DAT_183441cfe == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11955/*"font"*/);
			DAT_183441cfe = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sFontType = f;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("font",f);
		if (PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged;
			if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
				return;
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		return;
	}

	// RVA: 0x3B8220 Offset: 0x3B7620 VA: 0x1803B8220
	public static void SetAutofire(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetAutofire(bool isOn, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;

		if (DAT_183441cff == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_569/*"autofire"*/);
			DAT_183441cff = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sAutofire = isOn;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("autofire",(uint)isOn);
		pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged;
		if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
			return;
		}
		return;
	}

	// RVA: 0x3BA2C0 Offset: 0x3B96C0 VA: 0x1803BA2C0
	public static void SetPoolLevelUps(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetPoolLevelUps(bool isOn, MethodInfo *method)
		if (DAT_183441d00 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4626/*"poolLevelUps"*/);
			DAT_183441d00 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps = isOn;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("poolLevelUps",(uint)isOn);
		return;
	}

	// RVA: 0x3B8680 Offset: 0x3B7A80 VA: 0x1803B8680
	public static void SetDisableChanting(bool isDisabled)
	{
		// Ghidra: void PlayerPrefsMgr__SetDisableChanting(bool isDisabled, MethodInfo *method)
		if (DAT_183441d01 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6863/*"disableChanting"*/);
			DAT_183441d01 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sDisableChanting = isDisabled;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("disableChanting",(uint)isDisabled);
		return;
	}

	// RVA: 0x3BA3E0 Offset: 0x3B97E0 VA: 0x1803BA3E0
	public static void SetReduceFlashing(bool isReduced)
	{
		// Ghidra: void PlayerPrefsMgr__SetReduceFlashing(bool isReduced, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;

		if (DAT_183441d02 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5844/*"reduceFlashing"*/);
			DAT_183441d02 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing = isReduced;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("reduceFlashing",(uint)isReduced);
		pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged;
		if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
			return;
		}
		return;
	}

	// RVA: 0x3B86F0 Offset: 0x3B7AF0 VA: 0x1803B86F0
	public static void SetDisableDamageNumbers(bool isDisabled)
	{
		// Ghidra: void PlayerPrefsMgr__SetDisableDamageNumbers(bool isDisabled, MethodInfo *method)
		if (DAT_183441d03 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6870/*"disableDamageNumbers"*/);
			DAT_183441d03 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sDisableDamageNumbers = isDisabled;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("disableDamageNumbers",(uint)isDisabled);
		return;
	}

	// RVA: 0x3BAC30 Offset: 0x3BA030 VA: 0x1803BAC30
	public static void SetSlowerSpeedOptions(bool isEnabled)
	{
		// Ghidra: void PlayerPrefsMgr__SetSlowerSpeedOptions(bool isEnabled, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;

		if (DAT_183441d04 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8692/*"slowerSpeed"*/);
			DAT_183441d04 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions = isEnabled;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("slowerSpeed",(uint)isEnabled);
		pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged;
		if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
			return;
		}
		return;
	}

	// RVA: 0x3BB420 Offset: 0x3BA820 VA: 0x1803BB420
	public static void SetUseSystemCursor(bool isEnabled)
	{
		// Ghidra: void PlayerPrefsMgr__SetUseSystemCursor(bool isEnabled, MethodInfo *method)
		InputMgr_o *pIVar1;
		DelegateUtl_NoArgsEvent_o *pDVar2;
		InputIconMgr_o *this;
		code *pcVar3;

		if (DAT_183441d05 == '\0') {
			FUN_1802b54c0(&InputIconMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10728/*"systemCursor"*/);
			DAT_183441d05 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sUseSystemCursor = isEnabled;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("systemCursor",(uint)isEnabled);
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			pDVar2 = pIVar1->OnInputTypeChanged;
			if (pDVar2 != (DelegateUtl_NoArgsEvent_o *)0x0) {
				(*(code *)pDVar2->super.super.invoke_impl)(pDVar2->super.super.method_code);
			}
			this = InputIconMgr_TypeInfo->static_fields->I;
			if (this != (InputIconMgr_o *)0x0) {
				InputIconMgr__ResetToDefaultCursor(this);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3BA100 Offset: 0x3B9500 VA: 0x1803BA100
	public static void SetMoveMouseCursorWithMovement(bool isEnabled)
	{
		// Ghidra: void PlayerPrefsMgr__SetMoveMouseCursorWithMovement(bool isEnabled, MethodInfo *method)
		if (DAT_183441d06 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_1322/*"moveMouseCursorWithMovement"*/);
			DAT_183441d06 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sMoveMouseCursorWithMovement = isEnabled;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("moveMouseCursorWithMovement",(uint)isEnabled);
		return;
	}

	// RVA: 0x3BA330 Offset: 0x3B9730 VA: 0x1803BA330
	public static void SetPostLaunchContentEnabled(bool isEnabled)
	{
		// Ghidra: void PlayerPrefsMgr__SetPostLaunchContentEnabled(bool isEnabled, MethodInfo *method)
		if (DAT_183441d07 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3071/*"cheatShowPostLaunch"*/);
			DAT_183441d07 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sCheatShowPostLaunch = isEnabled;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("cheatShowPostLaunch",(uint)isEnabled);
		return;
	}

	// RVA: 0x3BA200 Offset: 0x3B9600 VA: 0x1803BA200
	public static void SetPaidDLCEnabled(bool isEnabled)
	{
		// Ghidra: void PlayerPrefsMgr__SetPaidDLCEnabled(bool isEnabled, MethodInfo *method)
		Toybox_Port_PlatformDLCMgr_DLCEvent_o *pTVar1;

		if (DAT_183441d08 == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformDLCMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3064/*"cheatShowPaidDLC"*/);
			DAT_183441d08 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sCheatShowPaidDLC = isEnabled;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("cheatShowPaidDLC",(uint)isEnabled);
		Toybox_Port_PlatformPlayerPrefsManager__Save();
		if (isEnabled) {
			pTVar1 = Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->OnDLCPurchased;
		}
		else {
			pTVar1 = Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->OnDLCRevoked;
		}
		if (pTVar1 != (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pTVar1->super.super.invoke_impl)(pTVar1->super.super.method_code,0,pTVar1->super.super.method);
			return;
		}
		return;
	}

	// RVA: 0x3B8600 Offset: 0x3B7A00 VA: 0x1803B8600
	public static void SetCursorSensitivity(float sensitivity)
	{
		// Ghidra: void PlayerPrefsMgr__SetCursorSensitivity(float sensitivity, MethodInfo *method)
		if (DAT_183441d09 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5498/*"cursorSensitivity"*/);
			DAT_183441d09 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sCursorSensitivity = sensitivity;
		Toybox_Port_PlatformPlayerPrefsManager__SetFloat("cursorSensitivity",sensitivity);
		return;
	}

	// RVA: 0x3B8580 Offset: 0x3B7980 VA: 0x1803B8580
	public static void SetControllerSensitivity(float sensitivity)
	{
		// Ghidra: void PlayerPrefsMgr__SetControllerSensitivity(float sensitivity, MethodInfo *method)
		if (DAT_183441d0a == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4539/*"controllerSensitivity"*/);
			DAT_183441d0a = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity = sensitivity;
		Toybox_Port_PlatformPlayerPrefsManager__SetFloat("controllerSensitivity",sensitivity);
		return;
	}

	// RVA: 0x3BABB0 Offset: 0x3B9FB0 VA: 0x1803BABB0
	public static void SetSkipLevelUpStats(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetSkipLevelUpStats(bool isOn, MethodInfo *method)
		if (DAT_183441d0b == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8580/*"skipLevelUpStats"*/);
			DAT_183441d0b = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sSkipLevelUpStats = isOn;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("skipLevelUpStats",(uint)isOn);
		return;
	}

	// RVA: 0x3B9A60 Offset: 0x3B8E60 VA: 0x1803B9A60
	public static void SetHideBlood(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetHideBlood(bool isOn, MethodInfo *method)
		System_Collections_Generic_List_GridPieceInst__o *pSVar1;
		UnityEngine_Object_o *x;
		longlong *plVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		int64_t iVar6;
		BattleSaveData_o *pBVar7;
		int index;

		if (DAT_183441d0c == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_13474/*"hideBlood"*/);
			DAT_183441d0c = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sHideBlood = isOn;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("hideBlood",(uint)isOn);
		iVar5 = SceneMgr__GetCurScene();
		if (iVar5 != 3) {
			return;
		}
		index = 0;
		pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar7 != (BattleSaveData_o *)0x0) {
			while (pSVar1 = pBVar7->Pieces,pSVar1 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
				if (pSVar1->_size <= index) {
					return;
				}
				pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
				if (((pBVar7 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar7->Pieces,pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),iVar6 == 0)) break;
				x = *(UnityEngine_Object_o **)(iVar6 + 0x80);
				bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				if (bVar4) {
					plVar2 = *(longlong **)(iVar6 + 0x80);
					if (plVar2 == (longlong *)0x0) break;
					(**(code **)(*plVar2 + 0x218))(plVar2,*(undefined8 *)(*plVar2 + 0x220));
				}
				index = index + 1;
				pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar7 == (BattleSaveData_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3BB790 Offset: 0x3BAB90 VA: 0x1803BB790
	public static void SetVizColliders(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetVizColliders(bool isOn, MethodInfo *method)
		Player_o *pPVar1;
		PlayerCharController_array *pPVar2;
		PlayerCharController_o *this;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		uint uVar6;
		longlong lVar7;

		if (DAT_183441d0d == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15290/*"vizColliders"*/);
			DAT_183441d0d = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sVizColliders = isOn;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("vizColliders",(uint)isOn);
		iVar5 = SceneMgr__GetCurScene();
		if (iVar5 == 3) {
			pPVar1 = Player_TypeInfo->static_fields->I;
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar1,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				uVar6 = 0;
				lVar7 = 0x20;
				while( true ) {
					pPVar1 = Player_TypeInfo->static_fields->I;
					if ((pPVar1 == (Player_o *)0x0) || (pPVar2 = pPVar1->CharControllers, pPVar2 == (PlayerCharController_array *)0x0)) break;
					if (*(int *)&pPVar2->max_length <= (int)uVar6) {
						return;
					}
					pPVar1 = Player_TypeInfo->static_fields->I;
					if ((pPVar1 == (Player_o *)0x0) || (pPVar2 = pPVar1->CharControllers, pPVar2 == (PlayerCharController_array *)0x0)) break;
					if (*(uint *)&pPVar2->max_length <= uVar6) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					this = *(PlayerCharController_o **)((longlong)pPVar2->m_Items + lVar7 + -0x20);
					if (this == (PlayerCharController_o *)0x0) break;
					PlayerCharController__Init__ICF2(this);
					uVar6 = uVar6 + 1;
					lVar7 = lVar7 + 8;
				}
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
		}
		return;
	}

	// RVA: 0x3BA180 Offset: 0x3B9580 VA: 0x1803BA180
	public static void SetMuteAudioBackground(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetMuteAudioBackground(bool isOn, MethodInfo *method)
		if (DAT_183441d0e == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_1460/*"muteAudioBackground"*/);
			DAT_183441d0e = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sMuteAudioBackground = isOn;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("muteAudioBackground",(uint)isOn);
		return;
	}

	// RVA: 0x3BA050 Offset: 0x3B9450 VA: 0x1803BA050
	public static void SetLeftTouchStickRadius(float rad)
	{
		// Ghidra: void PlayerPrefsMgr__SetLeftTouchStickRadius(float rad, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;

		if (DAT_183441d0f == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17674/*"leftTouchStickRadius"*/);
			DAT_183441d0f = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sLeftTouchStickRadius = rad;
		Toybox_Port_PlatformPlayerPrefsManager__SetFloat("leftTouchStickRadius",rad);
		pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged;
		if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
		}
		return;
	}

	// RVA: 0x3BA6D0 Offset: 0x3B9AD0 VA: 0x1803BA6D0
	public static void SetRightTouchStickRadius(float rad)
	{
		// Ghidra: void PlayerPrefsMgr__SetRightTouchStickRadius(float rad, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;

		if (DAT_183441d10 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6586/*"rightTouchStickRadius"*/);
			DAT_183441d10 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sRightTouchStickRadius = rad;
		Toybox_Port_PlatformPlayerPrefsManager__SetFloat("rightTouchStickRadius",rad);
		pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged;
		if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
		}
		return;
	}

	// RVA: 0x3B9FA0 Offset: 0x3B93A0 VA: 0x1803B9FA0
	public static void SetLeftTouchStickFixed(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetLeftTouchStickFixed(bool isOn, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;

		if (DAT_183441d11 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17667/*"leftTouchStickFixed"*/);
			DAT_183441d11 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sFixLeftTouchStickPos = isOn;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("leftTouchStickFixed",(uint)isOn);
		pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged;
		if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
			return;
		}
		return;
	}

	// RVA: 0x3BA620 Offset: 0x3B9A20 VA: 0x1803BA620
	public static void SetRightTouchStickFixed(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetRightTouchStickFixed(bool isOn, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;

		if (DAT_183441d12 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6579/*"rightTouchStickFixed"*/);
			DAT_183441d12 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sFixRightTouchStickPos = isOn;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("rightTouchStickFixed",(uint)isOn);
		pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged;
		if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
			return;
		}
		return;
	}

	// RVA: 0x3BA3C0 Offset: 0x3B97C0 VA: 0x1803BA3C0
	public static void SetPref(string name, bool val)
	{
		// Ghidra: void PlayerPrefsMgr__SetPref(System_String_o *name, bool val, MethodInfo *method)
		Toybox_Port_PlatformPlayerPrefsManager__SetInt(name,(uint)val);
		return;
	}

	// RVA: 0x3BA3D0 Offset: 0x3B97D0 VA: 0x1803BA3D0
	public static void SetPref(string name, int val)
	{
		// Ghidra: void PlayerPrefsMgr__SetPref(System_String_o *name, int32_t val, MethodInfo *method)
		Toybox_Port_PlatformPlayerPrefsManager__SetInt(name,val);
		return;
	}

	// RVA: 0x3BA3B0 Offset: 0x3B97B0 VA: 0x1803BA3B0
	public static void SetPref(string name, float val)
	{
		// Ghidra: void PlayerPrefsMgr__SetPref(System_String_o *name, float val, MethodInfo *method)
		Toybox_Port_PlatformPlayerPrefsManager__SetFloat(name,val);
		return;
	}

	// RVA: 0x3B6EC0 Offset: 0x3B62C0 VA: 0x1803B6EC0
	public static bool GetPrefBool(string name, bool defaultVal = False)
	{
		// Ghidra: bool PlayerPrefsMgr__GetPrefBool(System_String_o *name, bool defaultVal, MethodInfo *method)
		int32_t iVar1;

		iVar1 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(name,(uint)defaultVal);
		return iVar1 == 1;
	}

	// RVA: 0x3B6EE0 Offset: 0x3B62E0 VA: 0x1803B6EE0
	public static int GetPrefInt(string name, int defaultVal = 0)
	{
		// Ghidra: int32_t PlayerPrefsMgr__GetPrefInt(System_String_o *name, int32_t defaultVal, MethodInfo *method)
		int32_t iVar1;

		iVar1 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(name,defaultVal);
		return iVar1;
	}

	// RVA: 0x3BB6A0 Offset: 0x3BAAA0 VA: 0x1803BB6A0
	public static void SetVSync(int vSync)
	{
		// Ghidra: void PlayerPrefsMgr__SetVSync(int32_t vSync, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;
		code *pcVar2;

		if (DAT_183441d13 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14730/*"vSync"*/);
			DAT_183441d13 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sVSync = vSync;
		UnityEngine_QualitySettings__set_vSyncCount(vSync);
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("vSync",PlayerPrefsMgr_TypeInfo->static_fields->sVSync);
		if (PlayerPrefsMgr_TypeInfo->static_fields->OnVSyncChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnVSyncChanged;
			if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
				return;
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		return;
	}

	// RVA: 0x3B8AC0 Offset: 0x3B7EC0 VA: 0x1803B8AC0
	public static void SetFullScreen(bool isFullScreen)
	{
		// Ghidra: void PlayerPrefsMgr__SetFullScreen(bool isFullScreen, MethodInfo *method)
		bool bVar1;
		System_String_o *key;
		int32_t iVar2;
		int32_t iVar3;
		Il2CppObject *msg;

		if (DAT_183441d14 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12256/*"fullScreen"*/);
			DAT_183441d14 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sFullScreen = isFullScreen;
		key = "fullScreen";
		bVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sFullScreen;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt(key,(uint)(bVar1 != false));
		iVar2 = UnityEngine_Screen__get_width();
		iVar3 = UnityEngine_Screen__get_height();
		if (DAT_183441d15 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7342/*"screenHeight"*/);
			FUN_1802b54c0();
			DAT_183441d15 = '\x01';
		}
		UnityEngine_Screen__get_width();
		UnityEngine_Screen__get_height();
		UnityEngine_Screen__SetResolution(iVar2,iVar3,PlayerPrefsMgr_TypeInfo->static_fields->sFullScreen);
		PlayerPrefsMgr_TypeInfo->static_fields->sScreenWidth = iVar2;
		PlayerPrefsMgr_TypeInfo->static_fields->sScreenHeight = iVar3;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("screenWidth",PlayerPrefsMgr_TypeInfo->static_fields->sScreenWidth);
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("screenHeight",PlayerPrefsMgr_TypeInfo->static_fields->sScreenHeight);
		iVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sScreenWidth;
		iVar3 = PlayerPrefsMgr_TypeInfo->static_fields->sScreenHeight;
		if (DAT_183441d16 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188_TypeInfo);
			DAT_183441d16 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		*(int32_t *)&msg[1].monitor = iVar2;
		*(int32_t *)((longlong)&msg[1].monitor + 4) = iVar3;
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	// RVA: 0x3BA480 Offset: 0x3B9880 VA: 0x1803BA480
	public static void SetResolution(int width, int height)
	{
		// Ghidra: void PlayerPrefsMgr__SetResolution(int32_t width, int32_t height, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;
		Il2CppObject *msg;

		if (DAT_183441d15 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7342/*"screenHeight"*/);
			FUN_1802b54c0();
			DAT_183441d15 = '\x01';
		}
		UnityEngine_Screen__get_width();
		UnityEngine_Screen__get_height();
		UnityEngine_Screen__SetResolution(width,height,PlayerPrefsMgr_TypeInfo->static_fields->sFullScreen);
		PlayerPrefsMgr_TypeInfo->static_fields->sScreenWidth = width;
		PlayerPrefsMgr_TypeInfo->static_fields->sScreenHeight = height;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("screenWidth",PlayerPrefsMgr_TypeInfo->static_fields->sScreenWidth);
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("screenHeight",PlayerPrefsMgr_TypeInfo->static_fields->sScreenHeight);
		iVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sScreenWidth;
		iVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sScreenHeight;
		if (DAT_183441d16 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188_TypeInfo);
			DAT_183441d16 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		*(int32_t *)&msg[1].monitor = iVar1;
		*(int32_t *)((longlong)&msg[1].monitor + 4) = iVar2;
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(PlayerPrefsMgr.<_WaitAndRefreshUIScale>d__188))]
	// RVA: 0x3BBC40 Offset: 0x3BB040 VA: 0x1803BBC40
	private static IEnumerator<float> _WaitAndRefreshUIScale(int tgtWidth, int tgtHeight)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PlayerPrefsMgr___WaitAndRefreshUIScale(int32_t tgtWidth, int32_t tgtHeight, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441d16 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188_TypeInfo);
			DAT_183441d16 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(int32_t *)&msg[1].monitor = tgtWidth;
		*(undefined4 *)&msg[1].klass = 0;
		*(int32_t *)((longlong)&msg[1].monitor + 4) = tgtHeight;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3B7DA0 Offset: 0x3B71A0 VA: 0x1803B7DA0
	public static void RefreshUIScale()
	{
		// Ghidra: void PlayerPrefsMgr__RefreshUIScale(MethodInfo *method)
		int iVar1;
		int32_t iVar2;
		int32_t iVar3;
		System_String_o *pSVar4;
		System_String_o *str3;
		float fVar5;
		float this;
		double dVar6;

		if (DAT_183441d17 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4250/*"UI Scale = "*/);
			FUN_1802b54c0();
			DAT_183441d17 = '\x01';
		}
		iVar2 = UnityEngine_Screen__get_height();
		iVar3 = UnityEngine_Screen__get_width();
		PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio = (float)iVar2 / (float)iVar3;
		iVar2 = UnityEngine_Screen__get_height();
		if (DAT_183441c97 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c97 = '\x01';
		}
		dVar6 = (double)FUN_18034a680((double)((float)iVar2 / 360.0));
		PlayerPrefsMgr_TypeInfo->static_fields->sUIScale = (int)dVar6;
		if (PlayerPrefsMgr_TypeInfo->static_fields->sUIScale < 1) {
			PlayerPrefsMgr_TypeInfo->static_fields->sUIScale = 1;
		}
		fVar5 = VizUtl__GetPixelPerfectSize(1.0,0.67);
		PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale = fVar5;
		PlayerPrefsMgr_TypeInfo->static_fields->sSmallestFontScale = PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale;
		pSVar4 = System_Int32__ToString((int)PlayerPrefsMgr_TypeInfo->static_fields + 0x1c);
		str3 = System_Single__ToString(this);
		pSVar4 = System_String__Concat("UI Scale = ",pSVar4,"/",str3);
		UnityEngine_Debug__Log((Il2CppObject *)pSVar4);
		if (PlayerPrefsMgr_TypeInfo->static_fields->sUIScale == 1) {
			PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale = 1.0;
			PlayerPrefsMgr_TypeInfo->static_fields->sSmallestFontScale = PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale;
			return;
		}
		iVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sUIScale;
		if (iVar1 == (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * 3) {
			PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale = 0.3333333;
			PlayerPrefsMgr_TypeInfo->static_fields->sSmallestFontScale = 0.6666667;
			return;
		}
		if ((*(byte *)&PlayerPrefsMgr_TypeInfo->static_fields->sUIScale & 1) != 0) {
			PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale = PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale;
			return;
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale = 0.5;
		PlayerPrefsMgr_TypeInfo->static_fields->sSmallestFontScale = 0.5;
		return;
	}

	// RVA: 0x3BAAD0 Offset: 0x3B9ED0 VA: 0x1803BAAD0
	public static void SetShowVersion(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetShowVersion(bool isOn, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;
		code *pcVar2;
		System_String_o *key;

		if (DAT_183441d18 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14954/*"versionText"*/);
			DAT_183441d18 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sShowVersionText = isOn;
		key = "versionText";
		Toybox_Port_PlatformPlayerPrefsManager__SetInt(key,(uint)isOn);
		if (PlayerPrefsMgr_TypeInfo->static_fields->OnShowVersionTextChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnShowVersionTextChanged;
			if (pDVar1 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
		}
		return;
	}

	// RVA: 0x3B82C0 Offset: 0x3B76C0 VA: 0x1803B82C0
	public static void SetBatterySaver(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetBatterySaver(bool isOn, MethodInfo *method)
		int32_t value;
		DelegateUtl_NoArgsEvent_o *pDVar1;
		code *pcVar2;
		System_String_o *key;
		int32_t value_00;

		if (DAT_183441d19 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_1030/*"batterySaver"*/);
			DAT_183441d19 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sBatterySaver = isOn;
		key = "batterySaver";
		Toybox_Port_PlatformPlayerPrefsManager__SetInt(key,(uint)isOn);
		PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom = !isOn;
		PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette = !isOn;
		PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr = !isOn;
		PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl = 2;
		value_00 = 0x1e;
		if (PlayerPrefsMgr_TypeInfo->static_fields->sBatterySaver == false) {
			value_00 = 0x3c;
		}
		if (DAT_183441cfd == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12137/*"fps"*/);
			DAT_183441cfd = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS = value_00;
		value = PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS;
		UnityEngine_Application__set_targetFrameRate(value);
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("fps",value_00);
		if (PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged;
			if (pDVar1 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
		}
		pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
		if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
		}
		return;
	}

	// RVA: 0x3B9C20 Offset: 0x3B9020 VA: 0x1803B9C20
	public static void SetHideUI(HideUIMode mode)
	{
		// Ghidra: void PlayerPrefsMgr__SetHideUI(int32_t mode, MethodInfo *method)
		InGameUI_o *pIVar1;
		UnityEngine_RectTransform_o *pUVar2;
		UnityEngine_Canvas_o *this;
		GameBallPreview_o *__this_00;
		BaseUI_o *pBVar3;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		UnityEngine_GameObject_o *pUVar7;
		UnityEngine_GameObject_o *__this_01;
		MainMenuUI_o *__this_02;

		if (DAT_183441d1a == '\0') {
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&GameBallPreview_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&MainMenuUI_TypeInfo);
			FUN_1802b54c0();
			DAT_183441d1a = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sHideUI = mode;
		iVar6 = SceneMgr__GetCurScene();
		if (iVar6 == 1) {
			__this_02 = MainMenuUI_TypeInfo->static_fields->I;
		}
		else {
			if (iVar6 != 2) {
				if (iVar6 != 3) {
					return;
				}
				pIVar1 = InGameUI_TypeInfo->static_fields->I;
				if ((pIVar1 == (InGameUI_o *)0x0) || (pUVar2 = pIVar1->WrapperLeft, pUVar2 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1803b9f99;
				pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
				if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803b9f99;
				UnityEngine_GameObject__SetActive(pUVar7,mode == 0 || mode == 3);
				pIVar1 = InGameUI_TypeInfo->static_fields->I;
				if ((pIVar1 == (InGameUI_o *)0x0) || (pUVar2 = pIVar1->WrapperRight, pUVar2 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1803b9f99;
				pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
				pIVar1 = InGameUI_TypeInfo->static_fields->I;
				if ((pIVar1 == (InGameUI_o *)0x0) || (((pUVar2 = pIVar1->WrapperLeft, pUVar2 == (UnityEngine_RectTransform_o *)0x0 || (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2),__this_01 == (UnityEngine_GameObject_o *)0x0)) || (bVar5 = UnityEngine_GameObject__get_activeSelf(__this_01),pUVar7 == (UnityEngine_GameObject_o *)0x0)))) goto LAB_1803b9f99;
				UnityEngine_GameObject__SetActive(pUVar7,bVar5);
				pIVar1 = InGameUI_TypeInfo->static_fields->I;
				if ((pIVar1 == (InGameUI_o *)0x0) || (pUVar2 = pIVar1->XfmAimCursor, pUVar2 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1803b9f99;
				pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
				if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803b9f99;
				UnityEngine_GameObject__SetActive(pUVar7,mode == 0 || mode == 2);
				pIVar1 = InGameUI_TypeInfo->static_fields->I;
				if ((pIVar1 == (InGameUI_o *)0x0) || (this = pIVar1->CvsNoScale, this == (UnityEngine_Canvas_o *)0x0)) goto LAB_1803b9f99;
				pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803b9f99;
				UnityEngine_GameObject__SetActive(pUVar7,mode == 0 || mode == 3);
				__this_00 = GameBallPreview_TypeInfo->static_fields->I;
				if (__this_00 == (GameBallPreview_o *)0x0) goto LAB_1803b9f99;
				pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
				if (PlayerPrefsMgr_TypeInfo->static_fields->sHideUI == 0) {
	LAB_1803b9ef2:
					bVar5 = true;
				}
				else {
					if (PlayerPrefsMgr_TypeInfo->static_fields->sHideUI == 2) goto LAB_1803b9ef2;
					bVar5 = PlayerPrefsMgr_TypeInfo->static_fields->sHideUI == 4;
				}
				if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803b9f99;
				goto LAB_1803b9f6e;
			}
			pBVar3 = BaseUI_TypeInfo->static_fields->I;
			if ((pBVar3 == (BaseUI_o *)0x0) || (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar3),pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803b9f99;
			UnityEngine_GameObject__SetActive(pUVar7,mode == 0);
			pBVar3 = BaseUI_TypeInfo->static_fields->I;
			if (pBVar3 == (BaseUI_o *)0x0) goto LAB_1803b9f99;
			__this_02 = (MainMenuUI_o *)pBVar3->CvsNoScale;
		}
		if ((__this_02 == (MainMenuUI_o *)0x0) || (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_02),pUVar7 == (UnityEngine_GameObject_o *)0x0)) {
	LAB_1803b9f99:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		bVar5 = mode == 0;
	LAB_1803b9f6e:
		UnityEngine_GameObject__SetActive(pUVar7,bVar5);
		return;
	}

	// RVA: 0x3BAFE0 Offset: 0x3BA3E0 VA: 0x1803BAFE0
	public static void SetTwitchPollLen(float len)
	{
		// Ghidra: void PlayerPrefsMgr__SetTwitchPollLen(float len, MethodInfo *method)
		if (DAT_183441d1b == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12616/*"twitchPollLen"*/);
			DAT_183441d1b = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen = len;
		Toybox_Port_PlatformPlayerPrefsManager__SetFloat("twitchPollLen",len);
		return;
	}

	// RVA: 0x3BACE0 Offset: 0x3BA0E0 VA: 0x1803BACE0
	public static void SetTwitchCharPoll(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetTwitchCharPoll(bool isOn, MethodInfo *method)
		if (DAT_183441d1c == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12574/*"twitchCharPoll"*/);
			DAT_183441d1c = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sTwitchCharPoll = isOn;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("twitchCharPoll",(uint)isOn);
		return;
	}

	// RVA: 0x3BAEE0 Offset: 0x3BA2E0 VA: 0x1803BAEE0
	public static void SetTwitchLvlUpPoll(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetTwitchLvlUpPoll(bool isOn, MethodInfo *method)
		if (DAT_183441d1d == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12602/*"twitchLvlUpPoll"*/);
			DAT_183441d1d = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sTwitchLvlUpPoll = isOn;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("twitchLvlUpPoll",(uint)isOn);
		return;
	}

	// RVA: 0x3BADE0 Offset: 0x3BA1E0 VA: 0x1803BADE0
	public static void SetTwitchEvoPoll(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetTwitchEvoPoll(bool isOn, MethodInfo *method)
		if (DAT_183441d1e == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12588/*"twitchEvoPoll"*/);
			DAT_183441d1e = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEvoPoll = isOn;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("twitchEvoPoll",(uint)isOn);
		return;
	}

	// RVA: 0x3BAE60 Offset: 0x3BA260 VA: 0x1803BAE60
	public static void SetTwitchFusionPoll(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetTwitchFusionPoll(bool isOn, MethodInfo *method)
		if (DAT_183441d1f == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12595/*"twitchFusionPoll"*/);
			DAT_183441d1f = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sTwitchFusionPoll = isOn;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("twitchFusionPoll",(uint)isOn);
		return;
	}

	// RVA: 0x3BB060 Offset: 0x3BA460 VA: 0x1803BB060
	public static void SetTwitchPositiveEventPoll(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetTwitchPositiveEventPoll(bool isOn, MethodInfo *method)
		if (DAT_183441d20 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12623/*"twitchPositiveEvents"*/);
			DAT_183441d20 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPositiveEvents = isOn;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("twitchPositiveEvents",(uint)isOn);
		return;
	}

	// RVA: 0x3BAF60 Offset: 0x3BA360 VA: 0x1803BAF60
	public static void SetTwitchNegativeEventPoll(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetTwitchNegativeEventPoll(bool isOn, MethodInfo *method)
		if (DAT_183441d21 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12609/*"twitchNegativeEvents"*/);
			DAT_183441d21 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sTwitchNegativeEvents = isOn;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("twitchNegativeEvents",(uint)isOn);
		return;
	}

	// RVA: 0x3BAD60 Offset: 0x3BA160 VA: 0x1803BAD60
	public static void SetTwitchEventCooldown(float len)
	{
		// Ghidra: void PlayerPrefsMgr__SetTwitchEventCooldown(float len, MethodInfo *method)
		if (DAT_183441d22 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12581/*"twitchEventCooldown"*/);
			DAT_183441d22 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEventCooldown = len;
		Toybox_Port_PlatformPlayerPrefsManager__SetFloat("twitchEventCooldown",len);
		return;
	}

	// RVA: 0x3B8A10 Offset: 0x3B7E10 VA: 0x1803B8A10
	public static void SetFullGameUnlocked(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetFullGameUnlocked(bool isOn, MethodInfo *method)
		if (DAT_183441d23 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3078/*"cheatUnlockFullGame"*/);
			DAT_183441d23 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sMobileUnlockFullGame = isOn;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("cheatUnlockFullGame",(uint)isOn);
		if (isOn) {
			PlayerPrefsMgr_TypeInfo->static_fields->sCheatMobileLocked = false;
		}
		return;
	}

	// RVA: 0x3B8500 Offset: 0x3B7900 VA: 0x1803B8500
	public static void SetCloudSavesEnabled(bool isOn)
	{
		// Ghidra: void PlayerPrefsMgr__SetCloudSavesEnabled(bool isOn, MethodInfo *method)
		if (DAT_183441d24 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3412/*"cloudSaveEnabled"*/);
			DAT_183441d24 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sCloudSavesEnabled = isOn;
		Toybox_Port_PlatformPlayerPrefsManager__SetInt("cloudSaveEnabled",(uint)isOn);
		return;
	}

	// RVA: 0x3B6F60 Offset: 0x3B6360 VA: 0x1803B6F60
	public static bool IsTablet()
	{
		// Ghidra: bool PlayerPrefsMgr__IsTablet(MethodInfo *method)
		if (DAT_183441d25 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183441d25 = '\x01';
		}
		return 0.65 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio;
	}

	// RVA: 0x3BBCB0 Offset: 0x3BB0B0 VA: 0x1803BBCB0
	private static void .cctor()
	{
		// Ghidra: void PlayerPrefsMgr___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Single_array *pSVar4;
		uint uVar5;

		if (DAT_183441d26 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&float___TypeInfo);
			FUN_1802b54c0(&StringLiteral_6177/*"default"*/);
			DAT_183441d26 = '\x01';
		}
		PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot = 1;
		PlayerPrefsMgr_TypeInfo->static_fields->sVolSound = 1.0;
		pSVar4 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,0xb);
		PlayerPrefsMgr_TypeInfo->static_fields->sVolSFXBus = pSVar4;
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->sVolSFXBus,pSVar4);
		PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic = 1.0;
		PlayerPrefsMgr_TypeInfo->static_fields->sFullScreen = false;
		PlayerPrefsMgr_TypeInfo->static_fields->sShowVersionText = false;
		PlayerPrefsMgr_TypeInfo->static_fields->sHideUI = 0;
		PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed = 1.0;
		PlayerPrefsMgr_TypeInfo->static_fields->sAutofire = false;
		PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps = false;
		PlayerPrefsMgr_TypeInfo->static_fields->sDisableChanting = false;
		PlayerPrefsMgr_TypeInfo->static_fields->sSimplifyGraphics = false;
		PlayerPrefsMgr_TypeInfo->static_fields->sDisableDamageNumbers = false;
		PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions = false;
		PlayerPrefsMgr_TypeInfo->static_fields->sMobileUnlockFullGame = false;
		PlayerPrefsMgr_TypeInfo->static_fields->sCheatMobileLocked = false;
		PlayerPrefsMgr_TypeInfo->static_fields->sMobileDebugEnabled = false;
		PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen = false;
		PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen = 5.0;
		PlayerPrefsMgr_TypeInfo->static_fields->sGameLanguage = "default";
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->sGameLanguage >> 0xc);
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
}

// Namespace: 
[CompilerGenerated]
private sealed class PlayerPrefsMgr.<_WaitAndRefreshUIScale>d__188 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 82
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public int tgtWidth; // 0x18
	public int tgtHeight; // 0x1C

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

	// RVA: 0x3BEE20 Offset: 0x3BE220 VA: 0x1803BEE20 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188__MoveNext(PlayerPrefsMgr___WaitAndRefreshUIScale_d__188_o *this, MethodInfo *method)
		int iVar1;
		DelegateUtl_NoArgsEvent_o *pDVar2;
		code *pcVar3;
		undefined uVar4;
		int32_t iVar5;

		if (DAT_183441d27 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4257/*"UI Scale refreshed"*/);
			DAT_183441d27 = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		if ((iVar1 != 1) && (iVar1 != 2)) {
			return false;
		}
		this->__1__state = -1;
		iVar5 = UnityEngine_Screen__get_width();
		if ((iVar5 != this->tgtWidth) || (iVar5 = UnityEngine_Screen__get_height(), iVar5 != this->tgtHeight)) {
			this->__1__state = 2;
			this->__2__current = 0.0;
			return true;
		}
		UnityEngine_Debug__Log((Il2CppObject *)"UI Scale refreshed");
		PlayerPrefsMgr__RefreshUIScale();
		if (PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged == (DelegateUtl_NoArgsEvent_o *)0x0) {
			return false;
		}
		pDVar2 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		if (pDVar2 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		(*(code *)pDVar2->super.super.invoke_impl)(pDVar2->super.super.method_code,pDVar2->super.super.method);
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
	// RVA: 0x3BEF60 Offset: 0x3BE360 VA: 0x1803BEF60 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188__System_Collections_IEnumerator_Reset(PlayerPrefsMgr___WaitAndRefreshUIScale_d__188_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188_System_Collections_IEnumerator_Reset__);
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
