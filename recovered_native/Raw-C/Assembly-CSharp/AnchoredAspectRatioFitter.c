/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AnchoredAspectRatioFitter :: private void Awake() { } | RVA 0x3A7BD0 | VA 0x1803A7BD0 | Ghidra 函数: AnchoredAspectRatioFitter$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnchoredAspectRatioFitter__Awake(AnchoredAspectRatioFitter_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  Il2CppObject *msg;
  
  if (DAT_183441d40 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441d40 = '\x01';
  }
  pUVar1 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<RectTransform>__);
  (__this->fields).xfm = pUVar1;
  thunk_FUN_180331db0(&(__this->fields).xfm);
  if (DAT_183441d41 == '\0') {
    FUN_1802b54c0(&AnchoredAspectRatioFitter_<_Init>d__4_TypeInfo);
    DAT_183441d41 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AnchoredAspectRatioFitter_<_Init>d__4_TypeInfo);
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

/* ==================== AnchoredAspectRatioFitter :: private IEnumerator<float> _Init() { } | RVA 0x3A7CA0 | VA 0x1803A7CA0 | Ghidra 函数: AnchoredAspectRatioFitter$$_Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
AnchoredAspectRatioFitter___Init(AnchoredAspectRatioFitter_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441d41 == '\0') {
    FUN_1802b54c0(&AnchoredAspectRatioFitter_<_Init>d__4_TypeInfo);
    DAT_183441d41 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AnchoredAspectRatioFitter_<_Init>d__4_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== AnchoredAspectRatioFitter :: public void .ctor() { } | RVA 0x3A7D10 | VA 0x1803A7D10 | Ghidra 函数: AnchoredAspectRatioFitter$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnchoredAspectRatioFitter___ctor(AnchoredAspectRatioFitter_o *__this,MethodInfo *method)

{
  (__this->fields).AspectRatio = 1.0;
  (__this->fields).WidthControlsHeight = true;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== AnchoredAspectRatioFitter.<_Init>d__4 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== AnchoredAspectRatioFitter.<_Init>d__4 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== AnchoredAspectRatioFitter.<_Init>d__4 :: private bool MoveNext() { } | RVA 0x3BEC80 | VA 0x1803BEC80 | Ghidra 函数: AnchoredAspectRatioFitter.<_Init>d__4$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AnchoredAspectRatioFitter_<_Init>d__4__MoveNext
               (AnchoredAspectRatioFitter___Init_d__4_o *__this,MethodInfo *method)

{
  int iVar1;
  AnchoredAspectRatioFitter_o *pAVar2;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_RectTransform_o *pUVar4;
  code *pcVar5;
  undefined uVar6;
  UnityEngine_Vector2_o UVar7;
  UnityEngine_Vector2_o UVar8;
  float fStackX_8;
  float fStackX_c;
  float fStackX_18;
  float fStackX_1c;
  
  iVar1 = (__this->fields).__1__state;
  pAVar2 = (__this->fields).__4__this;
  if ((iVar1 == 0) || (iVar1 == 1)) {
    (__this->fields).__1__state = -1;
    if ((pAVar2 == (AnchoredAspectRatioFitter_o *)0x0) ||
       (pUVar3 = (pAVar2->fields).xfm, pUVar3 == (UnityEngine_RectTransform_o *)0x0))
    goto LAB_1803bedcf;
    UVar7 = UnityEngine_RectTransform__get_sizeDelta(pUVar3,(MethodInfo *)0x0);
    fStackX_8 = UVar7.fields.x;
    if (fStackX_8 <= 0.0) {
LAB_1803bedaf:
      (__this->fields).__2__current = -INFINITY;
      (__this->fields).__1__state = 1;
      return true;
    }
    pUVar3 = (pAVar2->fields).xfm;
    if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1803bedcf;
    UVar7 = UnityEngine_RectTransform__get_sizeDelta(pUVar3,(MethodInfo *)0x0);
    fStackX_c = UVar7.fields.y;
    if (fStackX_c <= 0.0) goto LAB_1803bedaf;
    pUVar3 = (pAVar2->fields).xfm;
    if ((pAVar2->fields).WidthControlsHeight == false) {
      if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) {
LAB_1803bedcf:
        FUN_1802b5710();
        pcVar5 = (code *)swi(3);
        uVar6 = (*pcVar5)();
        return (bool)uVar6;
      }
      UVar7 = UnityEngine_RectTransform__get_sizeDelta(pUVar3,(MethodInfo *)0x0);
      pUVar4 = (pAVar2->fields).xfm;
      fStackX_18 = (pAVar2->fields).AspectRatio;
      if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1803bedcf;
      UVar8 = UnityEngine_RectTransform__get_sizeDelta(pUVar4,(MethodInfo *)0x0);
      fStackX_c = UVar7.fields.y;
      fStackX_1c = UVar8.fields.y;
      fStackX_18 = fStackX_c * fStackX_18;
    }
    else {
      if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1803bedcf;
      UVar7 = UnityEngine_RectTransform__get_sizeDelta(pUVar3,(MethodInfo *)0x0);
      pUVar4 = (pAVar2->fields).xfm;
      if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1803bedcf;
      UVar8 = UnityEngine_RectTransform__get_sizeDelta(pUVar4,(MethodInfo *)0x0);
      fStackX_18 = UVar7.fields.x;
      fStackX_8 = UVar8.fields.x;
      fStackX_1c = fStackX_8 / (pAVar2->fields).AspectRatio;
    }
    UVar7.fields.y = fStackX_1c;
    UVar7.fields.x = fStackX_18;
    UnityEngine_RectTransform__set_sizeDelta(pUVar3,UVar7,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== AnchoredAspectRatioFitter.<_Init>d__4 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== AnchoredAspectRatioFitter.<_Init>d__4 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3BEDE0 | VA 0x1803BEDE0 | Ghidra 函数: AnchoredAspectRatioFitter.<_Init>d__4$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnchoredAspectRatioFitter_<_Init>d__4__System_Collections_IEnumerator_Reset
               (AnchoredAspectRatioFitter___Init_d__4_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_AnchoredAspectRatioFitter_<_Init>d__4_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AnchoredAspectRatioFitter.<_Init>d__4 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
