/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== UIPoolMgr :: private void Awake() { } | RVA 0x586810 | VA 0x180586810 | Ghidra 函数: UIPoolMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPoolMgr__Awake(UIPoolMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_1834428c4 == '\0') {
    FUN_1802b54c0(&UIPoolMgr_TypeInfo);
    DAT_1834428c4 = '\x01';
  }
  UIPoolMgr_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)UIPoolMgr_TypeInfo->static_fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== UIPoolMgr :: private void Start() { } | RVA 0x586A40 | VA 0x180586A40 | Ghidra 函数: UIPoolMgr$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPoolMgr__Start(UIPoolMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  SceneMgr_o *pSVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_1834428c5 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&Method_UIPoolMgr_OnSceneAboutToChange__);
    DAT_1834428c5 = '\x01';
  }
  pSVar4 = SceneMgr_TypeInfo->static_fields->I;
  if (pSVar4 == (SceneMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pSVar4->fields).OnSceneAboutToChange;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_UIPoolMgr_OnSceneAboutToChange__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pSVar4->fields).OnSceneAboutToChange = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    (pSVar4->fields).OnSceneAboutToChange = pDVar7;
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
    uVar8 = (uint)((ulonglong)&(pSVar4->fields).OnSceneAboutToChange >> 0xc);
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

/* ==================== UIPoolMgr :: private void OnSceneAboutToChange() { } | RVA 0x586920 | VA 0x180586920 | Ghidra 函数: UIPoolMgr$$OnSceneAboutToChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPoolMgr__OnSceneAboutToChange(UIPoolMgr_o *__this,MethodInfo *method)

{
  SerializedObjectPool_T__o *pSVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  
  if (DAT_1834428c6 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<StatPropDisplayItem>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<StatDisplayItem>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<UISpacer>_DisableAllAndSetParent__);
    DAT_1834428c6 = '\x01';
  }
  pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).StatDisplayPool;
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
    SerializedObjectPool<object>__DisableAllAndSetParent
              (pSVar1,pUVar3,
               (MethodInfo_BEA9E0 *)
               Method_SerializedObjectPool<StatDisplayItem>_DisableAllAndSetParent__);
    pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).StatDisplayNoChangePool;
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
      SerializedObjectPool<object>__DisableAllAndSetParent
                (pSVar1,pUVar3,
                 (MethodInfo_BEA9E0 *)
                 Method_SerializedObjectPool<StatDisplayItem>_DisableAllAndSetParent__);
      pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).StatPropPool;
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableAllAndSetParent
                  (pSVar1,pUVar3,
                   (MethodInfo_BEA9E0 *)
                   Method_SerializedObjectPool<StatPropDisplayItem>_DisableAllAndSetParent__);
        pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).StatPropNoChangePool;
        pUVar3 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
          SerializedObjectPool<object>__DisableAllAndSetParent
                    (pSVar1,pUVar3,
                     (MethodInfo_BEA9E0 *)
                     Method_SerializedObjectPool<StatPropDisplayItem>_DisableAllAndSetParent__);
          pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).SpacerPool;
          pUVar3 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
            SerializedObjectPool<object>__DisableAllAndSetParent
                      (pSVar1,pUVar3,
                       (MethodInfo_BEA9E0 *)
                       Method_SerializedObjectPool<UISpacer>_DisableAllAndSetParent__);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UIPoolMgr :: public UISpacer CreateSpacer(float height, Transform parent) { } | RVA 0x586870 | VA 0x180586870 | Ghidra 函数: UIPoolMgr$$CreateSpacer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISpacer_o *
UIPoolMgr__CreateSpacer
          (UIPoolMgr_o *__this,float height,UnityEngine_Transform_o *parent,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  UnityEngine_RectTransform_o *__this_01;
  code *pcVar1;
  UISpacer_o *pUVar2;
  UnityEngine_Transform_o *__this_02;
  
  if (DAT_1834428c7 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<UISpacer>_Get__);
    DAT_1834428c7 = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).SpacerPool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    pUVar2 = (UISpacer_o *)
             SerializedObjectPool<object>__Get
                       (__this_00,parent,
                        (MethodInfo_BEB120 *)Method_SerializedObjectPool<UISpacer>_Get__);
    if (pUVar2 != (UISpacer_o *)0x0) {
      __this_02 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
      if (__this_02 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__SetAsLastSibling(__this_02,(MethodInfo *)0x0);
        __this_01 = (pUVar2->fields).Xfm;
        if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
          UnityEngine_RectTransform__set_sizeDelta
                    (__this_01,(UnityEngine_Vector2_o)((ulonglong)(uint)height << 0x20),
                     (MethodInfo *)0x0);
          return pUVar2;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UISpacer_o *)(*pcVar1)();
  return pUVar2;
}

/* ==================== UIPoolMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
