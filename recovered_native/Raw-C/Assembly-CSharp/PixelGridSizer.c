/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PixelGridSizer :: private void Reset() { } | RVA 0x573560 | VA 0x180573560 | Ghidra 函数: PixelGridSizer$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PixelGridSizer__Reset(PixelGridSizer_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  UnityEngine_UI_GridLayoutGroup_o *pUVar3;
  
  if (DAT_183442848 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<GridLayoutGroup>__);
    DAT_183442848 = '\x01';
  }
  pUVar3 = (UnityEngine_UI_GridLayoutGroup_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<GridLayoutGroup>__);
  (__this->fields).TgtGrp = pUVar3;
  thunk_FUN_180331db0(&(__this->fields).TgtGrp,pUVar3);
  pUVar3 = (__this->fields).TgtGrp;
  if (pUVar3 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
    fVar1 = (pUVar3->fields).m_Spacing.fields.y;
    (__this->fields).DefaultSize.fields.x = (pUVar3->fields).m_Spacing.fields.x;
    (__this->fields).DefaultSize.fields.y = fVar1;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PixelGridSizer :: private void Start() { } | RVA 0x5735D0 | VA 0x1805735D0 | Ghidra 函数: PixelGridSizer$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PixelGridSizer__Start(PixelGridSizer_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_UI_GridLayoutGroup_o *__this_00;
  code *pcVar4;
  UnityEngine_Vector2_o UVar5;
  System_Action_o *__this_01;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183442849 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_PixelGridSizer_OnResolutionChanged__);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442849 = '\x01';
  }
  __this_00 = (__this->fields).TgtGrp;
  UVar5 = VizUtl__GetPixelPerfectSize
                    ((__this->fields).DefaultSize.fields,(__this->fields).TgtPct,(MethodInfo *)0x0);
  fStackX_8 = UVar5.fields.x;
  fStackX_c = UVar5.fields.y;
  if (__this_00 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  UVar5.fields.y = fStackX_c + (__this->fields).ExtraMargin.fields.y;
  UVar5.fields.x = fStackX_8 + (__this->fields).ExtraMargin.fields.x;
  UnityEngine_UI_GridLayoutGroup__set_cellSize(__this_00,UVar5,(MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar6 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  __this_01 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_01,(Il2CppObject *)__this,(intptr_t)Method_PixelGridSizer_OnResolutionChanged__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_01,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar7;
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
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

/* ==================== PixelGridSizer :: private void OnDestroy() { } | RVA 0x573390 | VA 0x180573390 | Ghidra 函数: PixelGridSizer$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PixelGridSizer__OnDestroy(PixelGridSizer_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_18344284a == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_PixelGridSizer_OnResolutionChanged__);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344284a = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_PixelGridSizer_OnResolutionChanged__,
             (MethodInfo *)0x0);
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

/* ==================== PixelGridSizer :: private void OnResolutionChanged() { } | RVA 0x5734E0 | VA 0x1805734E0 | Ghidra 函数: PixelGridSizer$$Resize__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PixelGridSizer__Resize__ICF2(PixelGridSizer_o *__this,MethodInfo *method)

{
  UnityEngine_UI_GridLayoutGroup_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_o UVar2;
  float fStackX_8;
  float fStackX_c;
  
  __this_00 = (__this->fields).TgtGrp;
  UVar2 = VizUtl__GetPixelPerfectSize
                    ((__this->fields).DefaultSize.fields,(__this->fields).TgtPct,(MethodInfo *)0x0);
  fStackX_8 = UVar2.fields.x;
  fStackX_c = UVar2.fields.y;
  if (__this_00 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
    UVar2.fields.y = fStackX_c + (__this->fields).ExtraMargin.fields.y;
    UVar2.fields.x = fStackX_8 + (__this->fields).ExtraMargin.fields.x;
    UnityEngine_UI_GridLayoutGroup__set_cellSize(__this_00,UVar2,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PixelGridSizer :: public void .ctor() { } | RVA 0x573780 | VA 0x180573780 | Ghidra 函数: PixelGridSizer$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PixelGridSizer___ctor__ICF2(PixelGridSizer_o *__this,MethodInfo *method)

{
  (__this->fields).TgtPct = 0.67;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
