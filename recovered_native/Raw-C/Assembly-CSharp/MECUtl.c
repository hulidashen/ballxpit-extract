/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== MECUtl :: public static float WaitUntilDone(IEnumerator<float> routine, Segment tgtSegment = 0) { } | RVA 0x3B23A0 | VA 0x1803B23A0 | Ghidra 函数: MECUtl$$WaitUntilDone ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float MECUtl__WaitUntilDone
                (System_Collections_Generic_IEnumerator_float__o *routine,int32_t tgtSegment,
                MethodInfo *method)

{
  MEC_CoroutineHandle_o otherCoroutine;
  float fVar1;
  
  if (DAT_183441ce4 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441ce4 = '\x01';
  }
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  otherCoroutine = MEC_Timing__RunCoroutine(routine,tgtSegment,(MethodInfo *)0x0);
  fVar1 = MEC_Timing__WaitUntilDone(otherCoroutine,(MethodInfo *)0x0);
  return fVar1;
}

/* ==================== MECUtl :: public static CoroutineHandle RunEmulateUpdate(Action func, MonoBehaviour scr, Segment seg = 0) { } | RVA 0x3B22A0 | VA 0x1803B22A0 | Ghidra 函数: MECUtl$$RunEmulateUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MEC_CoroutineHandle_o
MECUtl__RunEmulateUpdate
          (System_Action_o *func,UnityEngine_MonoBehaviour_o *scr,int32_t seg,MethodInfo *method)

{
  MEC_CoroutineHandle_Fields MVar1;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441ce5 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441ce5 = '\x01';
  }
  coroutine = MECUtl__EmulateUpdate(func,scr,(MethodInfo *)0x0);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar1._id = (int32_t)MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar1._id;
}

/* ==================== MECUtl :: public static void RunEmulateUpdate(Action func, MonoBehaviour scr, ref CoroutineHandle handle, Segment seg = 0) { } | RVA 0x3B2310 | VA 0x1803B2310 | Ghidra 函数: MECUtl$$RunEmulateUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MECUtl__RunEmulateUpdate
               (System_Action_o *func,UnityEngine_MonoBehaviour_o *scr,MEC_CoroutineHandle_o *handle
               ,int32_t seg,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441ce6 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441ce6 = '\x01';
  }
  MVar1 = (MEC_CoroutineHandle_o)(handle->fields)._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  coroutine = MECUtl__EmulateUpdate(func,scr,(MethodInfo *)0x0);
  MVar1 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (handle->fields)._id = (int32_t)MVar1;
  return;
}

/* ==================== MECUtl :: public static IEnumerator<float> EmulateUpdate(Action func, MonoBehaviour scr) { } | RVA 0x3B2210 | VA 0x1803B2210 | Ghidra 函数: MECUtl$$EmulateUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
MECUtl__EmulateUpdate(System_Action_o *func,UnityEngine_MonoBehaviour_o *scr,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441ce7 == '\0') {
    FUN_1802b54c0(&MECUtl_<EmulateUpdate>d__3_TypeInfo);
    DAT_183441ce7 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(MECUtl_<EmulateUpdate>d__3_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)func;
  thunk_FUN_180331db0(msg + 2,func);
  msg[1].monitor = scr;
  thunk_FUN_180331db0(&msg[1].monitor,scr);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== MECUtl.<EmulateUpdate>d__3 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== MECUtl.<EmulateUpdate>d__3 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== MECUtl.<EmulateUpdate>d__3 :: private bool MoveNext() { } | RVA 0x3BDB10 | VA 0x1803BDB10 | Ghidra 函数: MECUtl.<EmulateUpdate>d__3$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MECUtl_<EmulateUpdate>d__3__MoveNext(MECUtl__EmulateUpdate_d__3_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_MonoBehaviour_o *pUVar2;
  System_Action_o *pSVar3;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  
  if (DAT_183441ce8 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441ce8 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__2__current = -INFINITY;
    (__this->fields).__1__state = 1;
    return true;
  }
  if ((iVar1 != 1) && (iVar1 != 2)) {
    return false;
  }
  pUVar2 = (__this->fields).scr;
  (__this->fields).__1__state = -1;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar2,(MethodInfo *)0x0);
  if (!bVar5) {
    return false;
  }
  pUVar2 = (__this->fields).scr;
  if (pUVar2 != (UnityEngine_MonoBehaviour_o *)0x0) {
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar5) {
      return false;
    }
    pUVar2 = (__this->fields).scr;
    if ((pUVar2 != (UnityEngine_MonoBehaviour_o *)0x0) &&
       (__this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
       __this_00 != (UnityEngine_GameObject_o *)0x0)) {
      bVar5 = UnityEngine_GameObject__get_activeInHierarchy(__this_00,(MethodInfo *)0x0);
      if (bVar5) {
        pUVar2 = (__this->fields).scr;
        if (pUVar2 == (UnityEngine_MonoBehaviour_o *)0x0) goto LAB_1803bdc56;
        bVar5 = UnityEngine_Behaviour__get_enabled
                          ((UnityEngine_Behaviour_o *)pUVar2,(MethodInfo *)0x0);
        if (bVar5) {
          pSVar3 = (__this->fields).func;
          if (pSVar3 == (System_Action_o *)0x0) goto LAB_1803bdc56;
          (*(code *)(pSVar3->fields).super.super.invoke_impl)
                    ((pSVar3->fields).super.super.method_code,(pSVar3->fields).super.super.method);
        }
      }
      (__this->fields).__2__current = -INFINITY;
      (__this->fields).__1__state = 2;
      return true;
    }
  }
LAB_1803bdc56:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== MECUtl.<EmulateUpdate>d__3 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== MECUtl.<EmulateUpdate>d__3 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3BDC60 | VA 0x1803BDC60 | Ghidra 函数: MECUtl.<EmulateUpdate>d__3$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MECUtl_<EmulateUpdate>d__3__System_Collections_IEnumerator_Reset
               (MECUtl__EmulateUpdate_d__3_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_MECUtl_<EmulateUpdate>d__3_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MECUtl.<EmulateUpdate>d__3 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
