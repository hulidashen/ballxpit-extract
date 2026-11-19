/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== TextSizeRectFitter :: private void Start() { } | RVA 0x49E1E0 | VA 0x18049E1E0 | Ghidra 函数: TextSizeRectFitter$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextSizeRectFitter__Start(TextSizeRectFitter_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_1834422c4 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_TextSizeRectFitter_OnLanguageChanged__);
    DAT_1834422c4 = '\x01';
  }
  if ((__this->fields).AutoResize == false) {
    return;
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)Method_TextSizeRectFitter_OnLanguageChanged__,(MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged = pDVar6;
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
    uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged >> 0xc);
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

/* ==================== TextSizeRectFitter :: private void OnDestroy() { } | RVA 0x49DC80 | VA 0x18049DC80 | Ghidra 函数: TextSizeRectFitter$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextSizeRectFitter__OnDestroy(TextSizeRectFitter_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_1834422c5 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_TextSizeRectFitter_OnLanguageChanged__);
    DAT_1834422c5 = '\x01';
  }
  if ((__this->fields).AutoResize == false) {
    return;
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)Method_TextSizeRectFitter_OnLanguageChanged__,(MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged = pDVar6;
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
    uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged >> 0xc);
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

/* ==================== TextSizeRectFitter :: private void OnEnable() { } | RVA 0x49DDE0 | VA 0x18049DDE0 | Ghidra 函数: TextSizeRectFitter$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextSizeRectFitter__OnEnable(TextSizeRectFitter_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422c6 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834422c6 = '\x01';
  }
  if ((__this->fields).AutoResize != false) {
    TextSizeRectFitter__Resize(__this,(MethodInfo *)0x0);
    if (DAT_1834422c8 == '\0') {
      FUN_1802b54c0(&TextSizeRectFitter_<_WaitAndResize>d__15_TypeInfo);
      DAT_1834422c8 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(TextSizeRectFitter_<_WaitAndResize>d__15_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine
              ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== TextSizeRectFitter :: private void OnLanguageChanged() { } | RVA 0x49DE90 | VA 0x18049DE90 | Ghidra 函数: TextSizeRectFitter$$OnLanguageChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextSizeRectFitter__OnLanguageChanged(TextSizeRectFitter_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422c7 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834422c7 = '\x01';
  }
  TextSizeRectFitter__Resize(__this,(MethodInfo *)0x0);
  if (DAT_1834422c8 == '\0') {
    FUN_1802b54c0(&TextSizeRectFitter_<_WaitAndResize>d__15_TypeInfo);
    DAT_1834422c8 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(TextSizeRectFitter_<_WaitAndResize>d__15_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== TextSizeRectFitter :: public void Resize() { } | RVA 0x49DF40 | VA 0x18049DF40 | Ghidra 函数: TextSizeRectFitter$$Resize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextSizeRectFitter__Resize(TextSizeRectFitter_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  code *pcVar5;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  UnityEngine_RectTransform_o *pUVar6;
  UnityEngine_Vector2_o UVar7;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_Bounds_o *pUVar8;
  UnityEngine_Vector2_Fields value_01;
  float fVar9;
  float fVar10;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Bounds_o UStack_68;
  UnityEngine_Bounds_o aUStack_50 [3];
  
  fVar9 = (__this->fields).MinWidth;
  pTVar4 = (__this->fields).TgtText;
  if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
    pUVar6 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar4,(MethodInfo *)0x0);
    if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
      UVar7 = UnityEngine_RectTransform__get_sizeDelta(pUVar6,(MethodInfo *)0x0);
      fStackX_8 = UVar7.fields.x;
      if (fVar9 <= fStackX_8) {
        fVar9 = fStackX_8;
      }
      fVar10 = (__this->fields).MaxWidth;
      if ((0.0 < fVar10) && (fVar10 <= fVar9)) {
        fVar9 = fVar10;
      }
      pTVar4 = (__this->fields).TgtText;
      if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
        pUVar6 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar4,(MethodInfo *)0x0);
        pTVar4 = (__this->fields).TgtText;
        if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
          __this_00 = TMPro_TMP_Text__get_rectTransform
                                ((TMPro_TMP_Text_o *)pTVar4,(MethodInfo *)0x0);
          if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
            UVar7 = UnityEngine_RectTransform__get_sizeDelta(__this_00,(MethodInfo *)0x0);
            fStackX_c = UVar7.fields.y;
            if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
              value_01.y = fStackX_c;
              value_01.x = fVar9;
              UnityEngine_RectTransform__set_sizeDelta
                        (pUVar6,(UnityEngine_Vector2_o)value_01,(MethodInfo *)0x0);
              pTVar4 = (__this->fields).TgtText;
              if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
                (*(pTVar4->klass->vtable)._106_ForceMeshUpdate.methodPtr)
                          (pTVar4,CONCAT71(value_01._1_7_,1),0,
                           (pTVar4->klass->vtable)._106_ForceMeshUpdate.method);
                pTVar4 = (__this->fields).TgtText;
                if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
                  pUVar8 = TMPro_TMP_Text__get_textBounds
                                     (&UStack_68,(TMPro_TMP_Text_o *)pTVar4,(MethodInfo *)0x0);
                  fVar9 = (__this->fields).MinWidth;
                  fVar10 = (pUVar8->fields).m_Extents.fields.x * 2.0 + (__this->fields).PaddingLeft
                           + (__this->fields).PaddingRight;
                  if ((0.0 < fVar9) && (fVar10 <= fVar9)) {
                    fVar10 = fVar9;
                  }
                  fVar9 = (__this->fields).MaxWidth;
                  if ((0.0 < fVar9) && (fVar9 <= fVar10)) {
                    fVar10 = fVar9;
                  }
                  pTVar4 = (__this->fields).TgtText;
                  if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    pUVar8 = TMPro_TMP_Text__get_textBounds
                                       (aUStack_50,(TMPro_TMP_Text_o *)pTVar4,(MethodInfo *)0x0);
                    uVar2._0_4_ = (pUVar8->fields).m_Extents.fields.y;
                    uVar2._4_4_ = (pUVar8->fields).m_Extents.fields.z;
                    fStackX_c = (float)uVar2 + (float)uVar2 + (__this->fields).PaddingTop +
                                (__this->fields).PaddingBottom;
                    if ((__this->fields).IgnoreY != false) {
                      pUVar6 = (__this->fields).TgtXfm;
                      if (pUVar6 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18049e1d5;
                      UVar7 = UnityEngine_RectTransform__get_sizeDelta(pUVar6,(MethodInfo *)0x0);
                      fStackX_c = UVar7.fields.y;
                    }
                    pUVar6 = (__this->fields).TgtXfm;
                    if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
                      UVar7.fields.y = fStackX_c;
                      UVar7.fields.x = fVar10;
                      UnityEngine_RectTransform__set_sizeDelta(pUVar6,UVar7,(MethodInfo *)0x0);
                      pTVar4 = (__this->fields).TgtText;
                      if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
                        pUVar6 = TMPro_TMP_Text__get_rectTransform
                                           ((TMPro_TMP_Text_o *)pTVar4,(MethodInfo *)0x0);
                        pTVar4 = (__this->fields).TgtText;
                        fVar9 = (__this->fields).PaddingLeft;
                        fVar1 = (__this->fields).PaddingRight;
                        if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
                          pUVar8 = TMPro_TMP_Text__get_textBounds
                                             (aUStack_50,(TMPro_TMP_Text_o *)pTVar4,
                                              (MethodInfo *)0x0);
                          uVar3._0_4_ = (pUVar8->fields).m_Extents.fields.y;
                          uVar3._4_4_ = (pUVar8->fields).m_Extents.fields.z;
                          if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
                            value_00.fields.y = (float)uVar3 + (float)uVar3;
                            value_00.fields.x = (fVar10 - fVar9) - fVar1;
                            UnityEngine_RectTransform__set_sizeDelta
                                      (pUVar6,value_00,(MethodInfo *)0x0);
                            pTVar4 = (__this->fields).TgtText;
                            if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
                              pUVar6 = TMPro_TMP_Text__get_rectTransform
                                                 ((TMPro_TMP_Text_o *)pTVar4,(MethodInfo *)0x0);
                              if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
                                value.fields.y =
                                     ((__this->fields).PaddingBottom - (__this->fields).PaddingTop)
                                     * 0.5;
                                value.fields.x =
                                     ((__this->fields).PaddingLeft - (__this->fields).PaddingRight)
                                     * 0.5;
                                UnityEngine_RectTransform__set_anchoredPosition
                                          (pUVar6,value,(MethodInfo *)0x0);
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
LAB_18049e1d5:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== TextSizeRectFitter :: public IEnumerator<float> _WaitAndResize() { } | RVA 0x49E340 | VA 0x18049E340 | Ghidra 函数: TextSizeRectFitter$$_WaitAndResize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
TextSizeRectFitter___WaitAndResize(TextSizeRectFitter_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422c8 == '\0') {
    FUN_1802b54c0(&TextSizeRectFitter_<_WaitAndResize>d__15_TypeInfo);
    DAT_1834422c8 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(TextSizeRectFitter_<_WaitAndResize>d__15_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== TextSizeRectFitter :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== TextSizeRectFitter.<_WaitAndResize>d__15 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== TextSizeRectFitter.<_WaitAndResize>d__15 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== TextSizeRectFitter.<_WaitAndResize>d__15 :: private bool MoveNext() { } | RVA 0x4A7AB0 | VA 0x1804A7AB0 | Ghidra 函数: TextSizeRectFitter.<_WaitAndResize>d__15$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TextSizeRectFitter_<_WaitAndResize>d__15__MoveNext
               (TextSizeRectFitter___WaitAndResize_d__15_o *__this,MethodInfo *method)

{
  int iVar1;
  TextSizeRectFitter_o *__this_00;
  code *pcVar2;
  undefined uVar3;
  
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    __this_00 = (__this->fields).__4__this;
    if (__this_00 == (TextSizeRectFitter_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    TextSizeRectFitter__Resize(__this_00,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== TextSizeRectFitter.<_WaitAndResize>d__15 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== TextSizeRectFitter.<_WaitAndResize>d__15 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A7B00 | VA 0x1804A7B00 | Ghidra 函数: TextSizeRectFitter.<_WaitAndResize>d__15$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextSizeRectFitter_<_WaitAndResize>d__15__System_Collections_IEnumerator_Reset
               (TextSizeRectFitter___WaitAndResize_d__15_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_TextSizeRectFitter_<_WaitAndResize>d__15_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== TextSizeRectFitter.<_WaitAndResize>d__15 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
