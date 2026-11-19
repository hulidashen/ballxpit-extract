/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FlexibleGridLayoutGroup :: private void Awake() { } | RVA 0x3AF820 | VA 0x1803AF820 | Ghidra 函数: FlexibleGridLayoutGroup$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlexibleGridLayoutGroup__Awake(FlexibleGridLayoutGroup_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_UI_GridLayoutGroup_o *pUVar2;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_UI_ScrollRect_o *pUVar4;
  
  if (DAT_183441d79 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<GridLayoutGroup>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d79 = '\x01';
  }
  pUVar2 = (__this->fields).TgtGrp;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pUVar2 = (UnityEngine_UI_GridLayoutGroup_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<GridLayoutGroup>__);
    (__this->fields).TgtGrp = pUVar2;
    thunk_FUN_180331db0(&(__this->fields).TgtGrp);
  }
  pUVar3 = (__this->fields).RectXfm;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pUVar3 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<RectTransform>__);
    (__this->fields).RectXfm = pUVar3;
    thunk_FUN_180331db0(&(__this->fields).RectXfm);
  }
  pUVar4 = (__this->fields).ScrollOwner;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pUVar4 = (UnityEngine_UI_ScrollRect_o *)
             UnityEngine_Component__GetComponentInParent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B67B0 *)
                        Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
    (__this->fields).ScrollOwner = pUVar4;
    thunk_FUN_180331db0(&(__this->fields).ScrollOwner,pUVar4);
  }
  return;
}

