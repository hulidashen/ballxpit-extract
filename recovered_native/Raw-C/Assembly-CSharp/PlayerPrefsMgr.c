/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PlayerPrefsMgr :: public static void OnBeforeSceneLoadRuntimeMethod() { } | RVA 0x3B6FC0 | VA 0x1803B6FC0 | Ghidra 函数: PlayerPrefsMgr$$OnBeforeSceneLoadRuntimeMethod ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__OnBeforeSceneLoadRuntimeMethod(MethodInfo *method)

{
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
    FUN_1802b54c0(&StringLiteral_12574);
    FUN_1802b54c0(&StringLiteral_12602);
    FUN_1802b54c0(&StringLiteral_11955);
    FUN_1802b54c0(&StringLiteral_18449);
    FUN_1802b54c0(&StringLiteral_12928);
    FUN_1802b54c0(&StringLiteral_15311);
    FUN_1802b54c0(&StringLiteral_6863);
    FUN_1802b54c0(&StringLiteral_12452);
    FUN_1802b54c0(&StringLiteral_14464);
    FUN_1802b54c0(&StringLiteral_15325);
    FUN_1802b54c0(&StringLiteral_15318);
    FUN_1802b54c0(&StringLiteral_15290);
    FUN_1802b54c0(&StringLiteral_12623);
    FUN_1802b54c0(&StringLiteral_8692);
    FUN_1802b54c0(&StringLiteral_12595);
    FUN_1802b54c0(&StringLiteral_3195);
    FUN_1802b54c0(&StringLiteral_6177);
    FUN_1802b54c0(&StringLiteral_13474);
    FUN_1802b54c0(&StringLiteral_569);
    FUN_1802b54c0(&StringLiteral_15136);
    FUN_1802b54c0(&StringLiteral_5498);
    FUN_1802b54c0(&StringLiteral_7342);
    FUN_1802b54c0(&StringLiteral_6870);
    FUN_1802b54c0(&StringLiteral_8328);
    FUN_1802b54c0(&StringLiteral_12588);
    FUN_1802b54c0(&StringLiteral_5844);
    FUN_1802b54c0(&StringLiteral_14954);
    FUN_1802b54c0(&StringLiteral_5099);
    FUN_1802b54c0(&StringLiteral_7356);
    FUN_1802b54c0(&StringLiteral_1322);
    FUN_1802b54c0(&StringLiteral_6898);
    FUN_1802b54c0(&StringLiteral_7153);
    FUN_1802b54c0(&StringLiteral_15199);
    FUN_1802b54c0(&StringLiteral_14730);
    FUN_1802b54c0(&StringLiteral_17296);
    FUN_1802b54c0(&StringLiteral_12609);
    FUN_1802b54c0(&StringLiteral_12581);
    FUN_1802b54c0(&StringLiteral_1326);
    FUN_1802b54c0(&StringLiteral_12616);
    FUN_1802b54c0(&StringLiteral_4626);
    FUN_1802b54c0(&StringLiteral_4539);
    FUN_1802b54c0(&StringLiteral_1460);
    FUN_1802b54c0(&StringLiteral_8580);
    DAT_183441cea = '\x01';
  }
  UStack_58 = (UnityEngine_Resolution_Fields)ZEXT816(0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  PlayerPrefsMgr__RefreshUIScale((MethodInfo *)0x0);
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_7153,1,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot = iVar4;
  fVar11 = Toybox_Port_PlatformPlayerPrefsManager__GetFloat
                     (StringLiteral_15325,1.0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sVolSound = fVar11;
  fVar11 = Toybox_Port_PlatformPlayerPrefsManager__GetFloat
                     (StringLiteral_15311,1.0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic = fVar11;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_14464,1,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake = iVar4 == 1;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_8328,0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sShowFPS = iVar4 == 1;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_15136,1,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sUseVibration = iVar4 == 1;
  pUVar5 = &UnityEngine_Screen__get_currentResolution
                      ((UnityEngine_Resolution_o *)&SStack_48,(MethodInfo *)0x0)->fields;
  UStack_58 = *pUVar5;
  iVar4 = UnityEngine_Resolution__get_refreshRate
                    ((UnityEngine_Resolution_o *)&UStack_58,(MethodInfo *)0x0);
  if (iVar4 < 1) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS = 0x3c;
  }
  else {
    pUVar5 = &UnityEngine_Screen__get_currentResolution
                        ((UnityEngine_Resolution_o *)&SStack_48,(MethodInfo *)0x0)->fields;
    UStack_58 = *pUVar5;
    iVar4 = UnityEngine_Resolution__get_refreshRate
                      ((UnityEngine_Resolution_o *)&UStack_58,(MethodInfo *)0x0);
    if (0x78 < iVar4) {
      iVar4 = 0x78;
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS = iVar4;
  }
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_12928,0,(MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  PlayerPrefsMgr__SetGraphicsPreset(iVar4,(MethodInfo *)0x0);
  if (PlayerPrefsMgr_TypeInfo->static_fields->sGraphicsPreset == 3) {
    iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_1326,1,(MethodInfo *)0x0);
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom = iVar4 == 1;
    iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_15199,1,(MethodInfo *)0x0);
    PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette = iVar4 == 1;
    iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_5099,1,(MethodInfo *)0x0);
    PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT = iVar4 == 1;
    iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_3195,1,(MethodInfo *)0x0);
    PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr = iVar4 == 1;
    iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_18449,1,(MethodInfo *)0x0);
    PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl = iVar4;
  }
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_11955,0,(MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sFontType = iVar4;
  fVar11 = Toybox_Port_PlatformPlayerPrefsManager__GetFloat
                     (StringLiteral_12452,1.5,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed = fVar11;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_14954,0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sShowVersionText = iVar4 == 1;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_14730,1,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sVSync = iVar4;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_569,0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sAutofire = iVar4 == 1;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_4626,0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps = iVar4 == 1;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_6863,0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sDisableChanting = iVar4 == 1;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_5844,0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing = iVar4 == 1;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_6870,0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sDisableDamageNumbers = iVar4 == 1;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_8692,0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions = iVar4 == 1;
  PlayerPrefsMgr_TypeInfo->static_fields->sUseSystemCursor = true;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_1322,0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sMoveMouseCursorWithMovement = iVar4 == 1;
  fVar11 = Toybox_Port_PlatformPlayerPrefsManager__GetFloat
                     (StringLiteral_5498,1.0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sCursorSensitivity = fVar11;
  fVar11 = Toybox_Port_PlatformPlayerPrefsManager__GetFloat
                     (StringLiteral_4539,1.0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity = fVar11;
  pSVar6 = Toybox_Port_PlatformPlayerPrefsManager__GetString
                     (StringLiteral_17296,StringLiteral_6177,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sGameLanguage = pSVar6;
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->sGameLanguage);
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_6898,0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sDisableSwirling = iVar4 == 1;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_13474,0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sHideBlood = iVar4 == 1;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_15290,0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sVizColliders = iVar4 == 1;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_8580,0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sSkipLevelUpStats = iVar4 == 1;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_1460,0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sMuteAudioBackground = iVar4 == 1;
  fVar11 = Toybox_Port_PlatformPlayerPrefsManager__GetFloat
                     (StringLiteral_12616,15.0,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen = fVar11;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_12574,1,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sTwitchCharPoll = iVar4 == 1;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_12602,1,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sTwitchLvlUpPoll = iVar4 == 1;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_12588,1,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEvoPoll = iVar4 == 1;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_12595,1,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sTwitchFusionPoll = iVar4 == 1;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_12623,1,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPositiveEvents = iVar4 == 1;
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_12609,1,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sTwitchNegativeEvents = iVar4 == 1;
  fVar11 = Toybox_Port_PlatformPlayerPrefsManager__GetFloat
                     (StringLiteral_12581,120.0,(MethodInfo *)0x0);
  uVar9 = 0;
  lVar10 = 0x20;
  PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEventCooldown = fVar11;
  do {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    pSVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sVolSFXBus;
    SStack_48.klass = (System_Enum_c *)SFXBusType_TypeInfo;
    SStack_48.monitor = (void *)0xffffffffffffffff;
    uStack_38 = uVar9;
    pSVar6 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
    pSVar6 = System_String__Concat(StringLiteral_15318,pSVar6,(MethodInfo *)0x0);
    fVar11 = Toybox_Port_PlatformPlayerPrefsManager__GetFloat(pSVar6,1.0,(MethodInfo *)0x0);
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
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_QualitySettings__set_vSyncCount
            (PlayerPrefsMgr_TypeInfo->static_fields->sVSync,(MethodInfo *)0x0);
  iVar4 = PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS;
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Application__set_targetFrameRate(iVar4,(MethodInfo *)0x0);
  pUVar7 = UnityEngine_Screen__get_safeArea((UnityEngine_Rect_o *)&SStack_48,(MethodInfo *)0x0);
  fVar11 = (pUVar7->fields).m_YMin;
  fVar13 = (pUVar7->fields).m_Width;
  fVar12 = (pUVar7->fields).m_Height;
  pPVar8 = PlayerPrefsMgr_TypeInfo->static_fields;
  (pPVar8->sScreenSafeArea).fields.m_XMin = (pUVar7->fields).m_XMin;
  (pPVar8->sScreenSafeArea).fields.m_YMin = fVar11;
  (pPVar8->sScreenSafeArea).fields.m_Width = fVar13;
  (pPVar8->sScreenSafeArea).fields.m_Height = fVar12;
  fVar11 = (PlayerPrefsMgr_TypeInfo->static_fields->sScreenSafeArea).fields.m_XMin;
  iVar4 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
  fVar13 = (float)iVar4 -
           ((PlayerPrefsMgr_TypeInfo->static_fields->sScreenSafeArea).fields.m_Width +
           (PlayerPrefsMgr_TypeInfo->static_fields->sScreenSafeArea).fields.m_XMin);
  if (fVar13 < fVar11) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    pPVar8 = PlayerPrefsMgr_TypeInfo->static_fields;
    fVar11 = (((pPVar8->sScreenSafeArea).fields.m_Width + (pPVar8->sScreenSafeArea).fields.m_XMin) -
             (fVar11 - fVar13)) - (pPVar8->sScreenSafeArea).fields.m_XMin;
  }
  else {
    if (fVar13 <= fVar11) goto LAB_1803b7be5;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    pPVar8 = PlayerPrefsMgr_TypeInfo->static_fields;
    fVar11 = (fVar13 - fVar11) + (pPVar8->sScreenSafeArea).fields.m_XMin;
    fVar13 = (pPVar8->sScreenSafeArea).fields.m_Width;
    fVar12 = (pPVar8->sScreenSafeArea).fields.m_XMin;
    (pPVar8->sScreenSafeArea).fields.m_XMin = fVar11;
    fVar11 = (fVar13 + fVar12) - fVar11;
  }
  (pPVar8->sScreenSafeArea).fields.m_Width = fVar11;
LAB_1803b7be5:
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pPVar8 = PlayerPrefsMgr_TypeInfo->static_fields;
  fVar11 = (pPVar8->sScreenSafeArea).fields.m_Width;
  fVar13 = (pPVar8->sScreenSafeArea).fields.m_XMin;
  fVar12 = (pPVar8->sScreenSafeArea).fields.m_XMin * 0.5;
  (pPVar8->sScreenSafeArea).fields.m_XMin = fVar12;
  (pPVar8->sScreenSafeArea).fields.m_Width = (fVar11 + fVar13) - fVar12;
  pPVar8 = PlayerPrefsMgr_TypeInfo->static_fields;
  (pPVar8->sScreenSafeArea).fields.m_Width =
       ((pPVar8->sScreenSafeArea).fields.m_Width + (pPVar8->sScreenSafeArea).fields.m_XMin +
       (pPVar8->sScreenSafeArea).fields.m_XMin) - (pPVar8->sScreenSafeArea).fields.m_XMin;
  PlayerPrefsMgr__SetGameLanguage
            (PlayerPrefsMgr_TypeInfo->static_fields->sGameLanguage,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen = false;
  bVar3 = SteamManager__get_Initialized((MethodInfo *)0x0);
  if (bVar3) {
    bVar3 = Steamworks_SteamUtils__IsSteamRunningOnSteamDeck((MethodInfo *)0x0);
    if (bVar3) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen = true;
    }
  }
  bVar3 = UnityEngine_Screen__get_fullScreen((MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sFullScreen = bVar3;
  iVar4 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_7356,iVar4,(MethodInfo *)0x0)
  ;
  PlayerPrefsMgr_TypeInfo->static_fields->sScreenWidth = iVar4;
  iVar4 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  iVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(StringLiteral_7342,iVar4,(MethodInfo *)0x0)
  ;
  PlayerPrefsMgr_TypeInfo->static_fields->sScreenHeight = iVar4;
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetSaveSlot(int slot) { } | RVA 0x3BA780 | VA 0x1803BA780 | Ghidra 函数: PlayerPrefsMgr$$SetSaveSlot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetSaveSlot(int32_t slot,MethodInfo *method)

{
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
    FUN_1802b54c0(&StringLiteral_7153);
    DAT_183441ceb = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot = slot;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_7153,slot,(MethodInfo *)0x0);
  Toybox_Port_PlatformPlayerPrefsManager__Save((MethodInfo *)0x0);
  if (PlayerPrefsMgr_TypeInfo->static_fields->OnSaveSlotChanged != (DelegateUtl_NoArgsEvent_o *)0x0)
  {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnSaveSlotChanged;
    if (pDVar1 == (DelegateUtl_NoArgsEvent_o *)0x0) goto LAB_1803ba9b8;
    (*(code *)(pDVar1->fields).super.super.invoke_impl)((pDVar1->fields).super.super.method_code);
  }
  if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AchMgr_TypeInfo);
  }
  pAVar2 = AchMgr_TypeInfo->static_fields->I;
  if (pAVar2 != (AchMgr_o *)0x0) {
    AchMgr__CheckEncyclopediaAch(pAVar2,(MethodInfo *)0x0);
    pAVar2 = AchMgr_TypeInfo->static_fields->I;
    if (pAVar2 != (AchMgr_o *)0x0) {
      AchMgr__Check50BlueprintsAch(pAVar2,(MethodInfo *)0x0);
      pAVar2 = AchMgr_TypeInfo->static_fields->I;
      if (pAVar2 != (AchMgr_o *)0x0) {
        bVar7 = AchMgr__ShouldCheckAch(pAVar2,0x39,(MethodInfo *)0x0);
        if (!bVar7) {
          return;
        }
        pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
        if (pBVar3 != (BuildingMgr_o *)0x0) {
          BuildingMgr__CalculateBonuses(pBVar3,(MethodInfo *)0x0);
          pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
          if (pBVar3 != (BuildingMgr_o *)0x0) {
            pSVar4 = (pBVar3->fields).BonusStats;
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
              if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AchMgr_TypeInfo);
              }
              pAVar2 = AchMgr_TypeInfo->static_fields->I;
              if (pAVar2 != (AchMgr_o *)0x0) {
                AchMgr__Earn(pAVar2,0x39,(MethodInfo *)0x0);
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

/* ==================== PlayerPrefsMgr :: public static void SetUseScreenShake(bool use) { } | RVA 0x3BB380 | VA 0x1803BB380 | Ghidra 函数: PlayerPrefsMgr$$SetUseScreenShake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetUseScreenShake(bool use,MethodInfo *method)

{
  bool bVar1;
  System_String_o *key;
  
  if (DAT_183441cec == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14464);
    DAT_183441cec = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake = use;
  key = StringLiteral_14464;
  bVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(key,(uint)(bVar1 != false),(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetDisableSwirling(bool use) { } | RVA 0x3B8770 | VA 0x1803B8770 | Ghidra 函数: PlayerPrefsMgr$$SetDisableSwirling ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetDisableSwirling(bool use,MethodInfo *method)

{
  bool bVar1;
  System_String_o *key;
  
  if (DAT_183441ced == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6898);
    DAT_183441ced = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sDisableSwirling = use;
  key = StringLiteral_6898;
  bVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sDisableSwirling;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(key,(uint)(bVar1 != false),(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetShowFPS(bool show) { } | RVA 0x3BA9D0 | VA 0x1803BA9D0 | Ghidra 函数: PlayerPrefsMgr$$SetShowFPS ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetShowFPS(bool show,MethodInfo *method)

{
  bool bVar1;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  code *pcVar3;
  System_String_o *key;
  
  if (DAT_183441cee == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8328);
    DAT_183441cee = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sShowFPS = show;
  key = StringLiteral_8328;
  bVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sShowFPS;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(key,(uint)(bVar1 != false),(MethodInfo *)0x0);
  if (PlayerPrefsMgr_TypeInfo->static_fields->OnShowFPSChanged != (DelegateUtl_NoArgsEvent_o *)0x0)
  {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pDVar2 = PlayerPrefsMgr_TypeInfo->static_fields->OnShowFPSChanged;
    if (pDVar2 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    (*(code *)(pDVar2->fields).super.super.invoke_impl)
              ((pDVar2->fields).super.super.method_code,(pDVar2->fields).super.super.method);
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetVolSound(float vol) { } | RVA 0x3BBB50 | VA 0x1803BBB50 | Ghidra 函数: PlayerPrefsMgr$$SetVolSound ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetVolSound(float vol,MethodInfo *method)

{
  AudioMgr_o *__this;
  code *pcVar1;
  
  if (DAT_183441cef == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15325);
    DAT_183441cef = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sVolSound = vol;
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this = AudioMgr_TypeInfo->static_fields->I;
  if (__this != (AudioMgr_o *)0x0) {
    AudioMgr__SetSFXVolume
              (__this,PlayerPrefsMgr_TypeInfo->static_fields->sVolSound,(MethodInfo *)0x0);
    Toybox_Port_PlatformPlayerPrefsManager__SetFloat
              (StringLiteral_15325,PlayerPrefsMgr_TypeInfo->static_fields->sVolSound,
               (MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetVolMusic(float vol) { } | RVA 0x3BB930 | VA 0x1803BB930 | Ghidra 函数: PlayerPrefsMgr$$SetVolMusic ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetVolMusic(float vol,MethodInfo *method)

{
  AudioMgr_o *__this;
  code *pcVar1;
  
  if (DAT_183441cf0 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15311);
    DAT_183441cf0 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic = vol;
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this = AudioMgr_TypeInfo->static_fields->I;
  if (__this != (AudioMgr_o *)0x0) {
    AudioMgr__SetMusicVolume
              (__this,PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic,(MethodInfo *)0x0);
    Toybox_Port_PlatformPlayerPrefsManager__SetFloat
              (StringLiteral_15311,PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic,
               (MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetVolSFXBus(SFXBusType bus, float vol) { } | RVA 0x3BBA20 | VA 0x1803BBA20 | Ghidra 函数: PlayerPrefsMgr$$SetVolSFXBus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetVolSFXBus(int32_t bus,float vol,MethodInfo *method)

{
  System_Single_array *pSVar1;
  AudioMgr_o *__this;
  code *pcVar2;
  System_String_o *pSVar3;
  System_Enum_o SStack_38;
  int32_t iStack_28;
  
  if (DAT_183441cf1 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SFXBusType_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15318);
    DAT_183441cf1 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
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
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this = AudioMgr_TypeInfo->static_fields->I;
    if (__this != (AudioMgr_o *)0x0) {
      AudioMgr__SetSFXBusVolume(__this,bus,vol,(MethodInfo *)0x0);
      SStack_38.klass = (System_Enum_c *)SFXBusType_TypeInfo;
      SStack_38.monitor = (void *)0xffffffffffffffff;
      iStack_28 = bus;
      pSVar3 = System_Enum__ToString(&SStack_38,(MethodInfo *)0x0);
      pSVar3 = System_String__Concat(StringLiteral_15318,pSVar3,(MethodInfo *)0x0);
      Toybox_Port_PlatformPlayerPrefsManager__SetFloat(pSVar3,vol,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetUseVibration(bool use) { } | RVA 0x3BB520 | VA 0x1803BB520 | Ghidra 函数: PlayerPrefsMgr$$SetUseVibration ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetUseVibration(bool use,MethodInfo *method)

{
  bool bVar1;
  System_String_o *key;
  
  if (DAT_183441cf2 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15136);
    DAT_183441cf2 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sUseVibration = use;
  key = StringLiteral_15136;
  bVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sUseVibration;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(key,(uint)(bVar1 != false),(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetGraphicsPreset(GraphicsPresetLevel lvl) { } | RVA 0x3B92A0 | VA 0x1803B92A0 | Ghidra 函数: PlayerPrefsMgr$$SetGraphicsPreset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetGraphicsPreset(int32_t lvl,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  int32_t value;
  
  if (DAT_183441cf3 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12928);
    DAT_183441cf3 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sGraphicsPreset = lvl;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_12928,PlayerPrefsMgr_TypeInfo->static_fields->sGraphicsPreset,
             (MethodInfo *)0x0);
  if (lvl == 0) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183441cf4 == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      FUN_1802b54c0(&StringLiteral_1326);
      DAT_183441cf4 = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom = true;
    Toybox_Port_PlatformPlayerPrefsManager__SetInt
              (StringLiteral_1326,(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom != false)
               ,(MethodInfo *)0x0);
    if (DAT_183441cf5 == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      FUN_1802b54c0(&StringLiteral_15199);
      DAT_183441cf5 = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette = true;
    Toybox_Port_PlatformPlayerPrefsManager__SetInt
              (StringLiteral_15199,
               (uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette != false),
               (MethodInfo *)0x0);
    if (DAT_183441cf6 == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      FUN_1802b54c0(&StringLiteral_5099);
      DAT_183441cf6 = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT = true;
    Toybox_Port_PlatformPlayerPrefsManager__SetInt
              (StringLiteral_5099,(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT != false),
               (MethodInfo *)0x0);
    if (DAT_183441cf7 == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      FUN_1802b54c0(&StringLiteral_3195);
      DAT_183441cf7 = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr = true;
    Toybox_Port_PlatformPlayerPrefsManager__SetInt
              (StringLiteral_3195,
               (uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr != false),
               (MethodInfo *)0x0);
    if (DAT_183441cf8 == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      FUN_1802b54c0(&StringLiteral_18449);
      DAT_183441cf8 = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    value = 0;
    PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl = 0;
  }
  else if (lvl == 1) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183441cf4 == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      FUN_1802b54c0(&StringLiteral_1326);
      DAT_183441cf4 = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom = true;
    Toybox_Port_PlatformPlayerPrefsManager__SetInt
              (StringLiteral_1326,(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom != false)
               ,(MethodInfo *)0x0);
    if (DAT_183441cf5 == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      FUN_1802b54c0(&StringLiteral_15199);
      DAT_183441cf5 = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette = false;
    Toybox_Port_PlatformPlayerPrefsManager__SetInt
              (StringLiteral_15199,
               (uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette != false),
               (MethodInfo *)0x0);
    if (DAT_183441cf6 == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      FUN_1802b54c0(&StringLiteral_5099);
      DAT_183441cf6 = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT = true;
    Toybox_Port_PlatformPlayerPrefsManager__SetInt
              (StringLiteral_5099,(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT != false),
               (MethodInfo *)0x0);
    if (DAT_183441cf7 == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      FUN_1802b54c0(&StringLiteral_3195);
      DAT_183441cf7 = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr = false;
    Toybox_Port_PlatformPlayerPrefsManager__SetInt
              (StringLiteral_3195,
               (uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr != false),
               (MethodInfo *)0x0);
    if (DAT_183441cf8 == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      FUN_1802b54c0(&StringLiteral_18449);
      DAT_183441cf8 = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    value = 1;
    PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl = 1;
  }
  else {
    if (lvl != 2) goto LAB_1803b9a0a;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183441cf4 == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      FUN_1802b54c0(&StringLiteral_1326);
      DAT_183441cf4 = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom = false;
    Toybox_Port_PlatformPlayerPrefsManager__SetInt
              (StringLiteral_1326,(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom != false)
               ,(MethodInfo *)0x0);
    if (DAT_183441cf5 == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      FUN_1802b54c0(&StringLiteral_15199);
      DAT_183441cf5 = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette = false;
    Toybox_Port_PlatformPlayerPrefsManager__SetInt
              (StringLiteral_15199,
               (uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette != false),
               (MethodInfo *)0x0);
    if (DAT_183441cf6 == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      FUN_1802b54c0(&StringLiteral_5099);
      DAT_183441cf6 = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT = false;
    Toybox_Port_PlatformPlayerPrefsManager__SetInt
              (StringLiteral_5099,(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT != false),
               (MethodInfo *)0x0);
    if (DAT_183441cf7 == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      FUN_1802b54c0(&StringLiteral_3195);
      DAT_183441cf7 = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr = false;
    Toybox_Port_PlatformPlayerPrefsManager__SetInt
              (StringLiteral_3195,
               (uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr != false),
               (MethodInfo *)0x0);
    if (DAT_183441cf8 == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      FUN_1802b54c0(&StringLiteral_18449);
      DAT_183441cf8 = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    value = 2;
    PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl = 2;
  }
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_18449,value,(MethodInfo *)0x0);
LAB_1803b9a0a:
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
  if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803b9a4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetSimplifyGraphics(bool isOn) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetUseBloom(bool use, bool runCallback = True) { } | RVA 0x3BB0E0 | VA 0x1803BB0E0 | Ghidra 函数: PlayerPrefsMgr$$SetUseBloom ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetUseBloom(bool use,bool runCallback,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  
  if (DAT_183441cf4 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_1326);
    DAT_183441cf4 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom = use;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_1326,(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom != false),
             (MethodInfo *)0x0);
  if (runCallback) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
    if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
      (*(code *)(pDVar1->fields).super.super.invoke_impl)
                ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
    }
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetUseVignette(bool use, bool runCallback = True) { } | RVA 0x3BB5C0 | VA 0x1803BB5C0 | Ghidra 函数: PlayerPrefsMgr$$SetUseVignette ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetUseVignette(bool use,bool runCallback,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  
  if (DAT_183441cf5 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15199);
    DAT_183441cf5 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette = use;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_15199,
             (uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette != false),(MethodInfo *)0x0
            );
  if (runCallback) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
    if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
      (*(code *)(pDVar1->fields).super.super.invoke_impl)
                ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
    }
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetUseCRT(bool use, bool runCallback = True) { } | RVA 0x3BB1C0 | VA 0x1803BB1C0 | Ghidra 函数: PlayerPrefsMgr$$SetUseCRT ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetUseCRT(bool use,bool runCallback,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  
  if (DAT_183441cf6 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5099);
    DAT_183441cf6 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT = use;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_5099,(uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT != false),
             (MethodInfo *)0x0);
  if (runCallback) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
    if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
      (*(code *)(pDVar1->fields).super.super.invoke_impl)
                ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
    }
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetUseChromAberr(bool use, bool runCallback = True) { } | RVA 0x3BB2A0 | VA 0x1803BB2A0 | Ghidra 函数: PlayerPrefsMgr$$SetUseChromAberr ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetUseChromAberr(bool use,bool runCallback,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  
  if (DAT_183441cf7 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3195);
    DAT_183441cf7 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr = use;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_3195,
             (uint)(PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr != false),
             (MethodInfo *)0x0);
  if (runCallback) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
    if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
      (*(code *)(pDVar1->fields).super.super.invoke_impl)
                ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
    }
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetAmbientOcclusion(AmbientOcclusionLevel lvl, bool runCallback = True) { } | RVA 0x3B8150 | VA 0x1803B8150 | Ghidra 函数: PlayerPrefsMgr$$SetAmbientOcclusion ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetAmbientOcclusion(int32_t lvl,bool runCallback,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  
  if (DAT_183441cf8 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18449);
    DAT_183441cf8 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl = lvl;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_18449,lvl,(MethodInfo *)0x0);
  if (runCallback) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
    if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
      (*(code *)(pDVar1->fields).super.super.invoke_impl)
                ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
    }
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetGameSpeed(float speed) { } | RVA 0x3B9130 | VA 0x1803B9130 | Ghidra 函数: PlayerPrefsMgr$$SetGameSpeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetGameSpeed(float speed,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  code *pcVar3;
  bool bVar4;
  
  if (DAT_183441cf9 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12452);
    DAT_183441cf9 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed = speed;
  Toybox_Port_PlatformPlayerPrefsManager__SetFloat(StringLiteral_12452,speed,(MethodInfo *)0x0);
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar1 == (TimeMgr_o *)0x0) goto LAB_1803b9292;
    if (0.0 < (pTVar1->fields)._gameSpeed) {
      TimeMgr__SetGameSpeed(pTVar1,speed,(MethodInfo *)0x0);
    }
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged != (DelegateUtl_NoArgsEvent_o *)0x0
     ) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pDVar2 = PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged;
    if (pDVar2 == (DelegateUtl_NoArgsEvent_o *)0x0) {
LAB_1803b9292:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    (*(code *)(pDVar2->fields).super.super.invoke_impl)
              ((pDVar2->fields).super.super.method_code,(pDVar2->fields).super.super.method);
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static bool IsSuperSpeed() { } | RVA 0x3B6EF0 | VA 0x1803B6EF0 | Ghidra 函数: PlayerPrefsMgr$$IsSuperSpeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerPrefsMgr__IsSuperSpeed(MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_183441cfa == '\0') {
    FUN_1802b54c0();
    DAT_183441cfa = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed < 4.0) {
    return false;
  }
  iVar1 = SceneMgr__GetCurScene((MethodInfo *)0x0);
  return iVar1 == 3;
}

/* ==================== PlayerPrefsMgr :: public static void SetGameSpeed(GameSpeed spd) { } | RVA 0x3B8F80 | VA 0x1803B8F80 | Ghidra 函数: PlayerPrefsMgr$$SetGameSpeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetGameSpeed(int32_t spd,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  code *pcVar3;
  bool bVar4;
  float value;
  
  if (DAT_183441cfb == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183441cfb = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  value = PlayerPrefsMgr__GetGameSpeed(spd,(MethodInfo *)0x0);
  if (DAT_183441cf9 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12452);
    DAT_183441cf9 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed = value;
  Toybox_Port_PlatformPlayerPrefsManager__SetFloat(StringLiteral_12452,value,(MethodInfo *)0x0);
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar1 == (TimeMgr_o *)0x0) goto LAB_1803b911b;
    if (0.0 < (pTVar1->fields)._gameSpeed) {
      TimeMgr__SetGameSpeed(pTVar1,value,(MethodInfo *)0x0);
    }
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged != (DelegateUtl_NoArgsEvent_o *)0x0
     ) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pDVar2 = PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged;
    if (pDVar2 == (DelegateUtl_NoArgsEvent_o *)0x0) {
LAB_1803b911b:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    (*(code *)(pDVar2->fields).super.super.invoke_impl)
              ((pDVar2->fields).super.super.method_code,(pDVar2->fields).super.super.method);
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetGameLanguage(string language) { } | RVA 0x3B8CF0 | VA 0x1803B8CF0 | Ghidra 函数: PlayerPrefsMgr$$SetGameLanguage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetGameLanguage(System_String_o *language,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  System_Globalization_CultureInfo_o *value;
  code *pcVar2;
  bool bVar3;
  System_Threading_Thread_o *pSVar4;
  
  if (DAT_183441cfc == '\0') {
    FUN_1802b54c0(&System_Globalization_CultureInfo_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17296);
    DAT_183441cfc = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = I2_Loc_LocalizationManager__HasLanguage(language,true,true,true,(MethodInfo *)0x0);
  if (bVar3) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizationManager__set_CurrentLanguage(language,(MethodInfo *)0x0);
    Toybox_Port_PlatformPlayerPrefsManager__SetString
              (StringLiteral_17296,language,(MethodInfo *)0x0);
    Toybox_Port_PlatformPlayerPrefsManager__Save((MethodInfo *)0x0);
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged;
    if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
      (*(code *)(pDVar1->fields).super.super.invoke_impl)
                ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
    }
  }
  pSVar4 = System_Threading_Thread__get_CurrentThread((MethodInfo *)0x0);
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183441d8e == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183441d8e = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (pSVar4 != (System_Threading_Thread_o *)0x0) {
    System_Threading_Thread__set_CurrentCulture
              (pSVar4,I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture,
               (MethodInfo *)0x0);
    pSVar4 = System_Threading_Thread__get_CurrentThread((MethodInfo *)0x0);
    if (DAT_183441d8e == '\0') {
      FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
      DAT_183441d8e = '\x01';
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    if (pSVar4 != (System_Threading_Thread_o *)0x0) {
      System_Threading_Thread__set_CurrentUICulture
                (pSVar4,I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture,
                 (MethodInfo *)0x0);
      if (DAT_183441d8e == '\0') {
        FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
        DAT_183441d8e = '\x01';
      }
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
      }
      value = I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture;
      if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      System_Globalization_CultureInfo__set_DefaultThreadCurrentCulture(value,(MethodInfo *)0x0);
      if (DAT_183441d8e == '\0') {
        FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
        DAT_183441d8e = '\x01';
      }
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      System_Globalization_CultureInfo__set_DefaultThreadCurrentUICulture
                (I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture,
                 (MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PlayerPrefsMgr :: public static float GetGameSpeed(GameSpeed spd) { } | RVA 0x3B6E20 | VA 0x1803B6E20 | Ghidra 函数: PlayerPrefsMgr$$GetGameSpeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PlayerPrefsMgr__GetGameSpeed(int32_t spd,MethodInfo *method)

{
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

/* ==================== PlayerPrefsMgr :: public static void SetFPS(int fps) { } | RVA 0x3B8820 | VA 0x1803B8820 | Ghidra 函数: PlayerPrefsMgr$$SetFPS ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetFPS(int32_t fps,MethodInfo *method)

{
  int32_t value;
  DelegateUtl_NoArgsEvent_o *pDVar1;
  code *pcVar2;
  
  if (DAT_183441cfd == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12137);
    DAT_183441cfd = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS = fps;
  value = PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS;
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Application__set_targetFrameRate(value,(MethodInfo *)0x0);
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_12137,fps,(MethodInfo *)0x0);
  if (PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged;
    if (pDVar1 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetFontType(FontType f) { } | RVA 0x3B8930 | VA 0x1803B8930 | Ghidra 函数: PlayerPrefsMgr$$SetFontType ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetFontType(int32_t f,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  code *pcVar2;
  
  if (DAT_183441cfe == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11955);
    DAT_183441cfe = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sFontType = f;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_11955,f,(MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged != (DelegateUtl_NoArgsEvent_o *)0x0)
  {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged;
    if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803b8a00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(pDVar1->fields).super.super.invoke_impl)
                ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
      return;
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetAutofire(bool isOn) { } | RVA 0x3B8220 | VA 0x1803B8220 | Ghidra 函数: PlayerPrefsMgr$$SetAutofire ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetAutofire(bool isOn,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  
  if (DAT_183441cff == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_569);
    DAT_183441cff = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sAutofire = isOn;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_569,(uint)isOn,(MethodInfo *)0x0);
  pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged;
  if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803b82b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetPoolLevelUps(bool isOn) { } | RVA 0x3BA2C0 | VA 0x1803BA2C0 | Ghidra 函数: PlayerPrefsMgr$$SetPoolLevelUps ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetPoolLevelUps(bool isOn,MethodInfo *method)

{
  if (DAT_183441d00 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4626);
    DAT_183441d00 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps = isOn;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_4626,(uint)isOn,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetDisableChanting(bool isDisabled) { } | RVA 0x3B8680 | VA 0x1803B8680 | Ghidra 函数: PlayerPrefsMgr$$SetDisableChanting ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetDisableChanting(bool isDisabled,MethodInfo *method)

{
  if (DAT_183441d01 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6863);
    DAT_183441d01 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sDisableChanting = isDisabled;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_6863,(uint)isDisabled,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetReduceFlashing(bool isReduced) { } | RVA 0x3BA3E0 | VA 0x1803BA3E0 | Ghidra 函数: PlayerPrefsMgr$$SetReduceFlashing ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetReduceFlashing(bool isReduced,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  
  if (DAT_183441d02 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5844);
    DAT_183441d02 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing = isReduced;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_5844,(uint)isReduced,(MethodInfo *)0x0);
  pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged;
  if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803ba473. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetDisableDamageNumbers(bool isDisabled) { } | RVA 0x3B86F0 | VA 0x1803B86F0 | Ghidra 函数: PlayerPrefsMgr$$SetDisableDamageNumbers ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetDisableDamageNumbers(bool isDisabled,MethodInfo *method)

{
  if (DAT_183441d03 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6870);
    DAT_183441d03 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sDisableDamageNumbers = isDisabled;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_6870,(uint)isDisabled,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetSlowerSpeedOptions(bool isEnabled) { } | RVA 0x3BAC30 | VA 0x1803BAC30 | Ghidra 函数: PlayerPrefsMgr$$SetSlowerSpeedOptions ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetSlowerSpeedOptions(bool isEnabled,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  
  if (DAT_183441d04 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8692);
    DAT_183441d04 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions = isEnabled;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_8692,(uint)isEnabled,(MethodInfo *)0x0);
  pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged;
  if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803bacc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetUseSystemCursor(bool isEnabled) { } | RVA 0x3BB420 | VA 0x1803BB420 | Ghidra 函数: PlayerPrefsMgr$$SetUseSystemCursor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetUseSystemCursor(bool isEnabled,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  InputIconMgr_o *__this;
  code *pcVar3;
  
  if (DAT_183441d05 == '\0') {
    FUN_1802b54c0(&InputIconMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10728);
    DAT_183441d05 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sUseSystemCursor = isEnabled;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_10728,(uint)isEnabled,(MethodInfo *)0x0);
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    pDVar2 = (pIVar1->fields).OnInputTypeChanged;
    if (pDVar2 != (DelegateUtl_NoArgsEvent_o *)0x0) {
      (*(code *)(pDVar2->fields).super.super.invoke_impl)((pDVar2->fields).super.super.method_code);
    }
    __this = InputIconMgr_TypeInfo->static_fields->I;
    if (__this != (InputIconMgr_o *)0x0) {
      InputIconMgr__ResetToDefaultCursor(__this,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetMoveMouseCursorWithMovement(bool isEnabled) { } | RVA 0x3BA100 | VA 0x1803BA100 | Ghidra 函数: PlayerPrefsMgr$$SetMoveMouseCursorWithMovement ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetMoveMouseCursorWithMovement(bool isEnabled,MethodInfo *method)

{
  if (DAT_183441d06 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_1322);
    DAT_183441d06 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sMoveMouseCursorWithMovement = isEnabled;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_1322,(uint)isEnabled,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetPostLaunchContentEnabled(bool isEnabled) { } | RVA 0x3BA330 | VA 0x1803BA330 | Ghidra 函数: PlayerPrefsMgr$$SetPostLaunchContentEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetPostLaunchContentEnabled(bool isEnabled,MethodInfo *method)

{
  if (DAT_183441d07 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3071);
    DAT_183441d07 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sCheatShowPostLaunch = isEnabled;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_3071,(uint)isEnabled,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetPaidDLCEnabled(bool isEnabled) { } | RVA 0x3BA200 | VA 0x1803BA200 | Ghidra 函数: PlayerPrefsMgr$$SetPaidDLCEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetPaidDLCEnabled(bool isEnabled,MethodInfo *method)

{
  Toybox_Port_PlatformDLCMgr_DLCEvent_o *pTVar1;
  
  if (DAT_183441d08 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformDLCMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3064);
    DAT_183441d08 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sCheatShowPaidDLC = isEnabled;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_3064,(uint)isEnabled,(MethodInfo *)0x0);
  Toybox_Port_PlatformPlayerPrefsManager__Save((MethodInfo *)0x0);
  if (isEnabled) {
    pTVar1 = Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->OnDLCPurchased;
  }
  else {
    pTVar1 = Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->OnDLCRevoked;
  }
  if (pTVar1 != (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803ba2b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pTVar1->fields).super.super.invoke_impl)
              ((pTVar1->fields).super.super.method_code,0,(pTVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetCursorSensitivity(float sensitivity) { } | RVA 0x3B8600 | VA 0x1803B8600 | Ghidra 函数: PlayerPrefsMgr$$SetCursorSensitivity ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetCursorSensitivity(float sensitivity,MethodInfo *method)

{
  if (DAT_183441d09 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5498);
    DAT_183441d09 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sCursorSensitivity = sensitivity;
  Toybox_Port_PlatformPlayerPrefsManager__SetFloat(StringLiteral_5498,sensitivity,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetControllerSensitivity(float sensitivity) { } | RVA 0x3B8580 | VA 0x1803B8580 | Ghidra 函数: PlayerPrefsMgr$$SetControllerSensitivity ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetControllerSensitivity(float sensitivity,MethodInfo *method)

{
  if (DAT_183441d0a == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4539);
    DAT_183441d0a = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity = sensitivity;
  Toybox_Port_PlatformPlayerPrefsManager__SetFloat(StringLiteral_4539,sensitivity,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetSkipLevelUpStats(bool isOn) { } | RVA 0x3BABB0 | VA 0x1803BABB0 | Ghidra 函数: PlayerPrefsMgr$$SetSkipLevelUpStats ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetSkipLevelUpStats(bool isOn,MethodInfo *method)

{
  if (DAT_183441d0b == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8580);
    DAT_183441d0b = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sSkipLevelUpStats = isOn;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_8580,(uint)isOn,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetHideBlood(bool isOn) { } | RVA 0x3B9A60 | VA 0x1803B9A60 | Ghidra 函数: PlayerPrefsMgr$$SetHideBlood ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetHideBlood(bool isOn,MethodInfo *method)

{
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
    FUN_1802b54c0(&StringLiteral_13474);
    DAT_183441d0c = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sHideBlood = isOn;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_13474,(uint)isOn,(MethodInfo *)0x0);
  iVar5 = SceneMgr__GetCurScene((MethodInfo *)0x0);
  if (iVar5 != 3) {
    return;
  }
  index = 0;
  pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar7 != (BattleSaveData_o *)0x0) {
    while (pSVar1 = (pBVar7->fields).Pieces,
          pSVar1 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
        return;
      }
      pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
      if (((pBVar7 == (BattleSaveData_o *)0x0) ||
          (pSVar1 = (pBVar7->fields).Pieces,
          pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
         (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
         iVar6 == 0)) break;
      x = *(UnityEngine_Object_o **)(iVar6 + 0x80);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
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

/* ==================== PlayerPrefsMgr :: public static void SetVizColliders(bool isOn) { } | RVA 0x3BB790 | VA 0x1803BB790 | Ghidra 函数: PlayerPrefsMgr$$SetVizColliders ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetVizColliders(bool isOn,MethodInfo *method)

{
  Player_o *pPVar1;
  PlayerCharController_array *pPVar2;
  PlayerCharController_o *__this;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  uint uVar6;
  longlong lVar7;
  
  if (DAT_183441d0d == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15290);
    DAT_183441d0d = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sVizColliders = isOn;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_15290,(uint)isOn,(MethodInfo *)0x0);
  iVar5 = SceneMgr__GetCurScene((MethodInfo *)0x0);
  if (iVar5 == 3) {
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar1 = Player_TypeInfo->static_fields->I;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pPVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar4) {
      uVar6 = 0;
      lVar7 = 0x20;
      while( true ) {
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pPVar1 = Player_TypeInfo->static_fields->I;
        if ((pPVar1 == (Player_o *)0x0) ||
           (pPVar2 = (pPVar1->fields).CharControllers, pPVar2 == (PlayerCharController_array *)0x0))
        break;
        if (*(int *)&pPVar2->max_length <= (int)uVar6) {
          return;
        }
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pPVar1 = Player_TypeInfo->static_fields->I;
        if ((pPVar1 == (Player_o *)0x0) ||
           (pPVar2 = (pPVar1->fields).CharControllers, pPVar2 == (PlayerCharController_array *)0x0))
        break;
        if (*(uint *)&pPVar2->max_length <= uVar6) {
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        __this = *(PlayerCharController_o **)((longlong)pPVar2->m_Items + lVar7 + -0x20);
        if (__this == (PlayerCharController_o *)0x0) break;
        PlayerCharController__Init__ICF2(__this,(MethodInfo *)0x0);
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

/* ==================== PlayerPrefsMgr :: public static void SetMuteAudioBackground(bool isOn) { } | RVA 0x3BA180 | VA 0x1803BA180 | Ghidra 函数: PlayerPrefsMgr$$SetMuteAudioBackground ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetMuteAudioBackground(bool isOn,MethodInfo *method)

{
  if (DAT_183441d0e == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_1460);
    DAT_183441d0e = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sMuteAudioBackground = isOn;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_1460,(uint)isOn,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetLeftTouchStickRadius(float rad) { } | RVA 0x3BA050 | VA 0x1803BA050 | Ghidra 函数: PlayerPrefsMgr$$SetLeftTouchStickRadius ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetLeftTouchStickRadius(float rad,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  
  if (DAT_183441d0f == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17674);
    DAT_183441d0f = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sLeftTouchStickRadius = rad;
  Toybox_Port_PlatformPlayerPrefsManager__SetFloat(StringLiteral_17674,rad,(MethodInfo *)0x0);
  pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged;
  if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetRightTouchStickRadius(float rad) { } | RVA 0x3BA6D0 | VA 0x1803BA6D0 | Ghidra 函数: PlayerPrefsMgr$$SetRightTouchStickRadius ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetRightTouchStickRadius(float rad,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  
  if (DAT_183441d10 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6586);
    DAT_183441d10 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sRightTouchStickRadius = rad;
  Toybox_Port_PlatformPlayerPrefsManager__SetFloat(StringLiteral_6586,rad,(MethodInfo *)0x0);
  pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged;
  if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetLeftTouchStickFixed(bool isOn) { } | RVA 0x3B9FA0 | VA 0x1803B9FA0 | Ghidra 函数: PlayerPrefsMgr$$SetLeftTouchStickFixed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetLeftTouchStickFixed(bool isOn,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  
  if (DAT_183441d11 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17667);
    DAT_183441d11 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sFixLeftTouchStickPos = isOn;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_17667,(uint)isOn,(MethodInfo *)0x0);
  pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged;
  if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803ba039. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetRightTouchStickFixed(bool isOn) { } | RVA 0x3BA620 | VA 0x1803BA620 | Ghidra 函数: PlayerPrefsMgr$$SetRightTouchStickFixed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetRightTouchStickFixed(bool isOn,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  
  if (DAT_183441d12 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6579);
    DAT_183441d12 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sFixRightTouchStickPos = isOn;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_6579,(uint)isOn,(MethodInfo *)0x0);
  pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged;
  if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803ba6b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetPref(string name, bool val) { } | RVA 0x3BA3C0 | VA 0x1803BA3C0 | Ghidra 函数: PlayerPrefsMgr$$SetPref ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetPref(System_String_o *name,bool val,MethodInfo *method)

{
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(name,(uint)val,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetPref(string name, int val) { } | RVA 0x3BA3D0 | VA 0x1803BA3D0 | Ghidra 函数: PlayerPrefsMgr$$SetPref ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetPref(System_String_o *name,int32_t val,MethodInfo *method)

{
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(name,val,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetPref(string name, float val) { } | RVA 0x3BA3B0 | VA 0x1803BA3B0 | Ghidra 函数: PlayerPrefsMgr$$SetPref ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetPref(System_String_o *name,float val,MethodInfo *method)

{
  Toybox_Port_PlatformPlayerPrefsManager__SetFloat(name,val,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static bool GetPrefBool(string name, bool defaultVal = False) { } | RVA 0x3B6EC0 | VA 0x1803B6EC0 | Ghidra 函数: PlayerPrefsMgr$$GetPrefBool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerPrefsMgr__GetPrefBool(System_String_o *name,bool defaultVal,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(name,(uint)defaultVal,(MethodInfo *)0x0);
  return iVar1 == 1;
}

/* ==================== PlayerPrefsMgr :: public static int GetPrefInt(string name, int defaultVal = 0) { } | RVA 0x3B6EE0 | VA 0x1803B6EE0 | Ghidra 函数: PlayerPrefsMgr$$GetPrefInt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerPrefsMgr__GetPrefInt(System_String_o *name,int32_t defaultVal,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = Toybox_Port_PlatformPlayerPrefsManager__GetInt(name,defaultVal,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== PlayerPrefsMgr :: public static void SetVSync(int vSync) { } | RVA 0x3BB6A0 | VA 0x1803BB6A0 | Ghidra 函数: PlayerPrefsMgr$$SetVSync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetVSync(int32_t vSync,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  code *pcVar2;
  
  if (DAT_183441d13 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14730);
    DAT_183441d13 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sVSync = vSync;
  UnityEngine_QualitySettings__set_vSyncCount(vSync,(MethodInfo *)0x0);
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_14730,PlayerPrefsMgr_TypeInfo->static_fields->sVSync,(MethodInfo *)0x0);
  if (PlayerPrefsMgr_TypeInfo->static_fields->OnVSyncChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnVSyncChanged;
    if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803bb773. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(pDVar1->fields).super.super.invoke_impl)
                ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
      return;
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetFullScreen(bool isFullScreen) { } | RVA 0x3B8AC0 | VA 0x1803B8AC0 | Ghidra 函数: PlayerPrefsMgr$$SetFullScreen ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetFullScreen(bool isFullScreen,MethodInfo *method)

{
  bool bVar1;
  System_String_o *key;
  int32_t iVar2;
  int32_t iVar3;
  Il2CppObject *msg;
  
  if (DAT_183441d14 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12256);
    DAT_183441d14 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sFullScreen = isFullScreen;
  key = StringLiteral_12256;
  bVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sFullScreen;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(key,(uint)(bVar1 != false),(MethodInfo *)0x0);
  iVar2 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
  iVar3 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  if (DAT_183441d15 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7342);
    FUN_1802b54c0();
    DAT_183441d15 = '\x01';
  }
  UnityEngine_Screen__get_width((MethodInfo *)0x0);
  UnityEngine_Screen__get_height((MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  UnityEngine_Screen__SetResolution
            (iVar2,iVar3,PlayerPrefsMgr_TypeInfo->static_fields->sFullScreen,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sScreenWidth = iVar2;
  PlayerPrefsMgr_TypeInfo->static_fields->sScreenHeight = iVar3;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_7356,PlayerPrefsMgr_TypeInfo->static_fields->sScreenWidth,
             (MethodInfo *)0x0);
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_7342,PlayerPrefsMgr_TypeInfo->static_fields->sScreenHeight,
             (MethodInfo *)0x0);
  iVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sScreenWidth;
  iVar3 = PlayerPrefsMgr_TypeInfo->static_fields->sScreenHeight;
  if (DAT_183441d16 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188_TypeInfo);
    DAT_183441d16 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  *(int32_t *)&msg[1].monitor = iVar2;
  *(int32_t *)((longlong)&msg[1].monitor + 4) = iVar3;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetResolution(int width, int height) { } | RVA 0x3BA480 | VA 0x1803BA480 | Ghidra 函数: PlayerPrefsMgr$$SetResolution ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetResolution(int32_t width,int32_t height,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  Il2CppObject *msg;
  
  if (DAT_183441d15 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7342);
    FUN_1802b54c0();
    DAT_183441d15 = '\x01';
  }
  UnityEngine_Screen__get_width((MethodInfo *)0x0);
  UnityEngine_Screen__get_height((MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  UnityEngine_Screen__SetResolution
            (width,height,PlayerPrefsMgr_TypeInfo->static_fields->sFullScreen,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sScreenWidth = width;
  PlayerPrefsMgr_TypeInfo->static_fields->sScreenHeight = height;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_7356,PlayerPrefsMgr_TypeInfo->static_fields->sScreenWidth,
             (MethodInfo *)0x0);
  Toybox_Port_PlatformPlayerPrefsManager__SetInt
            (StringLiteral_7342,PlayerPrefsMgr_TypeInfo->static_fields->sScreenHeight,
             (MethodInfo *)0x0);
  iVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sScreenWidth;
  iVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sScreenHeight;
  if (DAT_183441d16 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188_TypeInfo);
    DAT_183441d16 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  *(int32_t *)&msg[1].monitor = iVar1;
  *(int32_t *)((longlong)&msg[1].monitor + 4) = iVar2;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== PlayerPrefsMgr :: private static IEnumerator<float> _WaitAndRefreshUIScale(int tgtWidth, int tgtHeight) { } | RVA 0x3BBC40 | VA 0x1803BBC40 | Ghidra 函数: PlayerPrefsMgr$$_WaitAndRefreshUIScale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PlayerPrefsMgr___WaitAndRefreshUIScale(int32_t tgtWidth,int32_t tgtHeight,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441d16 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188_TypeInfo);
    DAT_183441d16 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(int32_t *)&msg[1].monitor = tgtWidth;
  *(undefined4 *)&msg[1].klass = 0;
  *(int32_t *)((longlong)&msg[1].monitor + 4) = tgtHeight;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PlayerPrefsMgr :: public static void RefreshUIScale() { } | RVA 0x3B7DA0 | VA 0x1803B7DA0 | Ghidra 函数: PlayerPrefsMgr$$RefreshUIScale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__RefreshUIScale(MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  System_String_o *str3;
  float fVar5;
  float __this;
  double dVar6;
  
  if (DAT_183441d17 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4250);
    FUN_1802b54c0();
    DAT_183441d17 = '\x01';
  }
  iVar2 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  iVar3 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio = (float)iVar2 / (float)iVar3;
  iVar2 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  if (DAT_183441c97 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183441c97 = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar6 = (double)FUN_18034a680((double)((float)iVar2 / 360.0));
  PlayerPrefsMgr_TypeInfo->static_fields->sUIScale = (int)dVar6;
  if (PlayerPrefsMgr_TypeInfo->static_fields->sUIScale < 1) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sUIScale = 1;
  }
  fVar5 = VizUtl__GetPixelPerfectSize(1.0,0.67,(MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale = fVar5;
  PlayerPrefsMgr_TypeInfo->static_fields->sSmallestFontScale =
       PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale;
  pSVar4 = System_Int32__ToString
                     ((int)PlayerPrefsMgr_TypeInfo->static_fields + 0x1c,(MethodInfo *)0x0);
  str3 = System_Single__ToString(__this,(MethodInfo *)0x0);
  pSVar4 = System_String__Concat
                     (StringLiteral_4250,pSVar4,StringLiteral_12691,str3,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
  if (PlayerPrefsMgr_TypeInfo->static_fields->sUIScale == 1) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale = 1.0;
    PlayerPrefsMgr_TypeInfo->static_fields->sSmallestFontScale =
         PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale;
    return;
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  iVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sUIScale;
  if (iVar1 == (iVar1 / 3 + (iVar1 >> 0x1f) +
               (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * 3)
  {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale = 0.3333333;
    PlayerPrefsMgr_TypeInfo->static_fields->sSmallestFontScale = 0.6666667;
    return;
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if ((*(byte *)&PlayerPrefsMgr_TypeInfo->static_fields->sUIScale & 1) != 0) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale =
         PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale;
    return;
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale = 0.5;
  PlayerPrefsMgr_TypeInfo->static_fields->sSmallestFontScale = 0.5;
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetShowVersion(bool isOn) { } | RVA 0x3BAAD0 | VA 0x1803BAAD0 | Ghidra 函数: PlayerPrefsMgr$$SetShowVersion ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetShowVersion(bool isOn,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  code *pcVar2;
  System_String_o *key;
  
  if (DAT_183441d18 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14954);
    DAT_183441d18 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sShowVersionText = isOn;
  key = StringLiteral_14954;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(key,(uint)isOn,(MethodInfo *)0x0);
  if (PlayerPrefsMgr_TypeInfo->static_fields->OnShowVersionTextChanged !=
      (DelegateUtl_NoArgsEvent_o *)0x0) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnShowVersionTextChanged;
    if (pDVar1 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetBatterySaver(bool isOn) { } | RVA 0x3B82C0 | VA 0x1803B82C0 | Ghidra 函数: PlayerPrefsMgr$$SetBatterySaver ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetBatterySaver(bool isOn,MethodInfo *method)

{
  int32_t value;
  DelegateUtl_NoArgsEvent_o *pDVar1;
  code *pcVar2;
  System_String_o *key;
  int32_t value_00;
  
  if (DAT_183441d19 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_1030);
    DAT_183441d19 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sBatterySaver = isOn;
  key = StringLiteral_1030;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(key,(uint)isOn,(MethodInfo *)0x0);
  PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom = !isOn;
  PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette = !isOn;
  PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr = !isOn;
  PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl = 2;
  value_00 = 0x1e;
  if (PlayerPrefsMgr_TypeInfo->static_fields->sBatterySaver == false) {
    value_00 = 0x3c;
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183441cfd == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12137);
    DAT_183441cfd = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS = value_00;
  value = PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS;
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Application__set_targetFrameRate(value,(MethodInfo *)0x0);
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_12137,value_00,(MethodInfo *)0x0);
  if (PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged;
    if (pDVar1 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
  }
  pDVar1 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
  if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetHideUI(HideUIMode mode) { } | RVA 0x3B9C20 | VA 0x1803B9C20 | Ghidra 函数: PlayerPrefsMgr$$SetHideUI ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetHideUI(int32_t mode,MethodInfo *method)

{
  InGameUI_o *pIVar1;
  UnityEngine_RectTransform_o *pUVar2;
  UnityEngine_Canvas_o *__this;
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
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sHideUI = mode;
  iVar6 = SceneMgr__GetCurScene((MethodInfo *)0x0);
  if (iVar6 == 1) {
    __this_02 = MainMenuUI_TypeInfo->static_fields->I;
  }
  else {
    if (iVar6 != 2) {
      if (iVar6 != 3) {
        return;
      }
      pIVar1 = InGameUI_TypeInfo->static_fields->I;
      if ((pIVar1 == (InGameUI_o *)0x0) ||
         (pUVar2 = (pIVar1->fields).WrapperLeft, pUVar2 == (UnityEngine_RectTransform_o *)0x0))
      goto LAB_1803b9f99;
      pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
      if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803b9f99;
      UnityEngine_GameObject__SetActive(pUVar7,mode == 0 || mode == 3,(MethodInfo *)0x0);
      pIVar1 = InGameUI_TypeInfo->static_fields->I;
      if ((pIVar1 == (InGameUI_o *)0x0) ||
         (pUVar2 = (pIVar1->fields).WrapperRight, pUVar2 == (UnityEngine_RectTransform_o *)0x0))
      goto LAB_1803b9f99;
      pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
      pIVar1 = InGameUI_TypeInfo->static_fields->I;
      if ((pIVar1 == (InGameUI_o *)0x0) ||
         (((pUVar2 = (pIVar1->fields).WrapperLeft, pUVar2 == (UnityEngine_RectTransform_o *)0x0 ||
           (__this_01 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
           __this_01 == (UnityEngine_GameObject_o *)0x0)) ||
          (bVar5 = UnityEngine_GameObject__get_activeSelf(__this_01,(MethodInfo *)0x0),
          pUVar7 == (UnityEngine_GameObject_o *)0x0)))) goto LAB_1803b9f99;
      UnityEngine_GameObject__SetActive(pUVar7,bVar5,(MethodInfo *)0x0);
      pIVar1 = InGameUI_TypeInfo->static_fields->I;
      if ((pIVar1 == (InGameUI_o *)0x0) ||
         (pUVar2 = (pIVar1->fields).XfmAimCursor, pUVar2 == (UnityEngine_RectTransform_o *)0x0))
      goto LAB_1803b9f99;
      pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
      if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803b9f99;
      UnityEngine_GameObject__SetActive(pUVar7,mode == 0 || mode == 2,(MethodInfo *)0x0);
      pIVar1 = InGameUI_TypeInfo->static_fields->I;
      if ((pIVar1 == (InGameUI_o *)0x0) ||
         (__this = (pIVar1->fields).CvsNoScale, __this == (UnityEngine_Canvas_o *)0x0))
      goto LAB_1803b9f99;
      pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803b9f99;
      UnityEngine_GameObject__SetActive(pUVar7,mode == 0 || mode == 3,(MethodInfo *)0x0);
      __this_00 = GameBallPreview_TypeInfo->static_fields->I;
      if (__this_00 == (GameBallPreview_o *)0x0) goto LAB_1803b9f99;
      pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (PlayerPrefsMgr_TypeInfo->static_fields->sHideUI == 0) {
LAB_1803b9ef2:
        bVar5 = true;
      }
      else {
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        if (PlayerPrefsMgr_TypeInfo->static_fields->sHideUI == 2) goto LAB_1803b9ef2;
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        bVar5 = PlayerPrefsMgr_TypeInfo->static_fields->sHideUI == 4;
      }
      if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803b9f99;
      goto LAB_1803b9f6e;
    }
    pBVar3 = BaseUI_TypeInfo->static_fields->I;
    if ((pBVar3 == (BaseUI_o *)0x0) ||
       (pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pBVar3,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803b9f99;
    UnityEngine_GameObject__SetActive(pUVar7,mode == 0,(MethodInfo *)0x0);
    pBVar3 = BaseUI_TypeInfo->static_fields->I;
    if (pBVar3 == (BaseUI_o *)0x0) goto LAB_1803b9f99;
    __this_02 = (MainMenuUI_o *)(pBVar3->fields).CvsNoScale;
  }
  if ((__this_02 == (MainMenuUI_o *)0x0) ||
     (pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0),
     pUVar7 == (UnityEngine_GameObject_o *)0x0)) {
LAB_1803b9f99:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  bVar5 = mode == 0;
LAB_1803b9f6e:
  UnityEngine_GameObject__SetActive(pUVar7,bVar5,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetTwitchPollLen(float len) { } | RVA 0x3BAFE0 | VA 0x1803BAFE0 | Ghidra 函数: PlayerPrefsMgr$$SetTwitchPollLen ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetTwitchPollLen(float len,MethodInfo *method)

{
  if (DAT_183441d1b == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12616);
    DAT_183441d1b = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen = len;
  Toybox_Port_PlatformPlayerPrefsManager__SetFloat(StringLiteral_12616,len,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetTwitchCharPoll(bool isOn) { } | RVA 0x3BACE0 | VA 0x1803BACE0 | Ghidra 函数: PlayerPrefsMgr$$SetTwitchCharPoll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetTwitchCharPoll(bool isOn,MethodInfo *method)

{
  if (DAT_183441d1c == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12574);
    DAT_183441d1c = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sTwitchCharPoll = isOn;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_12574,(uint)isOn,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetTwitchLvlUpPoll(bool isOn) { } | RVA 0x3BAEE0 | VA 0x1803BAEE0 | Ghidra 函数: PlayerPrefsMgr$$SetTwitchLvlUpPoll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetTwitchLvlUpPoll(bool isOn,MethodInfo *method)

{
  if (DAT_183441d1d == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12602);
    DAT_183441d1d = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sTwitchLvlUpPoll = isOn;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_12602,(uint)isOn,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetTwitchEvoPoll(bool isOn) { } | RVA 0x3BADE0 | VA 0x1803BADE0 | Ghidra 函数: PlayerPrefsMgr$$SetTwitchEvoPoll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetTwitchEvoPoll(bool isOn,MethodInfo *method)

{
  if (DAT_183441d1e == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12588);
    DAT_183441d1e = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEvoPoll = isOn;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_12588,(uint)isOn,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetTwitchFusionPoll(bool isOn) { } | RVA 0x3BAE60 | VA 0x1803BAE60 | Ghidra 函数: PlayerPrefsMgr$$SetTwitchFusionPoll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetTwitchFusionPoll(bool isOn,MethodInfo *method)

{
  if (DAT_183441d1f == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12595);
    DAT_183441d1f = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sTwitchFusionPoll = isOn;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_12595,(uint)isOn,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetTwitchPositiveEventPoll(bool isOn) { } | RVA 0x3BB060 | VA 0x1803BB060 | Ghidra 函数: PlayerPrefsMgr$$SetTwitchPositiveEventPoll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetTwitchPositiveEventPoll(bool isOn,MethodInfo *method)

{
  if (DAT_183441d20 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12623);
    DAT_183441d20 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPositiveEvents = isOn;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_12623,(uint)isOn,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetTwitchNegativeEventPoll(bool isOn) { } | RVA 0x3BAF60 | VA 0x1803BAF60 | Ghidra 函数: PlayerPrefsMgr$$SetTwitchNegativeEventPoll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetTwitchNegativeEventPoll(bool isOn,MethodInfo *method)

{
  if (DAT_183441d21 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12609);
    DAT_183441d21 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sTwitchNegativeEvents = isOn;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_12609,(uint)isOn,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetTwitchEventCooldown(float len) { } | RVA 0x3BAD60 | VA 0x1803BAD60 | Ghidra 函数: PlayerPrefsMgr$$SetTwitchEventCooldown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetTwitchEventCooldown(float len,MethodInfo *method)

{
  if (DAT_183441d22 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12581);
    DAT_183441d22 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEventCooldown = len;
  Toybox_Port_PlatformPlayerPrefsManager__SetFloat(StringLiteral_12581,len,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetFullGameUnlocked(bool isOn) { } | RVA 0x3B8A10 | VA 0x1803B8A10 | Ghidra 函数: PlayerPrefsMgr$$SetFullGameUnlocked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetFullGameUnlocked(bool isOn,MethodInfo *method)

{
  if (DAT_183441d23 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3078);
    DAT_183441d23 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sMobileUnlockFullGame = isOn;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_3078,(uint)isOn,(MethodInfo *)0x0);
  if (isOn) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr_TypeInfo->static_fields->sCheatMobileLocked = false;
  }
  return;
}

/* ==================== PlayerPrefsMgr :: public static void SetCloudSavesEnabled(bool isOn) { } | RVA 0x3B8500 | VA 0x1803B8500 | Ghidra 函数: PlayerPrefsMgr$$SetCloudSavesEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr__SetCloudSavesEnabled(bool isOn,MethodInfo *method)

{
  if (DAT_183441d24 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3412);
    DAT_183441d24 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr_TypeInfo->static_fields->sCloudSavesEnabled = isOn;
  Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_3412,(uint)isOn,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerPrefsMgr :: public static bool IsTablet() { } | RVA 0x3B6F60 | VA 0x1803B6F60 | Ghidra 函数: PlayerPrefsMgr$$IsTablet ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerPrefsMgr__IsTablet(MethodInfo *method)

{
  if (DAT_183441d25 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183441d25 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  return 0.65 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio;
}

/* ==================== PlayerPrefsMgr :: private static void .cctor() { } | RVA 0x3BBCB0 | VA 0x1803BBCB0 | Ghidra 函数: PlayerPrefsMgr$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Single_array *pSVar4;
  uint uVar5;
  
  if (DAT_183441d26 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&float___TypeInfo);
    FUN_1802b54c0(&StringLiteral_6177);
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
  PlayerPrefsMgr_TypeInfo->static_fields->sGameLanguage = StringLiteral_6177;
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

/* ==================== PlayerPrefsMgr.<_WaitAndRefreshUIScale>d__188 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== PlayerPrefsMgr.<_WaitAndRefreshUIScale>d__188 :: private bool MoveNext() { } | RVA 0x3BEE20 | VA 0x1803BEE20 | Ghidra 函数: PlayerPrefsMgr.<_WaitAndRefreshUIScale>d__188$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188__MoveNext
               (PlayerPrefsMgr___WaitAndRefreshUIScale_d__188_o *__this,MethodInfo *method)

{
  int iVar1;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  code *pcVar3;
  undefined uVar4;
  int32_t iVar5;
  
  if (DAT_183441d27 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4257);
    DAT_183441d27 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if ((iVar1 != 1) && (iVar1 != 2)) {
    return false;
  }
  (__this->fields).__1__state = -1;
  iVar5 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
  if ((iVar5 != (__this->fields).tgtWidth) ||
     (iVar5 = UnityEngine_Screen__get_height((MethodInfo *)0x0), iVar5 != (__this->fields).tgtHeight
     )) {
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_4257,(MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  PlayerPrefsMgr__RefreshUIScale((MethodInfo *)0x0);
  if (PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged ==
      (DelegateUtl_NoArgsEvent_o *)0x0) {
    return false;
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pDVar2 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  if (pDVar2 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return (bool)uVar4;
  }
  (*(code *)(pDVar2->fields).super.super.invoke_impl)
            ((pDVar2->fields).super.super.method_code,(pDVar2->fields).super.super.method);
  return false;
}

/* ==================== PlayerPrefsMgr.<_WaitAndRefreshUIScale>d__188 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== PlayerPrefsMgr.<_WaitAndRefreshUIScale>d__188 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3BEF60 | VA 0x1803BEF60 | Ghidra 函数: PlayerPrefsMgr.<_WaitAndRefreshUIScale>d__188$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188__System_Collections_IEnumerator_Reset
               (PlayerPrefsMgr___WaitAndRefreshUIScale_d__188_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PlayerPrefsMgr_<_WaitAndRefreshUIScale>d__188_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PlayerPrefsMgr.<_WaitAndRefreshUIScale>d__188 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501
          (UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  float afStackX_8 [8];
  
  afStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
  return pIVar1;
}
