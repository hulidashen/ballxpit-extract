/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SmallPixelFontSizer :: private void Reset() { } | RVA 0x57FD30 | VA 0x18057FD30 | Ghidra 函数: SmallPixelFontSizer$$Reset ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallPixelFontSizer__Reset(SmallPixelFontSizer_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  uint uVar5;
  
  if (DAT_183442891 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
    DAT_183442891 = '\x01';
  }
  pTVar4 = (TMPro_TextMeshProUGUI_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
  (__this->fields).Txt = pTVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&(__this->fields).Txt >> 0xc);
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

/* ==================== SmallPixelFontSizer :: private void Start() { } | RVA 0x57FD80 | VA 0x18057FD80 | Ghidra 函数: SmallPixelFontSizer$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallPixelFontSizer__Start(SmallPixelFontSizer_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_183442892 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_SmallPixelFontSizer_OnResolutionChanged__);
    DAT_183442892 = '\x01';
  }
  SmallPixelFontSizer__OnResolutionChanged(__this,(MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)Method_SmallPixelFontSizer_OnResolutionChanged__,(MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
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
    uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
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

/* ==================== SmallPixelFontSizer :: private void OnDestroy() { } | RVA 0x57F9F0 | VA 0x18057F9F0 | Ghidra 函数: SmallPixelFontSizer$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallPixelFontSizer__OnDestroy(SmallPixelFontSizer_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_183442893 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_SmallPixelFontSizer_OnResolutionChanged__);
    DAT_183442893 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)Method_SmallPixelFontSizer_OnResolutionChanged__,(MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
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
    uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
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

/* ==================== SmallPixelFontSizer :: private void OnResolutionChanged() { } | RVA 0x57FB40 | VA 0x18057FB40 | Ghidra 函数: SmallPixelFontSizer$$OnResolutionChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallPixelFontSizer__OnResolutionChanged(SmallPixelFontSizer_o *__this,MethodInfo *method)

{
  float fVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  bool bVar4;
  I2_Loc_Localize_o *__this_00;
  float fVar5;
  
  if (DAT_183442894 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Localize>__);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2367);
    FUN_1802b54c0(&StringLiteral_2373);
    DAT_183442894 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pTVar2 = (__this->fields).Txt;
  if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen == false) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
      TMPro_TMP_Text__set_fontSize
                ((TMPro_TMP_Text_o *)pTVar2,
                 PlayerPrefsMgr_TypeInfo->static_fields->sSmallestFontScale * 16.0,(MethodInfo *)0x0
                );
      return;
    }
  }
  else if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
    TMPro_TMP_Text__set_fontSize((TMPro_TMP_Text_o *)pTVar2,16.0,(MethodInfo *)0x0);
    pTVar2 = (__this->fields).Txt;
    if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
      fVar5 = (float)(pTVar2->fields).super.m_lineJustificationStack.fields.index;
      if (-3.0 <= fVar5) {
        fVar5 = -3.0;
      }
      TMPro_TMP_Text__set_characterSpacing((TMPro_TMP_Text_o *)pTVar2,fVar5,(MethodInfo *)0x0);
      pTVar2 = (__this->fields).Txt;
      if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
        fVar5 = *(float *)&(pTVar2->fields).super.m_lineJustificationStack.fields.field_0x1c;
        fVar1 = (__this->fields).SmallScreenLineSpacing;
        if (fVar1 <= fVar5) {
          fVar5 = fVar1;
        }
        TMPro_TMP_Text__set_lineSpacing((TMPro_TMP_Text_o *)pTVar2,fVar5,(MethodInfo *)0x0);
        if ((__this->fields).AllowAutosizeOnSmallScreens == false) {
          return;
        }
        pTVar2 = (__this->fields).Txt;
        if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
          TMPro_TMP_Text__set_enableAutoSizing((TMPro_TMP_Text_o *)pTVar2,true,(MethodInfo *)0x0);
          pTVar2 = (__this->fields).Txt;
          if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
            TMPro_TMP_Text__set_fontSizeMin((TMPro_TMP_Text_o *)pTVar2,12.0,(MethodInfo *)0x0);
            pTVar2 = (__this->fields).Txt;
            if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
              TMPro_TMP_Text__set_fontSizeMax((TMPro_TMP_Text_o *)pTVar2,16.0,(MethodInfo *)0x0);
              pTVar2 = (__this->fields).Txt;
              if ((pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) &&
                 (__this_00 = (I2_Loc_Localize_o *)
                              UnityEngine_Component__GetComponent<object>
                                        ((UnityEngine_Component_o *)pTVar2,
                                         (MethodInfo_8B6A30 *)
                                         Method_UnityEngine_Component_GetComponent<Localize>__),
                 __this_00 != (I2_Loc_Localize_o *)0x0)) {
                bVar4 = System_String__Equals__ICF2
                                  ((__this_00->fields).mTermSecondary,StringLiteral_2367,
                                   (MethodInfo *)0x0);
                if (!bVar4) {
                  return;
                }
                I2_Loc_Localize__SetTerm
                          (__this_00,(__this_00->fields).mTerm,StringLiteral_2373,(MethodInfo *)0x0)
                ;
                return;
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

/* ==================== SmallPixelFontSizer :: public void RefreshFontSize() { } | RVA 0x57FD20 | VA 0x18057FD20 | Ghidra 函数: SmallPixelFontSizer$$RefreshFontSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallPixelFontSizer__RefreshFontSize(SmallPixelFontSizer_o *__this,MethodInfo *method)

{
  SmallPixelFontSizer__OnResolutionChanged(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== SmallPixelFontSizer :: public void .ctor() { } | RVA 0x57FED0 | VA 0x18057FED0 | Ghidra 函数: SmallPixelFontSizer$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallPixelFontSizer___ctor(SmallPixelFontSizer_o *__this,MethodInfo *method)

{
  (__this->fields).SmallScreenLineSpacing = -10.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
