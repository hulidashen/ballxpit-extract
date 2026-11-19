/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SetLanguageBtn :: private void Awake() { } | RVA 0x575DD0 | VA 0x180575DD0 | Ghidra 函数: SetLanguageBtn$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetLanguageBtn__Awake(SetLanguageBtn_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_183442864 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_SetLanguageBtn_OnClicked__);
    DAT_183442864 = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 == (CoolButton_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pCVar4->fields).OnClicked;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_SetLanguageBtn_OnClicked__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pCVar4->fields).OnClicked = pDVar7;
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)&(pCVar4->fields).OnClicked >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== SetLanguageBtn :: private void Start() { } | RVA 0x576180 | VA 0x180576180 | Ghidra 函数: SetLanguageBtn$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetLanguageBtn__Start(SetLanguageBtn_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TMPro_TextMeshProUGUI_o *__this_00;
  code *pcVar4;
  bool bVar5;
  System_Action_o *__this_01;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  TMPro_TMP_FontAsset_o *pTVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  uint uVar9;
  
  if (DAT_183442865 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_SetLanguageBtn_OnFontTypeChanged__);
    DAT_183442865 = '\x01';
  }
  if (DAT_183442868 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442868 = '\x01';
  }
  pTVar7 = (__this->fields).FntLowRes;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pTVar7 = (__this->fields).FntPixel;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pTVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar5) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      __this_00 = (__this->fields).Txt;
      if (__this_00 == (TMPro_TextMeshProUGUI_o *)0x0) {
        FUN_1802b5710();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if (PlayerPrefsMgr_TypeInfo->static_fields->sFontType == 0) {
        pTVar7 = (__this->fields).FntPixel;
      }
      else {
        pTVar7 = (__this->fields).FntLowRes;
      }
      TMPro_TMP_Text__set_font((TMPro_TMP_Text_o *)__this_00,pTVar7,(MethodInfo *)0x0);
    }
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar6 = PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged;
  __this_01 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_01,(Il2CppObject *)__this,(intptr_t)Method_SetLanguageBtn_OnFontTypeChanged__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_01,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar8 = pDVar6;
    }
    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged = pDVar8;
    pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar8 = pDVar6;
    }
    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar9 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== SetLanguageBtn :: private void OnDestroy() { } | RVA 0x575F40 | VA 0x180575F40 | Ghidra 函数: SetLanguageBtn$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetLanguageBtn__OnDestroy(SetLanguageBtn_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_183442866 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_SetLanguageBtn_OnFontTypeChanged__);
    DAT_183442866 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_SetLanguageBtn_OnFontTypeChanged__,
             (MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged = pDVar6;
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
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

/* ==================== SetLanguageBtn :: private void OnClicked() { } | RVA 0x575EE0 | VA 0x180575EE0 | Ghidra 函数: SetLanguageBtn$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetLanguageBtn__OnClicked(SetLanguageBtn_o *__this,MethodInfo *method)

{
  I2_Loc_SetLanguage_o *pIVar1;
  System_String_o *language;
  code *pcVar2;
  
  if (DAT_183442867 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442867 = '\x01';
  }
  pIVar1 = (__this->fields).Setter;
  if (pIVar1 != (I2_Loc_SetLanguage_o *)0x0) {
    language = (pIVar1->fields)._Language;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    PlayerPrefsMgr__SetGameLanguage(language,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SetLanguageBtn :: private void OnFontTypeChanged() { } | RVA 0x576090 | VA 0x180576090 | Ghidra 函数: SetLanguageBtn$$OnFontTypeChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetLanguageBtn__OnFontTypeChanged(SetLanguageBtn_o *__this,MethodInfo *method)

{
  TMPro_TMP_FontAsset_o *pTVar1;
  TMPro_TextMeshProUGUI_o *__this_00;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442868 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442868 = '\x01';
  }
  pTVar1 = (__this->fields).FntLowRes;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pTVar1 = (__this->fields).FntPixel;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      __this_00 = (__this->fields).Txt;
      if (__this_00 == (TMPro_TextMeshProUGUI_o *)0x0) {
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (PlayerPrefsMgr_TypeInfo->static_fields->sFontType == 0) {
        TMPro_TMP_Text__set_font
                  ((TMPro_TMP_Text_o *)__this_00,(__this->fields).FntPixel,(MethodInfo *)0x0);
        return;
      }
      TMPro_TMP_Text__set_font
                ((TMPro_TMP_Text_o *)__this_00,(__this->fields).FntLowRes,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== SetLanguageBtn :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
