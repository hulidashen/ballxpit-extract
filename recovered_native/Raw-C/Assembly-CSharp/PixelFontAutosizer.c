/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PixelFontAutosizer :: private void Reset() { } | RVA 0x5731F0 | VA 0x1805731F0 | Ghidra 函数: PixelFontAutosizer$$Reset ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PixelFontAutosizer__Reset(PixelFontAutosizer_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  I2_Loc_Localize_o *pIVar5;
  I2_Loc_LocalizationParamsManager_o *pIVar6;
  uint uVar7;
  
  if (DAT_183442844 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<LocalizationParamsManager>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Localize>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
    DAT_183442844 = '\x01';
  }
  pTVar4 = (TMPro_TextMeshProUGUI_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
  (__this->fields).Txt = pTVar4;
  thunk_FUN_180331db0(&(__this->fields).Txt,pTVar4);
  pIVar5 = (I2_Loc_Localize_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Localize>__);
  (__this->fields).Loc = pIVar5;
  thunk_FUN_180331db0(&(__this->fields).Loc,pIVar5);
  pIVar6 = (I2_Loc_LocalizationParamsManager_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<LocalizationParamsManager>__);
  (__this->fields).Params = pIVar6;
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&(__this->fields).Params >> 0xc);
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

/* ==================== PixelFontAutosizer :: public void SetText(string txt) { } | RVA 0x5732C0 | VA 0x1805732C0 | Ghidra 函数: PixelFontAutosizer$$SetText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PixelFontAutosizer__SetText
               (PixelFontAutosizer_o *__this,System_String_o *txt,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  
  pTVar1 = (__this->fields).Txt;
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
              (pTVar1,txt,(pTVar1->klass->vtable)._66_set_text.method);
    PixelFontAutosizer__Autosize(__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PixelFontAutosizer :: public void SetLoc(string loc) { } | RVA 0x573290 | VA 0x180573290 | Ghidra 函数: PixelFontAutosizer$$SetLoc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PixelFontAutosizer__SetLoc
               (PixelFontAutosizer_o *__this,System_String_o *loc,MethodInfo *method)

{
  I2_Loc_Localize_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).Loc;
  if (__this_00 != (I2_Loc_Localize_o *)0x0) {
    I2_Loc_Localize__SetTerm__ICF2(__this_00,loc,(MethodInfo *)0x0);
    PixelFontAutosizer__Autosize(__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PixelFontAutosizer :: public void Autosize() { } | RVA 0x572FA0 | VA 0x180572FA0 | Ghidra 函数: PixelFontAutosizer$$Autosize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PixelFontAutosizer__Autosize(PixelFontAutosizer_o *__this,MethodInfo *method)

{
  FontMgr_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *msg;
  I2_Loc_Localize_o *__this_01;
  float value;
  
  if (DAT_183442845 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Localize>__);
    FUN_1802b54c0(&FontMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2367);
    FUN_1802b54c0(&StringLiteral_2373);
    DAT_183442845 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen == false) {
    __this_00 = FontMgr_TypeInfo->static_fields->I;
    if (__this_00 == (FontMgr_o *)0x0) goto LAB_1805731dd;
    bVar3 = FontMgr__DoesSupportFontSwitching(__this_00,(MethodInfo *)0x0);
    if (bVar3) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (PlayerPrefsMgr_TypeInfo->static_fields->sFontType == 0) {
        if (DAT_183442846 == '\0') {
          FUN_1802b54c0(&PixelFontAutosizer_<_Autosize>d__9_TypeInfo);
          DAT_183442846 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(PixelFontAutosizer_<_Autosize>d__9_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this;
        thunk_FUN_180331db0(&msg[1].monitor);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__RunCoroutine
                  ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
        return;
      }
    }
  }
  pTVar1 = (__this->fields).Txt;
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    __this_01 = (I2_Loc_Localize_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)pTVar1,
                           (MethodInfo_8B6A30 *)
                           Method_UnityEngine_Component_GetComponent<Localize>__);
    if (__this_01 != (I2_Loc_Localize_o *)0x0) {
      bVar3 = System_String__Equals__ICF2
                        ((__this_01->fields).mTermSecondary,StringLiteral_2367,(MethodInfo *)0x0);
      if (bVar3) {
        I2_Loc_Localize__SetTerm
                  (__this_01,(__this_01->fields).mTerm,StringLiteral_2373,(MethodInfo *)0x0);
      }
      pTVar1 = (__this->fields).Txt;
      if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
        TMPro_TMP_Text__set_enableAutoSizing((TMPro_TMP_Text_o *)pTVar1,true,(MethodInfo *)0x0);
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        pTVar1 = (__this->fields).Txt;
        if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
          if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen == false) {
            value = 10.0;
          }
          else {
            value = 12.0;
          }
          TMPro_TMP_Text__set_fontSizeMin((TMPro_TMP_Text_o *)pTVar1,value,(MethodInfo *)0x0);
          pTVar1 = (__this->fields).Txt;
          if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
            TMPro_TMP_Text__set_fontSizeMax((TMPro_TMP_Text_o *)pTVar1,16.0,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1805731dd:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PixelFontAutosizer :: private IEnumerator<float> _Autosize() { } | RVA 0x573300 | VA 0x180573300 | Ghidra 函数: PixelFontAutosizer$$_Autosize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PixelFontAutosizer___Autosize(PixelFontAutosizer_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442846 == '\0') {
    FUN_1802b54c0(&PixelFontAutosizer_<_Autosize>d__9_TypeInfo);
    DAT_183442846 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PixelFontAutosizer_<_Autosize>d__9_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PixelFontAutosizer :: public void .ctor() { } | RVA 0x573370 | VA 0x180573370 | Ghidra 函数: PixelFontAutosizer$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PixelFontAutosizer___ctor(PixelFontAutosizer_o *__this,MethodInfo *method)

{
  (__this->fields).MaxSize = 0x40;
  (__this->fields).FontBaseSize = 16.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== PixelFontAutosizer.<_Autosize>d__9 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== PixelFontAutosizer.<_Autosize>d__9 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PixelFontAutosizer.<_Autosize>d__9 :: private bool MoveNext() { } | RVA 0x585AB0 | VA 0x180585AB0 | Ghidra 函数: PixelFontAutosizer.<_Autosize>d__9$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PixelFontAutosizer_<_Autosize>d__9__MoveNext
               (PixelFontAutosizer___Autosize_d__9_o *__this,MethodInfo *method)

{
  int iVar1;
  PixelFontAutosizer_o *pPVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  UnityEngine_GameObject_o *__this_00;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (DAT_183442847 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442847 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pPVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((pPVar2 == (PixelFontAutosizer_o *)0x0) ||
       (pTVar3 = (pPVar2->fields).Txt, pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0))
    goto LAB_180585d3f;
    TMPro_TMP_Text__set_enableAutoSizing((TMPro_TMP_Text_o *)pTVar3,true,(MethodInfo *)0x0);
    pTVar3 = (pPVar2->fields).Txt;
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180585d3f;
    TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar3,0.0,(MethodInfo *)0x0);
    pTVar3 = (pPVar2->fields).Txt;
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180585d3f;
    (*(pTVar3->klass->vtable)._106_ForceMeshUpdate.methodPtr)
              (pTVar3,0,0,(pTVar3->klass->vtable)._106_ForceMeshUpdate.method);
LAB_180585c8b:
    pTVar3 = (pPVar2->fields).Txt;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pTVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar5) {
      pTVar3 = (pPVar2->fields).Txt;
      if ((pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) ||
         (__this_00 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pTVar3,(MethodInfo *)0x0),
         __this_00 == (UnityEngine_GameObject_o *)0x0)) {
LAB_180585d3f:
        FUN_1802b5710();
        pcVar4 = (code *)swi(3);
        uVar6 = (*pcVar4)();
        return (bool)uVar6;
      }
      bVar5 = UnityEngine_GameObject__get_activeInHierarchy(__this_00,(MethodInfo *)0x0);
      if (bVar5) goto LAB_180585d07;
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
    }
    else {
LAB_180585d07:
      pTVar3 = (pPVar2->fields).Txt;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pTVar3,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar5) goto LAB_180585c0e;
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
    }
    bVar5 = true;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      if (pPVar2 == (PixelFontAutosizer_o *)0x0) goto LAB_180585d3f;
      goto LAB_180585c8b;
    }
    if (iVar1 == 2) {
      (__this->fields).__1__state = -1;
      if ((pPVar2 == (PixelFontAutosizer_o *)0x0) ||
         (pTVar3 = (pPVar2->fields).Txt, pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0))
      goto LAB_180585d3f;
      TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar3,1.0,(MethodInfo *)0x0);
      pTVar3 = (pPVar2->fields).Txt;
      if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180585d3f;
      (*(pTVar3->klass->vtable)._106_ForceMeshUpdate.methodPtr)
                (pTVar3,0,0,(pTVar3->klass->vtable)._106_ForceMeshUpdate.method);
      pTVar3 = (pPVar2->fields).Txt;
      if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180585d3f;
      TMPro_TMP_Text__set_enableAutoSizing((TMPro_TMP_Text_o *)pTVar3,false,(MethodInfo *)0x0);
      pTVar3 = (pPVar2->fields).Txt;
      if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180585d3f;
      fVar8 = *(float *)&(pTVar3->fields).super.m_faceColor.fields.r;
      fVar9 = (pPVar2->fields).FontBaseSize;
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      fVar9 = fVar9 / (float)PlayerPrefsMgr_TypeInfo->static_fields->sUIScale;
      if (1.0 <= fVar8 / fVar9) {
        pTVar3 = (pPVar2->fields).Txt;
        if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180585d3f;
        fVar8 = (float)(pPVar2->fields).MaxSize;
        fVar7 = (float)FUN_18034bf80();
        fVar7 = fVar7 * fVar9;
        if (fVar7 <= fVar8) {
          fVar8 = fVar7;
        }
        TMPro_TMP_Text__set_fontSize((TMPro_TMP_Text_o *)pTVar3,fVar8,(MethodInfo *)0x0);
      }
    }
LAB_180585c0e:
    bVar5 = false;
  }
  return bVar5;
}

/* ==================== PixelFontAutosizer.<_Autosize>d__9 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== PixelFontAutosizer.<_Autosize>d__9 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x585D50 | VA 0x180585D50 | Ghidra 函数: PixelFontAutosizer.<_Autosize>d__9$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PixelFontAutosizer_<_Autosize>d__9__System_Collections_IEnumerator_Reset
               (PixelFontAutosizer___Autosize_d__9_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PixelFontAutosizer_<_Autosize>d__9_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PixelFontAutosizer.<_Autosize>d__9 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
