/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== MECExtensionMethods :: public static IEnumerator<float> CancelWith(IEnumerator<float> coroutine, GameObject gameObject) { } | RVA 0x382720 | VA 0x180382720 | Ghidra 函数: MECExtensionMethods$$CancelWith ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
MECExtensionMethods__CancelWith
          (System_Collections_Generic_IEnumerator_float__o *coroutine,
          UnityEngine_GameObject_o *gameObject,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441b82 == '\0') {
    FUN_1802b54c0(&MECExtensionMethods_<CancelWith>d__0_TypeInfo);
    DAT_183441b82 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(MECExtensionMethods_<CancelWith>d__0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = coroutine;
  thunk_FUN_180331db0(&msg[1].monitor,coroutine);
  msg[2].klass = (Il2CppClass *)gameObject;
  thunk_FUN_180331db0(msg + 2,gameObject);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== MECExtensionMethods :: public static IEnumerator<float> CancelWith(IEnumerator<float> coroutine, GameObject gameObject1, GameObject gameObject2) { } | RVA 0x382870 | VA 0x180382870 | Ghidra 函数: MECExtensionMethods$$CancelWith ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
MECExtensionMethods__CancelWith
          (System_Collections_Generic_IEnumerator_float__o *coroutine,
          UnityEngine_GameObject_o *gameObject1,UnityEngine_GameObject_o *gameObject2,
          MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441b83 == '\0') {
    FUN_1802b54c0(&MECExtensionMethods_<CancelWith>d__1_TypeInfo);
    DAT_183441b83 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(MECExtensionMethods_<CancelWith>d__1_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = coroutine;
  thunk_FUN_180331db0(&msg[1].monitor,coroutine);
  msg[2].klass = (Il2CppClass *)gameObject1;
  thunk_FUN_180331db0(msg + 2,gameObject1);
  msg[2].monitor = gameObject2;
  thunk_FUN_180331db0(&msg[2].monitor,gameObject2);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== MECExtensionMethods :: public static IEnumerator<float> CancelWith(IEnumerator<float> coroutine, GameObject gameObject1, GameObject gameObject2, GameObject gameObject3) { } | RVA 0x3827B0 | VA 0x1803827B0 | Ghidra 函数: MECExtensionMethods$$CancelWith ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
MECExtensionMethods__CancelWith
          (System_Collections_Generic_IEnumerator_float__o *coroutine,
          UnityEngine_GameObject_o *gameObject1,UnityEngine_GameObject_o *gameObject2,
          UnityEngine_GameObject_o *gameObject3,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441b84 == '\0') {
    FUN_1802b54c0(&MECExtensionMethods_<CancelWith>d__2_TypeInfo);
    DAT_183441b84 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(MECExtensionMethods_<CancelWith>d__2_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = coroutine;
  thunk_FUN_180331db0(&msg[1].monitor,coroutine);
  msg[2].klass = (Il2CppClass *)gameObject1;
  thunk_FUN_180331db0(msg + 2,gameObject1);
  msg[2].monitor = gameObject2;
  thunk_FUN_180331db0(&msg[2].monitor,gameObject2);
  msg[3].klass = (Il2CppClass *)gameObject3;
  thunk_FUN_180331db0(msg + 3,gameObject3);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== MECExtensionMethods.<CancelWith>d__0 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== MECExtensionMethods.<CancelWith>d__0 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== MECExtensionMethods.<CancelWith>d__0 :: private bool MoveNext() { } | RVA 0x3911E0 | VA 0x1803911E0 | Ghidra 函数: MECExtensionMethods.<CancelWith>d__0$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MECExtensionMethods_<CancelWith>d__0__MoveNext
               (MECExtensionMethods__CancelWith_d__0_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Threading_Thread_o *pSVar2;
  UnityEngine_Object_o *exists;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined uVar6;
  System_Threading_Thread_o *pSVar7;
  float fVar8;
  
  if (DAT_183441b85 == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>_TypeInfo);
    FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441b85 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if ((iVar1 != 0) && (iVar1 != 1)) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183441c0d == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c0d = '\x01';
  }
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = MEC_Timing_TypeInfo->static_fields->_MainThread_k__BackingField;
  pSVar7 = System_Threading_Thread__get_CurrentThread((MethodInfo *)0x0);
  if (pSVar2 == pSVar7) {
    exists = (UnityEngine_Object_o *)(__this->fields).gameObject;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
    if (!bVar4) {
      return false;
    }
    __this_00 = (__this->fields).gameObject;
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto LAB_18039133c;
    bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_00,(MethodInfo *)0x0);
    if (!bVar4) {
      return false;
    }
    if ((__this->fields).coroutine == (System_Collections_Generic_IEnumerator_float__o *)0x0)
    goto LAB_18039133c;
    cVar5 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
    if (cVar5 == '\0') {
      return false;
    }
  }
  if ((__this->fields).coroutine != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
    fVar8 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
    (__this->fields).__2__current = fVar8;
    (__this->fields).__1__state = 1;
    return true;
  }
LAB_18039133c:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar6 = (*pcVar3)();
  return (bool)uVar6;
}

/* ==================== MECExtensionMethods.<CancelWith>d__0 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== MECExtensionMethods.<CancelWith>d__0 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x391360 | VA 0x180391360 | Ghidra 函数: MECExtensionMethods.<CancelWith>d__0$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MECExtensionMethods_<CancelWith>d__0__System_Collections_IEnumerator_Reset
               (MECExtensionMethods__CancelWith_d__0_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_MECExtensionMethods_<CancelWith>d__0_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MECExtensionMethods.<CancelWith>d__0 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== MECExtensionMethods.<CancelWith>d__1 :: private bool MoveNext() { } | RVA 0x391400 | VA 0x180391400 | Ghidra 函数: MECExtensionMethods.<CancelWith>d__1$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MECExtensionMethods_<CancelWith>d__1__MoveNext
               (MECExtensionMethods__CancelWith_d__1_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Threading_Thread_o *pSVar2;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  undefined uVar8;
  System_Threading_Thread_o *pSVar9;
  float fVar10;
  
  if (DAT_183441b86 == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>_TypeInfo);
    FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441b86 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if ((iVar1 != 0) && (iVar1 != 1)) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183441c0d == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c0d = '\x01';
  }
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = MEC_Timing_TypeInfo->static_fields->_MainThread_k__BackingField;
  pSVar9 = System_Threading_Thread__get_CurrentThread((MethodInfo *)0x0);
  if (pSVar2 == pSVar9) {
    pUVar3 = (UnityEngine_Object_o *)(__this->fields).gameObject1;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Implicit(pUVar3,(MethodInfo *)0x0);
    if (!bVar6) {
      return false;
    }
    pUVar4 = (__this->fields).gameObject1;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18039159f;
    bVar6 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4,(MethodInfo *)0x0);
    if (!bVar6) {
      return false;
    }
    pUVar3 = (UnityEngine_Object_o *)(__this->fields).gameObject2;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Implicit(pUVar3,(MethodInfo *)0x0);
    if (!bVar6) {
      return false;
    }
    pUVar4 = (__this->fields).gameObject2;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18039159f;
    bVar6 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4,(MethodInfo *)0x0);
    if (!bVar6) {
      return false;
    }
    if ((__this->fields).coroutine == (System_Collections_Generic_IEnumerator_float__o *)0x0)
    goto LAB_18039159f;
    cVar7 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
    if (cVar7 == '\0') {
      return false;
    }
  }
  if ((__this->fields).coroutine != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
    fVar10 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
    (__this->fields).__2__current = fVar10;
    (__this->fields).__1__state = 1;
    return true;
  }
LAB_18039159f:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar8 = (*pcVar5)();
  return (bool)uVar8;
}

/* ==================== MECExtensionMethods.<CancelWith>d__1 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3915B0 | VA 0x1803915B0 | Ghidra 函数: MECExtensionMethods.<CancelWith>d__1$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MECExtensionMethods_<CancelWith>d__1__System_Collections_IEnumerator_Reset
               (MECExtensionMethods__CancelWith_d__1_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_MECExtensionMethods_<CancelWith>d__1_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MECExtensionMethods.<CancelWith>d__2 :: private bool MoveNext() { } | RVA 0x3915F0 | VA 0x1803915F0 | Ghidra 函数: MECExtensionMethods.<CancelWith>d__2$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MECExtensionMethods_<CancelWith>d__2__MoveNext
               (MECExtensionMethods__CancelWith_d__2_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Threading_Thread_o *pSVar2;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  undefined uVar8;
  System_Threading_Thread_o *pSVar9;
  float fVar10;
  
  if (DAT_183441b87 == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>_TypeInfo);
    FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441b87 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if ((iVar1 != 0) && (iVar1 != 1)) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183441c0d == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c0d = '\x01';
  }
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = MEC_Timing_TypeInfo->static_fields->_MainThread_k__BackingField;
  pSVar9 = System_Threading_Thread__get_CurrentThread((MethodInfo *)0x0);
  if (pSVar2 == pSVar9) {
    pUVar3 = (UnityEngine_Object_o *)(__this->fields).gameObject1;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Implicit(pUVar3,(MethodInfo *)0x0);
    if (!bVar6) {
      return false;
    }
    pUVar4 = (__this->fields).gameObject1;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803917d6;
    bVar6 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4,(MethodInfo *)0x0);
    if (!bVar6) {
      return false;
    }
    pUVar3 = (UnityEngine_Object_o *)(__this->fields).gameObject2;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Implicit(pUVar3,(MethodInfo *)0x0);
    if (!bVar6) {
      return false;
    }
    pUVar4 = (__this->fields).gameObject2;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803917d6;
    bVar6 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4,(MethodInfo *)0x0);
    if (!bVar6) {
      return false;
    }
    pUVar3 = (UnityEngine_Object_o *)(__this->fields).gameObject3;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Implicit(pUVar3,(MethodInfo *)0x0);
    if (!bVar6) {
      return false;
    }
    pUVar4 = (__this->fields).gameObject3;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803917d6;
    bVar6 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4,(MethodInfo *)0x0);
    if (!bVar6) {
      return false;
    }
    if ((__this->fields).coroutine == (System_Collections_Generic_IEnumerator_float__o *)0x0)
    goto LAB_1803917d6;
    cVar7 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
    if (cVar7 == '\0') {
      return false;
    }
  }
  if ((__this->fields).coroutine != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
    fVar10 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
    (__this->fields).__2__current = fVar10;
    (__this->fields).__1__state = 1;
    return true;
  }
LAB_1803917d6:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar8 = (*pcVar5)();
  return (bool)uVar8;
}

/* ==================== MECExtensionMethods.<CancelWith>d__2 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3917E0 | VA 0x1803917E0 | Ghidra 函数: MECExtensionMethods.<CancelWith>d__2$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MECExtensionMethods_<CancelWith>d__2__System_Collections_IEnumerator_Reset
               (MECExtensionMethods__CancelWith_d__2_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_MECExtensionMethods_<CancelWith>d__2_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
