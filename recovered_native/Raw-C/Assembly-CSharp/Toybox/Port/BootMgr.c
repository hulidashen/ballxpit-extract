/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Toybox.Port.BootMgr :: private void Start() { } | RVA 0x6516D0 | VA 0x1806516D0 | Ghidra 函数: Toybox.Port.BootMgr$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_BootMgr__Start(Toybox_Port_BootMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344301c == '\0') {
    FUN_1802b54c0(&Toybox_Port_BootMgr_<LoadMainMenuAsync>d__1_TypeInfo);
    DAT_18344301c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(Toybox_Port_BootMgr_<LoadMainMenuAsync>d__1_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  UnityEngine_MonoBehaviour__StartCoroutine__ICF2
            ((UnityEngine_MonoBehaviour_o *)__this,(System_Collections_IEnumerator_o *)msg,
             (MethodInfo *)0x0);
  return;
}

/* ==================== Toybox.Port.BootMgr :: private IEnumerator LoadMainMenuAsync() { } | RVA 0x651680 | VA 0x180651680 | Ghidra 函数: Toybox.Port.BootMgr$$LoadMainMenuAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Toybox_Port_BootMgr__LoadMainMenuAsync(Toybox_Port_BootMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344301c == '\0') {
    FUN_1802b54c0(&Toybox_Port_BootMgr_<LoadMainMenuAsync>d__1_TypeInfo);
    DAT_18344301c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(Toybox_Port_BootMgr_<LoadMainMenuAsync>d__1_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== Toybox.Port.BootMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BootMgr.<LoadMainMenuAsync>d__1 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BootMgr.<LoadMainMenuAsync>d__1 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BootMgr.<LoadMainMenuAsync>d__1 :: private bool MoveNext() { } | RVA 0x66C8C0 | VA 0x18066C8C0 | Ghidra 函数: Toybox.Port.BootMgr.<LoadMainMenuAsync>d__1$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Toybox_Port_BootMgr_<LoadMainMenuAsync>d__1__MoveNext
               (Toybox_Port_BootMgr__LoadMainMenuAsync_d__1_o *__this,MethodInfo *method)

{
  int iVar1;
  Toybox_Port_PlatformManager_o *pTVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined uVar6;
  UnityEngine_AsyncOperation_o *pUVar7;
  
  if (DAT_18344301d == '\0') {
    FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
    DAT_18344301d = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    thunk_FUN_180331db0(&(__this->fields).__2__current,0);
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar7 = UnityEngine_SceneManagement_SceneManager__LoadSceneAsync(1,(MethodInfo *)0x0);
    (__this->fields)._asyncOperation_5__2 = pUVar7;
    thunk_FUN_180331db0(&(__this->fields)._asyncOperation_5__2);
    pUVar7 = (__this->fields)._asyncOperation_5__2;
    if (pUVar7 == (UnityEngine_AsyncOperation_o *)0x0) goto LAB_18066ca5e;
    UnityEngine_AsyncOperation__set_allowSceneActivation(pUVar7,false,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pUVar7 = (__this->fields)._asyncOperation_5__2;
  if (pUVar7 != (UnityEngine_AsyncOperation_o *)0x0) {
    bVar4 = UnityEngine_AsyncOperation__get_isDone(pUVar7,(MethodInfo *)0x0);
    if (!bVar4) {
      if ((bool)DAT_1834430bf == bVar4) {
        FUN_1802b54c0(&Toybox_Port_PlatformManager_TypeInfo);
        DAT_1834430bf = '\x01';
      }
      pTVar2 = Toybox_Port_PlatformManager_TypeInfo->static_fields->_Instance_k__BackingField;
      if (pTVar2 == (Toybox_Port_PlatformManager_o *)0x0) goto LAB_18066ca5e;
      if (DAT_183443042 == '\0') {
        FUN_1802b54c0(&Toybox_Port_IPlatformManager_TypeInfo);
        DAT_183443042 = '\x01';
      }
      if ((((pTVar2->fields)._platformManager == (Toybox_Port_IPlatformManager_o *)0x0) ||
          (cVar5 = FUN_180001de0(7,Toybox_Port_IPlatformManager_TypeInfo), cVar5 == '\0')) ||
         ((pTVar2->fields)._isInitialized == false)) {
        (__this->fields).__2__current = (Il2CppObject *)0x0;
        thunk_FUN_180331db0(&(__this->fields).__2__current,0);
        (__this->fields).__1__state = 2;
        return true;
      }
    }
    pUVar7 = (__this->fields)._asyncOperation_5__2;
    if (pUVar7 != (UnityEngine_AsyncOperation_o *)0x0) {
      UnityEngine_AsyncOperation__set_allowSceneActivation(pUVar7,true,(MethodInfo *)0x0);
      return false;
    }
  }
LAB_18066ca5e:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar6 = (*pcVar3)();
  return (bool)uVar6;
}

/* ==================== BootMgr.<LoadMainMenuAsync>d__1 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== BootMgr.<LoadMainMenuAsync>d__1 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x66CA70 | VA 0x18066CA70 | Ghidra 函数: Toybox.Port.BootMgr.<LoadMainMenuAsync>d__1$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_BootMgr_<LoadMainMenuAsync>d__1__System_Collections_IEnumerator_Reset
               (Toybox_Port_BootMgr__LoadMainMenuAsync_d__1_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Toybox_Port_BootMgr_<LoadMainMenuAsync>d__1_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
