/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== TrailVFX :: public void Init() { } | RVA 0x3F1060 | VA 0x1803F1060 | Ghidra 函数: TrailVFX$$Init ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrailVFX__Init(TrailVFX_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TimeMgr_o *pTVar4;
  UnityEngine_TrailRenderer_o *__this_00;
  code *pcVar5;
  System_Action_o *__this_01;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_183441e4e == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&Method_TrailVFX_OnGameSpeedChanged__);
    DAT_183441e4e = '\x01';
  }
  if (DAT_183441e52 == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441e52 = '\x01';
  }
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar4 != (TimeMgr_o *)0x0) {
    if (0.0 < (pTVar4->fields)._gameSpeed) {
      __this_00 = (__this->fields).Trail;
      if (__this_00 == (UnityEngine_TrailRenderer_o *)0x0) goto LAB_1803f11c1;
      UnityEngine_TrailRenderer__set_time
                (__this_00,(__this->fields).DefaultTrailTime / (pTVar4->fields)._gameSpeed,
                 (MethodInfo *)0x0);
    }
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar4 != (TimeMgr_o *)0x0) {
      pDVar6 = (pTVar4->fields).OnGameSpeedChanged;
      __this_01 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (__this_01,(Il2CppObject *)__this,(intptr_t)Method_TrailVFX_OnGameSpeedChanged__,
                 (MethodInfo *)0x0);
      pDVar6 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_01,
                          (MethodInfo *)0x0);
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pTVar4->fields).OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
        (pTVar4->fields).OnGameSpeedChanged = pDVar7;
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
        uVar8 = (uint)((ulonglong)&(pTVar4->fields).OnGameSpeedChanged >> 0xc);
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
  }
LAB_1803f11c1:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== TrailVFX :: public void OnAboutToRemove() { } | RVA 0x3F11E0 | VA 0x1803F11E0 | Ghidra 函数: TrailVFX$$OnAboutToRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrailVFX__OnAboutToRemove(TrailVFX_o *__this,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  
  if (DAT_183441e4f == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&Method_TrailVFX_OnGameSpeedChanged__);
    DAT_183441e4f = '\x01';
  }
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar1 == (TimeMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    pDVar4 = (pTVar1->fields).OnGameSpeedChanged;
    __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_TrailVFX_OnGameSpeedChanged__,
               (MethodInfo *)0x0);
    pDVar4 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar4,(System_Delegate_o *)__this_00,(MethodInfo *)0x0
                       );
    if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pTVar1->fields).OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar5 = pDVar4;
      }
      if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pTVar1->fields).OnGameSpeedChanged = pDVar5;
      pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar5 = pDVar4;
      }
      if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pTVar1->fields).OnGameSpeedChanged);
  }
  return;
}

/* ==================== TrailVFX :: public void WaitAndRemove() { } | RVA 0x3F13D0 | VA 0x1803F13D0 | Ghidra 函数: TrailVFX$$WaitAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrailVFX__WaitAndRemove(TrailVFX_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  Il2CppObject *msg;
  
  if (DAT_183441e50 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e50 = '\x01';
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__SetParent__ICF2
              (__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
    if (DAT_183441e51 == '\0') {
      FUN_1802b54c0(&TrailVFX_<_WaitAndRemove>d__6_TypeInfo);
      DAT_183441e51 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(TrailVFX_<_WaitAndRemove>d__6_TypeInfo);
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
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== TrailVFX :: private IEnumerator<float> _WaitAndRemove() { } | RVA 0x3F14A0 | VA 0x1803F14A0 | Ghidra 函数: TrailVFX$$_WaitAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
TrailVFX___WaitAndRemove(TrailVFX_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e51 == '\0') {
    FUN_1802b54c0(&TrailVFX_<_WaitAndRemove>d__6_TypeInfo);
    DAT_183441e51 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(TrailVFX_<_WaitAndRemove>d__6_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== TrailVFX :: private void OnGameSpeedChanged() { } | RVA 0x3F1350 | VA 0x1803F1350 | Ghidra 函数: TrailVFX$$OnGameSpeedChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrailVFX__OnGameSpeedChanged(TrailVFX_o *__this,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  UnityEngine_TrailRenderer_o *__this_00;
  code *pcVar2;
  
  if (DAT_183441e52 == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441e52 = '\x01';
  }
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar1 != (TimeMgr_o *)0x0) {
    if ((pTVar1->fields)._gameSpeed <= 0.0) {
      return;
    }
    __this_00 = (__this->fields).Trail;
    if (__this_00 != (UnityEngine_TrailRenderer_o *)0x0) {
      UnityEngine_TrailRenderer__set_time
                (__this_00,(__this->fields).DefaultTrailTime / (pTVar1->fields)._gameSpeed,
                 (MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== TrailVFX :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== TrailVFX.<_WaitAndRemove>d__6 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== TrailVFX.<_WaitAndRemove>d__6 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== TrailVFX.<_WaitAndRemove>d__6 :: private bool MoveNext() { } | RVA 0x3F39A0 | VA 0x1803F39A0 | Ghidra 函数: TrailVFX.<_WaitAndRemove>d__6$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TrailVFX_<_WaitAndRemove>d__6__MoveNext
               (TrailVFX___WaitAndRemove_d__6_o *__this,MethodInfo *method)

{
  int iVar1;
  TrailVFX_o *vfx;
  UnityEngine_TrailRenderer_o *__this_00;
  FXMgr_o *__this_01;
  code *pcVar2;
  undefined uVar3;
  float fVar4;
  
  if (DAT_183441e53 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e53 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  vfx = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((vfx != (TrailVFX_o *)0x0) &&
       (__this_00 = (vfx->fields).Trail, __this_00 != (UnityEngine_TrailRenderer_o *)0x0)) {
      fVar4 = UnityEngine_TrailRenderer__get_time(__this_00,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar4 = MEC_Timing__WaitForSeconds(fVar4,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar4;
      (__this->fields).__1__state = 1;
      return true;
    }
LAB_1803f3a6e:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    __this_01 = FXMgr_TypeInfo->static_fields->I;
    if (__this_01 == (FXMgr_o *)0x0) goto LAB_1803f3a6e;
    FXMgr__RemoveTrailVFX(__this_01,vfx,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== TrailVFX.<_WaitAndRemove>d__6 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== TrailVFX.<_WaitAndRemove>d__6 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3F3A80 | VA 0x1803F3A80 | Ghidra 函数: TrailVFX.<_WaitAndRemove>d__6$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrailVFX_<_WaitAndRemove>d__6__System_Collections_IEnumerator_Reset
               (TrailVFX___WaitAndRemove_d__6_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_TrailVFX_<_WaitAndRemove>d__6_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== TrailVFX.<_WaitAndRemove>d__6 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
