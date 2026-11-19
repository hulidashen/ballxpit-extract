/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ManualCanvasScaler :: private void Awake() { } | RVA 0x55FDE0 | VA 0x18055FDE0 | Ghidra 函数: ManualCanvasScaler$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ManualCanvasScaler__Awake(ManualCanvasScaler_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_1834427f2 == '\0') {
    FUN_1802b54c0(&Method_ManualCanvasScaler_OnResolutionChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834427f2 = '\x01';
  }
  ManualCanvasScaler__OnResolutionChanged(__this,(MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)Method_ManualCanvasScaler_OnResolutionChanged__,(MethodInfo *)0x0);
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

/* ==================== ManualCanvasScaler :: private void OnDestroy() { } | RVA 0x55FF30 | VA 0x18055FF30 | Ghidra 函数: ManualCanvasScaler$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ManualCanvasScaler__OnDestroy(ManualCanvasScaler_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_1834427f3 == '\0') {
    FUN_1802b54c0(&Method_ManualCanvasScaler_OnResolutionChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834427f3 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)Method_ManualCanvasScaler_OnResolutionChanged__,(MethodInfo *)0x0);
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

/* ==================== ManualCanvasScaler :: private void OnResolutionChanged() { } | RVA 0x560080 | VA 0x180560080 | Ghidra 函数: ManualCanvasScaler$$OnResolutionChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ManualCanvasScaler__OnResolutionChanged(ManualCanvasScaler_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_UI_CanvasScaler_o *__this_00;
  UnityEngine_Canvas_o *__this_01;
  code *pcVar2;
  int32_t iVar3;
  int iVar4;
  
  if (DAT_1834427f4 == '\0') {
    FUN_1802b54c0();
    DAT_1834427f4 = '\x01';
  }
  __this_00 = (__this->fields).Scaler;
  iVar3 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  iVar4 = iVar3 / (__this->fields).TgtResolution;
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  if (__this_00 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
    UnityEngine_UI_CanvasScaler__set_scaleFactor(__this_00,(float)iVar4,(MethodInfo *)0x0);
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pfVar1 = &PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio;
    if (*pfVar1 <= 0.42 && *pfVar1 != 0.42) {
      iVar3 = SceneMgr__GetCurScene((MethodInfo *)0x0);
      if (iVar3 == 3) {
        __this_01 = (__this->fields).Cvs;
        if (__this_01 == (UnityEngine_Canvas_o *)0x0) goto LAB_18056013d;
        UnityEngine_Canvas__set_planeDistance(__this_01,1.0,(MethodInfo *)0x0);
      }
    }
    return;
  }
LAB_18056013d:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== ManualCanvasScaler :: public void RefreshResolution() { } | RVA 0x5601D0 | VA 0x1805601D0 | Ghidra 函数: ManualCanvasScaler$$RefreshResolution ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ManualCanvasScaler__RefreshResolution(ManualCanvasScaler_o *__this,MethodInfo *method)

{
  ManualCanvasScaler__OnResolutionChanged(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ManualCanvasScaler :: private void OnValidate() { } | RVA 0x560150 | VA 0x180560150 | Ghidra 函数: ManualCanvasScaler$$OnValidate ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ManualCanvasScaler__OnValidate(ManualCanvasScaler_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_UI_CanvasScaler_o *pUVar4;
  UnityEngine_Canvas_o *pUVar5;
  uint uVar6;
  
  if (DAT_1834427f5 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CanvasScaler>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Canvas>__);
    DAT_1834427f5 = '\x01';
  }
  pUVar4 = (UnityEngine_UI_CanvasScaler_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CanvasScaler>__
                     );
  (__this->fields).Scaler = pUVar4;
  thunk_FUN_180331db0(&(__this->fields).Scaler,pUVar4);
  pUVar5 = (UnityEngine_Canvas_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Canvas>__);
  (__this->fields).Cvs = pUVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields).Cvs >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== ManualCanvasScaler :: public void .ctor() { } | RVA 0x5601E0 | VA 0x1805601E0 | Ghidra 函数: ManualCanvasScaler$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ManualCanvasScaler___ctor(ManualCanvasScaler_o *__this,MethodInfo *method)

{
  (__this->fields).TgtResolution = 0x2d0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
