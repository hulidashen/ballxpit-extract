/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== MainMenuUIMgr :: private void Awake() { } | RVA 0x48C9C0 | VA 0x18048C9C0 | Ghidra 函数: MainMenuUIMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUIMgr__Awake(MainMenuUIMgr_o *__this,MethodInfo *method)

{
  BaseSettingsUI_o *__this_00;
  DialogUI_o *__this_01;
  SelectSlotUI_o *__this_02;
  CreditsUI_o *__this_03;
  IntroCutsceneObj_o *__this_04;
  CloudOutOfSyncUI_o *__this_05;
  GameHoverPopup_o *__this_06;
  FullScreenMessageUI_o *__this_07;
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (DAT_183442217 == '\0') {
    FUN_1802b54c0(&BaseSettingsUI_TypeInfo);
    FUN_1802b54c0(&CloudOutOfSyncUI_TypeInfo);
    FUN_1802b54c0(&CreditsUI_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&FullScreenMessageUI_TypeInfo);
    FUN_1802b54c0(&GameHoverPopup_TypeInfo);
    FUN_1802b54c0(&HoverPopup_TypeInfo);
    FUN_1802b54c0(&IntroCutsceneObj_TypeInfo);
    FUN_1802b54c0(&MainMenuUIMgr_TypeInfo);
    FUN_1802b54c0(&SelectSlotUI_TypeInfo);
    DAT_183442217 = '\x01';
  }
  MainMenuUIMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(MainMenuUIMgr_TypeInfo->static_fields,__this);
  BaseSettingsUI_TypeInfo->static_fields->I = (__this->fields).Settings;
  thunk_FUN_180331db0(BaseSettingsUI_TypeInfo->static_fields);
  __this_00 = (__this->fields).Settings;
  if (__this_00 != (BaseSettingsUI_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar2,false,(MethodInfo *)0x0);
      DialogUI_TypeInfo->static_fields->I = (__this->fields).Dialog;
      thunk_FUN_180331db0(DialogUI_TypeInfo->static_fields);
      __this_01 = (__this->fields).Dialog;
      if (__this_01 != (DialogUI_o *)0x0) {
        pUVar2 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar2,false,(MethodInfo *)0x0);
          SelectSlotUI_TypeInfo->static_fields->I = (__this->fields).Slot;
          thunk_FUN_180331db0(SelectSlotUI_TypeInfo->static_fields);
          __this_02 = (__this->fields).Slot;
          if (__this_02 != (SelectSlotUI_o *)0x0) {
            pUVar2 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0);
            if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar2,false,(MethodInfo *)0x0);
              CreditsUI_TypeInfo->static_fields->I = (__this->fields).Credits;
              thunk_FUN_180331db0(CreditsUI_TypeInfo->static_fields);
              __this_03 = (__this->fields).Credits;
              if (__this_03 != (CreditsUI_o *)0x0) {
                pUVar2 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this_03,(MethodInfo *)0x0);
                if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar2,false,(MethodInfo *)0x0);
                  IntroCutsceneObj_TypeInfo->static_fields->I = (__this->fields).IntroCutscene;
                  thunk_FUN_180331db0(IntroCutsceneObj_TypeInfo->static_fields);
                  __this_04 = (__this->fields).IntroCutscene;
                  if (__this_04 != (IntroCutsceneObj_o *)0x0) {
                    pUVar2 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)__this_04,(MethodInfo *)0x0);
                    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(pUVar2,false,(MethodInfo *)0x0);
                      CloudOutOfSyncUI_TypeInfo->static_fields->I = (__this->fields).OutOfSync;
                      thunk_FUN_180331db0(CloudOutOfSyncUI_TypeInfo->static_fields);
                      __this_05 = (__this->fields).OutOfSync;
                      if (__this_05 != (CloudOutOfSyncUI_o *)0x0) {
                        pUVar2 = UnityEngine_Component__get_gameObject
                                           ((UnityEngine_Component_o *)__this_05,(MethodInfo *)0x0);
                        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                          UnityEngine_GameObject__SetActive(pUVar2,false,(MethodInfo *)0x0);
                          GameHoverPopup_TypeInfo->static_fields->I = (__this->fields).Hover;
                          thunk_FUN_180331db0(GameHoverPopup_TypeInfo->static_fields);
                          HoverPopup_TypeInfo->static_fields->I =
                               (HoverPopup_o *)(__this->fields).Hover;
                          thunk_FUN_180331db0(HoverPopup_TypeInfo->static_fields);
                          __this_06 = (__this->fields).Hover;
                          if (__this_06 != (GameHoverPopup_o *)0x0) {
                            pUVar2 = UnityEngine_Component__get_gameObject
                                               ((UnityEngine_Component_o *)__this_06,
                                                (MethodInfo *)0x0);
                            if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                              UnityEngine_GameObject__SetActive(pUVar2,false,(MethodInfo *)0x0);
                              FullScreenMessageUI_TypeInfo->static_fields->I =
                                   (__this->fields).FullScrn;
                              thunk_FUN_180331db0(FullScreenMessageUI_TypeInfo->static_fields);
                              __this_07 = (__this->fields).FullScrn;
                              if (__this_07 != (FullScreenMessageUI_o *)0x0) {
                                pUVar2 = UnityEngine_Component__get_gameObject
                                                   ((UnityEngine_Component_o *)__this_07,
                                                    (MethodInfo *)0x0);
                                if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                  UnityEngine_GameObject__SetActive(pUVar2,false,(MethodInfo *)0x0);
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
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MainMenuUIMgr :: private void Start() { } | RVA 0x48D2F0 | VA 0x18048D2F0 | Ghidra 函数: MainMenuUIMgr$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUIMgr__Start(MainMenuUIMgr_o *__this,MethodInfo *method)

{
  SaveMgr_o *__this_00;
  IntroCutsceneObj_o *pIVar1;
  UnityEngine_Camera_o *__this_01;
  UnityEngine_Canvas_o *__this_02;
  code *pcVar2;
  bool value;
  MEC_CoroutineHandle_o MVar3;
  UnityEngine_GameObject_o *pUVar4;
  Il2CppObject *msg;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183442218 == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442218 = '\x01';
  }
  __this_00 = SaveMgr_TypeInfo->static_fields->I;
  if (__this_00 != (SaveMgr_o *)0x0) {
    value = SaveMgr__HasAnyData(__this_00,(MethodInfo *)0x0);
    pIVar1 = (__this->fields).IntroCutscene;
    if ((pIVar1 != (IntroCutsceneObj_o *)0x0) &&
       (pUVar4 = (pIVar1->fields).WrapperBallbylon, pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar4,!value,(MethodInfo *)0x0);
      pIVar1 = (__this->fields).IntroCutscene;
      if ((pIVar1 != (IntroCutsceneObj_o *)0x0) &&
         (pUVar4 = (pIVar1->fields).WrapperPitDescend, pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar4,value,(MethodInfo *)0x0);
        pIVar1 = (__this->fields).IntroCutscene;
        if (pIVar1 != (IntroCutsceneObj_o *)0x0) {
          IntroCutsceneObj__SetEnviroRainbow(pIVar1,0.0,(MethodInfo *)0x0);
          pIVar1 = (__this->fields).IntroCutscene;
          if (pIVar1 != (IntroCutsceneObj_o *)0x0) {
            IntroCutsceneObj__SetEnviroShadow(pIVar1,0.0,(MethodInfo *)0x0);
            pIVar1 = (__this->fields).IntroCutscene;
            if ((pIVar1 != (IntroCutsceneObj_o *)0x0) &&
               (__this_01 = (pIVar1->fields).CamRenderTex, __this_01 != (UnityEngine_Camera_o *)0x0)
               ) {
              pUVar4 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
              if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
                pIVar1 = (__this->fields).IntroCutscene;
                if ((pIVar1 != (IntroCutsceneObj_o *)0x0) &&
                   (__this_02 = (pIVar1->fields).CvsRenderTex,
                   __this_02 != (UnityEngine_Canvas_o *)0x0)) {
                  pUVar4 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0);
                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
                    if (DAT_18344221b == '\0') {
                      FUN_1802b54c0(&MainMenuUIMgr_<_RunCam>d__22_TypeInfo);
                      DAT_18344221b = '\x01';
                    }
                    msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUIMgr_<_RunCam>d__22_TypeInfo)
                    ;
                    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
                    *(undefined4 *)&msg[1].klass = 0;
                    msg[1].monitor = __this;
                    thunk_FUN_180331db0(&msg[1].monitor);
                    *(bool *)&msg[2].klass = value;
                    pUVar4 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                    coroutine = MECExtensionMethods__CancelWith
                                          ((System_Collections_Generic_IEnumerator_float__o *)msg,
                                           pUVar4,(MethodInfo *)0x0);
                    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    MVar3 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
                    (__this->fields)._camAnim.fields._id = (int32_t)MVar3.fields._id;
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
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== MainMenuUIMgr :: public void RunIntroCutscene() { } | RVA 0x48D1C0 | VA 0x18048D1C0 | Ghidra 函数: MainMenuUIMgr$$RunIntroCutscene ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUIMgr__RunIntroCutscene(MainMenuUIMgr_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  AudioMgr_o *pAVar1;
  IntroCutsceneObj_o *pIVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *__this_00;
  float fVar4;
  
  if (DAT_183442219 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0();
    DAT_183442219 = '\x01';
  }
  fVar4 = UnityEngine_RenderSettings__get_fogStartDistance((MethodInfo *)0x0);
  if (fVar4 <= 20.0) {
    UnityEngine_RenderSettings__set_fogStartDistance(130.0,(MethodInfo *)0x0);
    fVar4 = UnityEngine_RenderSettings__get_fogStartDistance((MethodInfo *)0x0);
    UnityEngine_RenderSettings__set_fogEndDistance(fVar4 + 100.0,(MethodInfo *)0x0);
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._camAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pAVar1 = AudioMgr_TypeInfo->static_fields->I;
  if (pAVar1 != (AudioMgr_o *)0x0) {
    AudioMgr__StopMusic(pAVar1,(MethodInfo *)0x0);
    pAVar1 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar1 != (AudioMgr_o *)0x0) {
      AudioMgr__StopAmbience__ICF2(pAVar1,(MethodInfo *)0x0);
      pIVar2 = (__this->fields).IntroCutscene;
      if (pIVar2 != (IntroCutsceneObj_o *)0x0) {
        __this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pIVar2,(MethodInfo *)0x0);
        if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_00,true,(MethodInfo *)0x0);
          pIVar2 = (__this->fields).IntroCutscene;
          if (pIVar2 != (IntroCutsceneObj_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018048d2e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pIVar2->klass->vtable)._4_Play.methodPtr)
                      (pIVar2,(pIVar2->klass->vtable)._4_Play.method);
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

/* ==================== MainMenuUIMgr :: private IEnumerator<float> _LerpFOV(float startFov, float tgtFov, float fovLen) { } | RVA 0x48D4F0 | VA 0x18048D4F0 | Ghidra 函数: MainMenuUIMgr$$_LerpFOV ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
MainMenuUIMgr___LerpFOV
          (MainMenuUIMgr_o *__this,float startFov,float tgtFov,float fovLen,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344221a == '\0') {
    FUN_1802b54c0(&MainMenuUIMgr_<_LerpFOV>d__21_TypeInfo);
    DAT_18344221a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUIMgr_<_LerpFOV>d__21_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(float *)&msg[2].monitor = startFov;
  *(float *)((longlong)&msg[2].monitor + 4) = tgtFov;
  *(float *)&msg[1].monitor = fovLen;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== MainMenuUIMgr :: private IEnumerator<float> _RunCam(bool hasData) { } | RVA 0x48D5A0 | VA 0x18048D5A0 | Ghidra 函数: MainMenuUIMgr$$_RunCam ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
MainMenuUIMgr___RunCam(MainMenuUIMgr_o *__this,bool hasData,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344221b == '\0') {
    FUN_1802b54c0(&MainMenuUIMgr_<_RunCam>d__22_TypeInfo);
    DAT_18344221b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUIMgr_<_RunCam>d__22_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(bool *)&msg[2].klass = hasData;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== MainMenuUIMgr :: public void RunContinue() { } | RVA 0x48D030 | VA 0x18048D030 | Ghidra 函数: MainMenuUIMgr$$RunContinue ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUIMgr__RunContinue(MainMenuUIMgr_o *__this,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  SaveMgr_o *__this_01;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_18344221c == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344221c = '\x01';
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  if (__this_00 != (AudioMgr_o *)0x0) {
    AudioMgr__StopAmbience__ICF2(__this_00,(MethodInfo *)0x0);
    __this_01 = SaveMgr_TypeInfo->static_fields->I;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (__this_01 != (SaveMgr_o *)0x0) {
      bVar2 = SaveMgr__HasMetaInSlot
                        (__this_01,PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot,
                         (MethodInfo *)0x0);
      if (!bVar2) {
        MainMenuUIMgr__RunIntroCutscene(__this,(MethodInfo *)0x0);
        return;
      }
      if (DAT_18344221d == '\0') {
        FUN_1802b54c0(&MainMenuUIMgr_<_RunContinue>d__24_TypeInfo);
        DAT_18344221d = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUIMgr_<_RunContinue>d__24_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      coroutine = MECExtensionMethods__CancelWith
                            ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                             (MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MainMenuUIMgr :: private IEnumerator<float> _RunContinue() { } | RVA 0x48D620 | VA 0x18048D620 | Ghidra 函数: MainMenuUIMgr$$_RunContinue ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
MainMenuUIMgr___RunContinue(MainMenuUIMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344221d == '\0') {
    FUN_1802b54c0(&MainMenuUIMgr_<_RunContinue>d__24_TypeInfo);
    DAT_18344221d = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUIMgr_<_RunContinue>d__24_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== MainMenuUIMgr :: public void LoadSaveSlot(int slot) { } | RVA 0x48CF20 | VA 0x18048CF20 | Ghidra 函数: MainMenuUIMgr$$LoadSaveSlot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUIMgr__LoadSaveSlot(MainMenuUIMgr_o *__this,int32_t slot,MethodInfo *method)

{
  AudioMgr_o *pAVar1;
  SceneMgr_o *__this_00;
  code *pcVar2;
  
  if (DAT_18344221e == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9689);
    DAT_18344221e = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  PlayerPrefsMgr__SetSaveSlot(slot,(MethodInfo *)0x0);
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pAVar1 = AudioMgr_TypeInfo->static_fields->I;
  if (pAVar1 != (AudioMgr_o *)0x0) {
    AudioMgr__StopAmbience__ICF2(pAVar1,(MethodInfo *)0x0);
    pAVar1 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar1 != (AudioMgr_o *)0x0) {
      AudioMgr__PlayEvent(pAVar1,StringLiteral_9689,(UnityEngine_Transform_o *)0x0,1.0,
                          (MethodInfo *)0x0);
      __this_00 = SceneMgr_TypeInfo->static_fields->I;
      if (__this_00 != (SceneMgr_o *)0x0) {
        SceneMgr__LoadScene(__this_00,2,0.5,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== MainMenuUIMgr :: private void ConfirmLoadBattle() { } | RVA 0x48CD30 | VA 0x18048CD30 | Ghidra 函数: MainMenuUIMgr$$ConfirmLoadBattle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUIMgr__ConfirmLoadBattle(MainMenuUIMgr_o *__this,MethodInfo *method)

{
  AudioMgr_o *pAVar1;
  SceneMgr_o *__this_00;
  code *pcVar2;
  
  if (DAT_18344221f == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9689);
    DAT_18344221f = '\x01';
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pAVar1 = AudioMgr_TypeInfo->static_fields->I;
  if (pAVar1 != (AudioMgr_o *)0x0) {
    AudioMgr__StopAmbience__ICF2(pAVar1,(MethodInfo *)0x0);
    pAVar1 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar1 != (AudioMgr_o *)0x0) {
      AudioMgr__PlayEvent(pAVar1,StringLiteral_9689,(UnityEngine_Transform_o *)0x0,1.0,
                          (MethodInfo *)0x0);
      __this_00 = SceneMgr_TypeInfo->static_fields->I;
      if (__this_00 != (SceneMgr_o *)0x0) {
        SceneMgr__LoadScene(__this_00,2,0.5,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== MainMenuUIMgr :: private void LoadBase() { } | RVA 0x48CE10 | VA 0x18048CE10 | Ghidra 函数: MainMenuUIMgr$$LoadBase ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUIMgr__LoadBase(MainMenuUIMgr_o *__this,MethodInfo *method)

{
  AudioMgr_o *pAVar1;
  SaveMgr_o *__this_00;
  SceneMgr_o *__this_01;
  code *pcVar2;
  
  if (DAT_183442220 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9689);
    DAT_183442220 = '\x01';
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pAVar1 = AudioMgr_TypeInfo->static_fields->I;
  if (pAVar1 != (AudioMgr_o *)0x0) {
    AudioMgr__StopAmbience__ICF2(pAVar1,(MethodInfo *)0x0);
    pAVar1 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar1 != (AudioMgr_o *)0x0) {
      AudioMgr__PlayEvent(pAVar1,StringLiteral_9689,(UnityEngine_Transform_o *)0x0,1.0,
                          (MethodInfo *)0x0);
      __this_00 = SaveMgr_TypeInfo->static_fields->I;
      if (__this_00 != (SaveMgr_o *)0x0) {
        SaveMgr__ClearBattleSavedData(__this_00,(MethodInfo *)0x0);
        __this_01 = SceneMgr_TypeInfo->static_fields->I;
        if (__this_01 != (SceneMgr_o *)0x0) {
          SceneMgr__LoadScene(__this_01,2,0.5,(MethodInfo *)0x0);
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

/* ==================== MainMenuUIMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== MainMenuUIMgr.<_LerpFOV>d__21 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== MainMenuUIMgr.<_LerpFOV>d__21 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== MainMenuUIMgr.<_LerpFOV>d__21 :: private bool MoveNext() { } | RVA 0x490570 | VA 0x180490570 | Ghidra 函数: MainMenuUIMgr.<_LerpFOV>d__21$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUIMgr_<_LerpFOV>d__21__MoveNext
               (MainMenuUIMgr___LerpFOV_d__21_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  MainMenuUIMgr_o *pMVar3;
  AnimCurveMgr_o *pAVar4;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Camera_o *pUVar5;
  code *pcVar6;
  undefined uVar7;
  float fVar8;
  
  if (DAT_183442221 == '\0') {
    FUN_1802b54c0();
    DAT_183442221 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  pMVar3 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._fovTime_5__2 = fVar8;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).fovLen <= fVar8 - (__this->fields)._fovTime_5__2) {
    if ((pMVar3 != (MainMenuUIMgr_o *)0x0) &&
       (pUVar5 = (pMVar3->fields).MainCam, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
      UnityEngine_Camera__set_fieldOfView(pUVar5,(__this->fields).tgtFov,(MethodInfo *)0x0);
      return false;
    }
  }
  else {
    pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
    if (pAVar4 != (AnimCurveMgr_o *)0x0) {
      __this_00 = (pAVar4->fields).CrvEaseOut;
      fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar8 = UnityEngine_AnimationCurve__Evaluate
                          (__this_00,
                           (fVar8 - (__this->fields)._fovTime_5__2) / (__this->fields).fovLen,
                           (MethodInfo *)0x0);
        if (pMVar3 != (MainMenuUIMgr_o *)0x0) {
          pUVar5 = (pMVar3->fields).MainCam;
          fVar1 = (__this->fields).startFov;
          if (fVar8 < 0.0) {
            fVar8 = 0.0;
          }
          else if (1.0 < fVar8) {
            fVar8 = 1.0;
          }
          if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
            UnityEngine_Camera__set_fieldOfView
                      (pUVar5,((__this->fields).tgtFov - fVar1) * fVar8 + fVar1,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== MainMenuUIMgr.<_LerpFOV>d__21 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== MainMenuUIMgr.<_LerpFOV>d__21 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4906E0 | VA 0x1804906E0 | Ghidra 函数: MainMenuUIMgr.<_LerpFOV>d__21$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUIMgr_<_LerpFOV>d__21__System_Collections_IEnumerator_Reset
               (MainMenuUIMgr___LerpFOV_d__21_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_MainMenuUIMgr_<_LerpFOV>d__21_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MainMenuUIMgr.<_LerpFOV>d__21 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== MainMenuUIMgr.<_RunCam>d__22 :: private bool MoveNext() { } | RVA 0x492D80 | VA 0x180492D80 | Ghidra 函数: MainMenuUIMgr.<_RunCam>d__22$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUIMgr_<_RunCam>d__22__MoveNext
               (MainMenuUIMgr___RunCam_d__22_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  int iVar2;
  float fVar3;
  Il2CppClass *pIVar4;
  MainMenuUI_o *pMVar5;
  UnityEngine_Renderer_o *__this_00;
  longlong lVar6;
  UnityEngine_RectTransform_o *pUVar7;
  UnityEngine_AnimationCurve_o *pUVar8;
  UnityEngine_Camera_o *pUVar9;
  Il2CppClass *pIVar10;
  code *pcVar11;
  undefined uVar12;
  UnityEngine_Material_o *__this_01;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_GameObject_o *__this_02;
  Il2CppObject *msg;
  UnityEngine_Vector3_o *pUVar14;
  uint uVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o aUStack_58 [5];
  
  if (DAT_183442222 == '\0') {
    FUN_1802b54c0(&MainMenuUI_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15404);
    DAT_183442222 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  uVar15 = 0;
  pIVar4 = (Il2CppClass *)(__this->fields).__4__this;
  if ((iVar2 == 0) || (iVar2 == 1)) {
    (__this->fields).__1__state = -1;
    pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
    if (pMVar5 != (MainMenuUI_o *)0x0) {
      if ((pMVar5->fields).IsRunningSplashScreen != false) {
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      if ((((pIVar4 != (Il2CppClass *)0x0) &&
           (*(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30) != (Il2CppClass *)0x0)) &&
          (__this_00 = *(UnityEngine_Renderer_o **)
                        ((longlong)&(*(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30))->_1 + 0xd0),
          __this_00 != (UnityEngine_Renderer_o *)0x0)) &&
         (__this_01 = UnityEngine_Renderer__GetMaterial__ICF2(__this_00,(MethodInfo *)0x0),
         __this_01 != (UnityEngine_Material_o *)0x0)) {
        UnityEngine_Material__SetFloat(__this_01,StringLiteral_15404,0.0,(MethodInfo *)0x0);
        lVar16 = 0x20;
        while( true ) {
          pIVar10 = *(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30);
          if ((pIVar10 == (Il2CppClass *)0x0) ||
             (lVar6 = *(longlong *)((longlong)&pIVar10->_1 + 0x100), lVar6 == 0))
          goto LAB_1804936a9;
          if (*(int *)(lVar6 + 0x18) <= (int)uVar15) break;
          if (*(uint *)(lVar6 + 0x18) <= uVar15) {
            FUN_1802b5700();
            pcVar11 = (code *)swi(3);
            uVar12 = (*pcVar11)();
            return (bool)uVar12;
          }
          if (*(UnityEngine_GameObject_o **)(lVar6 + lVar16) == (UnityEngine_GameObject_o *)0x0)
          goto LAB_1804936a9;
          UnityEngine_GameObject__SetActive
                    (*(UnityEngine_GameObject_o **)(lVar6 + lVar16),false,(MethodInfo *)0x0);
          uVar15 = uVar15 + 1;
          lVar16 = lVar16 + 8;
        }
        if ((__this->fields).hasData == false) {
          if (pIVar10 == (Il2CppClass *)0x0) goto LAB_1804936a9;
          pUVar13 = *(UnityEngine_Transform_o **)((longlong)&pIVar10->_1 + 0xa0);
        }
        else {
          if (pIVar10 == (Il2CppClass *)0x0) goto LAB_1804936a9;
          pUVar13 = *(UnityEngine_Transform_o **)((longlong)&pIVar10->_1 + 0x150);
        }
        (__this->fields)._camStart_5__2 = pUVar13;
        thunk_FUN_180331db0(&(__this->fields)._camStart_5__2);
        pIVar10 = *(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30);
        if ((__this->fields).hasData == false) {
          if (pIVar10 == (Il2CppClass *)0x0) goto LAB_1804936a9;
          pUVar13 = *(UnityEngine_Transform_o **)((longlong)&pIVar10->_1 + 0x98);
        }
        else {
          if (pIVar10 == (Il2CppClass *)0x0) goto LAB_1804936a9;
          pUVar13 = *(UnityEngine_Transform_o **)((longlong)&pIVar10->_1 + 0x158);
        }
        (__this->fields)._camEnd_5__3 = pUVar13;
        thunk_FUN_180331db0(&(__this->fields)._camEnd_5__3);
        (__this->fields)._cam_5__4 = *(UnityEngine_Camera_o **)((longlong)&pIVar4->_1 + 0x50);
        thunk_FUN_180331db0(&(__this->fields)._cam_5__4);
        if ((__this->fields).hasData == false) {
          pUVar9 = (__this->fields)._cam_5__4;
          if (pUVar9 != (UnityEngine_Camera_o *)0x0) {
            UnityEngine_Camera__set_fieldOfView(pUVar9,30.3,(MethodInfo *)0x0);
            UnityEngine_RenderSettings__set_fogStartDistance(130.0,(MethodInfo *)0x0);
            fVar17 = UnityEngine_RenderSettings__get_fogStartDistance((MethodInfo *)0x0);
            UnityEngine_RenderSettings__set_fogEndDistance(fVar17 + 100.0,(MethodInfo *)0x0);
            pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
            if (pMVar5 != (MainMenuUI_o *)0x0) {
              pUVar7 = (pMVar5->fields).XfmBtns;
              if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              UIUtl__SetAnchors(pUVar7,(UnityEngine_Vector2_o)0x0,
                                (UnityEngine_Vector2_o)0x3f80000000000000,(MethodInfo *)0x0);
              pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
              if ((pMVar5 != (MainMenuUI_o *)0x0) &&
                 (pUVar7 = (pMVar5->fields).XfmBtns, pUVar7 != (UnityEngine_RectTransform_o *)0x0))
              {
                UnityEngine_RectTransform__set_sizeDelta
                          (pUVar7,(UnityEngine_Vector2_o)0x43160000,(MethodInfo *)0x0);
                pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
                if ((pMVar5 != (MainMenuUI_o *)0x0) &&
                   (pUVar7 = (pMVar5->fields).XfmBtns, pUVar7 != (UnityEngine_RectTransform_o *)0x0)
                   ) {
                  UnityEngine_RectTransform__set_anchoredPosition
                            (pUVar7,(UnityEngine_Vector2_o)0x42f00000,(MethodInfo *)0x0);
                  pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
                  if (pMVar5 != (MainMenuUI_o *)0x0) {
                    MainMenuUI__SetBtnAlign(pMVar5,0x201,(MethodInfo *)0x0);
                    pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
                    if (pMVar5 != (MainMenuUI_o *)0x0) {
                      MainMenuUI__SetBtnViz
                                (pMVar5,*(CoolButtonViz_o **)((longlong)&pIVar4->_1 + 0x70),
                                 (MethodInfo *)0x0);
                      pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
                      if (pMVar5 != (MainMenuUI_o *)0x0) {
                        MainMenuUI__SetBtnMat
                                  (MainMenuUI_TypeInfo->static_fields->I,(pMVar5->fields).MatBtnLeft
                                   ,(MethodInfo *)0x0);
                        fVar17 = UnityEngine_Time__get_time((MethodInfo *)0x0);
                        (__this->fields)._len_5__6 = fVar17;
                        (__this->fields)._startTime_5__5 = 30.0;
                        goto LAB_18049317a;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if (((*(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30) != (Il2CppClass *)0x0) &&
                 (lVar16 = *(longlong *)
                            ((longlong)&(*(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30))->_1 +
                            0x140), lVar16 != 0)) &&
                (__this_02 = (UnityEngine_GameObject_o *)
                             System_IntPtr__op_Explicit__ICF9(lVar16,(MethodInfo *)0x0),
                __this_02 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(__this_02,false,(MethodInfo *)0x0);
          UnityEngine_RenderSettings__set_fogStartDistance(10.0,(MethodInfo *)0x0);
          fVar17 = UnityEngine_RenderSettings__get_fogStartDistance((MethodInfo *)0x0);
          UnityEngine_RenderSettings__set_fogEndDistance(fVar17 + 70.0,(MethodInfo *)0x0);
          pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
          if (pMVar5 != (MainMenuUI_o *)0x0) {
            pUVar7 = (pMVar5->fields).XfmBtns;
            if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UIUtl__SetAnchors(pUVar7,(UnityEngine_Vector2_o)0x3f000000,
                              (UnityEngine_Vector2_o)0x3f8000003f000000,(MethodInfo *)0x0);
            pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
            if ((pMVar5 != (MainMenuUI_o *)0x0) &&
               (pUVar7 = (pMVar5->fields).XfmBtns, pUVar7 != (UnityEngine_RectTransform_o *)0x0)) {
              UnityEngine_RectTransform__set_sizeDelta
                        (pUVar7,(UnityEngine_Vector2_o)0x43870000,(MethodInfo *)0x0);
              pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
              if ((pMVar5 != (MainMenuUI_o *)0x0) &&
                 (pUVar7 = (pMVar5->fields).XfmBtns, pUVar7 != (UnityEngine_RectTransform_o *)0x0))
              {
                UnityEngine_RectTransform__set_anchoredPosition
                          (pUVar7,(UnityEngine_Vector2_o)0x0,(MethodInfo *)0x0);
                pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
                if (pMVar5 != (MainMenuUI_o *)0x0) {
                  MainMenuUI__SetBtnAlign(pMVar5,0x202,(MethodInfo *)0x0);
                  pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
                  if (pMVar5 != (MainMenuUI_o *)0x0) {
                    MainMenuUI__SetBtnViz
                              (pMVar5,(CoolButtonViz_o *)
                                      *(Il2CppClass **)((longlong)&pIVar4->_1 + 0x68),
                               (MethodInfo *)0x0);
                    pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
                    if (pMVar5 != (MainMenuUI_o *)0x0) {
                      MainMenuUI__SetBtnMat
                                (MainMenuUI_TypeInfo->static_fields->I,
                                 (pMVar5->fields).MatBtnCentered,(MethodInfo *)0x0);
                      if (DAT_18344221a == '\0') {
                        FUN_1802b54c0(&MainMenuUIMgr_<_LerpFOV>d__21_TypeInfo);
                        DAT_18344221a = '\x01';
                      }
                      msg = (Il2CppObject *)
                            thunk_FUN_1802f0450(MainMenuUIMgr_<_LerpFOV>d__21_TypeInfo);
                      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
                      *(undefined4 *)&msg[1].klass = 0;
                      msg[2].klass = pIVar4;
                      thunk_FUN_180331db0(msg + 2);
                      *(undefined4 *)&msg[2].monitor = 0x41a00000;
                      *(undefined4 *)((longlong)&msg[2].monitor + 4) = 0x42680000;
                      *(undefined4 *)&msg[1].monitor = 0x3fc00000;
                      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      MEC_Timing__RunCoroutine
                                ((System_Collections_Generic_IEnumerator_float__o *)msg,
                                 (MethodInfo *)0x0);
                      fVar17 = UnityEngine_Time__get_time((MethodInfo *)0x0);
                      (__this->fields)._startTime_5__5 = fVar17;
                      (__this->fields)._len_5__6 = 150.0;
                      goto LAB_1804934c1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_1804936a9;
  }
  if (iVar2 != 2) {
    if (iVar2 == 3) {
      (__this->fields).__1__state = -1;
LAB_18049317a:
      fVar17 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      if (fVar17 - (__this->fields)._len_5__6 < (__this->fields)._startTime_5__5) {
        if (pIVar4 != (Il2CppClass *)0x0) {
          pUVar8 = *(UnityEngine_AnimationCurve_o **)((longlong)&pIVar4->_1 + 0x58);
          fVar17 = UnityEngine_Time__get_time((MethodInfo *)0x0);
          if (pUVar8 != (UnityEngine_AnimationCurve_o *)0x0) {
            fVar17 = UnityEngine_AnimationCurve__Evaluate
                               (pUVar8,(fVar17 - (__this->fields)._len_5__6) /
                                       (__this->fields)._startTime_5__5,(MethodInfo *)0x0);
            pUVar9 = (__this->fields)._cam_5__4;
            pIVar10 = *(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30);
            if ((pUVar9 != (UnityEngine_Camera_o *)0x0) &&
               (pUVar13 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0),
               pIVar10 != (Il2CppClass *)0x0)) {
              IntroCutsceneObj__LerpXfm
                        ((IntroCutsceneObj_o *)pIVar10,pUVar13,(__this->fields)._camStart_5__2,
                         (__this->fields)._camEnd_5__3,fVar17,(MethodInfo *)0x0);
              if (*(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30) != (Il2CppClass *)0x0) {
                IntroCutsceneObj__UpdateFog
                          ((IntroCutsceneObj_o *)*(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30),
                           (__this->fields)._cam_5__4,(MethodInfo *)0x0);
                pUVar9 = (__this->fields)._cam_5__4;
                if (pUVar9 != (UnityEngine_Camera_o *)0x0) {
                  pUVar13 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
                  pIVar4 = *(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30);
                  if ((pIVar4 != (Il2CppClass *)0x0) && (pUVar13 != (UnityEngine_Transform_o *)0x0))
                  {
                    UStack_78.fields._0_8_ = *(undefined8 *)((longlong)&pIVar4->_1 + 0x1a8);
                    UStack_78.fields.z = *(float *)((longlong)&pIVar4->_1 + 0x1b0);
                    UnityEngine_Transform__set_position(pUVar13,&UStack_78,(MethodInfo *)0x0);
                    (__this->fields).__1__state = 3;
                    (__this->fields).__2__current = 0.0;
                    return true;
                  }
                }
              }
            }
          }
        }
        goto LAB_1804936a9;
      }
    }
    return false;
  }
  (__this->fields).__1__state = -1;
LAB_1804934c1:
  fVar17 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar17 - (__this->fields)._startTime_5__5 < (__this->fields)._len_5__6) {
    if (pIVar4 == (Il2CppClass *)0x0) goto LAB_1804936a9;
    pUVar8 = *(UnityEngine_AnimationCurve_o **)((longlong)&pIVar4->_1 + 0x58);
    fVar17 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (pUVar8 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_1804936a9;
    fVar17 = UnityEngine_AnimationCurve__Evaluate
                       (pUVar8,(fVar17 - (__this->fields)._startTime_5__5) /
                               (__this->fields)._len_5__6,(MethodInfo *)0x0);
    pUVar13 = (__this->fields)._camStart_5__2;
    pIVar10 = *(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30);
    if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1804936a9;
    pUVar14 = UnityEngine_Transform__get_position(&UStack_78,pUVar13,(MethodInfo *)0x0);
    pUVar13 = (__this->fields)._camEnd_5__3;
    UStack_68.fields.x = (pUVar14->fields).x;
    UStack_68.fields.y = (pUVar14->fields).y;
    fVar3 = (pUVar14->fields).z;
    if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1804936a9;
    pUVar14 = UnityEngine_Transform__get_position(aUStack_58,pUVar13,(MethodInfo *)0x0);
    UStack_78.fields.x = (pUVar14->fields).x;
    UStack_78.fields.y = (pUVar14->fields).y;
    if (fVar17 < 0.0) {
      fVar17 = 0.0;
    }
    else if (1.0 < fVar17) {
      fVar17 = 1.0;
    }
    fVar18 = (pUVar14->fields).z;
    if (pIVar10 == (Il2CppClass *)0x0) goto LAB_1804936a9;
    *(ulonglong *)((longlong)&pIVar10->_1 + 0x1a8) =
         CONCAT44((UStack_78.fields.y - UStack_68.fields.y) * fVar17 + UStack_68.fields.y,
                  (UStack_78.fields.x - UStack_68.fields.x) * fVar17 + UStack_68.fields.x);
    *(float *)((longlong)&pIVar10->_1 + 0x1b0) = (fVar18 - fVar3) * fVar17 + fVar3;
    pUVar9 = (__this->fields)._cam_5__4;
    if (pUVar9 == (UnityEngine_Camera_o *)0x0) goto LAB_1804936a9;
    pUVar13 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
    pIVar4 = *(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30);
    if ((pIVar4 == (Il2CppClass *)0x0) || (pUVar13 == (UnityEngine_Transform_o *)0x0))
    goto LAB_1804936a9;
    UStack_68.fields._0_8_ = *(undefined8 *)((longlong)&pIVar4->_1 + 0x1a8);
    UStack_68.fields.z = *(float *)((longlong)&pIVar4->_1 + 0x1b0);
    UnityEngine_Transform__set_position(pUVar13,&UStack_68,(MethodInfo *)0x0);
  }
  pUVar9 = (__this->fields)._cam_5__4;
  if ((pUVar9 != (UnityEngine_Camera_o *)0x0) &&
     (pUVar13 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0),
     pUVar13 != (UnityEngine_Transform_o *)0x0)) {
    pUVar14 = UnityEngine_Transform__get_localEulerAngles(aUStack_58,pUVar13,(MethodInfo *)0x0);
    fVar3 = (pUVar14->fields).z;
    uVar1._0_4_ = (pUVar14->fields).x;
    uVar1._4_4_ = (pUVar14->fields).y;
    fVar17 = (pUVar14->fields).y;
    fVar18 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    UStack_68.fields.z = fVar18 * 4.0 + fVar3;
    UStack_68.fields.y = fVar17 + 0.0;
    UStack_68.fields.x = (float)uVar1 + 0.0;
    UnityEngine_Transform__set_localEulerAngles(pUVar13,&UStack_68,(MethodInfo *)0x0);
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
    return true;
  }
LAB_1804936a9:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar12 = (*pcVar11)();
  return (bool)uVar12;
}

/* ==================== MainMenuUIMgr.<_RunCam>d__22 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4936C0 | VA 0x1804936C0 | Ghidra 函数: MainMenuUIMgr.<_RunCam>d__22$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUIMgr_<_RunCam>d__22__System_Collections_IEnumerator_Reset
               (MainMenuUIMgr___RunCam_d__22_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_MainMenuUIMgr_<_RunCam>d__22_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MainMenuUIMgr.<_RunContinue>d__24 :: private bool MoveNext() { } | RVA 0x493700 | VA 0x180493700 | Ghidra 函数: MainMenuUIMgr.<_RunContinue>d__24$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUIMgr_<_RunContinue>d__24__MoveNext
               (MainMenuUIMgr___RunContinue_d__24_o *__this,MethodInfo *method)

{
  int iVar1;
  MainMenuUIMgr_o *__this_00;
  AudioMgr_o *__this_01;
  MainMenuUI_o *pMVar2;
  UnityEngine_CanvasGroup_o *__this_02;
  code *pcVar3;
  undefined uVar4;
  float fVar5;
  
  if (DAT_183442223 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&MainMenuUI_TypeInfo);
    FUN_1802b54c0();
    DAT_183442223 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_01 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_01 == (AudioMgr_o *)0x0) goto LAB_180493891;
    AudioMgr__StopMusic(__this_01,(MethodInfo *)0x0);
    pMVar2 = MainMenuUI_TypeInfo->static_fields->I;
    if (pMVar2 == (MainMenuUI_o *)0x0) goto LAB_180493891;
    MainMenuUI__SetBtnsEnabled(pMVar2,false,(MethodInfo *)0x0);
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (__this_00 == (MainMenuUIMgr_o *)0x0) goto LAB_180493891;
    MainMenuUIMgr__LoadSaveSlot
              (__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot,(MethodInfo *)0x0);
    fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar5;
    (__this->fields)._len_5__3 = 2.0;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields)._len_5__3 <= fVar5 - (__this->fields)._startTime_5__2) {
    return false;
  }
  fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  pMVar2 = MainMenuUI_TypeInfo->static_fields->I;
  if ((pMVar2 != (MainMenuUI_o *)0x0) &&
     (__this_02 = (pMVar2->fields).GrpBtns, __this_02 != (UnityEngine_CanvasGroup_o *)0x0)) {
    fVar5 = (fVar5 - (__this->fields)._startTime_5__2) / (__this->fields)._len_5__3;
    UnityEngine_CanvasGroup__set_alpha(__this_02,1.0 - (fVar5 + fVar5),(MethodInfo *)0x0);
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
LAB_180493891:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== MainMenuUIMgr.<_RunContinue>d__24 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4938A0 | VA 0x1804938A0 | Ghidra 函数: MainMenuUIMgr.<_RunContinue>d__24$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUIMgr_<_RunContinue>d__24__System_Collections_IEnumerator_Reset
               (MainMenuUIMgr___RunContinue_d__24_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_MainMenuUIMgr_<_RunContinue>d__24_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
