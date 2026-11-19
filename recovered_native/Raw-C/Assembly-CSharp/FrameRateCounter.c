/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FrameRateCounter :: private void Awake() { } | RVA 0x51B570 | VA 0x18051B570 | Ghidra 函数: FrameRateCounter$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameRateCounter__Awake(FrameRateCounter_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  
  if (DAT_18344263e == '\0') {
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_18344263e = '\x01';
  }
  pTVar1 = (__this->fields).Txt;
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,StringLiteral_2694);
    pTVar1 = (__this->fields).Txt;
    if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
      TMPro_TMP_Text__set_alignment((TMPro_TMP_Text_o *)pTVar1,0x404,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FrameRateCounter :: private void Start() { } | RVA 0x51B660 | VA 0x18051B660 | Ghidra 函数: FrameRateCounter$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameRateCounter__Start(FrameRateCounter_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *__this_00;
  code *pcVar1;
  System_Action_o *__this_01;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  UnityEngine_GameObject_o *__this_02;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  
  if (DAT_18344263f == '\0') {
    FUN_1802b54c0(&Method_FrameRateCounter_OnShowFPSChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344263f = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar2 = PlayerPrefsMgr_TypeInfo->static_fields->OnShowFPSChanged;
  __this_01 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_01,(Il2CppObject *)__this,(intptr_t)Method_FrameRateCounter_OnShowFPSChanged__,
             (MethodInfo *)0x0);
  pDVar2 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar2,(System_Delegate_o *)__this_01,(MethodInfo *)0x0);
  if (pDVar2 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnShowFPSChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar3 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar2->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar3 = pDVar2;
    }
    if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar2,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnShowFPSChanged = pDVar3;
    pDVar3 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar2->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar3 = pDVar2;
    }
    if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar2,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnShowFPSChanged);
  if (DAT_183442641 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442641 = '\x01';
  }
  __this_00 = (__this->fields).Txt;
  if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive
                (__this_02,PlayerPrefsMgr_TypeInfo->static_fields->sShowFPS,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FrameRateCounter :: private void Update() { } | RVA 0x51B820 | VA 0x18051B820 | Ghidra 函数: FrameRateCounter$$Update ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameRateCounter__Update(FrameRateCounter_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar3;
  float fVar4;
  float fVar5;
  float afStackX_18 [2];
  float afStackX_20 [2];
  
  if (DAT_183442640 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0();
    DAT_183442640 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sShowFPS != false) {
    fVar5 = (__this->fields)._deltaTime;
    fVar4 = UnityEngine_Time__get_unscaledDeltaTime((MethodInfo *)0x0);
    (__this->fields)._deltaTime = (fVar4 - (__this->fields)._deltaTime) * 0.1 + fVar5;
    fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (1.0 <= (float)((uint)(fVar5 - (__this->fields)._lastTxtUpdateTime) & 0x7fffffff)) {
      afStackX_18[0] = (__this->fields)._deltaTime * 1000.0;
      fVar5 = (__this->fields)._deltaTime;
      pTVar1 = (__this->fields).Txt;
      arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_18);
      afStackX_20[0] = 1.0 / fVar5;
      arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_20);
      pSVar3 = System_String__Format(StringLiteral_17082,arg0,arg1,(MethodInfo *)0x0);
      if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) {
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
                (pTVar1,pSVar3,(pTVar1->klass->vtable)._66_set_text.method);
      fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      (__this->fields)._lastTxtUpdateTime = fVar5;
    }
  }
  return;
}

/* ==================== FrameRateCounter :: private void OnShowFPSChanged() { } | RVA 0x51B5E0 | VA 0x18051B5E0 | Ghidra 函数: FrameRateCounter$$OnShowFPSChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameRateCounter__OnShowFPSChanged(FrameRateCounter_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  
  if (DAT_183442641 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442641 = '\x01';
  }
  __this_00 = (__this->fields).Txt;
  if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive
                (__this_01,PlayerPrefsMgr_TypeInfo->static_fields->sShowFPS,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FrameRateCounter :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