/* ==================== FlexibleGridLayoutGroup :: protected override void Start() { } | RVA 0x3B1040 | VA 0x1803B1040 | Ghidra 函数: FlexibleGridLayoutGroup$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlexibleGridLayoutGroup__Start(FlexibleGridLayoutGroup_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  code *pcVar2;
  MethodInfo *pMVar3;
  bool bVar4;
  char cVar5;
  UnityEngine_Transform_o *__this_00;
  FlexibleGridLayoutGroup_o *pFVar6;
  System_Delegate_o *b;
  undefined *puVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  Joint2D_o *__this_01;
  undefined8 uVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  
  if (DAT_183441d7a == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<FlexibleGridLayoutGroup>__);
    FUN_1802b54c0(&Method_FlexibleGridLayoutGroup_RefreshDimensions__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441d7a = '\x01';
  }
  CoolSelectable__Init((CoolSelectable_o *)__this,(MethodInfo *)0x0);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_1803b1325;
  do {
    __this_00 = UnityEngine_Transform__GetParent__ICF3(__this_00,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,
                       (MethodInfo *)0x0);
    if (!bVar4) break;
    if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_1803b1325;
    pFVar6 = (FlexibleGridLayoutGroup_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this_00,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<FlexibleGridLayoutGroup>__);
    (__this->fields)._parentGrp = pFVar6;
    thunk_FUN_180331db0(&(__this->fields)._parentGrp);
    pFVar6 = (__this->fields)._parentGrp;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pFVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
  } while (!bVar4);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar8 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  b = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  pMVar3 = Method_FlexibleGridLayoutGroup_RefreshDimensions__;
  (b->fields).method_ptr =
       (intptr_t)Method_FlexibleGridLayoutGroup_RefreshDimensions__->virtualMethodPointer;
  (b->fields).method = (intptr_t)pMVar3;
  (b->fields).m_target = (Il2CppObject *)__this;
  thunk_FUN_180331db0(&(b->fields).m_target,__this);
  uVar1 = pMVar3->parameters_count;
  (b->fields).method_code = (intptr_t)b;
  cVar5 = FUN_1802b4820(pMVar3);
  if (cVar5 == '\0') {
    if (__this == (FlexibleGridLayoutGroup_o *)0x0) {
      uVar9 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar9,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
LAB_1803b11f3:
    (b->fields).method_code = (intptr_t)(b->fields).m_target;
    puVar7 = (undefined *)(b->fields).method_ptr;
  }
  else {
    if (uVar1 != 0) goto LAB_1803b11f3;
    puVar7 = &UNK_180002b80;
  }
  (b->fields).invoke_impl = (intptr_t)puVar7;
  (b->fields).extra_arg = (intptr_t)&DAT_1800035c0;
  pDVar8 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine((System_Delegate_o *)pDVar8,b,(MethodInfo *)0x0);
  if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar10 = pDVar8;
    }
    if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar10;
    pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar10 = pDVar8;
    }
    if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged);
  if (DAT_183441d7b == '\0') {
    FUN_1802b54c0(&FlexibleGridLayoutGroup_<_WaitToRefreshDimensions>d__15_TypeInfo);
    DAT_183441d7b = '\x01';
  }
  __this_01 = (Joint2D_o *)
              thunk_FUN_1802f0450(FlexibleGridLayoutGroup_<_WaitToRefreshDimensions>d__15_TypeInfo);
  Joint2D___ctor__ICF601(__this_01,0,(MethodInfo *)0x0);
  if (__this_01 != (Joint2D_o *)0x0) {
    (__this_01->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_01->fields).gameObject);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine
              ((System_Collections_Generic_IEnumerator_float__o *)__this_01,(MethodInfo *)0x0);
    return;
  }
LAB_1803b1325:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FlexibleGridLayoutGroup :: private IEnumerator<float> _WaitToRefreshDimensions() { } | RVA 0x3B13F0 | VA 0x1803B13F0 | Ghidra 函数: FlexibleGridLayoutGroup$$_WaitToRefreshDimensions ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
FlexibleGridLayoutGroup___WaitToRefreshDimensions
          (FlexibleGridLayoutGroup_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441d7b == '\0') {
    FUN_1802b54c0(&FlexibleGridLayoutGroup_<_WaitToRefreshDimensions>d__15_TypeInfo);
    DAT_183441d7b = '\x01';
  }
  __this_00 = (Joint2D_o *)
              thunk_FUN_1802f0450(FlexibleGridLayoutGroup_<_WaitToRefreshDimensions>d__15_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== FlexibleGridLayoutGroup :: private void OnDestroy() { } | RVA 0x3B0570 | VA 0x1803B0570 | Ghidra 函数: FlexibleGridLayoutGroup$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlexibleGridLayoutGroup__OnDestroy(FlexibleGridLayoutGroup_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  uint8_t uVar3;
  ulonglong uVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  char cVar7;
  System_Delegate_o *value;
  undefined *puVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  undefined8 uVar10;
  DelegateUtl_NoArgsEvent_o *pDVar11;
  uint uVar12;
  
  if (DAT_183441d7c == '\0') {
    FUN_1802b54c0(&Method_FlexibleGridLayoutGroup_RefreshDimensions__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183441d7c = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar9 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  value = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  pMVar6 = Method_FlexibleGridLayoutGroup_RefreshDimensions__;
  (value->fields).method_ptr =
       (intptr_t)Method_FlexibleGridLayoutGroup_RefreshDimensions__->virtualMethodPointer;
  (value->fields).method = (intptr_t)pMVar6;
  (value->fields).m_target = (Il2CppObject *)__this;
  thunk_FUN_180331db0(&(value->fields).m_target,__this);
  uVar3 = pMVar6->parameters_count;
  (value->fields).method_code = (intptr_t)value;
  cVar7 = FUN_1802b4820(pMVar6);
  if (cVar7 == '\0') {
    if (__this == (FlexibleGridLayoutGroup_o *)0x0) {
      uVar10 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar10,0);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  else if (uVar3 == 0) {
    puVar8 = &UNK_180002b80;
    goto LAB_1803b0657;
  }
  (value->fields).method_code = (intptr_t)(value->fields).m_target;
  puVar8 = (undefined *)(value->fields).method_ptr;
LAB_1803b0657:
  (value->fields).invoke_impl = (intptr_t)puVar8;
  (value->fields).extra_arg = (intptr_t)&DAT_1800035c0;
  pDVar9 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove((System_Delegate_o *)pDVar9,value,(MethodInfo *)0x0);
  if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar11 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar11 = pDVar9;
    }
    if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar11;
    pDVar11 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar11 = pDVar9;
    }
    if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar12 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar12 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar4 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar4 == uVar2) {
        *puVar1 = uVar4 | 1L << (uVar12 & 0x3f);
      }
      UNLOCK();
    } while (uVar4 != uVar2);
  }
  return;
}

/* ==================== FlexibleGridLayoutGroup :: public GridLayoutGroup GetGridLayoutGroup() { } | RVA 0x3AFE70 | VA 0x1803AFE70 | Ghidra 函数: System.Data.DataTable$$get_Locale__ICF17 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Globalization_CultureInfo_o *
System_Data_DataTable__get_Locale__ICF17(System_Data_DataTable_o *__this,MethodInfo *method)

{
  return (__this->fields)._culture;
}

/* ==================== FlexibleGridLayoutGroup :: public float GetColWidth(int numCols) { } | RVA 0x3AFE00 | VA 0x1803AFE00 | Ghidra 函数: FlexibleGridLayoutGroup$$GetColWidth ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FlexibleGridLayoutGroup__GetColWidth
                (FlexibleGridLayoutGroup_o *__this,int32_t numCols,MethodInfo *method)

{
  UnityEngine_UI_GridLayoutGroup_o *pUVar1;
  code *pcVar2;
  float fVar3;
  
  pUVar1 = (__this->fields).TgtGrp;
  if (pUVar1 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
    return (float)(numCols + -1) * (float)(pUVar1->fields).m_Constraint +
           (float)numCols * (pUVar1->fields).m_Spacing.fields.x;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== FlexibleGridLayoutGroup :: public Vector2 GetRectSize() { } | RVA 0x3AFEA0 | VA 0x1803AFEA0 | Ghidra 函数: FlexibleGridLayoutGroup$$GetRectSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
FlexibleGridLayoutGroup__GetRectSize(FlexibleGridLayoutGroup_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_GridLayoutGroup_o *pUVar2;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_RectOffset_o *__this_00;
  code *pcVar4;
  UnityEngine_Vector2_Fields UVar5;
  float fVar6;
  int32_t iVar7;
  int32_t iVar8;
  int32_t iVar9;
  int32_t iVar10;
  UnityEngine_Rect_o *pUVar11;
  UnityEngine_Vector2_o UVar12;
  UnityEngine_Rect_o aUStack_38 [3];
  
  pUVar2 = (__this->fields).TgtGrp;
  if (pUVar2 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
    pUVar3 = (__this->fields).RectXfm;
    __this_00 = (pUVar2->fields).super.m_Padding;
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      pUVar11 = UnityEngine_RectTransform__get_rect(aUStack_38,pUVar3,(MethodInfo *)0x0);
      fVar1 = (pUVar11->fields).m_Width;
      if (__this_00 != (UnityEngine_RectOffset_o *)0x0) {
        iVar7 = UnityEngine_RectOffset__get_left(__this_00,(MethodInfo *)0x0);
        iVar8 = UnityEngine_RectOffset__get_right(__this_00,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).RectXfm;
        if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
          pUVar11 = UnityEngine_RectTransform__get_rect(aUStack_38,pUVar3,(MethodInfo *)0x0);
          fVar6 = (pUVar11->fields).m_Height;
          iVar9 = UnityEngine_RectOffset__get_top(__this_00,(MethodInfo *)0x0);
          iVar10 = UnityEngine_RectOffset__get_bottom(__this_00,(MethodInfo *)0x0);
          UVar5.y = (fVar6 - (float)iVar9) - (float)iVar10;
          UVar5.x = (fVar1 - (float)iVar7) - (float)iVar8;
          return (UnityEngine_Vector2_o)UVar5;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  UVar12.fields = (UnityEngine_Vector2_Fields)(*pcVar4)();
  return (UnityEngine_Vector2_o)UVar12.fields;
}

/* ==================== FlexibleGridLayoutGroup :: public void SetFitRowsCols(int rows, int cols) { } | RVA 0x3B1010 | VA 0x1803B1010 | Ghidra 函数: FlexibleGridLayoutGroup$$SetFitRowsCols ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlexibleGridLayoutGroup__SetFitRowsCols
               (FlexibleGridLayoutGroup_o *__this,int32_t rows,int32_t cols,MethodInfo *method)

{
  if (((__this->fields).FitNumRows == rows) && ((__this->fields).FitNumCols == cols)) {
    return;
  }
  (__this->fields).FitNumRows = rows;
  (__this->fields).FitNumCols = cols;
  FlexibleGridLayoutGroup__RefreshDimensions(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== FlexibleGridLayoutGroup :: public void RefreshDimensions() { } | RVA 0x3B0740 | VA 0x1803B0740 | Ghidra 函数: FlexibleGridLayoutGroup$$RefreshDimensions ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlexibleGridLayoutGroup__RefreshDimensions
               (FlexibleGridLayoutGroup_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_UI_GridLayoutGroup_o *pUVar5;
  UnityEngine_RectTransform_o *pUVar6;
  UnityEngine_RectOffset_o *__this_00;
  code *pcVar7;
  UnityEngine_Vector2_o value;
  int32_t iVar8;
  int32_t iVar9;
  int32_t iVar10;
  UnityEngine_Rect_o *pUVar11;
  float fVar12;
  double dVar13;
  UnityEngine_Vector2_o value_00;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  UnityEngine_Rect_o aUStack_a8 [10];
  
  pUVar5 = (__this->fields).TgtGrp;
  (__this->fields)._isInitialized = true;
  if (pUVar5 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_1803b0ab5;
  fVar1 = (float)(pUVar5->fields).m_Constraint;
  fVar2 = (float)(pUVar5->fields).m_ConstraintCount;
  fVar3 = (pUVar5->fields).m_Spacing.fields.x;
  fVar4 = (pUVar5->fields).m_Spacing.fields.y;
  fVar12 = fVar1 + fVar3;
  fVar14 = fVar2 + fVar4;
  pUVar6 = (__this->fields).RectXfm;
  __this_00 = (pUVar5->fields).super.m_Padding;
  fVar18 = fVar12 / fVar14;
  if (pUVar6 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1803b0ab5;
  pUVar11 = UnityEngine_RectTransform__get_rect(aUStack_a8,pUVar6,(MethodInfo *)0x0);
  fVar16 = (pUVar11->fields).m_Width;
  if (__this_00 == (UnityEngine_RectOffset_o *)0x0) goto LAB_1803b0ab5;
  iVar8 = UnityEngine_RectOffset__get_left(__this_00,(MethodInfo *)0x0);
  iVar9 = UnityEngine_RectOffset__get_right(__this_00,(MethodInfo *)0x0);
  pUVar6 = (__this->fields).RectXfm;
  if (pUVar6 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1803b0ab5;
  pUVar11 = UnityEngine_RectTransform__get_rect(aUStack_a8,pUVar6,(MethodInfo *)0x0);
  fVar19 = (pUVar11->fields).m_Height;
  iVar10 = UnityEngine_RectOffset__get_top(__this_00,(MethodInfo *)0x0);
  fVar17 = (fVar16 - (float)iVar8) - (float)iVar9;
  iVar8 = UnityEngine_RectOffset__get_bottom(__this_00,(MethodInfo *)0x0);
  fVar15 = 0.0;
  fVar16 = 0.0;
  fVar19 = (fVar19 - (float)iVar10) - (float)iVar8;
  if ((__this->fields).FitMode == 0) {
    fVar15 = fVar17 * (__this->fields).FitWidthPct;
LAB_1803b0952:
    fVar16 = fVar15 / fVar18;
  }
  else if ((__this->fields).FitMode == 1) {
    fVar16 = fVar19 * (__this->fields).FitHeightPct;
    fVar15 = fVar16 * fVar18;
  }
  else {
    if ((__this->fields).FitMode == 3) {
      fVar15 = fVar17 / (float)(__this->fields).FitNumCols;
      goto LAB_1803b0952;
    }
    if ((__this->fields).FitMode == 2) {
      fVar16 = fVar19 / (float)(__this->fields).FitNumRows;
      fVar15 = fVar16 * fVar18;
    }
    else if ((__this->fields).FitMode == 4) {
      fVar15 = fVar17 / (float)(__this->fields).FitNumCols;
      fVar16 = fVar19 / (float)(__this->fields).FitNumRows;
    }
  }
  if (DAT_183441c97 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183441c97 = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar13 = (double)FUN_18034a680((double)(fVar17 / fVar15));
  (__this->fields).FitNumCols = (int)dVar13;
  if (DAT_183441c97 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183441c97 = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar13 = (double)FUN_18034a680((double)(fVar19 / fVar16));
  pUVar5 = (__this->fields).TgtGrp;
  (__this->fields).FitNumRows = (int)dVar13;
  (__this->fields).FitHeightPct = fVar16 / fVar19;
  (__this->fields).FitWidthPct = fVar15 / fVar17;
  value_00.fields.x = fVar15 * (fVar3 / fVar12);
  if (pUVar5 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
    value_00.fields.y = fVar16 * (fVar4 / fVar14);
    UnityEngine_UI_GridLayoutGroup__set_cellSize(pUVar5,value_00,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).TgtGrp;
    if (pUVar5 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
      value.fields.y = fVar16 * (fVar2 / fVar14);
      value.fields.x = fVar15 * (fVar1 / fVar12);
      UnityEngine_UI_GridLayoutGroup__set_spacing(pUVar5,value,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1803b0ab5:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== FlexibleGridLayoutGroup :: public int GetCapacity() { } | RVA 0x3AFDF0 | VA 0x1803AFDF0 | Ghidra 函数: FlexibleGridLayoutGroup$$GetCapacity ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FlexibleGridLayoutGroup__GetCapacity(FlexibleGridLayoutGroup_o *__this,MethodInfo *method)

{
  return (__this->fields).FitNumCols * (__this->fields).FitNumRows;
}

/* ==================== FlexibleGridLayoutGroup :: public void ReserveSpaces(int newCapacity, bool force = False) { } | RVA 0x3B0AC0 | VA 0x1803B0AC0 | Ghidra 函数: FlexibleGridLayoutGroup$$ReserveSpaces ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlexibleGridLayoutGroup__ReserveSpaces
               (FlexibleGridLayoutGroup_o *__this,int32_t newCapacity,bool force,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  
  if (DAT_183441d7d == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441d7d = '\x01';
  }
  if (0 < newCapacity) {
    if (DAT_183441d7e == '\0') {
      FUN_1802b54c0(&FlexibleGridLayoutGroup_<_ReserveSpaces>d__24_TypeInfo);
      DAT_183441d7e = '\x01';
    }
    __this_00 = (Joint2D_o *)
                thunk_FUN_1802f0450(FlexibleGridLayoutGroup_<_ReserveSpaces>d__24_TypeInfo);
    Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
    if (__this_00 == (Joint2D_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject);
    *(int32_t *)&(__this_00->fields).distanceJoint2D = newCapacity;
    *(bool *)((longlong)&(__this_00->fields).distanceJoint2D + 4) = force;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine
              ((System_Collections_Generic_IEnumerator_float__o *)__this_00,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== FlexibleGridLayoutGroup :: private IEnumerator<float> _ReserveSpaces(int newCapacity, bool force = False) { } | RVA 0x3B1360 | VA 0x1803B1360 | Ghidra 函数: FlexibleGridLayoutGroup$$_ReserveSpaces ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
FlexibleGridLayoutGroup___ReserveSpaces
          (FlexibleGridLayoutGroup_o *__this,int32_t newCapacity,bool force,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441d7e == '\0') {
    FUN_1802b54c0(&FlexibleGridLayoutGroup_<_ReserveSpaces>d__24_TypeInfo);
    DAT_183441d7e = '\x01';
  }
  __this_00 = (Joint2D_o *)
              thunk_FUN_1802f0450(FlexibleGridLayoutGroup_<_ReserveSpaces>d__24_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    *(int32_t *)&(__this_00->fields).distanceJoint2D = newCapacity;
    *(bool *)((longlong)&(__this_00->fields).distanceJoint2D + 4) = force;
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== FlexibleGridLayoutGroup :: public bool IsInitialized() { } | RVA 0x3AFFB0 | VA 0x1803AFFB0 | Ghidra 函数: BaseUI$$IsSidebarSelected__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseUI__IsSidebarSelected__ICF5(BaseUI_o *__this,MethodInfo *method)

{
  return (__this->fields)._isSidebarSelected;
}

/* ==================== FlexibleGridLayoutGroup :: public void AddChild(Transform xfm) { } | RVA 0x3AF7A0 | VA 0x1803AF7A0 | Ghidra 函数: FlexibleGridLayoutGroup$$AddChild ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlexibleGridLayoutGroup__AddChild
               (FlexibleGridLayoutGroup_o *__this,UnityEngine_Transform_o *xfm,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *parent;
  
  if (DAT_183441d7f == '\0') {
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_183441d7f = '\x01';
  }
  parent = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UIUtl__SetXfmParent(xfm,parent,(MethodInfo *)0x0);
  if (xfm != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__SetAsLastSibling(xfm,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FlexibleGridLayoutGroup :: public override bool IsInteractable() { } | RVA 0x3AFFC0 | VA 0x1803AFFC0 | Ghidra 函数: FlexibleGridLayoutGroup$$IsInteractable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FlexibleGridLayoutGroup__IsInteractable(FlexibleGridLayoutGroup_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  undefined uVar4;
  int32_t iVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Object_o *x;
  int index;
  
  if (DAT_183441d80 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d80 = '\x01';
  }
  index = 0;
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  while (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    iVar5 = UnityEngine_Transform__get_childCount(pUVar6,(MethodInfo *)0x0);
    if (iVar5 <= index) {
      return false;
    }
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
        (pUVar6 = UnityEngine_Transform__GetChild(pUVar6,index,(MethodInfo *)0x0),
        pUVar6 == (UnityEngine_Transform_o *)0x0)) ||
       (__this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
       __this_00 == (UnityEngine_GameObject_o *)0x0)) break;
    bVar2 = UnityEngine_GameObject__get_activeInHierarchy(__this_00,(MethodInfo *)0x0);
    if (bVar2) {
      x = (UnityEngine_Object_o *)
          UnityEngine_Component__GetComponent<object>
                    ((UnityEngine_Component_o *)pUVar6,
                     (MethodInfo_8B6A30 *)
                     Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar2) {
        if (x == (UnityEngine_Object_o *)0x0) break;
        cVar3 = (*(code *)x->klass[1]._2.genericContainerHandle)(x);
        if (cVar3 != '\0') {
          return true;
        }
      }
    }
    index = index + 1;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar4 = (*pcVar1)();
  return (bool)uVar4;
}

/* ==================== FlexibleGridLayoutGroup :: public override void Select(MoveDirection entryDir = 4) { } | RVA 0x3B0B90 | VA 0x1803B0B90 | Ghidra 函数: FlexibleGridLayoutGroup$$Select ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlexibleGridLayoutGroup__Select
               (FlexibleGridLayoutGroup_o *__this,int32_t entryDir,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int32_t iVar5;
  int iVar6;
  UnityEngine_Transform_o *pUVar7;
  CoolSelectable_o *pCVar8;
  UnityEngine_GameObject_o *pUVar9;
  
  if (DAT_183441d81 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_183441d81 = '\x01';
  }
  if ((entryDir == 2) || (entryDir == 0)) {
    iVar6 = (__this->fields).FitNumCols;
joined_r0x0001803b0d97:
    if (iVar6 == 1) {
LAB_1803b0c17:
      if (-1 < (__this->fields)._lastSelectedChildIdx) {
        iVar6 = (__this->fields)._lastSelectedChildIdx;
        pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1803b0ffd;
        iVar5 = UnityEngine_Transform__get_childCount(pUVar7,(MethodInfo *)0x0);
        if (iVar6 < iVar5) {
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1803b0ffd;
          pUVar7 = UnityEngine_Transform__GetChild
                             (pUVar7,(__this->fields)._lastSelectedChildIdx,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar3 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (bVar3) {
            if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1803b0ffd;
            pCVar8 = (CoolSelectable_o *)
                     UnityEngine_Component__GetComponent<object>
                               ((UnityEngine_Component_o *)pUVar7,
                                (MethodInfo_8B6A30 *)
                                Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar3 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pCVar8,(UnityEngine_Object_o *)0x0,
                               (MethodInfo *)0x0);
            if (bVar3) {
              if (pCVar8 == (CoolSelectable_o *)0x0) goto LAB_1803b0ffd;
              cVar4 = (*(pCVar8->klass->vtable)._19_IsInteractable.methodPtr)(pCVar8);
              if (cVar4 != '\0') {
                (*(pCVar8->klass->vtable)._15_Select.methodPtr)(pCVar8);
                pUVar1 = (__this->fields).ScrollOwner;
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar3 = UnityEngine_Object__op_Inequality
                                  ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,
                                   (MethodInfo *)0x0);
                if (!bVar3) {
                  return;
                }
                pUVar1 = (__this->fields).ScrollOwner;
                if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UIUtl__ScrollToSelection(pUVar1,pCVar8,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
LAB_1803b0d9d:
    if (((entryDir - 2U & 0xfffffffd) != 0) && (entryDir != 3)) {
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        iVar6 = UnityEngine_Transform__get_childCount(pUVar7,(MethodInfo *)0x0);
        do {
          do {
            do {
              iVar6 = iVar6 + -1;
              if (iVar6 < 0) {
                return;
              }
              pUVar7 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (((pUVar7 == (UnityEngine_Transform_o *)0x0) ||
                  (pUVar7 = UnityEngine_Transform__GetChild(pUVar7,iVar6,(MethodInfo *)0x0),
                  pUVar7 == (UnityEngine_Transform_o *)0x0)) ||
                 (pUVar9 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)pUVar7,(MethodInfo *)0x0),
                 pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803b0ffd;
              bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar9,(MethodInfo *)0x0);
            } while (!bVar3);
            pCVar8 = (CoolSelectable_o *)
                     UnityEngine_Component__GetComponent<object>
                               ((UnityEngine_Component_o *)pUVar7,
                                (MethodInfo_8B6A30 *)
                                Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar3 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pCVar8,(UnityEngine_Object_o *)0x0,
                               (MethodInfo *)0x0);
          } while (!bVar3);
          if (pCVar8 == (CoolSelectable_o *)0x0) goto LAB_1803b0ffd;
          cVar4 = (*(pCVar8->klass->vtable)._19_IsInteractable.methodPtr)(pCVar8);
        } while (cVar4 == '\0');
LAB_1803b0f83:
        (*(pCVar8->klass->vtable)._15_Select.methodPtr)(pCVar8);
        pUVar1 = (__this->fields).ScrollOwner;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar3) {
          pUVar1 = (__this->fields).ScrollOwner;
          if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UIUtl__ScrollToSelection(pUVar1,pCVar8,(MethodInfo *)0x0);
        }
        (__this->fields)._lastSelectedChildIdx = iVar6;
        return;
      }
      goto LAB_1803b0ffd;
    }
  }
  else {
    if (entryDir == 1) {
      iVar6 = (__this->fields).FitNumRows;
      goto joined_r0x0001803b0d97;
    }
    if (entryDir != 3) goto LAB_1803b0d9d;
    if ((__this->fields).FitNumRows == 1) goto LAB_1803b0c17;
  }
  iVar6 = 0;
  pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  while (pUVar7 != (UnityEngine_Transform_o *)0x0) {
    iVar5 = UnityEngine_Transform__get_childCount(pUVar7,(MethodInfo *)0x0);
    if (iVar5 <= iVar6) {
      return;
    }
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (((pUVar7 == (UnityEngine_Transform_o *)0x0) ||
        (pUVar7 = UnityEngine_Transform__GetChild(pUVar7,iVar6,(MethodInfo *)0x0),
        pUVar7 == (UnityEngine_Transform_o *)0x0)) ||
       (pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar7,(MethodInfo *)0x0),
       pUVar9 == (UnityEngine_GameObject_o *)0x0)) break;
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar9,(MethodInfo *)0x0);
    if (bVar3) {
      pCVar8 = (CoolSelectable_o *)
               UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)pUVar7,
                          (MethodInfo_8B6A30 *)
                          Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pCVar8,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar3) {
        if (pCVar8 == (CoolSelectable_o *)0x0) break;
        cVar4 = (*(pCVar8->klass->vtable)._19_IsInteractable.methodPtr)(pCVar8);
        if (cVar4 != '\0') goto LAB_1803b0f83;
      }
    }
    iVar6 = iVar6 + 1;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  }
LAB_1803b0ffd:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FlexibleGridLayoutGroup :: private int GetGridIdx(int col, int row) { } | RVA 0x3AFE40 | VA 0x1803AFE40 | Ghidra 函数: FlexibleGridLayoutGroup$$GetGridIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FlexibleGridLayoutGroup__GetGridIdx
                  (FlexibleGridLayoutGroup_o *__this,int32_t col,int32_t row,MethodInfo *method)

{
  if ((((-1 < col) && (col < (__this->fields).FitNumCols)) && (-1 < row)) &&
     (row < (__this->fields).FitNumRows)) {
    return col + row * (__this->fields).FitNumCols;
  }
  return -1;
}

/* ==================== FlexibleGridLayoutGroup :: private void GetGridPos(int idx, out int col, out int row) { } | RVA 0x3AFE80 | VA 0x1803AFE80 | Ghidra 函数: FlexibleGridLayoutGroup$$GetGridPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlexibleGridLayoutGroup__GetGridPos
               (FlexibleGridLayoutGroup_o *__this,int32_t idx,int32_t *col,int32_t *row,
               MethodInfo *method)

{
  *col = idx % (__this->fields).FitNumCols;
  *row = idx / (__this->fields).FitNumCols;
  return;
}

/* ==================== FlexibleGridLayoutGroup :: public void DetermineGridNav() { } | RVA 0x3AF970 | VA 0x1803AF970 | Ghidra 函数: FlexibleGridLayoutGroup$$DetermineGridNav ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlexibleGridLayoutGroup__DetermineGridNav(FlexibleGridLayoutGroup_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  int iVar5;
  System_Collections_Generic_List_long__o *__this_00;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Object_o *x;
  int64_t iVar7;
  int64_t iVar8;
  int64_t iVar9;
  int iVar10;
  int iVar11;
  int32_t index;
  int32_t index_00;
  int32_t index_01;
  
  if (DAT_183441d82 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CoolSelectable>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CoolSelectable>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CoolSelectable>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<CoolSelectable>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d82 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_long__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<CoolSelectable>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<CoolSelectable>__ctor__);
  iVar11 = 0;
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    while (iVar4 = UnityEngine_Transform__get_childCount(pUVar6,(MethodInfo *)0x0), iVar11 < iVar4)
    {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
          (pUVar6 = UnityEngine_Transform__GetChild(pUVar6,iVar11,(MethodInfo *)0x0),
          pUVar6 == (UnityEngine_Transform_o *)0x0)) ||
         (__this_01 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
         __this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803afde1;
      bVar3 = UnityEngine_GameObject__get_activeSelf(__this_01,(MethodInfo *)0x0);
      if (bVar3) {
        x = (UnityEngine_Object_o *)
            UnityEngine_Component__GetComponent<object>
                      ((UnityEngine_Component_o *)pUVar6,
                       (MethodInfo_8B6A30 *)
                       Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar3) {
          if (__this_00 == (System_Collections_Generic_List_long__o *)0x0) goto LAB_1803afde1;
          FUN_180001f30(__this_00);
        }
      }
      iVar11 = iVar11 + 1;
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1803afde1;
    }
    iVar11 = 0;
    if (__this_00 != (System_Collections_Generic_List_long__o *)0x0) goto LAB_1803afb10;
  }
LAB_1803afde1:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
LAB_1803afb10:
  if ((__this_00->fields)._size <= iVar11) {
    return;
  }
  iVar1 = (__this->fields).FitNumCols;
  iVar5 = iVar11 / iVar1;
  iVar1 = iVar11 % iVar1;
  iVar10 = iVar1 + -1;
  if ((((iVar10 < 0) || ((__this->fields).FitNumCols <= iVar10)) || (iVar5 < 0)) ||
     ((__this->fields).FitNumRows <= iVar5)) {
    iVar4 = -1;
  }
  else {
    iVar4 = iVar5 * (__this->fields).FitNumCols + iVar10;
  }
  iVar10 = iVar1 + 1;
  if (((iVar10 < 0) || ((__this->fields).FitNumCols <= iVar10)) ||
     ((iVar5 < 0 || ((__this->fields).FitNumRows <= iVar5)))) {
    index_01 = -1;
  }
  else {
    index_01 = iVar5 * (__this->fields).FitNumCols + iVar10;
  }
  iVar10 = iVar5 + -1;
  if (((iVar1 < 0) || ((__this->fields).FitNumCols <= iVar1)) ||
     ((iVar10 < 0 || ((__this->fields).FitNumRows <= iVar10)))) {
    index = -1;
    if ((-1 < iVar1) && (iVar1 < (__this->fields).FitNumCols)) goto LAB_1803afbc2;
LAB_1803afbd9:
    index_00 = -1;
  }
  else {
    index = iVar10 * (__this->fields).FitNumCols + iVar1;
LAB_1803afbc2:
    iVar5 = iVar5 + 1;
    if ((iVar5 < 0) || ((__this->fields).FitNumRows <= iVar5)) goto LAB_1803afbd9;
    index_00 = iVar5 * (__this->fields).FitNumCols + iVar1;
  }
  if ((iVar4 < 0) || ((__this_00->fields)._size <= iVar4)) {
    iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                      (__this_00,iVar11,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
    if (iVar7 == 0) goto LAB_1803afde1;
    *(undefined8 *)(iVar7 + 0x88) = 0;
    iVar8 = 0;
  }
  else {
    iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                      (__this_00,iVar11,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
    if (iVar7 == 0) goto LAB_1803afde1;
    iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                      (__this_00,iVar4,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
    *(int64_t *)(iVar7 + 0x88) = iVar8;
  }
  thunk_FUN_180331db0(iVar7 + 0x88,iVar8);
  if ((index_01 < 0) || ((__this_00->fields)._size <= index_01)) {
    iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                      (__this_00,iVar11,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
    if (iVar7 == 0) goto LAB_1803afde1;
    iVar8 = 0;
    *(undefined8 *)(iVar7 + 0x90) = 0;
  }
  else {
    iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                      (__this_00,iVar11,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
    if (iVar7 == 0) goto LAB_1803afde1;
    iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                      (__this_00,index_01,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
    *(int64_t *)(iVar7 + 0x90) = iVar8;
  }
  iVar9 = 0;
  thunk_FUN_180331db0(iVar7 + 0x90,iVar8);
  if ((index < 0) || ((__this_00->fields)._size <= index)) {
    iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                      (__this_00,iVar11,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
    if (iVar7 == 0) goto LAB_1803afde1;
    *(undefined8 *)(iVar7 + 0x78) = 0;
    iVar8 = iVar9;
  }
  else {
    iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                      (__this_00,iVar11,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
    if (iVar7 == 0) goto LAB_1803afde1;
    iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                      (__this_00,index,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
    *(int64_t *)(iVar7 + 0x78) = iVar8;
  }
  thunk_FUN_180331db0(iVar7 + 0x78,iVar8);
  if ((index_00 < 0) || ((__this_00->fields)._size <= index_00)) {
    iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                      (__this_00,iVar11,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
    if (iVar7 == 0) goto LAB_1803afde1;
    *(undefined8 *)(iVar7 + 0x80) = 0;
  }
  else {
    iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                      (__this_00,iVar11,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
    if (iVar7 == 0) goto LAB_1803afde1;
    iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                      (__this_00,index_00,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
    *(int64_t *)(iVar7 + 0x80) = iVar9;
  }
  thunk_FUN_180331db0(iVar7 + 0x80,iVar9);
  iVar11 = iVar11 + 1;
  goto LAB_1803afb10;
}

/* ==================== FlexibleGridLayoutGroup :: public override void OnChildMove(AxisEventData evData, CoolSelectable child) { } | RVA 0x3B0110 | VA 0x1803B0110 | Ghidra 函数: FlexibleGridLayoutGroup$$OnChildMove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlexibleGridLayoutGroup__OnChildMove
               (FlexibleGridLayoutGroup_o *__this,UnityEngine_EventSystems_AxisEventData_o *evData,
               CoolSelectable_o *child,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  int index;
  int32_t iVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  CoolSelectable_o *nextSelect;
  CoolSelectable_o *pCVar8;
  
  if (DAT_183441d83 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_183441d83 = '\x01';
  }
  if ((child == (CoolSelectable_o *)0x0) ||
     (pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)child,(MethodInfo *)0x0),
     pUVar6 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803b055b;
  index = UnityEngine_Transform__GetSiblingIndex(pUVar6,(MethodInfo *)0x0);
  nextSelect = (CoolSelectable_o *)0x0;
  pCVar8 = (CoolSelectable_o *)0x0;
  if (evData == (UnityEngine_EventSystems_AxisEventData_o *)0x0) goto LAB_1803b055b;
  iVar1 = (evData->fields)._moveDir_k__BackingField;
  if (iVar1 == 0) {
    nextSelect = pCVar8;
    if ((((__this->fields).FitNumRows == 1) && (1 < (__this->fields).FitNumCols)) && (0 < index)) {
      do {
        index = index + -1;
        if (index < 0) goto LAB_1803b046e;
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
            (pUVar6 = UnityEngine_Transform__GetChild(pUVar6,index,(MethodInfo *)0x0),
            pUVar6 == (UnityEngine_Transform_o *)0x0)) ||
           (pUVar7 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
           pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803b055b;
        bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7,(MethodInfo *)0x0);
      } while (!bVar4);
LAB_1803b0456:
      nextSelect = (CoolSelectable_o *)
                   UnityEngine_Component__GetComponent<object>
                             ((UnityEngine_Component_o *)pUVar6,
                              (MethodInfo_8B6A30 *)
                              Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
      (__this->fields)._lastSelectedChildIdx = index;
    }
  }
  else if (iVar1 == 1) {
    nextSelect = pCVar8;
    if ((((__this->fields).FitNumCols == 1) && (1 < (__this->fields).FitNumRows)) && (0 < index)) {
      do {
        index = index + -1;
        if (index < 0) goto LAB_1803b046e;
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
            (pUVar6 = UnityEngine_Transform__GetChild(pUVar6,index,(MethodInfo *)0x0),
            pUVar6 == (UnityEngine_Transform_o *)0x0)) ||
           (pUVar7 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
           pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803b055b;
        bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7,(MethodInfo *)0x0);
      } while (!bVar4);
      goto LAB_1803b0456;
    }
  }
  else if (iVar1 == 2) {
    nextSelect = pCVar8;
    if (((__this->fields).FitNumRows == 1) && (1 < (__this->fields).FitNumCols)) {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1803b055b;
      iVar5 = UnityEngine_Transform__get_childCount(pUVar6,(MethodInfo *)0x0);
      if (index < iVar5 + -1) {
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        while (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          index = index + 1;
          iVar5 = UnityEngine_Transform__get_childCount(pUVar6,(MethodInfo *)0x0);
          if (iVar5 <= index) goto LAB_1803b046e;
          pUVar6 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
              (pUVar6 = UnityEngine_Transform__GetChild(pUVar6,index,(MethodInfo *)0x0),
              pUVar6 == (UnityEngine_Transform_o *)0x0)) ||
             (pUVar7 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
             pUVar7 == (UnityEngine_GameObject_o *)0x0)) break;
          bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7,(MethodInfo *)0x0);
          if (bVar4) goto LAB_1803b0456;
          pUVar6 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        }
        goto LAB_1803b055b;
      }
    }
  }
  else if (((iVar1 == 3) && ((__this->fields).FitNumCols == 1)) && (1 < (__this->fields).FitNumRows)
          ) {
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1803b055b;
    iVar5 = UnityEngine_Transform__get_childCount(pUVar6,(MethodInfo *)0x0);
    nextSelect = pCVar8;
    if (index < iVar5 + -1) {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      while (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        index = index + 1;
        iVar5 = UnityEngine_Transform__get_childCount(pUVar6,(MethodInfo *)0x0);
        if (iVar5 <= index) goto LAB_1803b046e;
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
            (pUVar6 = UnityEngine_Transform__GetChild(pUVar6,index,(MethodInfo *)0x0),
            pUVar6 == (UnityEngine_Transform_o *)0x0)) ||
           (pUVar7 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
           pUVar7 == (UnityEngine_GameObject_o *)0x0)) break;
        bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7,(MethodInfo *)0x0);
        if (bVar4) goto LAB_1803b0456;
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      }
      goto LAB_1803b055b;
    }
  }
LAB_1803b046e:
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)nextSelect,(UnityEngine_Object_o *)0x0,
                     (MethodInfo *)0x0);
  if (bVar4) {
    if (nextSelect == (CoolSelectable_o *)0x0) {
LAB_1803b055b:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    (*(nextSelect->klass->vtable)._15_Select.methodPtr)
              (nextSelect,(ulonglong)(uint)(evData->fields)._moveDir_k__BackingField);
    (*(nextSelect->klass->vtable)._22_RunNavSFX.methodPtr)(nextSelect);
    pUVar2 = (__this->fields).ScrollOwner;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar4) {
      pUVar2 = (__this->fields).ScrollOwner;
      if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UIUtl__ScrollToSelection(pUVar2,nextSelect,(MethodInfo *)0x0);
    }
  }
  else {
    (*(__this->klass->vtable)._20_OnMove.methodPtr)
              (__this,evData,(__this->klass->vtable)._20_OnMove.method);
  }
  return;
}

/* ==================== FlexibleGridLayoutGroup :: public void .ctor() { } | RVA 0x3B1460 | VA 0x1803B1460 | Ghidra 函数: FlexibleGridLayoutGroup$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlexibleGridLayoutGroup___ctor(FlexibleGridLayoutGroup_o *__this,MethodInfo *method)

{
  CoolSelectable_o *pCVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  UnityEngine_UI_CoolNav_o *pUVar9;
  UnityEngine_UI_CoolNav_o UStack_38;
  
  (__this->fields).FitWidthPct = 1.0;
  (__this->fields).FitHeightPct = 1.0;
  (__this->fields).ExpandMode = 2;
  (__this->fields)._lastSelectedChildIdx = -0x80000000;
  (__this->fields)._reservedSpaces = -0x80000000;
  (__this->fields).super.IsSelectable = true;
  pUVar9 = UnityEngine_UI_CoolNav__get_defaultNavigation(&UStack_38,(MethodInfo *)0x0);
  uVar2 = *(undefined4 *)&(pUVar9->fields).field_0x4;
  uVar3 = *(undefined4 *)&(pUVar9->fields)._selectOnUp;
  uVar4 = *(undefined4 *)((longlong)&(pUVar9->fields)._selectOnUp + 4);
  uVar5 = *(undefined4 *)&(pUVar9->fields)._selectOnDown;
  uVar6 = *(undefined4 *)((longlong)&(pUVar9->fields)._selectOnDown + 4);
  uVar7 = *(undefined4 *)&(pUVar9->fields)._selectOnLeft;
  uVar8 = *(undefined4 *)((longlong)&(pUVar9->fields)._selectOnLeft + 4);
  pCVar1 = (pUVar9->fields)._selectOnRight;
  (__this->fields).super.Nav.fields._mode = (pUVar9->fields)._mode;
  *(undefined4 *)&(__this->fields).super.Nav.fields.field_0x4 = uVar2;
  *(undefined4 *)&(__this->fields).super.Nav.fields._selectOnUp = uVar3;
  *(undefined4 *)((longlong)&(__this->fields).super.Nav.fields._selectOnUp + 4) = uVar4;
  *(undefined4 *)&(__this->fields).super.Nav.fields._selectOnDown = uVar5;
  *(undefined4 *)((longlong)&(__this->fields).super.Nav.fields._selectOnDown + 4) = uVar6;
  *(undefined4 *)&(__this->fields).super.Nav.fields._selectOnLeft = uVar7;
  *(undefined4 *)((longlong)&(__this->fields).super.Nav.fields._selectOnLeft + 4) = uVar8;
  (__this->fields).super.Nav.fields._selectOnRight = pCVar1;
  thunk_FUN_180331db0(&(__this->fields).super.Nav.fields._selectOnUp);
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== FlexibleGridLayoutGroup.<_ReserveSpaces>d__24 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== FlexibleGridLayoutGroup.<_ReserveSpaces>d__24 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== FlexibleGridLayoutGroup.<_ReserveSpaces>d__24 :: private bool MoveNext() { } | RVA 0x4A3FC0 | VA 0x1804A3FC0 | Ghidra 函数: FlexibleGridLayoutGroup.<_ReserveSpaces>d__24$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FlexibleGridLayoutGroup_<_ReserveSpaces>d__24__MoveNext
               (FlexibleGridLayoutGroup___ReserveSpaces_d__24_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  FlexibleGridLayoutGroup_o *pFVar4;
  UnityEngine_RectTransform_o *pUVar5;
  UnityEngine_UI_GridLayoutGroup_o *pUVar6;
  UnityEngine_RectOffset_o *pUVar7;
  UnityEngine_UI_ScrollRect_o *pUVar8;
  code *pcVar9;
  float fVar10;
  bool bVar11;
  undefined uVar12;
  int32_t iVar13;
  int32_t iVar14;
  UnityEngine_Rect_o *pUVar15;
  UnityEngine_Vector2_o UVar16;
  int iVar17;
  double dVar18;
  UnityEngine_Vector2_o value;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Rect_o aUStack_58 [5];
  
  if (DAT_183442282 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442282 = '\x01';
  }
  iVar17 = (__this->fields).__1__state;
  pFVar4 = (__this->fields).__4__this;
  if ((iVar17 == 0) || (iVar17 == 1)) {
    (__this->fields).__1__state = -1;
    if (pFVar4 == (FlexibleGridLayoutGroup_o *)0x0) goto LAB_1804a437c;
    pUVar5 = (pFVar4->fields).RectXfm;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar11 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (!bVar11) {
      pUVar5 = (pFVar4->fields).RectXfm;
      if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a437c;
      pUVar15 = UnityEngine_RectTransform__get_rect(aUStack_58,pUVar5,(MethodInfo *)0x0);
      if ((0.0 < (pUVar15->fields).m_Height) && ((pFVar4->fields)._isInitialized != false)) {
        if (((pFVar4->fields)._reservedSpaces != (__this->fields).newCapacity |
            (__this->fields).force) != 0) {
          (pFVar4->fields)._reservedSpaces = (__this->fields).newCapacity;
          if ((pFVar4->fields).ExpandMode == 0) {
            pUVar5 = (pFVar4->fields).RectXfm;
            if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) {
LAB_1804a437c:
              FUN_1802b5710();
              pcVar9 = (code *)swi(3);
              uVar12 = (*pcVar9)();
              return (bool)uVar12;
            }
            pUVar15 = UnityEngine_RectTransform__get_rect(aUStack_58,pUVar5,(MethodInfo *)0x0);
            fVar10 = (pUVar15->fields).m_Width;
            pUVar6 = (pFVar4->fields).TgtGrp;
            if (pUVar6 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_1804a437c;
            iVar17 = (__this->fields).newCapacity;
            iVar3 = (__this->fields).newCapacity;
            fVar1 = (pUVar6->fields).m_Spacing.fields.x;
            fVar2 = (float)(pUVar6->fields).m_Constraint;
            pUVar5 = (pFVar4->fields).RectXfm;
            if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a437c;
            UVar16 = UnityEngine_RectTransform__get_offsetMax(pUVar5,(MethodInfo *)0x0);
            pUVar5 = (pFVar4->fields).RectXfm;
            fStackX_8 = UVar16.fields.x;
            fStackX_c = UVar16.fields.y;
            UVar16.fields.x =
                 fStackX_8 + (((float)(iVar17 + -1) * fVar2 + (float)iVar3 * fVar1) - fVar10);
            if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a437c;
            UVar16.fields.y = fStackX_c;
            UnityEngine_RectTransform__set_offsetMax(pUVar5,UVar16,(MethodInfo *)0x0);
            (pFVar4->fields).FitNumCols = (__this->fields).newCapacity;
          }
          else if ((pFVar4->fields).ExpandMode == 1) {
            pUVar5 = (pFVar4->fields).RectXfm;
            if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a437c;
            pUVar15 = UnityEngine_RectTransform__get_rect(aUStack_58,pUVar5,(MethodInfo *)0x0);
            fVar10 = (pUVar15->fields).m_Height;
            iVar17 = (__this->fields).newCapacity;
            iVar3 = (pFVar4->fields).FitNumCols;
            if (DAT_183441d8d == '\0') {
              FUN_1802b54c0(&System_Math_TypeInfo);
              DAT_183441d8d = '\x01';
            }
            if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            dVar18 = (double)FUN_18034a5b0((double)((float)iVar17 / (float)iVar3));
            pUVar6 = (pFVar4->fields).TgtGrp;
            iVar17 = (int)dVar18;
            if (pUVar6 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_1804a437c;
            pUVar7 = (pUVar6->fields).super.m_Padding;
            fVar1 = (pUVar6->fields).m_Spacing.fields.y;
            fVar2 = (float)(pUVar6->fields).m_ConstraintCount;
            if (pUVar7 == (UnityEngine_RectOffset_o *)0x0) goto LAB_1804a437c;
            iVar13 = UnityEngine_RectOffset__get_top(pUVar7,(MethodInfo *)0x0);
            pUVar6 = (pFVar4->fields).TgtGrp;
            if ((pUVar6 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) ||
               (pUVar7 = (pUVar6->fields).super.m_Padding, pUVar7 == (UnityEngine_RectOffset_o *)0x0
               )) goto LAB_1804a437c;
            iVar14 = UnityEngine_RectOffset__get_bottom(pUVar7,(MethodInfo *)0x0);
            pUVar5 = (pFVar4->fields).RectXfm;
            if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a437c;
            UVar16 = UnityEngine_RectTransform__get_offsetMin(pUVar5,(MethodInfo *)0x0);
            pUVar5 = (pFVar4->fields).RectXfm;
            fStackX_c = UVar16.fields.y;
            if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a437c;
            fStackX_8 = UVar16.fields.x;
            value.fields.y =
                 fStackX_c -
                 (((float)iVar14 +
                  (float)(iVar17 + -1) * fVar2 + (float)iVar17 * fVar1 + (float)iVar13) - fVar10);
            value.fields.x = fStackX_8;
            UnityEngine_RectTransform__set_offsetMin(pUVar5,value,(MethodInfo *)0x0);
            (pFVar4->fields).FitNumRows = iVar17;
            pUVar8 = (pFVar4->fields).ScrollOwner;
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar11 = UnityEngine_Object__op_Inequality
                               ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0,
                                (MethodInfo *)0x0);
            if (bVar11) {
              pUVar8 = (pFVar4->fields).ScrollOwner;
              if (pUVar8 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_1804a437c;
              UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2
                        (pUVar8,1.0,(MethodInfo *)0x0);
            }
          }
        }
        goto LAB_1804a433c;
      }
    }
    (__this->fields).__2__current = -INFINITY;
    bVar11 = true;
    (__this->fields).__1__state = 1;
  }
  else {
LAB_1804a433c:
    bVar11 = false;
  }
  return bVar11;
}

/* ==================== FlexibleGridLayoutGroup.<_ReserveSpaces>d__24 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== FlexibleGridLayoutGroup.<_ReserveSpaces>d__24 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A4390 | VA 0x1804A4390 | Ghidra 函数: FlexibleGridLayoutGroup.<_ReserveSpaces>d__24$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlexibleGridLayoutGroup_<_ReserveSpaces>d__24__System_Collections_IEnumerator_Reset
               (FlexibleGridLayoutGroup___ReserveSpaces_d__24_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_FlexibleGridLayoutGroup_<_ReserveSpaces>d__24_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FlexibleGridLayoutGroup.<_ReserveSpaces>d__24 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== FlexibleGridLayoutGroup.<_WaitToRefreshDimensions>d__15 :: private bool MoveNext() { } | RVA 0x4A7B40 | VA 0x1804A7B40 | Ghidra 函数: FlexibleGridLayoutGroup.<_WaitToRefreshDimensions>d__15$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FlexibleGridLayoutGroup_<_WaitToRefreshDimensions>d__15__MoveNext
               (FlexibleGridLayoutGroup___WaitToRefreshDimensions_d__15_o *__this,MethodInfo *method
               )

{
  int iVar1;
  FlexibleGridLayoutGroup_o *__this_00;
  UnityEngine_RectTransform_o *__this_01;
  FlexibleGridLayoutGroup_o *pFVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  UnityEngine_Rect_o *pUVar6;
  UnityEngine_Rect_o UStack_18;
  
  if (DAT_183442283 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442283 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if ((iVar1 == 0) || (iVar1 == 1)) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (FlexibleGridLayoutGroup_o *)0x0) ||
       (__this_01 = (__this_00->fields).RectXfm, __this_01 == (UnityEngine_RectTransform_o *)0x0))
    goto LAB_1804a7cc2;
    pUVar6 = UnityEngine_RectTransform__get_rect(&UStack_18,__this_01,(MethodInfo *)0x0);
    if ((pUVar6->fields).m_Width <= 0.0) {
LAB_1804a7ca2:
      (__this->fields).__2__current = -INFINITY;
      (__this->fields).__1__state = 1;
      return true;
    }
    pFVar2 = (__this_00->fields)._parentGrp;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pFVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar4) {
      pFVar2 = (__this_00->fields)._parentGrp;
      if (pFVar2 == (FlexibleGridLayoutGroup_o *)0x0) goto LAB_1804a7cc2;
      if ((pFVar2->fields)._isInitialized == false) goto LAB_1804a7ca2;
    }
    pFVar2 = (__this_00->fields)._parentGrp;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pFVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar4) {
      (__this->fields).__2__current = -INFINITY;
      (__this->fields).__1__state = 2;
      return true;
    }
  }
  else {
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  if (__this_00 != (FlexibleGridLayoutGroup_o *)0x0) {
    FlexibleGridLayoutGroup__RefreshDimensions(__this_00,(MethodInfo *)0x0);
    if (0 < (__this_00->fields)._reservedSpaces) {
      FlexibleGridLayoutGroup__ReserveSpaces
                (__this_00,(__this_00->fields)._reservedSpaces,true,(MethodInfo *)0x0);
    }
    return false;
  }
LAB_1804a7cc2:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== FlexibleGridLayoutGroup.<_WaitToRefreshDimensions>d__15 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A7CD0 | VA 0x1804A7CD0 | Ghidra 函数: FlexibleGridLayoutGroup.<_WaitToRefreshDimensions>d__15$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlexibleGridLayoutGroup_<_WaitToRefreshDimensions>d__15__System_Collections_IEnumerator_Reset
               (FlexibleGridLayoutGroup___WaitToRefreshDimensions_d__15_o *__this,MethodInfo *method
               )

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_FlexibleGridLayoutGroup_<_WaitToRefreshDimensions>d__15_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
