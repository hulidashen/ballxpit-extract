/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== MaskedFTUEOverlay :: private void Awake() { } | RVA 0x562B40 | VA 0x180562B40 | Ghidra 函数: MaskedFTUEOverlay$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MaskedFTUEOverlay__Awake(MaskedFTUEOverlay_o *__this,MethodInfo *method)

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
  
  if (DAT_183442806 == '\0') {
    FUN_1802b54c0(&Method_MaskedFTUEOverlay_OnBtnClicked__);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442806 = '\x01';
  }
  MaskedFTUEOverlay_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(MaskedFTUEOverlay_TypeInfo->static_fields,__this);
  pCVar4 = (__this->fields).BtnContinue;
  if (pCVar4 == (CoolButton_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pCVar4->fields).OnClicked;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_MaskedFTUEOverlay_OnBtnClicked__,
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

/* ==================== MaskedFTUEOverlay :: public void Activate(FTUEArgs args) { } | RVA 0x562490 | VA 0x180562490 | Ghidra 函数: MaskedFTUEOverlay$$Activate ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MaskedFTUEOverlay__Activate(MaskedFTUEOverlay_o *__this,FTUEArgs_o *args,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_FTUEArgs__o *__this_00;
  FTUEArgs_array *pFVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  MEC_CoroutineHandle_o MVar9;
  Il2CppObject *msg;
  uint uVar10;
  
  if (DAT_183442807 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<FTUEArgs>_Add__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442807 = '\x01';
  }
  bVar8 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  pMVar7 = Method_System_Collections_Generic_List<FTUEArgs>_Add__;
  if (!bVar8) {
    (__this->fields)._curArgs = args;
    thunk_FUN_180331db0(&(__this->fields)._curArgs);
    MVar9.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar9,(MethodInfo *)0x0);
    if (DAT_18344280e == '\0') {
      FUN_1802b54c0(&MaskedFTUEOverlay_<_Activate>d__29_TypeInfo);
      DAT_18344280e = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(MaskedFTUEOverlay_<_Activate>d__29_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    MVar9 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar9.fields._id;
    return;
  }
  __this_00 = (__this->fields)._queuedArgs;
  if (__this_00 != (System_Collections_Generic_List_FTUEArgs__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pFVar5 = (__this_00->fields)._items;
    if (pFVar5 != (FTUEArgs_array *)0x0) {
      uVar10 = (__this_00->fields)._size;
      if (*(uint *)&pFVar5->max_length <= uVar10) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)args,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (__this_00->fields)._size = uVar10 + 1;
      if (*(uint *)&pFVar5->max_length <= uVar10) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pFVar5->m_Items[(int)uVar10] = args;
      if (_DAT_183459b48 != 0) {
        uVar10 = (uint)((ulonglong)(pFVar5->m_Items + (int)uVar10) >> 0xc);
        puVar2 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar4 = *puVar2;
          LOCK();
          uVar3 = *puVar2;
          if (uVar4 == uVar3) {
            *puVar2 = uVar4 | 1L << (uVar10 & 0x3f);
          }
          UNLOCK();
        } while (uVar4 != uVar3);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== MaskedFTUEOverlay :: public void Activate(RectTransform tgtXfm, Vector2 descOffset, float descWidth, string desc, bool showBtn, string paramName, string paramVal) { } | RVA 0x562960 | VA 0x180562960 | Ghidra 函数: MaskedFTUEOverlay$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MaskedFTUEOverlay__Activate
               (MaskedFTUEOverlay_o *__this,UnityEngine_RectTransform_o *tgtXfm,
               UnityEngine_Vector2_o descOffset,float descWidth,System_String_o *desc,bool showBtn,
               System_String_o *paramName,System_String_o *paramVal,MethodInfo *method)

{
  float fVar1;
  FTUEArgs_o *__this_00;
  float fStackX_10;
  float fStackX_14;
  
  if (DAT_183442808 == '\0') {
    FUN_1802b54c0(&FTUEArgs_TypeInfo);
    DAT_183442808 = '\x01';
  }
  __this_00 = (FTUEArgs_o *)thunk_FUN_1802f0450(FTUEArgs_TypeInfo);
  if (DAT_1834420c3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_1834420c3 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
  (__this_00->fields).VizPctSize.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
  (__this_00->fields).VizPctSize.fields.y = fVar1;
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  (__this_00->fields).VizOffset.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  (__this_00->fields).VizOffset.fields.y = fVar1;
  Mathk__Log__ICF1633((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this_00->fields).TgtXfm = tgtXfm;
  thunk_FUN_180331db0(&__this_00->fields,tgtXfm);
  fStackX_10 = descOffset.fields.x;
  fStackX_14 = descOffset.fields.y;
  (__this_00->fields).DescOffset.fields.x = fStackX_10;
  (__this_00->fields).DescOffset.fields.y = fStackX_14;
  (__this_00->fields).Desc = desc;
  (__this_00->fields).DescWidth = descWidth;
  thunk_FUN_180331db0(&(__this_00->fields).Desc);
  (__this_00->fields).IsShowingBtn = showBtn;
  if (DAT_1834420c3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_1834420c3 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
  (__this_00->fields).VizPctSize.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
  (__this_00->fields).VizPctSize.fields.y = fVar1;
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  (__this_00->fields).VizOffset.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  (__this_00->fields).VizOffset.fields.y = fVar1;
  if ((paramName != (System_String_o *)0x0) && (paramVal != (System_String_o *)0x0)) {
    FTUEArgs__AddDescParam(__this_00,paramName,paramVal,(MethodInfo *)0x0);
  }
  MaskedFTUEOverlay__Activate(__this,__this_00,(MethodInfo *)0x0);
  return;
}

/* ==================== MaskedFTUEOverlay :: public void Activate(MonoBehaviour tgt, Vector2 descOffset, float descWidth, string desc, bool showBtn, string paramName, string paramVal) { } | RVA 0x562250 | VA 0x180562250 | Ghidra 函数: MaskedFTUEOverlay$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MaskedFTUEOverlay__Activate
               (MaskedFTUEOverlay_o *__this,UnityEngine_MonoBehaviour_o *tgt,
               UnityEngine_Vector2_o descOffset,float descWidth,System_String_o *desc,bool showBtn,
               System_String_o *paramName,System_String_o *paramVal,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_RectTransform_o *tgtXfm;
  
  if (DAT_183442809 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    DAT_183442809 = '\x01';
  }
  if (tgt != (UnityEngine_MonoBehaviour_o *)0x0) {
    tgtXfm = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)tgt,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<RectTransform>__);
    MaskedFTUEOverlay__Activate
              (__this,tgtXfm,descOffset,descWidth,desc,showBtn,paramName,paramVal,(MethodInfo *)0x0)
    ;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MaskedFTUEOverlay :: public void Activate(RectTransform tgtXfm, Vector2 vizOffset, Vector2 vizSize, Vector2 descOffset, float descWidth, string desc, bool showBtn, string paramName, string paramVal) { } | RVA 0x5627D0 | VA 0x1805627D0 | Ghidra 函数: MaskedFTUEOverlay$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MaskedFTUEOverlay__Activate
               (MaskedFTUEOverlay_o *__this,UnityEngine_RectTransform_o *tgtXfm,
               UnityEngine_Vector2_o vizOffset,UnityEngine_Vector2_o vizSize,
               UnityEngine_Vector2_o descOffset,float descWidth,System_String_o *desc,bool showBtn,
               System_String_o *paramName,System_String_o *paramVal,MethodInfo *method)

{
  float fVar1;
  FTUEArgs_o *__this_00;
  float fStackX_10;
  float fStackX_14;
  float fStack_28;
  float fStack_24;
  
  if (DAT_18344280a == '\0') {
    FUN_1802b54c0(&FTUEArgs_TypeInfo);
    DAT_18344280a = '\x01';
  }
  __this_00 = (FTUEArgs_o *)thunk_FUN_1802f0450(FTUEArgs_TypeInfo);
  if (DAT_1834420c3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_1834420c3 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
  (__this_00->fields).VizPctSize.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
  (__this_00->fields).VizPctSize.fields.y = fVar1;
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  (__this_00->fields).VizOffset.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  (__this_00->fields).VizOffset.fields.y = fVar1;
  Mathk__Log__ICF1633((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  (__this_00->fields).TgtXfm = tgtXfm;
  thunk_FUN_180331db0(&__this_00->fields,tgtXfm);
  (__this_00->fields).DescOffset.fields.x = descOffset.fields.x;
  (__this_00->fields).DescWidth = descWidth;
  (__this_00->fields).DescOffset.fields.y = descOffset.fields.y;
  (__this_00->fields).Desc = desc;
  thunk_FUN_180331db0(&(__this_00->fields).Desc);
  fStackX_10 = vizSize.fields.x;
  fStackX_14 = vizSize.fields.y;
  (__this_00->fields).VizPctSize.fields.x = fStackX_10;
  fStack_28 = vizOffset.fields.x;
  (__this_00->fields).VizPctSize.fields.y = fStackX_14;
  fStack_24 = vizOffset.fields.y;
  (__this_00->fields).VizOffset.fields.x = fStack_28;
  (__this_00->fields).VizOffset.fields.y = fStack_24;
  (__this_00->fields).IsShowingBtn = showBtn;
  if ((paramName != (System_String_o *)0x0) && (paramVal != (System_String_o *)0x0)) {
    FTUEArgs__AddDescParam(__this_00,paramName,paramVal,(MethodInfo *)0x0);
  }
  MaskedFTUEOverlay__Activate(__this,__this_00,(MethodInfo *)0x0);
  return;
}

/* ==================== MaskedFTUEOverlay :: public void Activate(MonoBehaviour tgt, Vector2 vizOffset, Vector2 vizSize, Vector2 descOffset, float descWidth, string desc, bool showBtn, string paramName, string paramVal) { } | RVA 0x562600 | VA 0x180562600 | Ghidra 函数: MaskedFTUEOverlay$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MaskedFTUEOverlay__Activate
               (MaskedFTUEOverlay_o *__this,UnityEngine_MonoBehaviour_o *tgt,
               UnityEngine_Vector2_o vizOffset,UnityEngine_Vector2_o vizSize,
               UnityEngine_Vector2_o descOffset,float descWidth,System_String_o *desc,bool showBtn,
               System_String_o *paramName,System_String_o *paramVal,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  UnityEngine_RectTransform_o *pUVar3;
  FTUEArgs_o *__this_00;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (DAT_18344280b == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    DAT_18344280b = '\x01';
  }
  if (tgt != (UnityEngine_MonoBehaviour_o *)0x0) {
    pUVar3 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)tgt,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (DAT_18344280a == '\0') {
      FUN_1802b54c0(&FTUEArgs_TypeInfo);
      DAT_18344280a = '\x01';
    }
    __this_00 = (FTUEArgs_o *)thunk_FUN_1802f0450(FTUEArgs_TypeInfo);
    if (DAT_1834420c3 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_1834420c3 = '\x01';
    }
    fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
    (__this_00->fields).VizPctSize.fields.x =
         (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
    (__this_00->fields).VizPctSize.fields.y = fVar1;
    if (DAT_183441d87 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d87 = '\x01';
    }
    fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    (__this_00->fields).VizOffset.fields.x =
         (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
    (__this_00->fields).VizOffset.fields.y = fVar1;
    Mathk__Log__ICF1633((Il2CppObject *)__this_00,(MethodInfo *)0x0);
    (__this_00->fields).TgtXfm = pUVar3;
    thunk_FUN_180331db0(&__this_00->fields,pUVar3);
    (__this_00->fields).DescOffset.fields.x = descOffset.fields.x;
    (__this_00->fields).DescWidth = descWidth;
    (__this_00->fields).DescOffset.fields.y = descOffset.fields.y;
    (__this_00->fields).Desc = desc;
    thunk_FUN_180331db0(&(__this_00->fields).Desc);
    fStack_18 = vizSize.fields.x;
    fStack_14 = vizSize.fields.y;
    (__this_00->fields).VizPctSize.fields.x = fStack_18;
    fStack_10 = vizOffset.fields.x;
    (__this_00->fields).VizPctSize.fields.y = fStack_14;
    fStack_c = vizOffset.fields.y;
    (__this_00->fields).VizOffset.fields.x = fStack_10;
    (__this_00->fields).VizOffset.fields.y = fStack_c;
    (__this_00->fields).IsShowingBtn = showBtn;
    if ((paramName != (System_String_o *)0x0) && (paramVal != (System_String_o *)0x0)) {
      FTUEArgs__AddDescParam(__this_00,paramName,paramVal,(MethodInfo *)0x0);
    }
    MaskedFTUEOverlay__Activate(__this,__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== MaskedFTUEOverlay :: public void Activate(CoolButton tgt, Vector2 descOffset, float descWidth, string desc, bool showBtn, string paramName, string paramVal) { } | RVA 0x5622F0 | VA 0x1805622F0 | Ghidra 函数: MaskedFTUEOverlay$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MaskedFTUEOverlay__Activate
               (MaskedFTUEOverlay_o *__this,CoolButton_o *tgt,UnityEngine_Vector2_o descOffset,
               float descWidth,System_String_o *desc,bool showBtn,System_String_o *paramName,
               System_String_o *paramVal,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  UnityEngine_UI_Graphic_o *__this_00;
  code *pcVar2;
  System_Action_o *__this_01;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  UnityEngine_RectTransform_o *tgtXfm;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  
  if (DAT_18344280c == '\0') {
    FUN_1802b54c0(&Method_MaskedFTUEOverlay_OnBtnClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_18344280c = '\x01';
  }
  (__this->fields).BtnTgt = tgt;
  thunk_FUN_180331db0(&(__this->fields).BtnTgt,tgt);
  pCVar1 = (__this->fields).BtnTgt;
  if (pCVar1 != (CoolButton_o *)0x0) {
    pDVar3 = (pCVar1->fields).OnClicked;
    __this_01 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (__this_01,(Il2CppObject *)__this,(intptr_t)Method_MaskedFTUEOverlay_OnBtnClicked__,
               (MethodInfo *)0x0);
    pDVar3 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar3,(System_Delegate_o *)__this_01,(MethodInfo *)0x0
                       );
    if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar4 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar4 = pDVar3;
      }
      if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar3);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pCVar1->fields).OnClicked = pDVar4;
      pDVar4 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar4 = pDVar3;
      }
      if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar1->fields).OnClicked);
    if ((tgt != (CoolButton_o *)0x0) &&
       (__this_00 = (tgt->fields).ImgBackground, __this_00 != (UnityEngine_UI_Graphic_o *)0x0)) {
      tgtXfm = UnityEngine_UI_Graphic__get_rectTransform(__this_00,(MethodInfo *)0x0);
      MaskedFTUEOverlay__Activate
                (__this,tgtXfm,descOffset,descWidth,desc,showBtn,paramName,paramVal,
                 (MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== MaskedFTUEOverlay :: private void RefreshVisiblePos() { } | RVA 0x562F40 | VA 0x180562F40 | Ghidra 函数: MaskedFTUEOverlay$$RefreshVisiblePos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MaskedFTUEOverlay__RefreshVisiblePos(MaskedFTUEOverlay_o *__this,MethodInfo *method)

{
  FTUEArgs_o *pFVar1;
  UnityEngine_UI_Image_o *pUVar2;
  CamMgr_o *pCVar3;
  UnityEngine_Camera_o *cam;
  PixelCanvasScaler_o *pPVar4;
  UnityEngine_UI_CanvasScaler_o *pUVar5;
  code *pcVar6;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  bool bVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Rect_o *pUVar9;
  UnityEngine_RectTransform_o *pUVar10;
  UnityEngine_RectTransform_o *pUVar11;
  UnityEngine_Vector2_o UVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Rect_o aUStack_88 [8];
  
  if (DAT_18344280d == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_18344280d = '\x01';
  }
  pFVar1 = (__this->fields)._curArgs;
  if (pFVar1 != (FTUEArgs_o *)0x0) {
    pUVar10 = (pFVar1->fields).TgtXfm;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    pUVar2 = (__this->fields).ImgVisible;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      if (bVar7) {
        pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
        if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18056342d;
        UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
        pFVar1 = (__this->fields)._curArgs;
        if (pFVar1 == (FTUEArgs_o *)0x0) goto LAB_18056342d;
        pUVar10 = (pFVar1->fields).TgtXfm;
        pCVar3 = CamMgr_TypeInfo->static_fields->I;
        if (pCVar3 == (CamMgr_o *)0x0) goto LAB_18056342d;
        cam = (pCVar3->fields).Cam;
        if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar9 = UIUtl__RectTransformToScreenSpace(aUStack_88,pUVar10,cam,false,(MethodInfo *)0x0);
        fVar17 = (pUVar9->fields).m_Width;
        fVar16 = (pUVar9->fields).m_Height;
        pPVar4 = (__this->fields).PixCvsScaler;
        if ((pPVar4 == (PixelCanvasScaler_o *)0x0) ||
           (pUVar5 = (pPVar4->fields).Scaler, pUVar5 == (UnityEngine_UI_CanvasScaler_o *)0x0))
        goto LAB_18056342d;
        fVar18 = (pUVar5->fields).m_ScaleFactor;
        fVar13 = fVar17 / fVar18;
        fVar14 = fVar16 / fVar18;
        fVar17 = (fVar17 * 0.5 + (pUVar9->fields).m_XMin) / fVar18;
        fVar18 = (fVar16 * 0.5 + (pUVar9->fields).m_YMin) / fVar18;
        pFVar1 = (__this->fields)._curArgs;
        if (pFVar1 == (FTUEArgs_o *)0x0) goto LAB_18056342d;
        fVar16 = (pFVar1->fields).VizOffset.fields.x;
        fVar15 = (pFVar1->fields).VizOffset.fields.y;
        if (DAT_183441d87 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441d87 = '\x01';
        }
        fVar16 = fVar16 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
        fVar15 = fVar15 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
        if (9.999999e-11 <= fVar15 * fVar15 + fVar16 * fVar16) {
          pFVar1 = (__this->fields)._curArgs;
          if (pFVar1 == (FTUEArgs_o *)0x0) goto LAB_18056342d;
          fVar17 = fVar13 * (pFVar1->fields).VizOffset.fields.x + fVar17;
          fVar18 = fVar14 * (pFVar1->fields).VizOffset.fields.y + fVar18;
        }
        pFVar1 = (__this->fields)._curArgs;
        if (pFVar1 == (FTUEArgs_o *)0x0) goto LAB_18056342d;
        fVar16 = (pFVar1->fields).VizPctSize.fields.x;
        fVar15 = (pFVar1->fields).VizPctSize.fields.y;
        if (DAT_1834420c3 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_1834420c3 = '\x01';
        }
        fVar16 = fVar16 - (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
        fVar15 = fVar15 - (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
        if (9.999999e-11 <= fVar15 * fVar15 + fVar16 * fVar16) {
          pFVar1 = (__this->fields)._curArgs;
          if (pFVar1 == (FTUEArgs_o *)0x0) goto LAB_18056342d;
          fVar13 = fVar13 * (pFVar1->fields).VizPctSize.fields.x;
          fVar14 = fVar14 * (pFVar1->fields).VizPctSize.fields.y;
        }
        pUVar2 = (__this->fields).ImgVisible;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18056342d;
        pUVar10 = UnityEngine_UI_Graphic__get_rectTransform
                            ((UnityEngine_UI_Graphic_o *)pUVar2,(MethodInfo *)0x0);
        if (pUVar10 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18056342d;
        UVar12.fields.y = fVar14;
        UVar12.fields.x = fVar13;
        UnityEngine_RectTransform__set_sizeDelta(pUVar10,UVar12,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).ImgVisible;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18056342d;
        pUVar10 = UnityEngine_UI_Graphic__get_rectTransform
                            ((UnityEngine_UI_Graphic_o *)pUVar2,(MethodInfo *)0x0);
        if (pUVar10 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18056342d;
        value_00.fields.y = fVar18;
        value_00.fields.x = fVar17;
        UnityEngine_RectTransform__set_anchoredPosition(pUVar10,value_00,(MethodInfo *)0x0);
      }
      else {
        pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
        if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18056342d;
        UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0);
      }
      pUVar2 = (__this->fields).ImgDescBacking;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        pUVar10 = UnityEngine_UI_Graphic__get_rectTransform
                            ((UnityEngine_UI_Graphic_o *)pUVar2,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).ImgVisible;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          pUVar11 = UnityEngine_UI_Graphic__get_rectTransform
                              ((UnityEngine_UI_Graphic_o *)pUVar2,(MethodInfo *)0x0);
          if (pUVar11 != (UnityEngine_RectTransform_o *)0x0) {
            UVar12 = UnityEngine_RectTransform__get_anchorMin(pUVar11,(MethodInfo *)0x0);
            if (pUVar10 != (UnityEngine_RectTransform_o *)0x0) {
              UnityEngine_RectTransform__set_anchorMin(pUVar10,UVar12,(MethodInfo *)0x0);
              pUVar2 = (__this->fields).ImgDescBacking;
              if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                pUVar10 = UnityEngine_UI_Graphic__get_rectTransform
                                    ((UnityEngine_UI_Graphic_o *)pUVar2,(MethodInfo *)0x0);
                pUVar2 = (__this->fields).ImgVisible;
                if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                  pUVar11 = UnityEngine_UI_Graphic__get_rectTransform
                                      ((UnityEngine_UI_Graphic_o *)pUVar2,(MethodInfo *)0x0);
                  if (pUVar11 != (UnityEngine_RectTransform_o *)0x0) {
                    UVar12 = UnityEngine_RectTransform__get_anchorMax(pUVar11,(MethodInfo *)0x0);
                    if (pUVar10 != (UnityEngine_RectTransform_o *)0x0) {
                      UnityEngine_RectTransform__set_anchorMax(pUVar10,UVar12,(MethodInfo *)0x0);
                      pUVar2 = (__this->fields).ImgDescBacking;
                      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                        pUVar10 = UnityEngine_UI_Graphic__get_rectTransform
                                            ((UnityEngine_UI_Graphic_o *)pUVar2,(MethodInfo *)0x0);
                        pUVar2 = (__this->fields).ImgVisible;
                        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                          pUVar11 = UnityEngine_UI_Graphic__get_rectTransform
                                              ((UnityEngine_UI_Graphic_o *)pUVar2,(MethodInfo *)0x0)
                          ;
                          if (pUVar11 != (UnityEngine_RectTransform_o *)0x0) {
                            UVar12 = UnityEngine_RectTransform__get_anchoredPosition
                                               (pUVar11,(MethodInfo *)0x0);
                            pFVar1 = (__this->fields)._curArgs;
                            if (pFVar1 != (FTUEArgs_o *)0x0) {
                              fStackX_8 = UVar12.fields.x;
                              fStackX_c = UVar12.fields.y;
                              if (pUVar10 != (UnityEngine_RectTransform_o *)0x0) {
                                value.fields.y = fStackX_c + (pFVar1->fields).DescOffset.fields.y;
                                value.fields.x = fStackX_8 + (pFVar1->fields).DescOffset.fields.x;
                                UnityEngine_RectTransform__set_anchoredPosition
                                          (pUVar10,value,(MethodInfo *)0x0);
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
LAB_18056342d:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== MaskedFTUEOverlay :: private IEnumerator<float> _Activate() { } | RVA 0x563440 | VA 0x180563440 | Ghidra 函数: MaskedFTUEOverlay$$_Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
MaskedFTUEOverlay___Activate(MaskedFTUEOverlay_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344280e == '\0') {
    FUN_1802b54c0(&MaskedFTUEOverlay_<_Activate>d__29_TypeInfo);
    DAT_18344280e = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(MaskedFTUEOverlay_<_Activate>d__29_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== MaskedFTUEOverlay :: public void Deactivate() { } | RVA 0x562C80 | VA 0x180562C80 | Ghidra 函数: MaskedFTUEOverlay$$Deactivate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MaskedFTUEOverlay__Deactivate(MaskedFTUEOverlay_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  code *pcVar2;
  bool bVar3;
  MEC_CoroutineHandle_o MVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  Il2CppObject *msg;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  
  if (DAT_18344280f == '\0') {
    FUN_1802b54c0(&Method_MaskedFTUEOverlay_OnBtnClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344280f = '\x01';
  }
  if ((__this->fields)._isDeactivating == false) {
    pCVar1 = (__this->fields).BtnTgt;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      pCVar1 = (__this->fields).BtnTgt;
      if (pCVar1 == (CoolButton_o *)0x0) {
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      pDVar5 = (pCVar1->fields).OnClicked;
      __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (__this_00,(Il2CppObject *)__this,(intptr_t)Method_MaskedFTUEOverlay_OnBtnClicked__,
                 (MethodInfo *)0x0);
      pDVar5 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Remove
                         ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,
                          (MethodInfo *)0x0);
      if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
        if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar6 = pDVar5;
        }
        if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar5);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        (pCVar1->fields).OnClicked = pDVar6;
        pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
        if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar6 = pDVar5;
        }
        if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pCVar1->fields).OnClicked);
      (__this->fields).BtnTgt = (CoolButton_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields).BtnTgt);
    }
    MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
    if (DAT_183442810 == '\0') {
      FUN_1802b54c0(&MaskedFTUEOverlay_<_Deactivate>d__31_TypeInfo);
      DAT_183442810 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(MaskedFTUEOverlay_<_Deactivate>d__31_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    MVar4 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar4.fields._id;
  }
  return;
}

/* ==================== MaskedFTUEOverlay :: private IEnumerator<float> _Deactivate() { } | RVA 0x5634B0 | VA 0x1805634B0 | Ghidra 函数: MaskedFTUEOverlay$$_Deactivate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
MaskedFTUEOverlay___Deactivate(MaskedFTUEOverlay_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442810 == '\0') {
    FUN_1802b54c0(&MaskedFTUEOverlay_<_Deactivate>d__31_TypeInfo);
    DAT_183442810 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(MaskedFTUEOverlay_<_Deactivate>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== MaskedFTUEOverlay :: public bool IsShowing() { } | RVA 0x562EF0 | VA 0x180562EF0 | Ghidra 函数: MaskedFTUEOverlay$$IsShowing ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MaskedFTUEOverlay__IsShowing(MaskedFTUEOverlay_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  UnityEngine_GameObject_o *__this_00;
  
  if ((__this->fields)._isAnimating != false) {
    return true;
  }
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    bVar2 = UnityEngine_GameObject__get_activeSelf(__this_00,(MethodInfo *)0x0);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== MaskedFTUEOverlay :: public bool IsAnimating() { } | RVA 0x562E90 | VA 0x180562E90 | Ghidra 函数: MaskedFTUEOverlay$$IsAnimating__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MaskedFTUEOverlay__IsAnimating__ICF8(MaskedFTUEOverlay_o *__this,MethodInfo *method)

{
  return (__this->fields)._isAnimating;
}

/* ==================== MaskedFTUEOverlay :: public bool IsShowingWithBtn() { } | RVA 0x562EA0 | VA 0x180562EA0 | Ghidra 函数: MaskedFTUEOverlay$$IsShowingWithBtn ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MaskedFTUEOverlay__IsShowingWithBtn(MaskedFTUEOverlay_o *__this,MethodInfo *method)

{
  CoolButton_o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  UnityEngine_GameObject_o *__this_01;
  
  if ((__this->fields)._isAnimating == false) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_180562ee7;
    bVar2 = UnityEngine_GameObject__get_activeSelf(__this_01,(MethodInfo *)0x0);
    if (!bVar2) {
      return bVar2;
    }
  }
  __this_00 = (__this->fields).BtnContinue;
  if (__this_00 != (CoolButton_o *)0x0) {
    bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)__this_00,(MethodInfo *)0x0);
    return bVar2;
  }
LAB_180562ee7:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== MaskedFTUEOverlay :: private void OnBtnClicked() { } | RVA 0x562F30 | VA 0x180562F30 | Ghidra 函数: MaskedFTUEOverlay$$OnBtnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MaskedFTUEOverlay__OnBtnClicked(MaskedFTUEOverlay_o *__this,MethodInfo *method)

{
  MaskedFTUEOverlay__Deactivate(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== MaskedFTUEOverlay :: public FTUEArgs GetCurArgs() { } | RVA 0x562E80 | VA 0x180562E80 | Ghidra 函数: MaskedFTUEOverlay$$GetCurArgs__ICF50 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FTUEArgs_o * MaskedFTUEOverlay__GetCurArgs__ICF50(MaskedFTUEOverlay_o *__this,MethodInfo *method)

{
  return (__this->fields)._curArgs;
}

/* ==================== MaskedFTUEOverlay :: public void .ctor() { } | RVA 0x563520 | VA 0x180563520 | Ghidra 函数: MaskedFTUEOverlay$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MaskedFTUEOverlay___ctor(MaskedFTUEOverlay_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_FTUEArgs__o *__this_00;
  
  if (DAT_183442811 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<FTUEArgs>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<FTUEArgs>_TypeInfo);
    DAT_183442811 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_FTUEArgs__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<FTUEArgs>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<FTUEArgs>__ctor__);
  (__this->fields)._queuedArgs = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._queuedArgs);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== MaskedFTUEOverlay.<_Activate>d__29 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== MaskedFTUEOverlay.<_Activate>d__29 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== MaskedFTUEOverlay.<_Activate>d__29 :: private bool MoveNext() { } | RVA 0x566870 | VA 0x180566870 | Ghidra 函数: MaskedFTUEOverlay.<_Activate>d__29$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MaskedFTUEOverlay_<_Activate>d__29__MoveNext
               (MaskedFTUEOverlay___Activate_d__29_o *__this,MethodInfo *method)

{
  MaskedFTUEOverlay_o *__this_00;
  TextSizeRectFitter_o *pTVar1;
  AudioMgr_o *__this_01;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  FTUEArgs_o *pFVar4;
  TMPro_TextMeshProUGUI_o *pTVar5;
  I2_Loc_Localize_o *__this_02;
  System_Collections_Generic_List_Guid__o *pSVar6;
  I2_Loc_LocalizationParamsManager_o *__this_03;
  UnityEngine_RectTransform_o *__this_04;
  code *pcVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  undefined uVar11;
  int iVar12;
  UnityEngine_GameObject_o *pUVar13;
  float *pfVar14;
  CoolButton_o *pCVar15;
  UnityEngine_RectTransform_o *pUVar16;
  UnityEngine_Vector2_o UVar17;
  int32_t index;
  CoolButton_c *pCVar18;
  float fVar19;
  float fStackX_c;
  undefined auStack_48 [8];
  float fStack_40;
  float fStack_3c;
  System_Guid_Fields aSStack_38 [2];
  
  if (DAT_183442812 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__
                 );
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10697);
    DAT_183442812 = '\x01';
  }
  iVar12 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar12 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (MaskedFTUEOverlay_o *)0x0) ||
       (pFVar4 = (__this_00->fields)._curArgs, pFVar4 == (FTUEArgs_o *)0x0)) goto LAB_18056709f;
    pUVar16 = (pFVar4->fields).TgtXfm;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar10 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pUVar16,(UnityEngine_Object_o *)0x0,
                        (MethodInfo *)0x0);
    if (bVar10) {
      pFVar4 = (__this_00->fields)._curArgs;
      if (((pFVar4 == (FTUEArgs_o *)0x0) ||
          (pUVar16 = (pFVar4->fields).TgtXfm, pUVar16 == (UnityEngine_RectTransform_o *)0x0)) ||
         (pUVar13 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar16,(MethodInfo *)0x0),
         pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18056709f;
      bVar10 = UnityEngine_GameObject__get_activeInHierarchy(pUVar13,(MethodInfo *)0x0);
      if (!bVar10) {
        (__this_00->fields)._isAnimating = true;
        pUVar13 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_18056709f;
        UnityEngine_GameObject__SetActive(pUVar13,false,(MethodInfo *)0x0);
        goto LAB_180566e38;
      }
    }
  }
  else {
    if (iVar12 != 1) {
      if (iVar12 == 2) {
        (__this->fields).__1__state = -1;
        if ((__this_00 == (MaskedFTUEOverlay_o *)0x0) ||
           (pUVar3 = (__this_00->fields).GrpDesc, pUVar3 == (UnityEngine_CanvasGroup_o *)0x0))
        goto LAB_18056709f;
        UnityEngine_CanvasGroup__set_alpha(pUVar3,1.0,(MethodInfo *)0x0);
        pFVar4 = (__this_00->fields)._curArgs;
        if (pFVar4 == (FTUEArgs_o *)0x0) goto LAB_18056709f;
        pTVar1 = (__this_00->fields).Fitter;
        if (pTVar1 == (TextSizeRectFitter_o *)0x0) goto LAB_18056709f;
        iVar12 = 0x50;
        if ((pFVar4->fields).IsShowingBtn == false) {
          iVar12 = 0x14;
        }
        (pTVar1->fields).PaddingBottom = (float)iVar12;
        pTVar1 = (__this_00->fields).Fitter;
        if (pTVar1 == (TextSizeRectFitter_o *)0x0) goto LAB_18056709f;
        TextSizeRectFitter__Resize(pTVar1,(MethodInfo *)0x0);
        pCVar15 = (__this_00->fields).BtnContinue;
        if (pCVar15 == (CoolButton_o *)0x0) goto LAB_18056709f;
        pUVar13 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pCVar15,(MethodInfo *)0x0);
        pFVar4 = (__this_00->fields)._curArgs;
        if ((pFVar4 == (FTUEArgs_o *)0x0) || (pUVar13 == (UnityEngine_GameObject_o *)0x0))
        goto LAB_18056709f;
        UnityEngine_GameObject__SetActive(pUVar13,(pFVar4->fields).IsShowingBtn,(MethodInfo *)0x0);
        pFVar4 = (__this_00->fields)._curArgs;
        if ((pFVar4 == (FTUEArgs_o *)0x0) ||
           (pUVar13 = (__this_00->fields).RaycastBlockers,
           pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18056709f;
        UnityEngine_GameObject__SetActive
                  (pUVar13,(pFVar4->fields).IsShowingBtn == false,(MethodInfo *)0x0);
        pFVar4 = (__this_00->fields)._curArgs;
        pUVar2 = (__this_00->fields).ImgVisible;
        if ((pFVar4 == (FTUEArgs_o *)0x0) || (pUVar2 == (UnityEngine_UI_Image_o *)0x0))
        goto LAB_18056709f;
        (*(pUVar2->klass->vtable)._25_set_raycastTarget.methodPtr)
                  (pUVar2,(ulonglong)(pFVar4->fields).IsShowingBtn,
                   (pUVar2->klass->vtable)._25_set_raycastTarget.method);
        pFVar4 = (__this_00->fields)._curArgs;
        pUVar2 = (__this_00->fields).ImgOverlay;
        if ((pFVar4 == (FTUEArgs_o *)0x0) || (pUVar2 == (UnityEngine_UI_Image_o *)0x0))
        goto LAB_18056709f;
        (*(pUVar2->klass->vtable)._25_set_raycastTarget.methodPtr)
                  (pUVar2,(ulonglong)(pFVar4->fields).IsShowingBtn);
        pFVar4 = (__this_00->fields)._curArgs;
        if (pFVar4 == (FTUEArgs_o *)0x0) goto LAB_18056709f;
        bVar10 = (pFVar4->fields).IsShowingBtn;
        if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (DAT_183442508 == '\0') {
          FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
          DAT_183442508 = '\x01';
        }
        if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        CoolButtonEventMgr_TypeInfo->static_fields->LockNavigation = bVar10 == false;
        pFVar4 = (__this_00->fields)._curArgs;
        if (pFVar4 == (FTUEArgs_o *)0x0) goto LAB_18056709f;
        if ((pFVar4->fields).IsShowingBtn != false) {
          pCVar15 = (__this_00->fields).BtnContinue;
          if (pCVar15 == (CoolButton_o *)0x0) goto LAB_18056709f;
          (*(pCVar15->klass->vtable)._15_Select.methodPtr)(pCVar15,4);
        }
        (__this_00->fields)._isDeactivating = false;
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        __this_01 = AudioMgr_TypeInfo->static_fields->I;
        if (__this_01 == (AudioMgr_o *)0x0) goto LAB_18056709f;
        AudioMgr__PlayEvent(__this_01,StringLiteral_10697,(UnityEngine_Transform_o *)0x0,1.0,
                            (MethodInfo *)0x0);
        fVar19 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        (__this->fields)._startTime_5__2 = fVar19;
        pUVar2 = (__this_00->fields).ImgOverlay;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18056709f;
        pfVar14 = (float *)(*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                                     (aSStack_38,pUVar2,(pUVar2->klass->vtable)._22_get_color.method
                                     );
        fVar19 = pfVar14[1];
        fVar8 = pfVar14[2];
        fVar9 = pfVar14[3];
        (__this->fields)._c_5__3.fields.r = *pfVar14;
        (__this->fields)._c_5__3.fields.g = fVar19;
        (__this->fields)._c_5__3.fields.b = fVar8;
        (__this->fields)._c_5__3.fields.a = fVar9;
      }
      else {
        if (iVar12 != 3) {
          return (bool)0;
        }
        (__this->fields).__1__state = -1;
      }
      fVar19 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      if (0.25 <= fVar19 - (__this->fields)._startTime_5__2) {
        (__this->fields)._c_5__3.fields.a = 0.6;
        if ((__this_00 == (MaskedFTUEOverlay_o *)0x0) ||
           (pUVar2 = (__this_00->fields).ImgOverlay, pUVar2 == (UnityEngine_UI_Image_o *)0x0))
        goto LAB_18056709f;
        auStack_48._0_4_ = (__this->fields)._c_5__3.fields.r;
        auStack_48._4_4_ = (__this->fields)._c_5__3.fields.g;
        fStack_40 = (__this->fields)._c_5__3.fields.b;
        fStack_3c = (__this->fields)._c_5__3.fields.a;
        (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,auStack_48);
        pUVar3 = (__this_00->fields).GrpDesc;
        if (pUVar3 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18056709f;
        UnityEngine_CanvasGroup__set_alpha(pUVar3,1.0,(MethodInfo *)0x0);
        pFVar4 = (__this_00->fields)._curArgs;
        if (pFVar4 == (FTUEArgs_o *)0x0) goto LAB_18056709f;
        if ((pFVar4->fields).IsShowingBtn == false) {
          pUVar16 = (pFVar4->fields).TgtXfm;
          if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18056709f;
          pCVar15 = (CoolButton_o *)
                    UnityEngine_Component__GetComponent<object>
                              ((UnityEngine_Component_o *)pUVar16,
                               (MethodInfo_8B6A30 *)
                               Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar10 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)pCVar15,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (!bVar10) goto LAB_180566d61;
          if (pCVar15 == (CoolButton_o *)0x0) goto LAB_18056709f;
          pCVar18 = pCVar15->klass;
        }
        else {
          pCVar15 = (__this_00->fields).BtnContinue;
          if (pCVar15 == (CoolButton_o *)0x0) goto LAB_18056709f;
          pCVar18 = pCVar15->klass;
        }
        (*(pCVar18->vtable)._15_Select.methodPtr)(pCVar15,4,(pCVar18->vtable)._15_Select.method);
LAB_180566d61:
        (__this_00->fields)._isAnimating = false;
        return false;
      }
      fVar19 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      fVar19 = (fVar19 - (__this->fields)._startTime_5__2) * 4.0;
      (__this->fields)._c_5__3.fields.a = fVar19 * 0.6;
      if ((__this_00 != (MaskedFTUEOverlay_o *)0x0) &&
         (pUVar2 = (__this_00->fields).ImgOverlay, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
        auStack_48._0_4_ = (__this->fields)._c_5__3.fields.r;
        auStack_48._4_4_ = (__this->fields)._c_5__3.fields.g;
        fStack_40 = (__this->fields)._c_5__3.fields.b;
        fStack_3c = (__this->fields)._c_5__3.fields.a;
        (*(pUVar2->klass->vtable)._23_set_color.methodPtr)();
        pUVar3 = (__this_00->fields).GrpDesc;
        if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
          UnityEngine_CanvasGroup__set_alpha(pUVar3,fVar19,(MethodInfo *)0x0);
          MaskedFTUEOverlay__RefreshVisiblePos(__this_00,(MethodInfo *)0x0);
          (__this->fields).__1__state = 3;
          (__this->fields).__2__current = 0.0;
          return (bool)1;
        }
      }
      goto LAB_18056709f;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (MaskedFTUEOverlay_o *)0x0) goto LAB_18056709f;
LAB_180566e38:
    pFVar4 = (__this_00->fields)._curArgs;
    if (((pFVar4 == (FTUEArgs_o *)0x0) ||
        (pUVar16 = (pFVar4->fields).TgtXfm, pUVar16 == (UnityEngine_RectTransform_o *)0x0)) ||
       (pUVar13 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar16,(MethodInfo *)0x0),
       pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18056709f;
    bVar10 = UnityEngine_GameObject__get_activeInHierarchy(pUVar13,(MethodInfo *)0x0);
    if (!bVar10) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return (bool)1;
    }
    pUVar13 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_18056709f;
    UnityEngine_GameObject__SetActive(pUVar13,true,(MethodInfo *)0x0);
  }
  pUVar13 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar13,true,(MethodInfo *)0x0);
    (__this_00->fields)._isAnimating = true;
    MaskedFTUEOverlay__RefreshVisiblePos(__this_00,(MethodInfo *)0x0);
    pTVar5 = (__this_00->fields).TxtDesc;
    if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
      TMPro_TMP_Text__set_fontSize((TMPro_TMP_Text_o *)pTVar5,16.0,(MethodInfo *)0x0);
      pFVar4 = (__this_00->fields)._curArgs;
      if ((pFVar4 != (FTUEArgs_o *)0x0) &&
         (__this_02 = (__this_00->fields).LocDesc, __this_02 != (I2_Loc_Localize_o *)0x0)) {
        I2_Loc_Localize__SetTerm__ICF2(__this_02,(pFVar4->fields).Desc,(MethodInfo *)0x0);
        pFVar4 = (__this_00->fields)._curArgs;
        if (pFVar4 != (FTUEArgs_o *)0x0) {
          index = 0;
          if ((pFVar4->fields).DescParams ==
              (System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *)0x0) {
LAB_180566fda:
            pUVar3 = (__this_00->fields).GrpDesc;
            if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
              UnityEngine_CanvasGroup__set_alpha(pUVar3,0.0,(MethodInfo *)0x0);
              pUVar2 = (__this_00->fields).ImgOverlay;
              if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                aSStack_38[0] = (System_Guid_Fields)ZEXT816(0);
                (*(pUVar2->klass->vtable)._23_set_color.methodPtr)();
                pTVar1 = (__this_00->fields).Fitter;
                if ((pTVar1 != (TextSizeRectFitter_o *)0x0) &&
                   (pTVar5 = (pTVar1->fields).TgtText, pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0)) {
                  pUVar16 = TMPro_TMP_Text__get_rectTransform
                                      ((TMPro_TMP_Text_o *)pTVar5,(MethodInfo *)0x0);
                  pFVar4 = (__this_00->fields)._curArgs;
                  if (pFVar4 != (FTUEArgs_o *)0x0) {
                    fVar19 = (pFVar4->fields).DescWidth;
                    pTVar1 = (__this_00->fields).Fitter;
                    if ((pTVar1 != (TextSizeRectFitter_o *)0x0) &&
                       (__this_04 = (pTVar1->fields).TgtXfm,
                       __this_04 != (UnityEngine_RectTransform_o *)0x0)) {
                      UVar17 = UnityEngine_RectTransform__get_sizeDelta(__this_04,(MethodInfo *)0x0)
                      ;
                      fStackX_c = UVar17.fields.y;
                      if (pUVar16 != (UnityEngine_RectTransform_o *)0x0) {
                        UVar17.fields.y = fStackX_c;
                        UVar17.fields.x = fVar19;
                        UnityEngine_RectTransform__set_sizeDelta(pUVar16,UVar17,(MethodInfo *)0x0);
                        (__this->fields).__1__state = 2;
                        (__this->fields).__2__current = 0.0;
                        return true;
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            while ((pFVar4 = (__this_00->fields)._curArgs, pFVar4 != (FTUEArgs_o *)0x0 &&
                   (pSVar6 = (System_Collections_Generic_List_Guid__o *)(pFVar4->fields).DescParams,
                   pSVar6 != (System_Collections_Generic_List_Guid__o *)0x0))) {
              if ((pSVar6->fields)._size <= index) goto LAB_180566fda;
              __this_03 = (__this_00->fields).ParamsDesc;
              System_Collections_Generic_List<Guid>__get_Item
                        ((System_Guid_o *)aSStack_38,pSVar6,index,
                         (MethodInfo_1351840 *)
                         Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__
                        );
              pFVar4 = (__this_00->fields)._curArgs;
              if (((pFVar4 == (FTUEArgs_o *)0x0) ||
                  (pSVar6 = (System_Collections_Generic_List_Guid__o *)(pFVar4->fields).DescParams,
                  pSVar6 == (System_Collections_Generic_List_Guid__o *)0x0)) ||
                 (System_Collections_Generic_List<Guid>__get_Item
                            ((System_Guid_o *)auStack_48,pSVar6,index,
                             (MethodInfo_1351840 *)
                             Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__
                            ), __this_03 == (I2_Loc_LocalizationParamsManager_o *)0x0)) break;
              I2_Loc_LocalizationParamsManager__SetParameterValue
                        (__this_03,(System_String_o *)aSStack_38[0]._0_8_,
                         (System_String_o *)CONCAT44(fStack_3c,fStack_40),true,(MethodInfo *)0x0);
              index = index + 1;
            }
          }
        }
      }
    }
  }
LAB_18056709f:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar11 = (*pcVar7)();
  return (bool)uVar11;
}

/* ==================== MaskedFTUEOverlay.<_Activate>d__29 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== MaskedFTUEOverlay.<_Activate>d__29 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x5670B0 | VA 0x1805670B0 | Ghidra 函数: MaskedFTUEOverlay.<_Activate>d__29$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MaskedFTUEOverlay_<_Activate>d__29__System_Collections_IEnumerator_Reset
               (MaskedFTUEOverlay___Activate_d__29_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_MaskedFTUEOverlay_<_Activate>d__29_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MaskedFTUEOverlay.<_Activate>d__29 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== MaskedFTUEOverlay.<_Deactivate>d__31 :: private bool MoveNext() { } | RVA 0x567F60 | VA 0x180567F60 | Ghidra 函数: MaskedFTUEOverlay.<_Deactivate>d__31$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MaskedFTUEOverlay_<_Deactivate>d__31__MoveNext
               (MaskedFTUEOverlay___Deactivate_d__31_o *__this,MethodInfo *method)

{
  int iVar1;
  MaskedFTUEOverlay_o *__this_00;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_CanvasGroup_o *__this_01;
  System_Collections_Generic_List_FTUEArgs__o *pSVar3;
  DialogUI_o *__this_02;
  System_Collections_Generic_List_OverlayUI__o *pSVar4;
  code *pcVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  undefined uVar9;
  float *pfVar10;
  UnityEngine_GameObject_o *__this_03;
  longlong *plVar11;
  FTUEArgs_o *args;
  float fVar12;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (DAT_183442813 == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<FTUEArgs>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<FTUEArgs>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<FTUEArgs>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_get_Item__);
    FUN_1802b54c0();
    DAT_183442813 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183442508 == '\0') {
      FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
      DAT_183442508 = '\x01';
    }
    if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    CoolButtonEventMgr_TypeInfo->static_fields->LockNavigation = false;
    if (__this_00 == (MaskedFTUEOverlay_o *)0x0) goto LAB_1805682da;
    (__this_00->fields)._isAnimating = true;
    (__this_00->fields)._isDeactivating = true;
    fVar12 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar12;
    pUVar2 = (__this_00->fields).ImgOverlay;
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805682da;
    pfVar10 = (float *)(*(pUVar2->klass->vtable)._22_get_color.methodPtr)();
    fVar12 = pfVar10[1];
    fVar6 = pfVar10[2];
    fVar7 = pfVar10[3];
    (__this->fields)._c_5__3.fields.r = *pfVar10;
    (__this->fields)._c_5__3.fields.g = fVar12;
    (__this->fields)._c_5__3.fields.b = fVar6;
    (__this->fields)._c_5__3.fields.a = fVar7;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar12 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar12 - (__this->fields)._startTime_5__2 < 0.25) {
    fVar12 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar12 = (fVar12 - (__this->fields)._startTime_5__2) * 4.0;
    (__this->fields)._c_5__3.fields.a = (1.0 - fVar12) * 0.6;
    if ((__this_00 != (MaskedFTUEOverlay_o *)0x0) &&
       (pUVar2 = (__this_00->fields).ImgOverlay, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
      fStack_38 = (__this->fields)._c_5__3.fields.r;
      fStack_34 = (__this->fields)._c_5__3.fields.g;
      fStack_30 = (__this->fields)._c_5__3.fields.b;
      fStack_2c = (__this->fields)._c_5__3.fields.a;
      (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&fStack_38);
      __this_01 = (__this_00->fields).GrpDesc;
      if (__this_01 != (UnityEngine_CanvasGroup_o *)0x0) {
        UnityEngine_CanvasGroup__set_alpha(__this_01,1.0 - fVar12,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
  else if ((__this_00 != (MaskedFTUEOverlay_o *)0x0) &&
          (__this_03 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
          __this_03 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(__this_03,false,(MethodInfo *)0x0);
    pSVar3 = (__this_00->fields)._queuedArgs;
    if (pSVar3 != (System_Collections_Generic_List_FTUEArgs__o *)0x0) {
      if ((pSVar3->fields)._size < 1) {
        (__this_00->fields)._curArgs = (FTUEArgs_o *)0x0;
        thunk_FUN_180331db0(&(__this_00->fields)._curArgs);
        (__this_00->fields)._isAnimating = false;
        __this_02 = DialogUI_TypeInfo->static_fields->I;
        if (__this_02 != (DialogUI_o *)0x0) {
          bVar8 = UnityEngine_Behaviour__get_isActiveAndEnabled
                            ((UnityEngine_Behaviour_o *)__this_02,(MethodInfo *)0x0);
          if (!bVar8) {
            if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar4 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
            if (pSVar4 == (System_Collections_Generic_List_OverlayUI__o *)0x0) goto LAB_1805682da;
            if (0 < (pSVar4->fields)._size) {
              if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pSVar4 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
              if ((pSVar4 == (System_Collections_Generic_List_OverlayUI__o *)0x0) ||
                 (plVar11 = (longlong *)
                            System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)
                                       OverlayUI_TypeInfo->static_fields->sOverlayStack,
                                       (pSVar4->fields)._size + -1,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<OverlayUI>_get_Item__)
                 , plVar11 == (longlong *)0x0)) goto LAB_1805682da;
              (**(code **)(*plVar11 + 0x228))(plVar11,4,*(undefined8 *)(*plVar11 + 0x230));
            }
          }
          return false;
        }
      }
      else if (pSVar3 != (System_Collections_Generic_List_FTUEArgs__o *)0x0) {
        args = (FTUEArgs_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar3,0,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<FTUEArgs>_get_Item__);
        pSVar3 = (__this_00->fields)._queuedArgs;
        if (pSVar3 != (System_Collections_Generic_List_FTUEArgs__o *)0x0) {
          System_Collections_Generic_List<object>__RemoveAt
                    ((System_Collections_Generic_List_object__o *)pSVar3,0,
                     (MethodInfo_13D6940 *)
                     Method_System_Collections_Generic_List<FTUEArgs>_RemoveAt__);
          MaskedFTUEOverlay__Activate(__this_00,args,(MethodInfo *)0x0);
          return false;
        }
      }
    }
  }
LAB_1805682da:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar9 = (*pcVar5)();
  return (bool)uVar9;
}

/* ==================== MaskedFTUEOverlay.<_Deactivate>d__31 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x5682E0 | VA 0x1805682E0 | Ghidra 函数: MaskedFTUEOverlay.<_Deactivate>d__31$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MaskedFTUEOverlay_<_Deactivate>d__31__System_Collections_IEnumerator_Reset
               (MaskedFTUEOverlay___Deactivate_d__31_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_MaskedFTUEOverlay_<_Deactivate>d__31_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
