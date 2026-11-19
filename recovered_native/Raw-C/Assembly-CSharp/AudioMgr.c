/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AudioMgr :: private void Awake() { } | RVA 0x58C4F0 | VA 0x18058C4F0 | Ghidra 函数: AudioMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__Awake(AudioMgr_o *__this,MethodInfo *method)

{
  AudioMgr_o *x;
  bool bVar1;
  
  if (DAT_1834428f2 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834428f2 = '\x01';
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  x = AudioMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    AudioMgr_TypeInfo->static_fields->I = __this;
    thunk_FUN_180331db0(AudioMgr_TypeInfo->static_fields);
    AudioMgr__InitFMOD(__this,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== AudioMgr :: private IEnumerator<float> _WaitAndInitFMOD() { } | RVA 0x58F6D0 | VA 0x18058F6D0 | Ghidra 函数: AudioMgr$$_WaitAndInitFMOD ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
AudioMgr___WaitAndInitFMOD(AudioMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834428f3 == '\0') {
    FUN_1802b54c0(&AudioMgr_<_WaitAndInitFMOD>d__39_TypeInfo);
    DAT_1834428f3 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AudioMgr_<_WaitAndInitFMOD>d__39_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== AudioMgr :: private void InitFMOD() { } | RVA 0x58D0C0 | VA 0x18058D0C0 | Ghidra 函数: AudioMgr$$InitFMOD ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__InitFMOD(AudioMgr_o *__this,MethodInfo *method)

{
  float volume;
  System_String_array *pSVar1;
  System_String_o *pSVar2;
  System_String_array_array *pSVar3;
  longlong lVar4;
  longlong lVar5;
  System_Single_array *pSVar6;
  code *pcVar7;
  FMOD_Studio_Bus_array *pFVar8;
  FMOD_Studio_Bus_o FVar9;
  FMOD_Studio_Bus_array_array *pFVar10;
  undefined8 uVar11;
  FMOD_Studio_VCA_array *pFVar12;
  FMOD_Studio_VCA_o FVar13;
  FMOD_Studio_EventInstance_array *pFVar14;
  FMOD_Studio_EventInstance_o FVar15;
  TimelineInfo_o *msg;
  FMOD_Studio_EVENT_CALLBACK_o *__this_00;
  System_Runtime_InteropServices_GCHandle_o SVar16;
  uint uVar17;
  uint uVar18;
  FMOD_Studio_Bus_array_array *pFVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  
  if (DAT_1834428f4 == '\0') {
    FUN_1802b54c0(&Method_AudioMgr_BeatEventCallback__);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&FMOD_Studio_Bus_____TypeInfo);
    FUN_1802b54c0(&FMOD_Studio_Bus___TypeInfo);
    FUN_1802b54c0(&FMOD_Studio_EVENT_CALLBACK_TypeInfo);
    FUN_1802b54c0(&FMOD_Studio_EventInstance___TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    FUN_1802b54c0(&TimelineInfo_TypeInfo);
    FUN_1802b54c0(&FMOD_Studio_VCA___TypeInfo);
    DAT_1834428f4 = '\x01';
  }
  pFVar8 = (FMOD_Studio_Bus_array *)FUN_1802b4870(FMOD_Studio_Bus___TypeInfo,3);
  (__this->fields).MainBuses = pFVar8;
  thunk_FUN_180331db0();
  pFVar8 = (__this->fields).MainBuses;
  uVar17 = 0;
  if (pFVar8 != (FMOD_Studio_Bus_array *)0x0) {
    lVar21 = 0x20;
    lVar20 = 0x20;
    do {
      if (*(int *)&pFVar8->max_length <= (int)uVar17) {
        pFVar10 = (FMOD_Studio_Bus_array_array *)FUN_1802b4870(FMOD_Studio_Bus_____TypeInfo,0xb);
        (__this->fields).SFXBuses = pFVar10;
        thunk_FUN_180331db0(&(__this->fields).SFXBuses,pFVar10);
        pFVar10 = (__this->fields).SFXBuses;
        uVar17 = 0;
        if (pFVar10 != (FMOD_Studio_Bus_array_array *)0x0) {
          lVar20 = 0x20;
          goto LAB_18058d2a0;
        }
        break;
      }
      pFVar8 = (__this->fields).MainBuses;
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pSVar1 = AudioMgr_TypeInfo->static_fields->kMainBusNames;
      if (pSVar1 == (System_String_array *)0x0) break;
      if (*(uint *)&pSVar1->max_length <= uVar17) goto LAB_18058d7e4;
      pSVar2 = *(System_String_o **)((longlong)pSVar1->m_Items + lVar20 + -0x20);
      if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      FVar9 = FMODUnity_RuntimeManager__GetBus(pSVar2,(MethodInfo *)0x0);
      if (pFVar8 == (FMOD_Studio_Bus_array *)0x0) break;
      if (*(uint *)&pFVar8->max_length <= uVar17) goto LAB_18058d7e4;
      ((FMOD_Studio_Bus_Fields *)
      ((longlong)&(((FMOD_Studio_Bus_array *)(pFVar8->m_Items + -4))->obj).klass + lVar20))->handle
           = (intptr_t)FVar9.fields.handle;
      uVar17 = uVar17 + 1;
      pFVar8 = (__this->fields).MainBuses;
      lVar20 = lVar20 + 8;
    } while (pFVar8 != (FMOD_Studio_Bus_array *)0x0);
  }
  goto LAB_18058d7ea;
LAB_18058d2a0:
  pFVar19 = (__this->fields).SFXBuses;
  if (*(int *)&pFVar10->max_length <= (int)uVar17) goto LAB_18058d40f;
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pSVar3 = AudioMgr_TypeInfo->static_fields->kSFXBusNames;
  if (pSVar3 == (System_String_array_array *)0x0) goto LAB_18058d7ea;
  if (*(uint *)&pSVar3->max_length <= uVar17) goto LAB_18058d7e4;
  lVar22 = *(longlong *)((longlong)pSVar3->m_Items + lVar20 + -0x20);
  if ((lVar22 == 0) ||
     (uVar11 = FUN_1802b4870(FMOD_Studio_Bus___TypeInfo,*(undefined4 *)(lVar22 + 0x18)),
     pFVar19 == (FMOD_Studio_Bus_array_array *)0x0)) goto LAB_18058d7ea;
  if (*(uint *)&pFVar19->max_length <= uVar17) goto LAB_18058d7e4;
  *(undefined8 *)((longlong)pFVar19->m_Items + lVar20 + -0x20) = uVar11;
  thunk_FUN_180331db0(pFVar19->m_Items + (int)uVar17);
  uVar18 = 0;
  lVar22 = 0x20;
  while( true ) {
    pFVar10 = (__this->fields).SFXBuses;
    if (pFVar10 == (FMOD_Studio_Bus_array_array *)0x0) goto LAB_18058d7ea;
    if (*(uint *)&pFVar10->max_length <= uVar17) goto LAB_18058d7e4;
    lVar4 = *(longlong *)((longlong)pFVar10->m_Items + lVar20 + -0x20);
    if (lVar4 == 0) goto LAB_18058d7ea;
    if (*(int *)(lVar4 + 0x18) <= (int)uVar18) break;
    lVar4 = *(longlong *)((longlong)pFVar10->m_Items + lVar20 + -0x20);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pSVar3 = AudioMgr_TypeInfo->static_fields->kSFXBusNames;
    if (pSVar3 == (System_String_array_array *)0x0) goto LAB_18058d7ea;
    if (*(uint *)&pSVar3->max_length <= uVar17) goto LAB_18058d7e4;
    lVar5 = *(longlong *)((longlong)pSVar3->m_Items + lVar20 + -0x20);
    if (lVar5 == 0) goto LAB_18058d7ea;
    if (*(uint *)(lVar5 + 0x18) <= uVar18) goto LAB_18058d7e4;
    pSVar2 = *(System_String_o **)(lVar22 + lVar5);
    if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    FVar9 = FMODUnity_RuntimeManager__GetBus(pSVar2,(MethodInfo *)0x0);
    if (*(uint *)(lVar4 + 0x18) <= uVar18) goto LAB_18058d7e4;
    uVar18 = uVar18 + 1;
    ((FMOD_Studio_Bus_Fields *)(lVar22 + lVar4))->handle = (intptr_t)FVar9.fields.handle;
    lVar22 = lVar22 + 8;
  }
  uVar17 = uVar17 + 1;
  lVar20 = lVar20 + 8;
  goto LAB_18058d2a0;
LAB_18058d40f:
  uVar17 = 0;
  if (pFVar19 != (FMOD_Studio_Bus_array_array *)0x0) {
    lVar20 = 0x20;
    lVar22 = 0x20;
    do {
      if (*(int *)&pFVar19->max_length <= (int)uVar17) {
        pFVar12 = (FMOD_Studio_VCA_array *)FUN_1802b4870(FMOD_Studio_VCA___TypeInfo,2);
        (__this->fields).VCAs = pFVar12;
        thunk_FUN_180331db0();
        pFVar12 = (__this->fields).VCAs;
        uVar17 = 0;
        if (pFVar12 != (FMOD_Studio_VCA_array *)0x0) {
          lVar20 = 0x20;
          goto LAB_18058d524;
        }
        break;
      }
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      pSVar6 = PlayerPrefsMgr_TypeInfo->static_fields->sVolSFXBus;
      if (pSVar6 == (System_Single_array *)0x0) break;
      if (*(uint *)&pSVar6->max_length <= uVar17) goto LAB_18058d7e4;
      pFVar10 = (__this->fields).SFXBuses;
      volume = *(float *)((longlong)pSVar6->m_Items + lVar22 + -0x20);
      if (pFVar10 == (FMOD_Studio_Bus_array_array *)0x0) break;
      if (*(uint *)&pFVar10->max_length <= uVar17) goto LAB_18058d7e4;
      lVar4 = *(longlong *)((longlong)pFVar10->m_Items + lVar20 + -0x20);
      uVar18 = 0;
      if (lVar4 == 0) break;
      for (; (int)uVar18 < (int)*(uint *)(lVar4 + 0x18); uVar18 = uVar18 + 1) {
        if (*(uint *)(lVar4 + 0x18) <= uVar18) goto LAB_18058d7e4;
        FMOD_Studio_Bus__setVolume
                  ((FMOD_Studio_Bus_o)(lVar4 + ((longlong)(int)uVar18 + 4) * 8),volume,
                   (MethodInfo *)0x0);
      }
      pFVar19 = (__this->fields).SFXBuses;
      uVar17 = uVar17 + 1;
      lVar22 = lVar22 + 4;
      lVar20 = lVar20 + 8;
    } while (pFVar19 != (FMOD_Studio_Bus_array_array *)0x0);
  }
  goto LAB_18058d7ea;
  while( true ) {
    pFVar12 = (__this->fields).VCAs;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pSVar1 = AudioMgr_TypeInfo->static_fields->kVCANames;
    if (pSVar1 == (System_String_array *)0x0) break;
    if (*(uint *)&pSVar1->max_length <= uVar17) goto LAB_18058d7e4;
    pSVar2 = *(System_String_o **)((longlong)pSVar1->m_Items + lVar20 + -0x20);
    if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    FVar13 = FMODUnity_RuntimeManager__GetVCA(pSVar2,(MethodInfo *)0x0);
    if (pFVar12 == (FMOD_Studio_VCA_array *)0x0) break;
    if (*(uint *)&pFVar12->max_length <= uVar17) goto LAB_18058d7e4;
    ((FMOD_Studio_VCA_Fields *)
    ((longlong)&(((FMOD_Studio_VCA_array *)(pFVar12->m_Items + -4))->obj).klass + lVar20))->handle =
         (intptr_t)FVar13.fields.handle;
    uVar17 = uVar17 + 1;
    pFVar12 = (__this->fields).VCAs;
    lVar20 = lVar20 + 8;
    if (pFVar12 == (FMOD_Studio_VCA_array *)0x0) break;
LAB_18058d524:
    if (*(int *)&pFVar12->max_length <= (int)uVar17) {
      pFVar14 = (FMOD_Studio_EventInstance_array *)
                FUN_1802b4870(FMOD_Studio_EventInstance___TypeInfo,1);
      (__this->fields)._snapshots = pFVar14;
      thunk_FUN_180331db0();
      pFVar14 = (__this->fields)._snapshots;
      uVar17 = 0;
      if (pFVar14 != (FMOD_Studio_EventInstance_array *)0x0) goto LAB_18058d601;
      break;
    }
  }
  goto LAB_18058d7ea;
  while( true ) {
    pFVar14 = (__this->fields)._snapshots;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pSVar1 = AudioMgr_TypeInfo->static_fields->kSnapshotNames;
    if (pSVar1 == (System_String_array *)0x0) break;
    if (*(uint *)&pSVar1->max_length <= uVar17) goto LAB_18058d7e4;
    pSVar2 = *(System_String_o **)((longlong)pSVar1->m_Items + lVar21 + -0x20);
    if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    FVar15 = FMODUnity_RuntimeManager__CreateInstance(pSVar2,(MethodInfo *)0x0);
    if (pFVar14 == (FMOD_Studio_EventInstance_array *)0x0) break;
    if (*(uint *)&pFVar14->max_length <= uVar17) goto LAB_18058d7e4;
    ((FMOD_Studio_EventInstance_Fields *)
    ((longlong)&(((FMOD_Studio_EventInstance_array *)(pFVar14->m_Items + -4))->obj).klass + lVar21))
    ->handle = (intptr_t)FVar15.fields.handle;
    uVar17 = uVar17 + 1;
    pFVar14 = (__this->fields)._snapshots;
    lVar21 = lVar21 + 8;
    if (pFVar14 == (FMOD_Studio_EventInstance_array *)0x0) break;
LAB_18058d601:
    if (*(int *)&pFVar14->max_length <= (int)uVar17) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      pFVar12 = (__this->fields).VCAs;
      if (pFVar12 != (FMOD_Studio_VCA_array *)0x0) {
        if (*(uint *)&pFVar12->max_length < 2) goto LAB_18058d7e4;
        FMOD_Studio_VCA__setVolume
                  ((FMOD_Studio_VCA_o)(pFVar12->m_Items + 1),
                   PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic,(MethodInfo *)0x0);
        pFVar12 = (__this->fields).VCAs;
        if (pFVar12 != (FMOD_Studio_VCA_array *)0x0) {
          if (*(int *)&pFVar12->max_length != 0) {
            FMOD_Studio_VCA__setVolume
                      ((FMOD_Studio_VCA_o)pFVar12->m_Items,
                       PlayerPrefsMgr_TypeInfo->static_fields->sVolSound,(MethodInfo *)0x0);
            msg = (TimelineInfo_o *)thunk_FUN_1802f0450(TimelineInfo_TypeInfo);
            Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
            (__this->fields).MusicTimeline = msg;
            thunk_FUN_180331db0(&(__this->fields).MusicTimeline);
            __this_00 = (FMOD_Studio_EVENT_CALLBACK_o *)
                        thunk_FUN_1802f0450(FMOD_Studio_EVENT_CALLBACK_TypeInfo);
            FMOD_Studio_EVENT_CALLBACK___ctor
                      (__this_00,(Il2CppObject *)0x0,(intptr_t)Method_AudioMgr_BeatEventCallback__,
                       (MethodInfo *)0x0);
            (__this->fields)._musicBeatCallback = __this_00;
            thunk_FUN_180331db0(&(__this->fields)._musicBeatCallback,__this_00);
            SVar16 = System_Runtime_InteropServices_GCHandle__Alloc
                               ((Il2CppObject *)(__this->fields).MusicTimeline,3,(MethodInfo *)0x0);
            (__this->fields)._musicTimelineHandle.fields.handle = (intptr_t)SVar16.fields.handle;
            (__this->fields)._nextSpatializeShiftTime = 0.0;
            return;
          }
LAB_18058d7e4:
          FUN_1802b5700();
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
      }
      break;
    }
  }
LAB_18058d7ea:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== AudioMgr :: private void OnApplicationFocus(bool hasFocus) { } | RVA 0x58D860 | VA 0x18058D860 | Ghidra 函数: AudioMgr$$OnApplicationFocus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__OnApplicationFocus(AudioMgr_o *__this,bool hasFocus,MethodInfo *method)

{
  FMOD_Studio_VCA_array *pFVar1;
  code *pcVar2;
  
  if (DAT_1834428f5 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834428f5 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sMuteAudioBackground == false) {
    return;
  }
  if (hasFocus) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pFVar1 = (__this->fields).VCAs;
    if (pFVar1 != (FMOD_Studio_VCA_array *)0x0) {
      if (1 < *(uint *)&pFVar1->max_length) {
        FMOD_Studio_VCA__setVolume
                  ((FMOD_Studio_VCA_o)(pFVar1->m_Items + 1),
                   PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic,(MethodInfo *)0x0);
        pFVar1 = (__this->fields).VCAs;
        if (pFVar1 == (FMOD_Studio_VCA_array *)0x0) goto LAB_18058d994;
        if (*(int *)&pFVar1->max_length != 0) {
          FMOD_Studio_VCA__setVolume
                    ((FMOD_Studio_VCA_o)pFVar1->m_Items,
                     PlayerPrefsMgr_TypeInfo->static_fields->sVolSound,(MethodInfo *)0x0);
          return;
        }
      }
      goto LAB_18058d99a;
    }
  }
  else {
    pFVar1 = (__this->fields).VCAs;
    if (pFVar1 != (FMOD_Studio_VCA_array *)0x0) {
      if (1 < *(uint *)&pFVar1->max_length) {
        FMOD_Studio_VCA__setVolume((FMOD_Studio_VCA_o)(pFVar1->m_Items + 1),0.0,(MethodInfo *)0x0);
        pFVar1 = (__this->fields).VCAs;
        if (pFVar1 == (FMOD_Studio_VCA_array *)0x0) goto LAB_18058d994;
        if (*(int *)&pFVar1->max_length != 0) {
          FMOD_Studio_VCA__setVolume((FMOD_Studio_VCA_o)pFVar1->m_Items,0.0,(MethodInfo *)0x0);
          return;
        }
      }
LAB_18058d99a:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
LAB_18058d994:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AudioMgr :: private void Start() { } | RVA 0x58EFC0 | VA 0x18058EFC0 | Ghidra 函数: AudioMgr$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__Start(AudioMgr_o *__this,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *a;
  code *pcVar1;
  bool bVar2;
  System_Action_o *__this_00;
  Toybox_Port_PlatformDLCMgr_DLCEvent_o *pTVar3;
  System_Delegate_o *b;
  Toybox_Port_PlatformDLCMgr_DLCEvent_o *pTVar4;
  Toybox_Port_PlatformDLCMgr_DLCEvent_o *pTVar5;
  
  if (DAT_1834428f6 == '\0') {
    FUN_1802b54c0(&Method_AudioMgr_OnDLCPurchased__);
    FUN_1802b54c0(&Method_AudioMgr_OnGameSpeedChanged__);
    FUN_1802b54c0(&Toybox_Port_PlatformDLCMgr_DLCEvent_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_PlatformDLCMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834428f6 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  a = PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_AudioMgr_OnGameSpeedChanged__,
             (MethodInfo *)0x0);
  pTVar3 = (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)a,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  pTVar5 = (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0;
  if (pTVar3 == (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pTVar4 = pTVar5;
    if ((DelegateUtl_NoArgsEvent_c *)pTVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pTVar4 = pTVar3;
    }
    if (pTVar4 == (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0) {
      FUN_1802b4830(pTVar3,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)pTVar4
    ;
    pTVar4 = pTVar5;
    if ((DelegateUtl_NoArgsEvent_c *)pTVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pTVar4 = pTVar3;
    }
    if (pTVar4 == (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0) {
      FUN_1802b4830(pTVar3,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  thunk_FUN_180331db0();
  bVar2 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0,(MethodInfo *)0x0);
  if (bVar2) {
    if (DAT_1834428f7 == '\0') {
      FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
      FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
      FUN_1802b54c0(&StringLiteral_13956);
      FUN_1802b54c0(&StringLiteral_15027);
      DAT_1834428f7 = '\x01';
    }
    if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = FMODUnity_RuntimeManager__HasBankLoaded(StringLiteral_15027,(MethodInfo *)0x0);
    if (!bVar2) {
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_13956,(MethodInfo *)0x0);
      if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      FMODUnity_RuntimeManager__LoadBank(StringLiteral_15027,false,(MethodInfo *)0x0);
    }
  }
  else {
    pTVar3 = Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->OnDLCPurchased;
    b = (System_Delegate_o *)thunk_FUN_1802f0450(Toybox_Port_PlatformDLCMgr_DLCEvent_TypeInfo);
    System_Action<int>___ctor__ICF43();
    pTVar3 = (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)
             System_Delegate__Combine((System_Delegate_o *)pTVar3,b,(MethodInfo *)0x0);
    if (pTVar3 == (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0) {
      Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->OnDLCPurchased =
           (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0;
    }
    else {
      pTVar4 = pTVar5;
      if (pTVar3->klass == Toybox_Port_PlatformDLCMgr_DLCEvent_TypeInfo) {
        pTVar4 = pTVar3;
      }
      if (pTVar4 == (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0) {
        FUN_1802b4830(pTVar3,Toybox_Port_PlatformDLCMgr_DLCEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->OnDLCPurchased = pTVar4;
      if (pTVar3->klass == Toybox_Port_PlatformDLCMgr_DLCEvent_TypeInfo) {
        pTVar5 = pTVar3;
      }
      if (pTVar5 == (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0) {
        FUN_1802b4830(pTVar3);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    thunk_FUN_180331db0(&Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->OnDLCPurchased,pTVar5);
  }
  return;
}

/* ==================== AudioMgr :: private void OnDLCPurchased(DLCId dlc) { } | RVA 0x58D9A0 | VA 0x18058D9A0 | Ghidra 函数: AudioMgr$$OnDLCPurchased ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__OnDLCPurchased(AudioMgr_o *__this,int32_t dlc,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_1834428f7 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_13956);
    FUN_1802b54c0(&StringLiteral_15027);
    DAT_1834428f7 = '\x01';
  }
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = FMODUnity_RuntimeManager__HasBankLoaded(StringLiteral_15027,(MethodInfo *)0x0);
  if (!bVar1) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_13956,(MethodInfo *)0x0);
    if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    FMODUnity_RuntimeManager__LoadBank(StringLiteral_15027,false,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== AudioMgr :: private void Update() { } | RVA 0x58F520 | VA 0x18058F520 | Ghidra 函数: AudioMgr$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__Update(AudioMgr_o *__this,MethodInfo *method)

{
  TimelineInfo_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  
  bVar3 = FMOD_Studio_EventInstance__isValid
                    ((FMOD_Studio_EventInstance_o)&(__this->fields).MusicEvInst,(MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  pTVar1 = (__this->fields).MusicTimeline;
  if (pTVar1 != (TimelineInfo_o *)0x0) {
    FMOD_Studio_EventInstance__getTimelinePosition
              ((FMOD_Studio_EventInstance_o)&(__this->fields).MusicEvInst,
               &(pTVar1->fields).CurrentPositionMs,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AudioMgr :: private void LateUpdate() { } | RVA 0x58D7F0 | VA 0x18058D7F0 | Ghidra 函数: AudioMgr$$LateUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__LateUpdate(AudioMgr_o *__this,MethodInfo *method)

{
  TimelineInfo_o *pTVar1;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  code *pcVar3;
  float fVar4;
  
  (__this->fields).NumWallBouncesThisFrame = 0;
  (__this->fields).NumHitsThisFrame = 0;
  if ((__this->fields)._isBeatCallbackDirty != false) {
    pTVar1 = (__this->fields).MusicTimeline;
    fVar4 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (pTVar1 == (TimelineInfo_o *)0x0) {
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    (pTVar1->fields).LastBeatTime = fVar4;
    pDVar2 = (__this->fields).OnMusicBeat;
    if (pDVar2 != (DelegateUtl_NoArgsEvent_o *)0x0) {
      (*(code *)(pDVar2->fields).super.super.invoke_impl)
                ((pDVar2->fields).super.super.method_code,(pDVar2->fields).super.super.method);
    }
    (__this->fields)._isBeatCallbackDirty = false;
  }
  return;
}

/* ==================== AudioMgr :: private void OnDestroy() { } | RVA 0x58DA60 | VA 0x18058DA60 | Ghidra 函数: AudioMgr$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__OnDestroy(AudioMgr_o *__this,MethodInfo *method)

{
  AudioMgr__StopMusic(__this,(MethodInfo *)0x0);
  if ((__this->fields)._musicTimelineHandle.fields.handle != 0) {
    System_Runtime_InteropServices_GCHandle__Free
              ((System_Runtime_InteropServices_GCHandle_o)&(__this->fields)._musicTimelineHandle,
               (MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== AudioMgr :: public void PlayEvent(SFXType t, Transform tgtXfm, float volume = 1) { } | RVA 0x58E880 | VA 0x18058E880 | Ghidra 函数: AudioMgr$$PlayEvent ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayEvent(AudioMgr_o *__this,int32_t t,UnityEngine_Transform_o *tgtXfm,float volume,
                        MethodInfo *method)

{
  FMODUnity_EventReference_o *pFVar1;
  FMODUnity_EventReference_array *pFVar2;
  code *pcVar3;
  FMODUnity_EventReference_o FStack_18;
  
  if ((__this->fields)._sfxEvents != (FMODUnity_EventReference_array *)0x0) {
    pFVar2 = (__this->fields)._sfxEvents;
    if (*(uint *)&pFVar2->max_length <= (uint)t) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    pFVar1 = pFVar2->m_Items + t;
    FStack_18.fields.Guid.fields.Data1 = (pFVar1->fields).Guid.fields.Data1;
    FStack_18.fields.Guid.fields.Data2 = (pFVar1->fields).Guid.fields.Data2;
    FStack_18.fields.Guid.fields.Data3 = (pFVar1->fields).Guid.fields.Data3;
    FStack_18.fields.Guid.fields.Data4 = (pFVar1->fields).Guid.fields.Data4;
    AudioMgr__PlayEvent(__this,&FStack_18,tgtXfm,1.0,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== AudioMgr :: public void PlayEvent(string evName, Transform tgtXfm, float volume = 1) { } | RVA 0x58EAD0 | VA 0x18058EAD0 | Ghidra 函数: AudioMgr$$PlayEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayEvent(AudioMgr_o *__this,System_String_o *evName,UnityEngine_Transform_o *tgtXfm,
                        float volume,MethodInfo *method)

{
  FMODUnity_EventReference_o *pFVar1;
  FMODUnity_EventReference_o FStack_18;
  
  if (DAT_1834428f8 == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_1834428f8 = '\x01';
  }
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pFVar1 = FMODUnity_RuntimeManager__PathToEventReference(&FStack_18,evName,(MethodInfo *)0x0);
  FStack_18.fields.Guid.fields.Data1 = (pFVar1->fields).Guid.fields.Data1;
  FStack_18.fields.Guid.fields.Data2 = (pFVar1->fields).Guid.fields.Data2;
  FStack_18.fields.Guid.fields.Data3 = (pFVar1->fields).Guid.fields.Data3;
  FStack_18.fields.Guid.fields.Data4 = (pFVar1->fields).Guid.fields.Data4;
  AudioMgr__PlayEvent(__this,&FStack_18,tgtXfm,1.0,(MethodInfo *)0x0);
  return;
}

/* ==================== AudioMgr :: public void FakeSpatialize(EventInstance evInst, Transform tgtXfm) { } | RVA 0x58CB70 | VA 0x18058CB70 | Ghidra 函数: AudioMgr$$FakeSpatialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__FakeSpatialize
               (AudioMgr_o *__this,FMOD_Studio_EventInstance_o evInst,
               UnityEngine_Transform_o *tgtXfm,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector3_o *pUVar2;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (tgtXfm != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = UnityEngine_Transform__get_position(&UStack_18,tgtXfm,(MethodInfo *)0x0);
    UStack_28.fields.x = (pUVar2->fields).x;
    UStack_28.fields.y = (pUVar2->fields).y;
    UStack_28.fields.z = (pUVar2->fields).z;
    AudioMgr__FakeSpatialize(__this,evInst,&UStack_28,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AudioMgr :: public void FakeSpatialize(EventInstance evInst, Vector3 pos) { } | RVA 0x58CBD0 | VA 0x18058CBD0 | Ghidra 函数: AudioMgr$$FakeSpatialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__FakeSpatialize
               (AudioMgr_o *__this,FMOD_Studio_EventInstance_o evInst,UnityEngine_Vector3_o *pos,
               MethodInfo *method)

{
  CamMgr_o *pCVar1;
  BaseCamMgr_o *pBVar2;
  UnityEngine_Camera_o *__this_00;
  Player_o *__this_01;
  code *pcVar3;
  int32_t iVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  FMOD_Studio_EventInstance_o FStackX_10;
  UnityEngine_Vector3_o aUStack_98 [12];
  
  FStackX_10.fields.handle = evInst.fields.handle;
  if (DAT_1834428f9 == '\0') {
    FUN_1802b54c0(&BaseCamMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9390);
    FUN_1802b54c0(&StringLiteral_5600);
    FUN_1802b54c0(&StringLiteral_9383);
    DAT_1834428f9 = '\x01';
  }
  pCVar1 = CamMgr_TypeInfo->static_fields->I;
  if (pCVar1 != (CamMgr_o *)0x0) {
    fVar7 = CamMgr__GetMaxY(pCVar1,(MethodInfo *)0x0);
    pCVar1 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar1 != (CamMgr_o *)0x0) {
      fVar8 = CamMgr__GetMinY(pCVar1,(MethodInfo *)0x0);
      iVar4 = SceneMgr__GetCurScene((MethodInfo *)0x0);
      if (iVar4 == 3) {
        pCVar1 = CamMgr_TypeInfo->static_fields->I;
        if (((pCVar1 != (CamMgr_o *)0x0) &&
            (__this_00 = (pCVar1->fields).Cam, __this_00 != (UnityEngine_Camera_o *)0x0)) &&
           (pUVar5 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           pUVar5 != (UnityEngine_Transform_o *)0x0)) {
          pUVar6 = UnityEngine_Transform__get_position(aUStack_98,pUVar5,(MethodInfo *)0x0);
          fVar9 = (pUVar6->fields).x - (fVar7 - fVar8) * 0.5;
          fVar7 = fVar9 + (fVar7 - fVar8);
          if ((fVar9 == fVar7) || (fVar7 = ((pos->fields).x - fVar9) / (fVar7 - fVar9), fVar7 < 0.0)
             ) {
            fVar7 = 0.0;
          }
          else if (1.0 < fVar7) {
            fVar7 = 1.0;
          }
          fVar8 = (fVar7 - 0.5) * 3.5;
          if (fVar8 < -1.0) {
            fVar8 = -1.0;
          }
          else if (1.0 < fVar8) {
            fVar8 = 1.0;
          }
          pCVar1 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar1 != (CamMgr_o *)0x0) {
            fVar7 = CamMgr__GetMinY(pCVar1,(MethodInfo *)0x0);
            pCVar1 = CamMgr_TypeInfo->static_fields->I;
            if (pCVar1 != (CamMgr_o *)0x0) {
              fVar9 = CamMgr__GetMaxY(pCVar1,(MethodInfo *)0x0);
              if ((fVar7 == fVar9) ||
                 (fVar7 = ((pos->fields).y - fVar7) / (fVar9 - fVar7), fVar7 < 0.0)) {
                fVar7 = 0.0;
              }
              else if (1.0 < fVar7) {
                fVar7 = 1.0;
              }
              pCVar1 = CamMgr_TypeInfo->static_fields->I;
              if (pCVar1 != (CamMgr_o *)0x0) {
                fVar9 = CamMgr__GetMinY(pCVar1,(MethodInfo *)0x0);
                pCVar1 = CamMgr_TypeInfo->static_fields->I;
                if (pCVar1 != (CamMgr_o *)0x0) {
                  fVar10 = CamMgr__GetMaxY(pCVar1,(MethodInfo *)0x0);
                  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(Player_TypeInfo);
                  }
                  __this_01 = Player_TypeInfo->static_fields->I;
                  if ((__this_01 != (Player_o *)0x0) &&
                     (pUVar5 = UnityEngine_Component__get_transform
                                         ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
                     pUVar5 != (UnityEngine_Transform_o *)0x0)) {
                    pUVar6 = UnityEngine_Transform__get_position
                                       (aUStack_98,pUVar5,(MethodInfo *)0x0);
                    fVar11 = 0.0;
                    if ((fVar9 != fVar10) &&
                       ((fVar9 = ((pUVar6->fields).y - fVar9) / (fVar10 - fVar9), 0.0 <= fVar9 &&
                        (fVar11 = fVar9, 1.0 < fVar9)))) {
                      fVar11 = 1.0;
                    }
                    fVar7 = (fVar7 - 0.5) - (fVar11 - 0.5);
                    if (fVar7 < -1.0) {
                      fVar7 = -1.0;
                    }
                    else if (1.0 < fVar7) {
                      fVar7 = 1.0;
                    }
                    goto LAB_18058d031;
                  }
                }
              }
            }
          }
        }
      }
      else {
        pCVar1 = CamMgr_TypeInfo->static_fields->I;
        if (pCVar1 != (CamMgr_o *)0x0) {
          fVar7 = CamMgr__GetMinY(pCVar1,(MethodInfo *)0x0);
          pCVar1 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar1 != (CamMgr_o *)0x0) {
            fVar8 = CamMgr__GetMaxY(pCVar1,(MethodInfo *)0x0);
            if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            fVar7 = Mathk__InverseLerpUnclamped(fVar7,fVar8,(pos->fields).y,(MethodInfo *)0x0);
            fVar7 = (fVar7 + fVar7) - 1.0;
            pCVar1 = CamMgr_TypeInfo->static_fields->I;
            if (pCVar1 != (CamMgr_o *)0x0) {
              fVar8 = CamMgr__GetMinX(pCVar1,(MethodInfo *)0x0);
              pCVar1 = CamMgr_TypeInfo->static_fields->I;
              if (pCVar1 != (CamMgr_o *)0x0) {
                fVar9 = CamMgr__GetMaxX(pCVar1,(MethodInfo *)0x0);
                fVar8 = Mathk__InverseLerpUnclamped(fVar8,fVar9,(pos->fields).x,(MethodInfo *)0x0);
                fVar8 = (fVar8 + fVar8) - 1.0;
                pBVar2 = BaseCamMgr_TypeInfo->static_fields->I;
                if (pBVar2 != (BaseCamMgr_o *)0x0) {
                  FMOD_Studio_EventInstance__setParameterByName
                            ((FMOD_Studio_EventInstance_o)&FStackX_10,StringLiteral_5600,
                             (pBVar2->fields).ZoomDist,false,(MethodInfo *)0x0);
LAB_18058d031:
                  FMOD_Studio_EventInstance__setParameterByName
                            ((FMOD_Studio_EventInstance_o)&FStackX_10,StringLiteral_9383,fVar8,false
                             ,(MethodInfo *)0x0);
                  FMOD_Studio_EventInstance__setParameterByName
                            ((FMOD_Studio_EventInstance_o)&FStackX_10,StringLiteral_9390,fVar7,false
                             ,(MethodInfo *)0x0);
                  return;
                }
              }
            }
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

/* ==================== AudioMgr :: public void PlayEvent(EventReference ev, Transform tgtXfm, float volume = 1) { } | RVA 0x58E970 | VA 0x18058E970 | Ghidra 函数: AudioMgr$$PlayEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayEvent(AudioMgr_o *__this,FMODUnity_EventReference_o *ev,
                        UnityEngine_Transform_o *tgtXfm,float volume,MethodInfo *method)

{
  code *pcVar1;
  FMOD_Studio_EventInstance_o evInst;
  bool bVar2;
  UnityEngine_Vector3_o *pUVar3;
  FMOD_Studio_EventInstance_o FStackX_10;
  UnityEngine_Vector3_o aUStack_48 [2];
  FMODUnity_EventReference_o aFStack_28 [2];
  
  if (DAT_1834428fa == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_1834428fa = '\x01';
  }
  FStackX_10.fields.handle = (FMOD_Studio_EventInstance_Fields)0;
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aFStack_28[0].fields.Guid.fields.Data1 = (ev->fields).Guid.fields.Data1;
  aFStack_28[0].fields.Guid.fields.Data2 = (ev->fields).Guid.fields.Data2;
  aFStack_28[0].fields.Guid.fields.Data3 = (ev->fields).Guid.fields.Data3;
  aFStack_28[0].fields.Guid.fields.Data4 = (ev->fields).Guid.fields.Data4;
  FStackX_10 = FMODUnity_RuntimeManager__CreateInstance(aFStack_28,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)tgtXfm,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  evInst.fields.handle = FStackX_10.fields.handle;
  if (bVar2) {
    if (tgtXfm == (UnityEngine_Transform_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    pUVar3 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)aFStack_28,tgtXfm,(MethodInfo *)0x0);
    aUStack_48[0].fields.x = (pUVar3->fields).x;
    aUStack_48[0].fields.y = (pUVar3->fields).y;
    aUStack_48[0].fields.z = (pUVar3->fields).z;
    AudioMgr__FakeSpatialize(__this,evInst,aUStack_48,(MethodInfo *)0x0);
  }
  FMOD_Studio_EventInstance__setVolume
            ((FMOD_Studio_EventInstance_o)&FStackX_10,volume,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&FStackX_10,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_10,(MethodInfo *)0x0);
  return;
}

/* ==================== AudioMgr :: public void PlayEvent(string evName, Vector3 pos) { } | RVA 0x58E8D0 | VA 0x18058E8D0 | Ghidra 函数: AudioMgr$$PlayEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayEvent(AudioMgr_o *__this,System_String_o *evName,UnityEngine_Vector3_o *pos,
                        MethodInfo *method)

{
  FMODUnity_EventReference_o *pFVar1;
  UnityEngine_Vector3_o UStack_28;
  FMODUnity_EventReference_o FStack_18;
  
  if (DAT_1834428fb == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_1834428fb = '\x01';
  }
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UStack_28.fields.x = (pos->fields).x;
  UStack_28.fields.y = (pos->fields).y;
  UStack_28.fields.z = (pos->fields).z;
  pFVar1 = FMODUnity_RuntimeManager__PathToEventReference(&FStack_18,evName,(MethodInfo *)0x0);
  FStack_18.fields.Guid.fields.Data1 = (pFVar1->fields).Guid.fields.Data1;
  FStack_18.fields.Guid.fields.Data2 = (pFVar1->fields).Guid.fields.Data2;
  FStack_18.fields.Guid.fields.Data3 = (pFVar1->fields).Guid.fields.Data3;
  FStack_18.fields.Guid.fields.Data4 = (pFVar1->fields).Guid.fields.Data4;
  AudioMgr__PlayEvent(__this,&FStack_18,&UStack_28,(MethodInfo *)0x0);
  return;
}

/* ==================== AudioMgr :: public void PlayEvent(EventReference ev, Vector3 pos) { } | RVA 0x58E790 | VA 0x18058E790 | Ghidra 函数: AudioMgr$$PlayEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayEvent(AudioMgr_o *__this,FMODUnity_EventReference_o *ev,
                        UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  FMOD_Studio_EventInstance_o FStackX_10;
  FMODUnity_EventReference_o aFStack_28 [2];
  
  if (DAT_1834428fc == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_1834428fc = '\x01';
  }
  FStackX_10.fields.handle = (FMOD_Studio_EventInstance_Fields)0;
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aFStack_28[0].fields.Guid.fields.Data1 = (ev->fields).Guid.fields.Data1;
  aFStack_28[0].fields.Guid.fields.Data2 = (ev->fields).Guid.fields.Data2;
  aFStack_28[0].fields.Guid.fields.Data3 = (ev->fields).Guid.fields.Data3;
  aFStack_28[0].fields.Guid.fields.Data4 = (ev->fields).Guid.fields.Data4;
  FStackX_10 = FMODUnity_RuntimeManager__CreateInstance(aFStack_28,(MethodInfo *)0x0);
  aFStack_28[0].fields.Guid.fields.Data1 = (int32_t)(pos->fields).x;
  aFStack_28[0].fields.Guid.fields.Data2 = (int32_t)(pos->fields).y;
  aFStack_28[0].fields.Guid.fields.Data3 = (int32_t)(pos->fields).z;
  AudioMgr__FakeSpatialize(__this,FStackX_10,(UnityEngine_Vector3_o *)aFStack_28,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&FStackX_10,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_10,(MethodInfo *)0x0);
  return;
}

/* ==================== AudioMgr :: public void PlayEnemyHitEvent(EventReference ev, Vector3 pos) { } | RVA 0x58E2D0 | VA 0x18058E2D0 | Ghidra 函数: AudioMgr$$PlayEnemyHitEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayEnemyHitEvent
               (AudioMgr_o *__this,FMODUnity_EventReference_o *ev,UnityEngine_Vector3_o *pos,
               MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  FMOD_Studio_EventInstance_o FStackX_10;
  FMODUnity_EventReference_o aFStack_28 [2];
  
  if (DAT_1834428fd == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2295);
    DAT_1834428fd = '\x01';
  }
  FStackX_10.fields.handle = (FMOD_Studio_EventInstance_Fields)0;
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aFStack_28[0].fields.Guid.fields.Data1 = (ev->fields).Guid.fields.Data1;
  aFStack_28[0].fields.Guid.fields.Data2 = (ev->fields).Guid.fields.Data2;
  aFStack_28[0].fields.Guid.fields.Data3 = (ev->fields).Guid.fields.Data3;
  aFStack_28[0].fields.Guid.fields.Data4 = (ev->fields).Guid.fields.Data4;
  FStackX_10 = FMODUnity_RuntimeManager__CreateInstance(aFStack_28,(MethodInfo *)0x0);
  piVar1 = &(__this->fields).NumHitsThisFrame;
  *piVar1 = *piVar1 + 1;
  fVar2 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  fVar2 = fVar2 - (__this->fields).LastEnemyHitTime;
  if (fVar2 < 1.0) {
    FMOD_Studio_EventInstance__setParameterByName
              ((FMOD_Studio_EventInstance_o)&FStackX_10,StringLiteral_2295,fVar2,false,
               (MethodInfo *)0x0);
  }
  aFStack_28[0].fields.Guid.fields.Data1 = (int32_t)(pos->fields).x;
  aFStack_28[0].fields.Guid.fields.Data2 = (int32_t)(pos->fields).y;
  aFStack_28[0].fields.Guid.fields.Data3 = (int32_t)(pos->fields).z;
  AudioMgr__FakeSpatialize(__this,FStackX_10,(UnityEngine_Vector3_o *)aFStack_28,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&FStackX_10,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_10,(MethodInfo *)0x0);
  fVar2 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  (__this->fields).LastEnemyHitTime = fVar2;
  return;
}

/* ==================== AudioMgr :: public void PlayBallBounceEvent(string path, float lastHitTime, Transform tgtXfm, bool isBaby) { } | RVA 0x58DEC0 | VA 0x18058DEC0 | Ghidra 函数: AudioMgr$$PlayBallBounceEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayBallBounceEvent
               (AudioMgr_o *__this,System_String_o *path,float lastHitTime,
               UnityEngine_Transform_o *tgtXfm,bool isBaby,MethodInfo *method)

{
  FMODUnity_EventReference_o *pFVar1;
  FMODUnity_EventReference_o aFStack_28 [2];
  
  if (DAT_1834428fe == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_1834428fe = '\x01';
  }
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pFVar1 = FMODUnity_RuntimeManager__PathToEventReference(aFStack_28,path,(MethodInfo *)0x0);
  aFStack_28[0].fields.Guid.fields.Data1 = (pFVar1->fields).Guid.fields.Data1;
  aFStack_28[0].fields.Guid.fields.Data2 = (pFVar1->fields).Guid.fields.Data2;
  aFStack_28[0].fields.Guid.fields.Data3 = (pFVar1->fields).Guid.fields.Data3;
  aFStack_28[0].fields.Guid.fields.Data4 = (pFVar1->fields).Guid.fields.Data4;
  AudioMgr__PlayBallBounceEvent(__this,aFStack_28,lastHitTime,tgtXfm,isBaby,(MethodInfo *)0x0);
  return;
}

/* ==================== AudioMgr :: public void PlayBallBounceEvent(EventReference ev, float lastHitTime, Transform tgtXfm, bool isBaby) { } | RVA 0x58DF70 | VA 0x18058DF70 | Ghidra 函数: AudioMgr$$PlayBallBounceEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayBallBounceEvent
               (AudioMgr_o *__this,FMODUnity_EventReference_o *ev,float lastHitTime,
               UnityEngine_Transform_o *tgtXfm,bool isBaby,MethodInfo *method)

{
  code *pcVar1;
  FMOD_Studio_EventInstance_o evInst;
  bool bVar2;
  UnityEngine_Vector3_o *pUVar3;
  float fVar4;
  FMOD_Studio_EventInstance_o FStackX_10;
  UnityEngine_Vector3_o aUStack_48 [2];
  FMODUnity_EventReference_o aFStack_28 [2];
  
  if (DAT_1834428ff == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2295);
    FUN_1802b54c0(&StringLiteral_10073);
    DAT_1834428ff = '\x01';
  }
  FStackX_10.fields.handle = (FMOD_Studio_EventInstance_Fields)0;
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aFStack_28[0].fields.Guid.fields.Data1 = (ev->fields).Guid.fields.Data1;
  aFStack_28[0].fields.Guid.fields.Data2 = (ev->fields).Guid.fields.Data2;
  aFStack_28[0].fields.Guid.fields.Data3 = (ev->fields).Guid.fields.Data3;
  aFStack_28[0].fields.Guid.fields.Data4 = (ev->fields).Guid.fields.Data4;
  FStackX_10 = FMODUnity_RuntimeManager__CreateInstance(aFStack_28,(MethodInfo *)0x0);
  fVar4 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar4 - lastHitTime < 1.0) {
    FMOD_Studio_EventInstance__setParameterByName
              ((FMOD_Studio_EventInstance_o)&FStackX_10,StringLiteral_2295,fVar4 - lastHitTime,false
               ,(MethodInfo *)0x0);
  }
  FMOD_Studio_EventInstance__setParameterByName
            ((FMOD_Studio_EventInstance_o)&FStackX_10,StringLiteral_10073,(float)(uint)isBaby,false,
             (MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)tgtXfm,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  evInst.fields.handle = FStackX_10.fields.handle;
  if (bVar2) {
    if (tgtXfm == (UnityEngine_Transform_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    pUVar3 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)aFStack_28,tgtXfm,(MethodInfo *)0x0);
    aUStack_48[0].fields.x = (pUVar3->fields).x;
    aUStack_48[0].fields.y = (pUVar3->fields).y;
    aUStack_48[0].fields.z = (pUVar3->fields).z;
    AudioMgr__FakeSpatialize(__this,evInst,aUStack_48,(MethodInfo *)0x0);
  }
  FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&FStackX_10,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_10,(MethodInfo *)0x0);
  return;
}

/* ==================== AudioMgr :: public void PlayEventPanned(EventReference ev, float panAmt) { } | RVA 0x58E6A0 | VA 0x18058E6A0 | Ghidra 函数: AudioMgr$$PlayEventPanned ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayEventPanned
               (AudioMgr_o *__this,FMODUnity_EventReference_o *ev,float panAmt,MethodInfo *method)

{
  FMOD_Studio_EventInstance_o FStackX_10;
  FMODUnity_EventReference_o aFStack_38 [3];
  
  if (DAT_183442900 == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9383);
    DAT_183442900 = '\x01';
  }
  FStackX_10.fields.handle = (FMOD_Studio_EventInstance_Fields)0;
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aFStack_38[0].fields.Guid.fields.Data1 = (ev->fields).Guid.fields.Data1;
  aFStack_38[0].fields.Guid.fields.Data2 = (ev->fields).Guid.fields.Data2;
  aFStack_38[0].fields.Guid.fields.Data3 = (ev->fields).Guid.fields.Data3;
  aFStack_38[0].fields.Guid.fields.Data4 = (ev->fields).Guid.fields.Data4;
  FStackX_10 = FMODUnity_RuntimeManager__CreateInstance(aFStack_38,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__setParameterByName
            ((FMOD_Studio_EventInstance_o)&FStackX_10,StringLiteral_9383,panAmt,false,
             (MethodInfo *)0x0);
  FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&FStackX_10,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_10,(MethodInfo *)0x0);
  return;
}

/* ==================== AudioMgr :: public void PlayBuildingPlacementEvent(string ev, float buildingSize) { } | RVA 0x58E240 | VA 0x18058E240 | Ghidra 函数: AudioMgr$$PlayBuildingPlacementEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayBuildingPlacementEvent
               (AudioMgr_o *__this,System_String_o *ev,float buildingSize,MethodInfo *method)

{
  FMODUnity_EventReference_o *pFVar1;
  FMODUnity_EventReference_o aFStack_28 [2];
  
  if (DAT_183442901 == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_183442901 = '\x01';
  }
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pFVar1 = FMODUnity_RuntimeManager__PathToEventReference(aFStack_28,ev,(MethodInfo *)0x0);
  aFStack_28[0].fields.Guid.fields.Data1 = (pFVar1->fields).Guid.fields.Data1;
  aFStack_28[0].fields.Guid.fields.Data2 = (pFVar1->fields).Guid.fields.Data2;
  aFStack_28[0].fields.Guid.fields.Data3 = (pFVar1->fields).Guid.fields.Data3;
  aFStack_28[0].fields.Guid.fields.Data4 = (pFVar1->fields).Guid.fields.Data4;
  AudioMgr__PlayBuildingPlacementEvent(__this,aFStack_28,buildingSize,(MethodInfo *)0x0);
  return;
}

/* ==================== AudioMgr :: public void PlayBuildingPlacementEvent(EventReference ev, float buildingSize) { } | RVA 0x58E150 | VA 0x18058E150 | Ghidra 函数: AudioMgr$$PlayBuildingPlacementEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayBuildingPlacementEvent
               (AudioMgr_o *__this,FMODUnity_EventReference_o *ev,float buildingSize,
               MethodInfo *method)

{
  FMOD_Studio_EventInstance_o FStackX_10;
  FMODUnity_EventReference_o aFStack_38 [3];
  
  if (DAT_183442902 == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4326);
    DAT_183442902 = '\x01';
  }
  FStackX_10.fields.handle = (FMOD_Studio_EventInstance_Fields)0;
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aFStack_38[0].fields.Guid.fields.Data1 = (ev->fields).Guid.fields.Data1;
  aFStack_38[0].fields.Guid.fields.Data2 = (ev->fields).Guid.fields.Data2;
  aFStack_38[0].fields.Guid.fields.Data3 = (ev->fields).Guid.fields.Data3;
  aFStack_38[0].fields.Guid.fields.Data4 = (ev->fields).Guid.fields.Data4;
  FStackX_10 = FMODUnity_RuntimeManager__CreateInstance(aFStack_38,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__setParameterByName
            ((FMOD_Studio_EventInstance_o)&FStackX_10,StringLiteral_4326,buildingSize,false,
             (MethodInfo *)0x0);
  FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&FStackX_10,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_10,(MethodInfo *)0x0);
  return;
}

/* ==================== AudioMgr :: public void PlayEventAtPitch(string evName, float pitch) { } | RVA 0x58E4F0 | VA 0x18058E4F0 | Ghidra 函数: AudioMgr$$PlayEventAtPitch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayEventAtPitch
               (AudioMgr_o *__this,System_String_o *evName,float pitch,MethodInfo *method)

{
  FMODUnity_EventReference_o *pFVar1;
  FMODUnity_EventReference_o aFStack_28 [2];
  
  if (DAT_183442903 == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_183442903 = '\x01';
  }
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pFVar1 = FMODUnity_RuntimeManager__PathToEventReference(aFStack_28,evName,(MethodInfo *)0x0);
  aFStack_28[0].fields.Guid.fields.Data1 = (pFVar1->fields).Guid.fields.Data1;
  aFStack_28[0].fields.Guid.fields.Data2 = (pFVar1->fields).Guid.fields.Data2;
  aFStack_28[0].fields.Guid.fields.Data3 = (pFVar1->fields).Guid.fields.Data3;
  aFStack_28[0].fields.Guid.fields.Data4 = (pFVar1->fields).Guid.fields.Data4;
  AudioMgr__PlayEventAtPitch(__this,aFStack_28,pitch,(MethodInfo *)0x0);
  return;
}

/* ==================== AudioMgr :: public void PlayEventAtPitch(EventReference ev, float pitch) { } | RVA 0x58E420 | VA 0x18058E420 | Ghidra 函数: AudioMgr$$PlayEventAtPitch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayEventAtPitch
               (AudioMgr_o *__this,FMODUnity_EventReference_o *ev,float pitch,MethodInfo *method)

{
  FMOD_Studio_EventInstance_o FStackX_10;
  FMODUnity_EventReference_o aFStack_38 [3];
  
  if (DAT_183442904 == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_183442904 = '\x01';
  }
  FStackX_10.fields.handle = (FMOD_Studio_EventInstance_Fields)0;
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aFStack_38[0].fields.Guid.fields.Data1 = (ev->fields).Guid.fields.Data1;
  aFStack_38[0].fields.Guid.fields.Data2 = (ev->fields).Guid.fields.Data2;
  aFStack_38[0].fields.Guid.fields.Data3 = (ev->fields).Guid.fields.Data3;
  aFStack_38[0].fields.Guid.fields.Data4 = (ev->fields).Guid.fields.Data4;
  FStackX_10 = FMODUnity_RuntimeManager__CreateInstance(aFStack_38,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&FStackX_10,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__setPitch
            ((FMOD_Studio_EventInstance_o)&FStackX_10,pitch,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_10,(MethodInfo *)0x0);
  return;
}

/* ==================== AudioMgr :: public EventInstance PlayEventCustomStop(string evName) { } | RVA 0x58E620 | VA 0x18058E620 | Ghidra 函数: AudioMgr$$PlayEventCustomStop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FMOD_Studio_EventInstance_o
AudioMgr__PlayEventCustomStop(AudioMgr_o *__this,System_String_o *evName,MethodInfo *method)

{
  FMODUnity_EventReference_o *pFVar1;
  FMOD_Studio_EventInstance_o FVar2;
  FMODUnity_EventReference_o FStack_18;
  
  if (DAT_183442905 == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_183442905 = '\x01';
  }
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pFVar1 = FMODUnity_RuntimeManager__PathToEventReference(&FStack_18,evName,(MethodInfo *)0x0);
  FStack_18.fields.Guid.fields.Data1 = (pFVar1->fields).Guid.fields.Data1;
  FStack_18.fields.Guid.fields.Data2 = (pFVar1->fields).Guid.fields.Data2;
  FStack_18.fields.Guid.fields.Data3 = (pFVar1->fields).Guid.fields.Data3;
  FStack_18.fields.Guid.fields.Data4 = (pFVar1->fields).Guid.fields.Data4;
  FVar2 = AudioMgr__PlayEventCustomStop(__this,&FStack_18,(MethodInfo *)0x0);
  return (FMOD_Studio_EventInstance_o)FVar2.fields.handle;
}

/* ==================== AudioMgr :: public EventInstance PlayEventCustomStop(EventReference ev) { } | RVA 0x58E580 | VA 0x18058E580 | Ghidra 函数: AudioMgr$$PlayEventCustomStop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FMOD_Studio_EventInstance_o
AudioMgr__PlayEventCustomStop(AudioMgr_o *__this,FMODUnity_EventReference_o *ev,MethodInfo *method)

{
  FMOD_Studio_EventInstance_o FStackX_10;
  FMODUnity_EventReference_o FStack_18;
  
  if (DAT_183442906 == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_183442906 = '\x01';
  }
  FStackX_10.fields.handle = (FMOD_Studio_EventInstance_Fields)0;
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  FStack_18.fields.Guid.fields.Data1 = (ev->fields).Guid.fields.Data1;
  FStack_18.fields.Guid.fields.Data2 = (ev->fields).Guid.fields.Data2;
  FStack_18.fields.Guid.fields.Data3 = (ev->fields).Guid.fields.Data3;
  FStack_18.fields.Guid.fields.Data4 = (ev->fields).Guid.fields.Data4;
  FStackX_10 = FMODUnity_RuntimeManager__CreateInstance(&FStack_18,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&FStackX_10,(MethodInfo *)0x0);
  return (FMOD_Studio_EventInstance_Fields)FStackX_10.fields.handle;
}

/* ==================== AudioMgr :: public void SetSFXVolume(float vol) { } | RVA 0x58EF80 | VA 0x18058EF80 | Ghidra 函数: AudioMgr$$SetSFXVolume ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__SetSFXVolume(AudioMgr_o *__this,float vol,MethodInfo *method)

{
  FMOD_Studio_VCA_array *pFVar1;
  code *pcVar2;
  
  pFVar1 = (__this->fields).VCAs;
  if (pFVar1 == (FMOD_Studio_VCA_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (*(int *)&pFVar1->max_length != 0) {
    FMOD_Studio_VCA__setVolume((FMOD_Studio_VCA_o)pFVar1->m_Items,vol,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AudioMgr :: public void StopEventInst(EventInstance evInst) { } | RVA 0x58F3C0 | VA 0x18058F3C0 | Ghidra 函数: AudioMgr$$StopEventInst ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__StopEventInst
               (AudioMgr_o *__this,FMOD_Studio_EventInstance_o evInst,MethodInfo *method)

{
  bool bVar1;
  FMOD_Studio_EventInstance_o FStackX_10;
  
  FStackX_10.fields.handle = evInst.fields.handle;
  bVar1 = FMOD_Studio_EventInstance__isValid
                    ((FMOD_Studio_EventInstance_o)&FStackX_10,(MethodInfo *)0x0);
  if (bVar1) {
    FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)&FStackX_10,0,(MethodInfo *)0x0);
    FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_10,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== AudioMgr :: public void FadeOutEventInst(EventInstance evInst, float len) { } | RVA 0x58CA00 | VA 0x18058CA00 | Ghidra 函数: AudioMgr$$FadeOutEventInst ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__FadeOutEventInst
               (AudioMgr_o *__this,FMOD_Studio_EventInstance_o evInst,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442907 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442907 = '\x01';
  }
  if (DAT_183442908 == '\0') {
    FUN_1802b54c0(&AudioMgr_<_FadeOutEventInst>d__67_TypeInfo);
    DAT_183442908 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AudioMgr_<_FadeOutEventInst>d__67_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(float *)&msg[1].monitor = len;
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)evInst.fields.handle;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== AudioMgr :: private IEnumerator<float> _FadeOutEventInst(EventInstance evInst, float len) { } | RVA 0x58F5E0 | VA 0x18058F5E0 | Ghidra 函数: AudioMgr$$_FadeOutEventInst ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
AudioMgr___FadeOutEventInst
          (AudioMgr_o *__this,FMOD_Studio_EventInstance_o evInst,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442908 == '\0') {
    FUN_1802b54c0(&AudioMgr_<_FadeOutEventInst>d__67_TypeInfo);
    DAT_183442908 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AudioMgr_<_FadeOutEventInst>d__67_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(float *)&msg[1].monitor = len;
  msg[2].klass = (Il2CppClass *)evInst.fields.handle;
  *(undefined4 *)&msg[1].klass = 0;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== AudioMgr :: public void FadeOutEventInstCoroutine(EventInstance evInst, float len, float delay) { } | RVA 0x58C970 | VA 0x18058C970 | Ghidra 函数: AudioMgr$$FadeOutEventInstCoroutine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__FadeOutEventInstCoroutine
               (AudioMgr_o *__this,FMOD_Studio_EventInstance_o evInst,float len,float delay,
               MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442909 == '\0') {
    FUN_1802b54c0(&AudioMgr_<_FadeOutEventInstCoroutine>d__69_TypeInfo);
    DAT_183442909 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AudioMgr_<_FadeOutEventInstCoroutine>d__69_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(float *)&msg[2].klass = len;
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].monitor = (void *)evInst.fields.handle;
  UnityEngine_MonoBehaviour__StartCoroutine__ICF2
            ((UnityEngine_MonoBehaviour_o *)__this,(System_Collections_IEnumerator_o *)msg,
             (MethodInfo *)0x0);
  return;
}

/* ==================== AudioMgr :: private IEnumerator _FadeOutEventInstCoroutine(EventInstance evInst, float len, float delay) { } | RVA 0x58F570 | VA 0x18058F570 | Ghidra 函数: AudioMgr$$_FadeOutEventInstCoroutine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
AudioMgr___FadeOutEventInstCoroutine
          (AudioMgr_o *__this,FMOD_Studio_EventInstance_o evInst,float len,float delay,
          MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442909 == '\0') {
    FUN_1802b54c0(&AudioMgr_<_FadeOutEventInstCoroutine>d__69_TypeInfo);
    DAT_183442909 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AudioMgr_<_FadeOutEventInstCoroutine>d__69_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(float *)&msg[2].klass = len;
  msg[2].monitor = (void *)evInst.fields.handle;
  *(undefined4 *)&msg[1].klass = 0;
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== AudioMgr :: public void SetSFXBusVolume(SFXBusType bus, float vol) { } | RVA 0x58EF00 | VA 0x18058EF00 | Ghidra 函数: AudioMgr$$SetSFXBusVolume ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__SetSFXBusVolume(AudioMgr_o *__this,int32_t bus,float vol,MethodInfo *method)

{
  FMOD_Studio_Bus_array_array *pFVar1;
  FMOD_Studio_Bus_array *pFVar2;
  code *pcVar3;
  uint uVar4;
  
  pFVar1 = (__this->fields).SFXBuses;
  if (pFVar1 != (FMOD_Studio_Bus_array_array *)0x0) {
    if ((uint)bus < *(uint *)&pFVar1->max_length) {
      uVar4 = 0;
      pFVar2 = pFVar1->m_Items[bus];
      if (pFVar2 == (FMOD_Studio_Bus_array *)0x0) goto LAB_18058ef70;
      while( true ) {
        if (*(int *)&pFVar2->max_length <= (int)uVar4) {
          return;
        }
        if (*(uint *)&pFVar2->max_length <= uVar4) break;
        FMOD_Studio_Bus__setVolume
                  ((FMOD_Studio_Bus_o)(pFVar2->m_Items + (int)uVar4),vol,(MethodInfo *)0x0);
        uVar4 = uVar4 + 1;
      }
    }
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
LAB_18058ef70:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== AudioMgr :: public void SetMusicVolume(float vol) { } | RVA 0x58EEC0 | VA 0x18058EEC0 | Ghidra 函数: AudioMgr$$SetMusicVolume ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__SetMusicVolume(AudioMgr_o *__this,float vol,MethodInfo *method)

{
  FMOD_Studio_VCA_array *pFVar1;
  code *pcVar2;
  
  pFVar1 = (__this->fields).VCAs;
  if (pFVar1 == (FMOD_Studio_VCA_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (1 < *(uint *)&pFVar1->max_length) {
    FMOD_Studio_VCA__setVolume((FMOD_Studio_VCA_o)(pFVar1->m_Items + 1),vol,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AudioMgr :: public void PlayMusic(string evName) { } | RVA 0x58ECC0 | VA 0x18058ECC0 | Ghidra 函数: AudioMgr$$PlayMusic ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayMusic(AudioMgr_o *__this,System_String_o *evName,MethodInfo *method)

{
  TimelineInfo_o *pTVar1;
  code *pcVar2;
  int32_t iVar3;
  int32_t iVar4;
  int32_t iVar5;
  int32_t iVar6;
  bool bVar7;
  FMODUnity_EventReference_o *pFVar8;
  FMOD_Studio_EventInstance_o FVar9;
  System_String_o *pSVar10;
  FMOD_GUID_o FStack_38;
  FMOD_GUID_o aFStack_28 [2];
  
  if (DAT_18344290a == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_18344290a = '\x01';
  }
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pFVar8 = FMODUnity_RuntimeManager__PathToEventReference
                     ((FMODUnity_EventReference_o *)aFStack_28,evName,(MethodInfo *)0x0);
  iVar3 = (pFVar8->fields).Guid.fields.Data1;
  iVar4 = (pFVar8->fields).Guid.fields.Data2;
  iVar5 = (pFVar8->fields).Guid.fields.Data3;
  iVar6 = (pFVar8->fields).Guid.fields.Data4;
  if (DAT_18344290b == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_18344290b = '\x01';
  }
  aFStack_28[0].fields.Data1 = (__this->fields)._curMusicGuid.fields.Data1;
  aFStack_28[0].fields.Data2 = (__this->fields)._curMusicGuid.fields.Data2;
  aFStack_28[0].fields.Data3 = (__this->fields)._curMusicGuid.fields.Data3;
  aFStack_28[0].fields.Data4 = (__this->fields)._curMusicGuid.fields.Data4;
  FStack_38.fields.Data1 = iVar3;
  FStack_38.fields.Data2 = iVar4;
  FStack_38.fields.Data3 = iVar5;
  FStack_38.fields.Data4 = iVar6;
  bVar7 = FMOD_GUID__op_Inequality(aFStack_28,&FStack_38,(MethodInfo *)0x0);
  if (!bVar7) {
    return;
  }
  AudioMgr__StopMusic(__this,(MethodInfo *)0x0);
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aFStack_28[0].fields.Data1 = iVar3;
  aFStack_28[0].fields.Data2 = iVar4;
  aFStack_28[0].fields.Data3 = iVar5;
  aFStack_28[0].fields.Data4 = iVar6;
  FVar9 = FMODUnity_RuntimeManager__CreateInstance
                    ((FMODUnity_EventReference_o *)aFStack_28,(MethodInfo *)0x0);
  (__this->fields).MusicEvInst.fields.handle = (intptr_t)FVar9.fields.handle;
  FMOD_Studio_EventInstance__start
            ((FMOD_Studio_EventInstance_o)&(__this->fields).MusicEvInst,(MethodInfo *)0x0);
  pSVar10 = (System_String_o *)(__this->fields)._musicTimelineHandle.fields.handle;
  (__this->fields)._curMusicGuid.fields.Data1 = iVar3;
  (__this->fields)._curMusicGuid.fields.Data2 = iVar4;
  (__this->fields)._curMusicGuid.fields.Data3 = iVar5;
  (__this->fields)._curMusicGuid.fields.Data4 = iVar6;
  pSVar10 = SR__GetString__ICF90(pSVar10,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__setUserData
            ((FMOD_Studio_EventInstance_o)&(__this->fields).MusicEvInst,(intptr_t)pSVar10,
             (MethodInfo *)0x0);
  FMOD_Studio_EventInstance__setCallback
            ((FMOD_Studio_EventInstance_o)&(__this->fields).MusicEvInst,
             (__this->fields)._musicBeatCallback,0x1800,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__getDescription
            ((FMOD_Studio_EventInstance_o)&(__this->fields).MusicEvInst,
             &(__this->fields)._musicDescCallback,(MethodInfo *)0x0);
  pTVar1 = (__this->fields).MusicTimeline;
  if (pTVar1 != (TimelineInfo_o *)0x0) {
    FMOD_Studio_EventDescription__getLength
              ((FMOD_Studio_EventDescription_o)&(__this->fields)._musicDescCallback,
               &(pTVar1->fields).SongLengthMs,(MethodInfo *)0x0);
    pTVar1 = (__this->fields).MusicTimeline;
    if (pTVar1 != (TimelineInfo_o *)0x0) {
      (pTVar1->fields).ElapsedBeats = 0;
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AudioMgr :: public void PlayMusic(EventReference mus) { } | RVA 0x58EB70 | VA 0x18058EB70 | Ghidra 函数: AudioMgr$$PlayMusic ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayMusic(AudioMgr_o *__this,FMODUnity_EventReference_o *mus,MethodInfo *method)

{
  TimelineInfo_o *pTVar1;
  code *pcVar2;
  int32_t iVar3;
  int32_t iVar4;
  int32_t iVar5;
  bool bVar6;
  FMOD_Studio_EventInstance_o FVar7;
  System_String_o *pSVar8;
  FMOD_GUID_o FStack_28;
  FMOD_GUID_o FStack_18;
  
  if (DAT_18344290b == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_18344290b = '\x01';
  }
  FStack_28.fields.Data1 = (mus->fields).Guid.fields.Data1;
  FStack_28.fields.Data2 = (mus->fields).Guid.fields.Data2;
  FStack_28.fields.Data3 = (mus->fields).Guid.fields.Data3;
  FStack_28.fields.Data4 = (mus->fields).Guid.fields.Data4;
  FStack_18.fields.Data1 = (__this->fields)._curMusicGuid.fields.Data1;
  FStack_18.fields.Data2 = (__this->fields)._curMusicGuid.fields.Data2;
  FStack_18.fields.Data3 = (__this->fields)._curMusicGuid.fields.Data3;
  FStack_18.fields.Data4 = (__this->fields)._curMusicGuid.fields.Data4;
  bVar6 = FMOD_GUID__op_Inequality(&FStack_18,&FStack_28,(MethodInfo *)0x0);
  if (!bVar6) {
    return;
  }
  AudioMgr__StopMusic(__this,(MethodInfo *)0x0);
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  FStack_18.fields.Data1 = (mus->fields).Guid.fields.Data1;
  FStack_18.fields.Data2 = (mus->fields).Guid.fields.Data2;
  FStack_18.fields.Data3 = (mus->fields).Guid.fields.Data3;
  FStack_18.fields.Data4 = (mus->fields).Guid.fields.Data4;
  FVar7 = FMODUnity_RuntimeManager__CreateInstance
                    ((FMODUnity_EventReference_o *)&FStack_18,(MethodInfo *)0x0);
  (__this->fields).MusicEvInst.fields.handle = (intptr_t)FVar7.fields.handle;
  FMOD_Studio_EventInstance__start
            ((FMOD_Studio_EventInstance_o)&(__this->fields).MusicEvInst,(MethodInfo *)0x0);
  iVar3 = (mus->fields).Guid.fields.Data2;
  iVar4 = (mus->fields).Guid.fields.Data3;
  iVar5 = (mus->fields).Guid.fields.Data4;
  pSVar8 = (System_String_o *)(__this->fields)._musicTimelineHandle.fields.handle;
  (__this->fields)._curMusicGuid.fields.Data1 = (mus->fields).Guid.fields.Data1;
  (__this->fields)._curMusicGuid.fields.Data2 = iVar3;
  (__this->fields)._curMusicGuid.fields.Data3 = iVar4;
  (__this->fields)._curMusicGuid.fields.Data4 = iVar5;
  pSVar8 = SR__GetString__ICF90(pSVar8,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__setUserData
            ((FMOD_Studio_EventInstance_o)&(__this->fields).MusicEvInst,(intptr_t)pSVar8,
             (MethodInfo *)0x0);
  FMOD_Studio_EventInstance__setCallback
            ((FMOD_Studio_EventInstance_o)&(__this->fields).MusicEvInst,
             (__this->fields)._musicBeatCallback,0x1800,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__getDescription
            ((FMOD_Studio_EventInstance_o)&(__this->fields).MusicEvInst,
             &(__this->fields)._musicDescCallback,(MethodInfo *)0x0);
  pTVar1 = (__this->fields).MusicTimeline;
  if (pTVar1 != (TimelineInfo_o *)0x0) {
    FMOD_Studio_EventDescription__getLength
              ((FMOD_Studio_EventDescription_o)&(__this->fields)._musicDescCallback,
               &(pTVar1->fields).SongLengthMs,(MethodInfo *)0x0);
    pTVar1 = (__this->fields).MusicTimeline;
    if (pTVar1 != (TimelineInfo_o *)0x0) {
      (pTVar1->fields).ElapsedBeats = 0;
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AudioMgr :: public void PlayAmbientMusic(string evName) { } | RVA 0x58DCB0 | VA 0x18058DCB0 | Ghidra 函数: AudioMgr$$PlayAmbientMusic ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayAmbientMusic(AudioMgr_o *__this,System_String_o *evName,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  int32_t iVar4;
  bool bVar5;
  FMODUnity_EventReference_o *pFVar6;
  FMOD_Studio_EventInstance_o FVar7;
  intptr_t iStackX_8;
  FMOD_GUID_o FStack_38;
  FMOD_GUID_o aFStack_28 [2];
  
  if (DAT_18344290c == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_18344290c = '\x01';
  }
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pFVar6 = FMODUnity_RuntimeManager__PathToEventReference
                     ((FMODUnity_EventReference_o *)aFStack_28,evName,(MethodInfo *)0x0);
  iVar1 = (pFVar6->fields).Guid.fields.Data1;
  iVar2 = (pFVar6->fields).Guid.fields.Data2;
  iVar3 = (pFVar6->fields).Guid.fields.Data3;
  iVar4 = (pFVar6->fields).Guid.fields.Data4;
  if (DAT_18344290d == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_18344290d = '\x01';
  }
  aFStack_28[0].fields.Data1 = (__this->fields)._curAmbMusicGuid.fields.Data1;
  aFStack_28[0].fields.Data2 = (__this->fields)._curAmbMusicGuid.fields.Data2;
  aFStack_28[0].fields.Data3 = (__this->fields)._curAmbMusicGuid.fields.Data3;
  aFStack_28[0].fields.Data4 = (__this->fields)._curAmbMusicGuid.fields.Data4;
  FStack_38.fields.Data1 = iVar1;
  FStack_38.fields.Data2 = iVar2;
  FStack_38.fields.Data3 = iVar3;
  FStack_38.fields.Data4 = iVar4;
  bVar5 = FMOD_GUID__op_Inequality(aFStack_28,&FStack_38,(MethodInfo *)0x0);
  if (bVar5) {
    iStackX_8 = (__this->fields).AmbEvInst.fields.handle;
    bVar5 = FMOD_Studio_EventInstance__isValid
                      ((FMOD_Studio_EventInstance_o)&iStackX_8,(MethodInfo *)0x0);
    if (bVar5) {
      FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)&iStackX_8,0,(MethodInfo *)0x0);
      FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&iStackX_8,(MethodInfo *)0x0);
    }
    if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    aFStack_28[0].fields.Data1 = iVar1;
    aFStack_28[0].fields.Data2 = iVar2;
    aFStack_28[0].fields.Data3 = iVar3;
    aFStack_28[0].fields.Data4 = iVar4;
    FVar7 = FMODUnity_RuntimeManager__CreateInstance
                      ((FMODUnity_EventReference_o *)aFStack_28,(MethodInfo *)0x0);
    (__this->fields).AmbEvInst.fields.handle = (intptr_t)FVar7.fields.handle;
    FMOD_Studio_EventInstance__start
              ((FMOD_Studio_EventInstance_o)&(__this->fields).AmbEvInst,(MethodInfo *)0x0);
    (__this->fields)._curAmbMusicGuid.fields.Data1 = iVar1;
    (__this->fields)._curAmbMusicGuid.fields.Data2 = iVar2;
    (__this->fields)._curAmbMusicGuid.fields.Data3 = iVar3;
    (__this->fields)._curAmbMusicGuid.fields.Data4 = iVar4;
  }
  return;
}

/* ==================== AudioMgr :: public void PlayAmbientMusic(EventReference mus) { } | RVA 0x58DDE0 | VA 0x18058DDE0 | Ghidra 函数: AudioMgr$$PlayAmbientMusic ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayAmbientMusic
               (AudioMgr_o *__this,FMODUnity_EventReference_o *mus,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  bool bVar4;
  FMOD_Studio_EventInstance_o FVar5;
  intptr_t iStackX_8;
  FMOD_GUID_o FStack_28;
  FMOD_GUID_o FStack_18;
  
  if (DAT_18344290d == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_18344290d = '\x01';
  }
  FStack_28.fields.Data1 = (mus->fields).Guid.fields.Data1;
  FStack_28.fields.Data2 = (mus->fields).Guid.fields.Data2;
  FStack_28.fields.Data3 = (mus->fields).Guid.fields.Data3;
  FStack_28.fields.Data4 = (mus->fields).Guid.fields.Data4;
  FStack_18.fields.Data1 = (__this->fields)._curAmbMusicGuid.fields.Data1;
  FStack_18.fields.Data2 = (__this->fields)._curAmbMusicGuid.fields.Data2;
  FStack_18.fields.Data3 = (__this->fields)._curAmbMusicGuid.fields.Data3;
  FStack_18.fields.Data4 = (__this->fields)._curAmbMusicGuid.fields.Data4;
  bVar4 = FMOD_GUID__op_Inequality(&FStack_18,&FStack_28,(MethodInfo *)0x0);
  if (bVar4) {
    iStackX_8 = (__this->fields).AmbEvInst.fields.handle;
    bVar4 = FMOD_Studio_EventInstance__isValid
                      ((FMOD_Studio_EventInstance_o)&iStackX_8,(MethodInfo *)0x0);
    if (bVar4) {
      FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)&iStackX_8,0,(MethodInfo *)0x0);
      FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&iStackX_8,(MethodInfo *)0x0);
    }
    if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    FStack_18.fields.Data1 = (mus->fields).Guid.fields.Data1;
    FStack_18.fields.Data2 = (mus->fields).Guid.fields.Data2;
    FStack_18.fields.Data3 = (mus->fields).Guid.fields.Data3;
    FStack_18.fields.Data4 = (mus->fields).Guid.fields.Data4;
    FVar5 = FMODUnity_RuntimeManager__CreateInstance
                      ((FMODUnity_EventReference_o *)&FStack_18,(MethodInfo *)0x0);
    (__this->fields).AmbEvInst.fields.handle = (intptr_t)FVar5.fields.handle;
    FMOD_Studio_EventInstance__start
              ((FMOD_Studio_EventInstance_o)&(__this->fields).AmbEvInst,(MethodInfo *)0x0);
    iVar1 = (mus->fields).Guid.fields.Data2;
    iVar2 = (mus->fields).Guid.fields.Data3;
    iVar3 = (mus->fields).Guid.fields.Data4;
    (__this->fields)._curAmbMusicGuid.fields.Data1 = (mus->fields).Guid.fields.Data1;
    (__this->fields)._curAmbMusicGuid.fields.Data2 = iVar1;
    (__this->fields)._curAmbMusicGuid.fields.Data3 = iVar2;
    (__this->fields)._curAmbMusicGuid.fields.Data4 = iVar3;
  }
  return;
}

/* ==================== AudioMgr :: public void StopAmbientMusic() { } | RVA 0x58F380 | VA 0x18058F380 | Ghidra 函数: AudioMgr$$StopAmbience__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__StopAmbience__ICF2(AudioMgr_o *__this,MethodInfo *method)

{
  bool bVar1;
  intptr_t iStackX_8;
  
  iStackX_8 = (__this->fields).AmbEvInst.fields.handle;
  bVar1 = FMOD_Studio_EventInstance__isValid
                    ((FMOD_Studio_EventInstance_o)&iStackX_8,(MethodInfo *)0x0);
  if (bVar1) {
    FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)&iStackX_8,0,(MethodInfo *)0x0);
    FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&iStackX_8,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== AudioMgr :: public void StopMusic() { } | RVA 0x58F400 | VA 0x18058F400 | Ghidra 函数: AudioMgr$$StopMusic ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__StopMusic(AudioMgr_o *__this,MethodInfo *method)

{
  bool bVar1;
  intptr_t iStackX_8;
  
  bVar1 = FMOD_Studio_EventInstance__isValid
                    ((FMOD_Studio_EventInstance_o)&(__this->fields).MusicEvInst,(MethodInfo *)0x0);
  if (bVar1) {
    FMOD_Studio_EventInstance__setCallback
              ((FMOD_Studio_EventInstance_o)&(__this->fields).MusicEvInst,
               (FMOD_Studio_EVENT_CALLBACK_o *)0x0,0xffffffff,(MethodInfo *)0x0);
    FMOD_Studio_EventInstance__setUserData
              ((FMOD_Studio_EventInstance_o)&(__this->fields).MusicEvInst,0,(MethodInfo *)0x0);
  }
  iStackX_8 = (__this->fields).MusicEvInst.fields.handle;
  bVar1 = FMOD_Studio_EventInstance__isValid
                    ((FMOD_Studio_EventInstance_o)&iStackX_8,(MethodInfo *)0x0);
  if (bVar1) {
    FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)&iStackX_8,0,(MethodInfo *)0x0);
    FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&iStackX_8,(MethodInfo *)0x0);
  }
  (__this->fields)._curMusicGuid.fields = (FMOD_GUID_Fields)ZEXT816(0);
  if ((__this->fields)._curMusicFade != (UnityEngine_Coroutine_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,(__this->fields)._curMusicFade,
               (MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== AudioMgr :: public void FadeOutMusic(float secs) { } | RVA 0x58CAB0 | VA 0x18058CAB0 | Ghidra 函数: AudioMgr$$FadeOutMusic ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__FadeOutMusic(AudioMgr_o *__this,float secs,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppObject *msg;
  UnityEngine_Coroutine_o *pUVar4;
  uint uVar5;
  
  if ((__this->fields)._curMusicFade != (UnityEngine_Coroutine_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,(__this->fields)._curMusicFade,
               (MethodInfo *)0x0);
  }
  if (DAT_18344290e == '\0') {
    FUN_1802b54c0(&AudioMgr_<_FadeOutMusic>d__79_TypeInfo);
    DAT_18344290e = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AudioMgr_<_FadeOutMusic>d__79_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].monitor = __this;
  thunk_FUN_180331db0(&msg[2].monitor,__this);
  *(float *)&msg[2].klass = secs;
  pUVar4 = UnityEngine_MonoBehaviour__StartCoroutine__ICF2
                     ((UnityEngine_MonoBehaviour_o *)__this,(System_Collections_IEnumerator_o *)msg,
                      (MethodInfo *)0x0);
  (__this->fields)._curMusicFade = pUVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&(__this->fields)._curMusicFade >> 0xc);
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

/* ==================== AudioMgr :: private IEnumerator _FadeOutMusic(float secs) { } | RVA 0x58F650 | VA 0x18058F650 | Ghidra 函数: AudioMgr$$_FadeOutMusic ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
AudioMgr___FadeOutMusic(AudioMgr_o *__this,float secs,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344290e == '\0') {
    FUN_1802b54c0(&AudioMgr_<_FadeOutMusic>d__79_TypeInfo);
    DAT_18344290e = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AudioMgr_<_FadeOutMusic>d__79_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].monitor = __this;
  thunk_FUN_180331db0(&msg[2].monitor,__this);
  *(float *)&msg[2].klass = secs;
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== AudioMgr :: private static RESULT BeatEventCallback(EVENT_CALLBACK_TYPE type, IntPtr instancePtr, IntPtr parameterPtr) { } | RVA 0x58C5D0 | VA 0x18058C5D0 | Ghidra 函数: AudioMgr$$BeatEventCallback ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t AudioMgr__BeatEventCallback
                  (uint32_t type,intptr_t instancePtr,intptr_t parameterPtr,MethodInfo *method)

{
  Il2CppType *pIVar1;
  byte bVar2;
  Il2CppClass *pIVar3;
  AudioMgr_o *pAVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  Il2CppType *handle;
  int32_t iVar8;
  System_Runtime_InteropServices_GCHandle_o name;
  System_String_c *pSVar9;
  System_String_o *pSVar10;
  System_Type_o *pSVar11;
  Il2CppObject *pIVar12;
  System_Enum_c **ppSVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  System_InvalidOperationException_o *__this;
  System_String_c *pSVar16;
  longlong lStackX_10;
  intptr_t iStack_28;
  System_Enum_o SStack_20;
  int32_t iStack_10;
  
  if (DAT_18344290f == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&System_Runtime_InteropServices_Marshal_TypeInfo);
    FUN_1802b54c0(&FMOD_RESULT_TypeInfo);
    FUN_1802b54c0(&FMOD_Studio_TIMELINE_BEAT_PROPERTIES_var);
    FUN_1802b54c0(&FMOD_Studio_TIMELINE_BEAT_PROPERTIES_TypeInfo);
    FUN_1802b54c0(&FMOD_Studio_TIMELINE_MARKER_PROPERTIES_var);
    FUN_1802b54c0(&FMOD_Studio_TIMELINE_MARKER_PROPERTIES_TypeInfo);
    FUN_1802b54c0(&TimelineInfo_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2319);
    DAT_18344290f = '\x01';
  }
  lStackX_10 = 0;
  iStack_28 = instancePtr;
  iStack_10 = FMOD_Studio_EventInstance__getUserData
                        ((FMOD_Studio_EventInstance_o)&iStack_28,&lStackX_10,(MethodInfo *)0x0);
  if (iStack_10 == 0) {
    if (lStackX_10 != 0) {
      name = System_Runtime_InteropServices_GCHandle__FromIntPtr__ICF2(lStackX_10,(MethodInfo *)0x0)
      ;
      if (name.fields.handle == 0) {
        uVar15 = thunk_FUN_1802c04e0(&System_InvalidOperationException_TypeInfo);
        __this = (System_InvalidOperationException_o *)thunk_FUN_1802f0450(uVar15);
        pSVar10 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_4342);
        System_InvalidOperationException___ctor(__this,pSVar10,(MethodInfo *)0x0);
        uVar15 = thunk_FUN_1802c04e0(&Method_System_Runtime_InteropServices_GCHandle_get_Target__);
        FUN_1802b56d0(__this,uVar15);
        pcVar5 = (code *)swi(3);
        iVar8 = (*pcVar5)();
        return iVar8;
      }
      if (((ulonglong)name.fields.handle & 1) == 0) {
        pSVar10 = SR__GetString__ICF90((System_String_o *)name.fields.handle,(MethodInfo *)0x0);
        pSVar9 = pSVar10->klass;
      }
      else {
        pSVar9 = (System_String_c *)
                 System_Runtime_InteropServices_GCHandle__GetTarget
                           ((intptr_t)name.fields.handle,(MethodInfo *)0x0);
      }
      handle = FMOD_Studio_TIMELINE_MARKER_PROPERTIES_var;
      pIVar1 = FMOD_Studio_TIMELINE_BEAT_PROPERTIES_var;
      pSVar16 = (System_String_c *)0x0;
      if (pSVar9 != (System_String_c *)0x0) {
        pIVar3 = (Il2CppClass *)(pSVar9->_1).image;
        bVar2 = (TimelineInfo_TypeInfo->_2).naturalAligment;
        if (((pIVar3->_2).naturalAligment < bVar2) ||
           (pSVar16 = pSVar9,
           (pIVar3->_2).typeHierarchy[(ulonglong)bVar2 - 1] != (Il2CppClass *)TimelineInfo_TypeInfo)
           ) {
          FUN_1802b4830(pSVar9);
          pcVar5 = (code *)swi(3);
          iVar8 = (*pcVar5)();
          return iVar8;
        }
      }
      if (type == 0x800) {
        if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar11 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
        if (*(int *)&(System_Runtime_InteropServices_Marshal_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pIVar12 = System_Runtime_InteropServices_Marshal__PtrToStructure
                            (parameterPtr,pSVar11,(MethodInfo *)0x0);
        if (pIVar12 != (Il2CppObject *)0x0) {
          if ((pIVar12->klass->_1).element_class !=
              (FMOD_Studio_TIMELINE_MARKER_PROPERTIES_TypeInfo->_1).element_class) {
            FUN_1802b4830(pIVar12,FMOD_Studio_TIMELINE_MARKER_PROPERTIES_TypeInfo);
            pcVar5 = (code *)swi(3);
            iVar8 = (*pcVar5)();
            return iVar8;
          }
          ppSVar13 = (System_Enum_c **)il2cpp_object_unbox();
          SStack_20.klass = *ppSVar13;
          SStack_20.monitor = ppSVar13[1];
          if (pSVar16 != (System_String_c *)0x0) {
            *(System_Enum_c **)&(pSVar16->_1).byval_arg.bits = SStack_20.klass;
            return 0;
          }
        }
      }
      else {
        if (type != 0x1000) {
          return 0;
        }
        if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar11 = System_Type__GetTypeFromHandle
                            ((System_RuntimeTypeHandle_o)pIVar1,(MethodInfo *)0x0);
        if (*(int *)&(System_Runtime_InteropServices_Marshal_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pIVar12 = System_Runtime_InteropServices_Marshal__PtrToStructure
                            (parameterPtr,pSVar11,(MethodInfo *)0x0);
        if (pIVar12 != (Il2CppObject *)0x0) {
          if ((pIVar12->klass->_1).element_class !=
              (FMOD_Studio_TIMELINE_BEAT_PROPERTIES_TypeInfo->_1).element_class) {
            FUN_1802b4830(pIVar12,FMOD_Studio_TIMELINE_BEAT_PROPERTIES_TypeInfo);
            pcVar5 = (code *)swi(3);
            iVar8 = (*pcVar5)();
            return iVar8;
          }
          puVar14 = (undefined4 *)il2cpp_object_unbox();
          uVar6 = puVar14[1];
          uVar7 = puVar14[3];
          if (pSVar16 != (System_String_c *)0x0) {
            *(undefined4 *)((longlong)&(pSVar16->_1).name + 4) = *puVar14;
            *(undefined4 *)&(pSVar16->_1).name = uVar6;
            *(undefined4 *)&(pSVar16->_1).namespaze = uVar7;
            pIVar1 = &(pSVar16->_1).this_arg;
            *(int *)&pIVar1->data = *(int *)&pIVar1->data + 1;
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar4 = AudioMgr_TypeInfo->static_fields->I;
            if (pAVar4 != (AudioMgr_o *)0x0) {
              (pAVar4->fields)._isBeatCallbackDirty = true;
              return 0;
            }
          }
        }
      }
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      iVar8 = (*pcVar5)();
      return iVar8;
    }
  }
  else {
    SStack_20.klass = (System_Enum_c *)FMOD_RESULT_TypeInfo;
    SStack_20.monitor = (void *)0xffffffffffffffff;
    pSVar10 = System_Enum__ToString(&SStack_20,(MethodInfo *)0x0);
    pSVar10 = System_String__Concat(StringLiteral_2319,pSVar10,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar10,(MethodInfo *)0x0);
  }
  return 0;
}

/* ==================== AudioMgr :: public void PlayAmbience(string ambName) { } | RVA 0x58DB80 | VA 0x18058DB80 | Ghidra 函数: AudioMgr$$PlayAmbience ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayAmbience(AudioMgr_o *__this,System_String_o *ambName,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  int32_t iVar4;
  bool bVar5;
  FMODUnity_EventReference_o *pFVar6;
  FMOD_Studio_EventInstance_o FVar7;
  intptr_t iStackX_8;
  FMOD_GUID_o FStack_38;
  FMOD_GUID_o aFStack_28 [2];
  
  if (DAT_183442910 == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_183442910 = '\x01';
  }
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pFVar6 = FMODUnity_RuntimeManager__PathToEventReference
                     ((FMODUnity_EventReference_o *)aFStack_28,ambName,(MethodInfo *)0x0);
  iVar1 = (pFVar6->fields).Guid.fields.Data1;
  iVar2 = (pFVar6->fields).Guid.fields.Data2;
  iVar3 = (pFVar6->fields).Guid.fields.Data3;
  iVar4 = (pFVar6->fields).Guid.fields.Data4;
  if (DAT_183442911 == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_183442911 = '\x01';
  }
  aFStack_28[0].fields.Data1 = (__this->fields)._curAmbGuid.fields.Data1;
  aFStack_28[0].fields.Data2 = (__this->fields)._curAmbGuid.fields.Data2;
  aFStack_28[0].fields.Data3 = (__this->fields)._curAmbGuid.fields.Data3;
  aFStack_28[0].fields.Data4 = (__this->fields)._curAmbGuid.fields.Data4;
  FStack_38.fields.Data1 = iVar1;
  FStack_38.fields.Data2 = iVar2;
  FStack_38.fields.Data3 = iVar3;
  FStack_38.fields.Data4 = iVar4;
  bVar5 = FMOD_GUID__op_Inequality(aFStack_28,&FStack_38,(MethodInfo *)0x0);
  if (bVar5) {
    iStackX_8 = (__this->fields).AmbEvInst.fields.handle;
    bVar5 = FMOD_Studio_EventInstance__isValid
                      ((FMOD_Studio_EventInstance_o)&iStackX_8,(MethodInfo *)0x0);
    if (bVar5) {
      FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)&iStackX_8,0,(MethodInfo *)0x0);
      FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&iStackX_8,(MethodInfo *)0x0);
    }
    if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    aFStack_28[0].fields.Data1 = iVar1;
    aFStack_28[0].fields.Data2 = iVar2;
    aFStack_28[0].fields.Data3 = iVar3;
    aFStack_28[0].fields.Data4 = iVar4;
    FVar7 = FMODUnity_RuntimeManager__CreateInstance
                      ((FMODUnity_EventReference_o *)aFStack_28,(MethodInfo *)0x0);
    (__this->fields).AmbEvInst.fields.handle = (intptr_t)FVar7.fields.handle;
    FMOD_Studio_EventInstance__start
              ((FMOD_Studio_EventInstance_o)&(__this->fields).AmbEvInst,(MethodInfo *)0x0);
    (__this->fields)._curAmbGuid.fields.Data1 = iVar1;
    (__this->fields)._curAmbGuid.fields.Data2 = iVar2;
    (__this->fields)._curAmbGuid.fields.Data3 = iVar3;
    (__this->fields)._curAmbGuid.fields.Data4 = iVar4;
  }
  return;
}

/* ==================== AudioMgr :: public void PlayAmbience(EventReference amb) { } | RVA 0x58DAA0 | VA 0x18058DAA0 | Ghidra 函数: AudioMgr$$PlayAmbience ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlayAmbience(AudioMgr_o *__this,FMODUnity_EventReference_o *amb,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  bool bVar4;
  FMOD_Studio_EventInstance_o FVar5;
  intptr_t iStackX_8;
  FMOD_GUID_o FStack_28;
  FMOD_GUID_o FStack_18;
  
  if (DAT_183442911 == '\0') {
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    DAT_183442911 = '\x01';
  }
  FStack_28.fields.Data1 = (amb->fields).Guid.fields.Data1;
  FStack_28.fields.Data2 = (amb->fields).Guid.fields.Data2;
  FStack_28.fields.Data3 = (amb->fields).Guid.fields.Data3;
  FStack_28.fields.Data4 = (amb->fields).Guid.fields.Data4;
  FStack_18.fields.Data1 = (__this->fields)._curAmbGuid.fields.Data1;
  FStack_18.fields.Data2 = (__this->fields)._curAmbGuid.fields.Data2;
  FStack_18.fields.Data3 = (__this->fields)._curAmbGuid.fields.Data3;
  FStack_18.fields.Data4 = (__this->fields)._curAmbGuid.fields.Data4;
  bVar4 = FMOD_GUID__op_Inequality(&FStack_18,&FStack_28,(MethodInfo *)0x0);
  if (bVar4) {
    iStackX_8 = (__this->fields).AmbEvInst.fields.handle;
    bVar4 = FMOD_Studio_EventInstance__isValid
                      ((FMOD_Studio_EventInstance_o)&iStackX_8,(MethodInfo *)0x0);
    if (bVar4) {
      FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)&iStackX_8,0,(MethodInfo *)0x0);
      FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&iStackX_8,(MethodInfo *)0x0);
    }
    if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    FStack_18.fields.Data1 = (amb->fields).Guid.fields.Data1;
    FStack_18.fields.Data2 = (amb->fields).Guid.fields.Data2;
    FStack_18.fields.Data3 = (amb->fields).Guid.fields.Data3;
    FStack_18.fields.Data4 = (amb->fields).Guid.fields.Data4;
    FVar5 = FMODUnity_RuntimeManager__CreateInstance
                      ((FMODUnity_EventReference_o *)&FStack_18,(MethodInfo *)0x0);
    (__this->fields).AmbEvInst.fields.handle = (intptr_t)FVar5.fields.handle;
    FMOD_Studio_EventInstance__start
              ((FMOD_Studio_EventInstance_o)&(__this->fields).AmbEvInst,(MethodInfo *)0x0);
    iVar1 = (amb->fields).Guid.fields.Data2;
    iVar2 = (amb->fields).Guid.fields.Data3;
    iVar3 = (amb->fields).Guid.fields.Data4;
    (__this->fields)._curAmbGuid.fields.Data1 = (amb->fields).Guid.fields.Data1;
    (__this->fields)._curAmbGuid.fields.Data2 = iVar1;
    (__this->fields)._curAmbGuid.fields.Data3 = iVar2;
    (__this->fields)._curAmbGuid.fields.Data4 = iVar3;
  }
  return;
}

/* ==================== AudioMgr :: private void OnGameSpeedChanged() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== AudioMgr :: public void PlaySnapshot(AudioSnapshotType t) { } | RVA 0x58EE50 | VA 0x18058EE50 | Ghidra 函数: AudioMgr$$PlaySnapshot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__PlaySnapshot(AudioMgr_o *__this,int32_t t,MethodInfo *method)

{
  FMOD_Studio_EventInstance_array *pFVar1;
  code *pcVar2;
  bool bVar3;
  
  pFVar1 = (__this->fields)._snapshots;
  if (pFVar1 != (FMOD_Studio_EventInstance_array *)0x0) {
    if (*(uint *)&pFVar1->max_length <= (uint)t) {
LAB_18058eeb5:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    bVar3 = FMOD_Studio_EventInstance__isValid
                      ((FMOD_Studio_EventInstance_o)(pFVar1->m_Items + t),(MethodInfo *)0x0);
    if (bVar3) {
      pFVar1 = (__this->fields)._snapshots;
      if (pFVar1 == (FMOD_Studio_EventInstance_array *)0x0) goto LAB_18058eeaf;
      if (*(uint *)&pFVar1->max_length <= (uint)t) goto LAB_18058eeb5;
      FMOD_Studio_EventInstance__start
                ((FMOD_Studio_EventInstance_o)(pFVar1->m_Items + t),(MethodInfo *)0x0);
    }
    return;
  }
LAB_18058eeaf:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AudioMgr :: public void StopSnapshot(AudioSnapshotType t) { } | RVA 0x58F4B0 | VA 0x18058F4B0 | Ghidra 函数: AudioMgr$$StopSnapshot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__StopSnapshot(AudioMgr_o *__this,int32_t t,MethodInfo *method)

{
  FMOD_Studio_EventInstance_array *pFVar1;
  code *pcVar2;
  bool bVar3;
  
  pFVar1 = (__this->fields)._snapshots;
  if (pFVar1 != (FMOD_Studio_EventInstance_array *)0x0) {
    if (*(uint *)&pFVar1->max_length <= (uint)t) {
LAB_18058f518:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    bVar3 = FMOD_Studio_EventInstance__isValid
                      ((FMOD_Studio_EventInstance_o)(pFVar1->m_Items + t),(MethodInfo *)0x0);
    if (bVar3) {
      pFVar1 = (__this->fields)._snapshots;
      if (pFVar1 == (FMOD_Studio_EventInstance_array *)0x0) goto LAB_18058f512;
      if (*(uint *)&pFVar1->max_length <= (uint)t) goto LAB_18058f518;
      FMOD_Studio_EventInstance__stop
                ((FMOD_Studio_EventInstance_o)(pFVar1->m_Items + t),0,(MethodInfo *)0x0);
    }
    return;
  }
LAB_18058f512:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AudioMgr :: public void StopAllSnapshots() { } | RVA 0x58F2E0 | VA 0x18058F2E0 | Ghidra 函数: AudioMgr$$StopAllSnapshots ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr__StopAllSnapshots(AudioMgr_o *__this,MethodInfo *method)

{
  FMOD_Studio_EventInstance_array *pFVar1;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  
  uVar4 = 0;
  pFVar1 = (__this->fields)._snapshots;
  while (pFVar1 != (FMOD_Studio_EventInstance_array *)0x0) {
    if (*(int *)&pFVar1->max_length <= (int)uVar4) {
      return;
    }
    pFVar1 = (__this->fields)._snapshots;
    if (pFVar1 == (FMOD_Studio_EventInstance_array *)0x0) break;
    if (*(uint *)&pFVar1->max_length <= uVar4) {
LAB_18058f375:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    bVar3 = FMOD_Studio_EventInstance__isValid
                      ((FMOD_Studio_EventInstance_o)(pFVar1->m_Items + (int)uVar4),(MethodInfo *)0x0
                      );
    if (bVar3) {
      pFVar1 = (__this->fields)._snapshots;
      if (pFVar1 == (FMOD_Studio_EventInstance_array *)0x0) break;
      if (*(uint *)&pFVar1->max_length <= uVar4) goto LAB_18058f375;
      FMOD_Studio_EventInstance__stop
                ((FMOD_Studio_EventInstance_o)(pFVar1->m_Items + (int)uVar4),0,(MethodInfo *)0x0);
    }
    uVar4 = uVar4 + 1;
    pFVar1 = (__this->fields)._snapshots;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AudioMgr :: public void .ctor() { } | RVA 0x58FFE0 | VA 0x18058FFE0 | Ghidra 函数: AudioMgr$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr___ctor(AudioMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_array *pUVar1;
  
  if (DAT_183442912 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2___TypeInfo);
    DAT_183442912 = '\x01';
  }
  pUVar1 = (UnityEngine_Vector2_array *)FUN_1802b4870(UnityEngine_Vector2___TypeInfo,5);
  (__this->fields)._recentMinSpatializedPos = pUVar1;
  thunk_FUN_180331db0(&(__this->fields)._recentMinSpatializedPos,pUVar1);
  pUVar1 = (UnityEngine_Vector2_array *)FUN_1802b4870(UnityEngine_Vector2___TypeInfo,5);
  (__this->fields)._recentMaxSpatializedPos = pUVar1;
  thunk_FUN_180331db0(&(__this->fields)._recentMaxSpatializedPos);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== AudioMgr :: private static void .cctor() { } | RVA 0x58F740 | VA 0x18058F740 | Ghidra 函数: AudioMgr$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_String_array *pSVar5;
  System_String_array_array *pSVar6;
  uint uVar7;
  
  if (DAT_183442913 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&string_____TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_2099);
    FUN_1802b54c0(&StringLiteral_2045);
    FUN_1802b54c0(&StringLiteral_2111);
    FUN_1802b54c0(&StringLiteral_2117);
    FUN_1802b54c0(&StringLiteral_2081);
    FUN_1802b54c0(&StringLiteral_2129);
    FUN_1802b54c0(&StringLiteral_2069);
    FUN_1802b54c0(&StringLiteral_2141);
    FUN_1802b54c0(&StringLiteral_2075);
    FUN_1802b54c0(&StringLiteral_2147);
    FUN_1802b54c0(&StringLiteral_2093);
    FUN_1802b54c0(&StringLiteral_2033);
    FUN_1802b54c0(&StringLiteral_2039);
    FUN_1802b54c0(&StringLiteral_2057);
    FUN_1802b54c0(&StringLiteral_2021);
    FUN_1802b54c0(&StringLiteral_8797);
    FUN_1802b54c0(&StringLiteral_14877);
    FUN_1802b54c0(&StringLiteral_2123);
    FUN_1802b54c0(&StringLiteral_1997);
    FUN_1802b54c0(&StringLiteral_2087);
    FUN_1802b54c0(&StringLiteral_2135);
    FUN_1802b54c0(&StringLiteral_2015);
    FUN_1802b54c0(&StringLiteral_2027);
    FUN_1802b54c0(&StringLiteral_2009);
    FUN_1802b54c0(&StringLiteral_2051);
    FUN_1802b54c0(&StringLiteral_2003);
    FUN_1802b54c0(&StringLiteral_2063);
    FUN_1802b54c0(&StringLiteral_14884);
    FUN_1802b54c0(&StringLiteral_2105);
    DAT_183442913 = '\x01';
  }
  pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,3);
  if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
  if (*(int *)&pSVar5->max_length != 0) {
    pSVar5->m_Items[0] = StringLiteral_2009;
    thunk_FUN_180331db0(pSVar5->m_Items);
    if (1 < *(uint *)&pSVar5->max_length) {
      pSVar5->m_Items[1] = StringLiteral_2003;
      thunk_FUN_180331db0(pSVar5->m_Items + 1);
      if (2 < *(uint *)&pSVar5->max_length) {
        pSVar5->m_Items[2] = StringLiteral_1997;
        thunk_FUN_180331db0(pSVar5->m_Items + 2);
        AudioMgr_TypeInfo->static_fields->kMainBusNames = pSVar5;
        thunk_FUN_180331db0(&AudioMgr_TypeInfo->static_fields->kMainBusNames,pSVar5);
        pSVar6 = (System_String_array_array *)FUN_1802b4870(string_____TypeInfo,0xb);
        pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
        if (pSVar5 == (System_String_array *)0x0) {
LAB_18058ffc8:
          FUN_1802b5710();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        if (*(int *)&pSVar5->max_length != 0) {
          pSVar5->m_Items[0] = StringLiteral_2147;
          thunk_FUN_180331db0(pSVar5->m_Items);
          if (pSVar6 == (System_String_array_array *)0x0) goto LAB_18058ffc8;
          if (*(int *)&pSVar6->max_length != 0) {
            pSVar6->m_Items[0] = pSVar5;
            thunk_FUN_180331db0(pSVar6->m_Items,pSVar5);
            pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
            if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
            if (*(int *)&pSVar5->max_length != 0) {
              pSVar5->m_Items[0] = StringLiteral_2021;
              thunk_FUN_180331db0(pSVar5->m_Items);
              if (1 < *(uint *)&pSVar6->max_length) {
                pSVar6->m_Items[1] = pSVar5;
                thunk_FUN_180331db0(pSVar6->m_Items + 1,pSVar5);
                pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
                if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
                if (*(int *)&pSVar5->max_length != 0) {
                  pSVar5->m_Items[0] = StringLiteral_2015;
                  thunk_FUN_180331db0(pSVar5->m_Items);
                  if (2 < *(uint *)&pSVar6->max_length) {
                    pSVar6->m_Items[2] = pSVar5;
                    thunk_FUN_180331db0(pSVar6->m_Items + 2,pSVar5);
                    pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
                    if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
                    if (*(int *)&pSVar5->max_length != 0) {
                      pSVar5->m_Items[0] = StringLiteral_2033;
                      thunk_FUN_180331db0(pSVar5->m_Items);
                      if (1 < *(uint *)&pSVar5->max_length) {
                        pSVar5->m_Items[1] = StringLiteral_2039;
                        thunk_FUN_180331db0(pSVar5->m_Items + 1);
                        if (2 < *(uint *)&pSVar5->max_length) {
                          pSVar5->m_Items[2] = StringLiteral_2045;
                          thunk_FUN_180331db0(pSVar5->m_Items + 2);
                          if (3 < *(uint *)&pSVar5->max_length) {
                            pSVar5->m_Items[3] = StringLiteral_2051;
                            thunk_FUN_180331db0(pSVar5->m_Items + 3);
                            if (4 < *(uint *)&pSVar5->max_length) {
                              pSVar5->m_Items[4] = StringLiteral_2057;
                              thunk_FUN_180331db0(pSVar5->m_Items + 4);
                              if (3 < *(uint *)&pSVar6->max_length) {
                                pSVar6->m_Items[3] = pSVar5;
                                thunk_FUN_180331db0(pSVar6->m_Items + 3,pSVar5);
                                pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,2);
                                if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
                                if (*(int *)&pSVar5->max_length != 0) {
                                  pSVar5->m_Items[0] = StringLiteral_2075;
                                  thunk_FUN_180331db0(pSVar5->m_Items);
                                  if (1 < *(uint *)&pSVar5->max_length) {
                                    pSVar5->m_Items[1] = StringLiteral_2081;
                                    thunk_FUN_180331db0(pSVar5->m_Items + 1);
                                    if (4 < *(uint *)&pSVar6->max_length) {
                                      pSVar6->m_Items[4] = pSVar5;
                                      thunk_FUN_180331db0(pSVar6->m_Items + 4,pSVar5);
                                      pSVar5 = (System_String_array *)
                                               FUN_1802b4870(string___TypeInfo,5);
                                      if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
                                      if (*(int *)&pSVar5->max_length != 0) {
                                        pSVar5->m_Items[0] = StringLiteral_2069;
                                        thunk_FUN_180331db0(pSVar5->m_Items);
                                        if (1 < *(uint *)&pSVar5->max_length) {
                                          pSVar5->m_Items[1] = StringLiteral_2087;
                                          thunk_FUN_180331db0(pSVar5->m_Items + 1);
                                          if (2 < *(uint *)&pSVar5->max_length) {
                                            pSVar5->m_Items[2] = StringLiteral_2093;
                                            thunk_FUN_180331db0(pSVar5->m_Items + 2);
                                            if (3 < *(uint *)&pSVar5->max_length) {
                                              pSVar5->m_Items[3] = StringLiteral_2099;
                                              thunk_FUN_180331db0(pSVar5->m_Items + 3);
                                              if (4 < *(uint *)&pSVar5->max_length) {
                                                pSVar5->m_Items[4] = StringLiteral_2105;
                                                thunk_FUN_180331db0(pSVar5->m_Items + 4);
                                                if (5 < *(uint *)&pSVar6->max_length) {
                                                  pSVar6->m_Items[5] = pSVar5;
                                                  thunk_FUN_180331db0(pSVar6->m_Items + 5,pSVar5);
                                                  pSVar5 = (System_String_array *)
                                                           FUN_1802b4870(string___TypeInfo,2);
                                                  if (pSVar5 == (System_String_array *)0x0)
                                                  goto LAB_18058ffc8;
                                                  if (*(int *)&pSVar5->max_length != 0) {
                                                    pSVar5->m_Items[0] = StringLiteral_2141;
                                                    thunk_FUN_180331db0(pSVar5->m_Items);
                                                    if (1 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[1] = StringLiteral_2135;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 1);
                                                      if (6 < *(uint *)&pSVar6->max_length) {
                                                        pSVar6->m_Items[6] = pSVar5;
                                                        thunk_FUN_180331db0(pSVar6->m_Items + 6,
                                                                            pSVar5);
                                                        pSVar5 = (System_String_array *)
                                                                 FUN_1802b4870(string___TypeInfo,1);
                                                        if (pSVar5 == (System_String_array *)0x0)
                                                        goto LAB_18058ffc8;
                                                        if (*(int *)&pSVar5->max_length != 0) {
                                                          pSVar5->m_Items[0] = StringLiteral_2123;
                                                          thunk_FUN_180331db0(pSVar5->m_Items);
                                                          if (7 < *(uint *)&pSVar6->max_length) {
                                                            pSVar6->m_Items[7] = pSVar5;
                                                            thunk_FUN_180331db0(pSVar6->m_Items + 7,
                                                                                pSVar5);
                                                            pSVar5 = (System_String_array *)
                                                                     FUN_1802b4870(string___TypeInfo
                                                                                   ,2);
                                                            if (pSVar5 == (System_String_array *)0x0
                                                               ) goto LAB_18058ffc8;
                                                            if (*(int *)&pSVar5->max_length != 0) {
                                                              pSVar5->m_Items[0] =
                                                                   StringLiteral_2129;
                                                              thunk_FUN_180331db0(pSVar5->m_Items);
                                                              if (1 < *(uint *)&pSVar5->max_length)
                                                              {
                                                                pSVar5->m_Items[1] =
                                                                     StringLiteral_2063;
                                                                thunk_FUN_180331db0(pSVar5->m_Items
                                                                                    + 1);
                                                                if (8 < *(uint *)&pSVar6->max_length
                                                                   ) {
                                                                  pSVar6->m_Items[8] = pSVar5;
                                                                  thunk_FUN_180331db0(pSVar6->
                                                  m_Items + 8,pSVar5);
                                                  pSVar5 = (System_String_array *)
                                                           FUN_1802b4870(string___TypeInfo,2);
                                                  if (pSVar5 == (System_String_array *)0x0)
                                                  goto LAB_18058ffc8;
                                                  if (*(int *)&pSVar5->max_length != 0) {
                                                    pSVar5->m_Items[0] = StringLiteral_2111;
                                                    thunk_FUN_180331db0(pSVar5->m_Items);
                                                    if (1 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[1] = StringLiteral_2117;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 1);
                                                      if (9 < *(uint *)&pSVar6->max_length) {
                                                        pSVar6->m_Items[9] = pSVar5;
                                                        thunk_FUN_180331db0(pSVar6->m_Items + 9,
                                                                            pSVar5);
                                                        pSVar5 = (System_String_array *)
                                                                 FUN_1802b4870(string___TypeInfo,1);
                                                        if (pSVar5 == (System_String_array *)0x0)
                                                        goto LAB_18058ffc8;
                                                        if (*(int *)&pSVar5->max_length != 0) {
                                                          pSVar5->m_Items[0] = StringLiteral_2027;
                                                          thunk_FUN_180331db0(pSVar5->m_Items);
                                                          if (10 < *(uint *)&pSVar6->max_length) {
                                                            pSVar6->m_Items[10] = pSVar5;
                                                            thunk_FUN_180331db0(pSVar6->m_Items + 10
                                                                                ,pSVar5);
                                                            AudioMgr_TypeInfo->static_fields->
                                                            kSFXBusNames = pSVar6;
                                                            thunk_FUN_180331db0(&AudioMgr_TypeInfo->
                                                                                 static_fields->
                                                                                 kSFXBusNames,pSVar6
                                                                               );
                                                            pSVar5 = (System_String_array *)
                                                                     FUN_1802b4870(string___TypeInfo
                                                                                   ,2);
                                                            if (pSVar5 == (System_String_array *)0x0
                                                               ) goto LAB_18058ffc8;
                                                            if (*(int *)&pSVar5->max_length != 0) {
                                                              pSVar5->m_Items[0] =
                                                                   StringLiteral_14884;
                                                              thunk_FUN_180331db0(pSVar5->m_Items);
                                                              if (1 < *(uint *)&pSVar5->max_length)
                                                              {
                                                                pSVar5->m_Items[1] =
                                                                     StringLiteral_14877;
                                                                thunk_FUN_180331db0(pSVar5->m_Items
                                                                                    + 1);
                                                                AudioMgr_TypeInfo->static_fields->
                                                                kVCANames = pSVar5;
                                                                thunk_FUN_180331db0(&
                                                  AudioMgr_TypeInfo->static_fields->kVCANames,pSVar5
                                                  );
                                                  pSVar5 = (System_String_array *)
                                                           FUN_1802b4870(string___TypeInfo,1);
                                                  if (pSVar5 == (System_String_array *)0x0)
                                                  goto LAB_18058ffc8;
                                                  if (*(int *)&pSVar5->max_length != 0) {
                                                    pSVar5->m_Items[0] = StringLiteral_8797;
                                                    thunk_FUN_180331db0(pSVar5->m_Items);
                                                    AudioMgr_TypeInfo->static_fields->kSnapshotNames
                                                         = pSVar5;
                                                    if (_DAT_183459b48 != 0) {
                                                      uVar7 = (uint)((ulonglong)
                                                                     &AudioMgr_TypeInfo->
                                                                      static_fields->kSnapshotNames
                                                                    >> 0xc);
                                                      puVar1 = (ulonglong *)
                                                               ((ulonglong)((uVar7 & 0x1fffff) >> 6)
                                                                * 8 + 0x1834a2320);
                                                      do {
                                                        uVar3 = *puVar1;
                                                        LOCK();
                                                        uVar2 = *puVar1;
                                                        if (uVar3 == uVar2) {
                                                          *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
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
  FUN_1802b5700();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== AudioMgr.<_FadeOutEventInst>d__67 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== AudioMgr.<_FadeOutEventInst>d__67 :: private bool MoveNext() { } | RVA 0x59C0B0 | VA 0x18059C0B0 | Ghidra 函数: AudioMgr.<_FadeOutEventInst>d__67$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AudioMgr_<_FadeOutEventInst>d__67__MoveNext
               (AudioMgr___FadeOutEventInst_d__67_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    fVar4 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar4;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar4 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((fVar4 - (__this->fields)._startTime_5__2 < (__this->fields).len) &&
     (bVar3 = FMOD_Studio_EventInstance__isValid
                        ((FMOD_Studio_EventInstance_o)&(__this->fields).evInst,(MethodInfo *)0x0),
     bVar3)) {
    fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar4 = (__this->fields)._startTime_5__2;
    fVar1 = (__this->fields).len;
    bVar3 = FMOD_Studio_EventInstance__isValid
                      ((FMOD_Studio_EventInstance_o)&(__this->fields).evInst,(MethodInfo *)0x0);
    if (bVar3) {
      FMOD_Studio_EventInstance__setVolume
                ((FMOD_Studio_EventInstance_o)&(__this->fields).evInst,1.0 - (fVar5 - fVar4) / fVar1
                 ,(MethodInfo *)0x0);
    }
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  bVar3 = FMOD_Studio_EventInstance__isValid
                    ((FMOD_Studio_EventInstance_o)&(__this->fields).evInst,(MethodInfo *)0x0);
  if (bVar3) {
    FMOD_Studio_EventInstance__stop
              ((FMOD_Studio_EventInstance_o)&(__this->fields).evInst,0,(MethodInfo *)0x0);
    FMOD_Studio_EventInstance__release
              ((FMOD_Studio_EventInstance_o)&(__this->fields).evInst,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== AudioMgr.<_FadeOutEventInst>d__67 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== AudioMgr.<_FadeOutEventInst>d__67 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x59C190 | VA 0x18059C190 | Ghidra 函数: AudioMgr.<_FadeOutEventInst>d__67$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr_<_FadeOutEventInst>d__67__System_Collections_IEnumerator_Reset
               (AudioMgr___FadeOutEventInst_d__67_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_AudioMgr_<_FadeOutEventInst>d__67_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AudioMgr.<_FadeOutEventInst>d__67 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== AudioMgr.<_FadeOutEventInstCoroutine>d__69 :: private bool MoveNext() { } | RVA 0x59BFA0 | VA 0x18059BFA0 | Ghidra 函数: AudioMgr.<_FadeOutEventInstCoroutine>d__69$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AudioMgr_<_FadeOutEventInstCoroutine>d__69__MoveNext
               (AudioMgr___FadeOutEventInstCoroutine_d__69_o *__this,MethodInfo *method)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    fVar3 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar3;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar3 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((fVar3 - (__this->fields)._startTime_5__2 < (__this->fields).len) &&
     (bVar2 = FMOD_Studio_EventInstance__isValid
                        ((FMOD_Studio_EventInstance_o)&(__this->fields).evInst,(MethodInfo *)0x0),
     bVar2)) {
    fVar3 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    FMOD_Studio_EventInstance__setVolume
              ((FMOD_Studio_EventInstance_o)&(__this->fields).evInst,
               1.0 - (fVar3 - (__this->fields)._startTime_5__2) / (__this->fields).len,
               (MethodInfo *)0x0);
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    thunk_FUN_180331db0(&(__this->fields).__2__current,0);
    (__this->fields).__1__state = 1;
    return true;
  }
  FMOD_Studio_EventInstance__stop
            ((FMOD_Studio_EventInstance_o)&(__this->fields).evInst,0,(MethodInfo *)0x0);
  FMOD_Studio_EventInstance__release
            ((FMOD_Studio_EventInstance_o)&(__this->fields).evInst,(MethodInfo *)0x0);
  return false;
}

/* ==================== AudioMgr.<_FadeOutEventInstCoroutine>d__69 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== AudioMgr.<_FadeOutEventInstCoroutine>d__69 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x59C070 | VA 0x18059C070 | Ghidra 函数: AudioMgr.<_FadeOutEventInstCoroutine>d__69$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr_<_FadeOutEventInstCoroutine>d__69__System_Collections_IEnumerator_Reset
               (AudioMgr___FadeOutEventInstCoroutine_d__69_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_AudioMgr_<_FadeOutEventInstCoroutine>d__69_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AudioMgr.<_FadeOutMusic>d__79 :: private bool MoveNext() { } | RVA 0x59C1D0 | VA 0x18059C1D0 | Ghidra 函数: AudioMgr.<_FadeOutMusic>d__79$$MoveNext ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AudioMgr_<_FadeOutMusic>d__79__MoveNext
               (AudioMgr___FadeOutMusic_d__79_o *__this,MethodInfo *method)

{
  int iVar1;
  AudioMgr_o *__this_00;
  code *pcVar2;
  undefined uVar3;
  Il2CppObject *pIVar4;
  float fVar5;
  undefined4 auStackX_8 [2];
  
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar5;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).secs <= fVar5 - (__this->fields)._startTime_5__2) {
    if (__this_00 != (AudioMgr_o *)0x0) {
      AudioMgr__StopMusic(__this_00,(MethodInfo *)0x0);
      return false;
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (__this_00 == (AudioMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  FMOD_Studio_EventInstance__setVolume
            ((FMOD_Studio_EventInstance_o)&(__this_00->fields).MusicEvInst,
             1.0 - (fVar5 - (__this->fields)._startTime_5__2) / (__this->fields).secs,
             (MethodInfo *)0x0);
  auStackX_8[0] = 0;
  pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,auStackX_8);
  (__this->fields).__2__current = pIVar4;
  thunk_FUN_180331db0(&(__this->fields).__2__current,pIVar4);
  (__this->fields).__1__state = 1;
  return true;
}

/* ==================== AudioMgr.<_FadeOutMusic>d__79 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x59C2C0 | VA 0x18059C2C0 | Ghidra 函数: AudioMgr.<_FadeOutMusic>d__79$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr_<_FadeOutMusic>d__79__System_Collections_IEnumerator_Reset
               (AudioMgr___FadeOutMusic_d__79_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_AudioMgr_<_FadeOutMusic>d__79_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AudioMgr.<_WaitAndInitFMOD>d__39 :: private bool MoveNext() { } | RVA 0x59D0B0 | VA 0x18059D0B0 | Ghidra 函数: AudioMgr.<_WaitAndInitFMOD>d__39$$MoveNext ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AudioMgr_<_WaitAndInitFMOD>d__39__MoveNext
               (AudioMgr___WaitAndInitFMOD_d__39_o *__this,MethodInfo *method)

{
  int iVar1;
  AudioMgr_o *__this_00;
  FMOD_Studio_Bank_array *pFVar2;
  System_String_array *pSVar3;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  FMOD_Studio_System_o FVar7;
  Il2CppObject *arg0;
  System_String_o *pSVar8;
  uint uVar9;
  undefined4 auStackX_8 [2];
  
  if (DAT_183442914 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_791);
    FUN_1802b54c0(&StringLiteral_15224);
    FUN_1802b54c0(&StringLiteral_9226);
    DAT_183442914 = '\x01';
  }
  uVar9 = 0;
  __this_00 = (__this->fields).__4__this;
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    FVar7 = FMODUnity_RuntimeManager__get_StudioSystem((MethodInfo *)0x0);
    (__this->fields)._sys_5__2.fields.handle = (intptr_t)FVar7.fields.handle;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        return false;
      }
      (__this->fields).__1__state = -1;
      goto LAB_18059d1e0;
    }
    (__this->fields).__1__state = -1;
  }
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = FMODUnity_RuntimeManager__get_HaveAllBanksLoaded((MethodInfo *)0x0);
  if (!bVar5) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_9226,(MethodInfo *)0x0);
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  FMOD_Studio_System__getBankList
            ((FMOD_Studio_System_o)&(__this->fields)._sys_5__2,&(__this->fields)._banks_5__3,
             (MethodInfo *)0x0);
LAB_18059d1e0:
  pSVar8 = StringLiteral_791;
  if (((__this->fields)._banks_5__3 == (FMOD_Studio_Bank_array *)0x0) ||
     (pFVar2 = (__this->fields)._banks_5__3, pFVar2->max_length == 0)) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_9226,(MethodInfo *)0x0);
    FMOD_Studio_System__getBankList
              ((FMOD_Studio_System_o)&(__this->fields)._sys_5__2,&(__this->fields)._banks_5__3,
               (MethodInfo *)0x0);
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  auStackX_8[0] = *(undefined4 *)&pFVar2->max_length;
  arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,auStackX_8);
  pSVar8 = System_String__Format(pSVar8,arg0,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar8,(MethodInfo *)0x0);
  while( true ) {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pSVar3 = AudioMgr_TypeInfo->static_fields->kMainBusNames;
    if (pSVar3 == (System_String_array *)0x0) goto LAB_18059d413;
    if (*(int *)&pSVar3->max_length <= (int)uVar9) break;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pSVar3 = AudioMgr_TypeInfo->static_fields->kMainBusNames;
    if (pSVar3 == (System_String_array *)0x0) goto LAB_18059d40d;
    if (*(uint *)&pSVar3->max_length <= uVar9) {
      FUN_1802b5700();
LAB_18059d40d:
      FUN_1802b5710();
LAB_18059d413:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      uVar6 = (*pcVar4)();
      return (bool)uVar6;
    }
    pSVar8 = pSVar3->m_Items[(int)uVar9];
    if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    FMODUnity_RuntimeManager__GetBus(pSVar8,(MethodInfo *)0x0);
    uVar9 = uVar9 + 1;
  }
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_15224,(MethodInfo *)0x0);
  if (__this_00 != (AudioMgr_o *)0x0) {
    AudioMgr__InitFMOD(__this_00,(MethodInfo *)0x0);
    return false;
  }
  goto LAB_18059d413;
}

/* ==================== AudioMgr.<_WaitAndInitFMOD>d__39 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x59D420 | VA 0x18059D420 | Ghidra 函数: AudioMgr.<_WaitAndInitFMOD>d__39$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioMgr_<_WaitAndInitFMOD>d__39__System_Collections_IEnumerator_Reset
               (AudioMgr___WaitAndInitFMOD_d__39_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_AudioMgr_<_WaitAndInitFMOD>d__39_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
