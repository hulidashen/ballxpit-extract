/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CielaSpike.Task :: public object get_Current() { } | RVA 0x5DD660 | VA 0x1805DD660 | Ghidra 函数: TMPro.TMP_Style$$get_name__ICF617 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Name;
}

/* ==================== CielaSpike.Task :: private void set_Current(object value) { } | RVA 0x5DD670 | VA 0x1805DD670 | Ghidra 函数: System.Data.ConstNode$$Bind__ICF276 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Data_ConstNode__Bind__ICF276
               (System_Data_ConstNode_o *__this,System_Data_DataTable_o *table,
               System_Collections_Generic_List_DataColumn__o *list,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).super._table = table;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&__this->fields >> 0xc);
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

/* ==================== CielaSpike.Task :: public bool MoveNext() { } | RVA 0x66C180 | VA 0x18066C180 | Ghidra 函数: CielaSpike.Task$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CielaSpike_Task__MoveNext(CielaSpike_Task_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = CielaSpike_Task__OnMoveNext(__this,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== CielaSpike.Task :: public void Reset() { } | RVA 0x66C3C0 | VA 0x18066C3C0 | Ghidra 函数: CielaSpike.Task$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CielaSpike_Task__Reset(CielaSpike_Task_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  System_String_o *message;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_640);
  System_NotSupportedException___ctor(__this_00,message,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_CielaSpike_Task_Reset__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== CielaSpike.Task :: public TaskState get_State() { } | RVA 0x66C560 | VA 0x18066C560 | Ghidra 函数: CielaSpike.Task$$get_State ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CielaSpike_Task__get_State(CielaSpike_Task_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields)._state;
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar1 == 5) {
    return 3;
  }
  if (iVar1 == 6) {
    return 2;
  }
  if (iVar1 != 7) {
    return 1;
  }
  return 4;
}

/* ==================== CielaSpike.Task :: public Exception get_Exception() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== CielaSpike.Task :: private void set_Exception(Exception value) { } | RVA 0x5E0930 | VA 0x1805E0930 | Ghidra 函数: CielaSpike.Task$$set_Exception__ICF77 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CielaSpike_Task__set_Exception__ICF77
               (CielaSpike_Task_o *__this,System_Exception_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._Exception_k__BackingField = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._Exception_k__BackingField >> 0xc);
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

/* ==================== CielaSpike.Task :: public void .ctor(IEnumerator routine) { } | RVA 0x66C520 | VA 0x18066C520 | Ghidra 函数: CielaSpike.Task$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CielaSpike_Task___ctor
               (CielaSpike_Task_o *__this,System_Collections_IEnumerator_o *routine,
               MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._innerRoutine = routine;
  thunk_FUN_180331db0(&(__this->fields)._innerRoutine,routine);
  (__this->fields)._state = 0;
  return;
}

/* ==================== CielaSpike.Task :: public void Cancel() { } | RVA 0x66BEC0 | VA 0x18066BEC0 | Ghidra 函数: CielaSpike.Task$$Cancel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CielaSpike_Task__Cancel(CielaSpike_Task_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields)._state;
  if ((((iVar1 != 0) && (iVar1 != 5)) && (iVar1 != 6)) && (iVar1 != 7)) {
    CielaSpike_Task__GotoState(__this,5,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== CielaSpike.Task :: public IEnumerator Wait() { } | RVA 0x66C4B0 | VA 0x18066C4B0 | Ghidra 函数: CielaSpike.Task$$Wait ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
CielaSpike_Task__Wait(CielaSpike_Task_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443015 == '\0') {
    FUN_1802b54c0(&CielaSpike_Task_<Wait>d__19_TypeInfo);
    DAT_183443015 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(CielaSpike_Task_<Wait>d__19_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== CielaSpike.Task :: private void GotoState(Task.RunningState state) { } | RVA 0x66BEF0 | VA 0x18066BEF0 | Ghidra 函数: CielaSpike.Task$$GotoState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CielaSpike_Task__GotoState(CielaSpike_Task_o *__this,int32_t state,MethodInfo *method)

{
  bool abStackX_10 [8];
  
  if ((__this->fields)._state != state) {
    abStackX_10[0] = false;
    System_Threading_Monitor__Enter((Il2CppObject *)__this,abStackX_10,(MethodInfo *)0x0);
    (__this->fields)._previousState = (__this->fields)._state;
    (__this->fields)._state = state;
    if (abStackX_10[0] != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)__this,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== CielaSpike.Task :: private void SetPendingCurrentObject(object current) { } | RVA 0x66C410 | VA 0x18066C410 | Ghidra 函数: CielaSpike.Task$$SetPendingCurrentObject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CielaSpike_Task__SetPendingCurrentObject
               (CielaSpike_Task_o *__this,Il2CppObject *current,MethodInfo *method)

{
  bool abStackX_8 [8];
  
  abStackX_8[0] = false;
  System_Threading_Monitor__Enter((Il2CppObject *)__this,abStackX_8,(MethodInfo *)0x0);
  (__this->fields)._pendingCurrent = current;
  thunk_FUN_180331db0(&(__this->fields)._pendingCurrent);
  if (abStackX_8[0] != false) {
    System_Threading_Monitor__Exit((Il2CppObject *)__this,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== CielaSpike.Task :: private bool OnMoveNext() { } | RVA 0x66C190 | VA 0x18066C190 | Ghidra 函数: CielaSpike.Task$$OnMoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CielaSpike_Task__OnMoveNext(CielaSpike_Task_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Threading_WaitCallback_o *callBack;
  Il2CppObject *pIVar2;
  
  if (DAT_183443016 == '\0') {
    FUN_1802b54c0(&CielaSpike_Ninja_TypeInfo);
    DAT_183443016 = '\x01';
  }
  if ((__this->fields)._innerRoutine != (System_Collections_IEnumerator_o *)0x0) {
    (__this->fields)._Current_k__BackingField = (Il2CppObject *)0x0;
    thunk_FUN_180331db0(&__this->fields);
    uVar1 = (__this->fields)._state;
    while (uVar1 < 7) {
      switch(uVar1) {
      case 0:
code_r0x00018066c262:
        CielaSpike_Task__GotoState(__this,3,(MethodInfo *)0x0);
        break;
      case 1:
        return true;
      case 2:
        pIVar2 = (__this->fields)._pendingCurrent;
        if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (pIVar2 == CielaSpike_Ninja_TypeInfo->static_fields->JumpBack) goto code_r0x00018066c262;
        pIVar2 = (__this->fields)._pendingCurrent;
        if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (pIVar2 != CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity) {
          (__this->fields)._Current_k__BackingField = (__this->fields)._pendingCurrent;
          thunk_FUN_180331db0(&__this->fields);
          if ((__this->fields)._previousState == 1) {
            if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
            }
            pIVar2 = CielaSpike_Ninja_TypeInfo->static_fields->JumpBack;
          }
          else {
            if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
            }
            pIVar2 = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
          }
          (__this->fields)._pendingCurrent = pIVar2;
          thunk_FUN_180331db0(&(__this->fields)._pendingCurrent);
          return true;
        }
        CielaSpike_Task__GotoState(__this,4,(MethodInfo *)0x0);
        break;
      case 3:
        CielaSpike_Task__GotoState(__this,1,(MethodInfo *)0x0);
        if (DAT_183443017 == '\0') {
          FUN_1802b54c0(&Method_CielaSpike_Task_BackgroundRunner__);
          FUN_1802b54c0(&System_Threading_WaitCallback_TypeInfo);
          DAT_183443017 = '\x01';
        }
        callBack = (System_Threading_WaitCallback_o *)
                   thunk_FUN_1802f0450(System_Threading_WaitCallback_TypeInfo);
        FastPool_ObjPoolEvent<object>___ctor__ICF22();
        System_Threading_ThreadPool__QueueUserWorkItem(callBack,(MethodInfo *)0x0);
        return true;
      case 4:
        CielaSpike_Task__MoveNextUnity(__this,(MethodInfo *)0x0);
        break;
      default:
        goto LAB_18066c28a;
      }
      uVar1 = (__this->fields)._state;
    }
  }
LAB_18066c28a:
  return false;
}

/* ==================== CielaSpike.Task :: private void MoveNextAsync() { } | RVA 0x66BF90 | VA 0x18066BF90 | Ghidra 函数: CielaSpike.Task$$MoveNextAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CielaSpike_Task__MoveNextAsync(CielaSpike_Task_o *__this,MethodInfo *method)

{
  System_Threading_WaitCallback_o *callBack;
  
  if (DAT_183443017 == '\0') {
    FUN_1802b54c0(&Method_CielaSpike_Task_BackgroundRunner__);
    FUN_1802b54c0(&System_Threading_WaitCallback_TypeInfo);
    DAT_183443017 = '\x01';
  }
  callBack = (System_Threading_WaitCallback_o *)
             thunk_FUN_1802f0450(System_Threading_WaitCallback_TypeInfo);
  FastPool_ObjPoolEvent<object>___ctor__ICF22();
  System_Threading_ThreadPool__QueueUserWorkItem(callBack,(MethodInfo *)0x0);
  return;
}

/* ==================== CielaSpike.Task :: private void BackgroundRunner(object state) { } | RVA 0x66BEB0 | VA 0x18066BEB0 | Ghidra 函数: CielaSpike.Task$$BackgroundRunner ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CielaSpike_Task__BackgroundRunner
               (CielaSpike_Task_o *__this,Il2CppObject *state,MethodInfo *method)

{
  CielaSpike_Task__MoveNextUnity(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== CielaSpike.Task :: private void MoveNextUnity() { } | RVA 0x66C000 | VA 0x18066C000 | Ghidra 函数: CielaSpike.Task$$MoveNextUnity ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CielaSpike_Task__MoveNextUnity(CielaSpike_Task_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *current;
  char cVar2;
  
  if (DAT_183443018 == '\0') {
    FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
    DAT_183443018 = '\x01';
  }
  if ((__this->fields)._innerRoutine != (System_Collections_IEnumerator_o *)0x0) {
    cVar2 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
    if (cVar2 == '\0') {
      CielaSpike_Task__GotoState(__this,6,(MethodInfo *)0x0);
    }
    else {
      if ((__this->fields)._innerRoutine == (System_Collections_IEnumerator_o *)0x0) {
        FUN_1802b5710();
        goto LAB_18066c16f;
      }
      current = (Il2CppObject *)FUN_180001de0(1,System_Collections_IEnumerator_TypeInfo);
      CielaSpike_Task__SetPendingCurrentObject(__this,current,(MethodInfo *)0x0);
      CielaSpike_Task__GotoState(__this,2,(MethodInfo *)0x0);
    }
    return;
  }
LAB_18066c16f:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Task.<Wait>d__19 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== Task.<Wait>d__19 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Task.<Wait>d__19 :: private bool MoveNext() { } | RVA 0x66CDD0 | VA 0x18066CDD0 | Ghidra 函数: CielaSpike.Task.<Wait>d__19$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CielaSpike_Task_<Wait>d__19__MoveNext(CielaSpike_Task__Wait_d__19_o *__this,MethodInfo *method)

{
  int iVar1;
  CielaSpike_Task_o *pCVar2;
  code *pcVar3;
  undefined uVar4;
  
  iVar1 = (__this->fields).__1__state;
  pCVar2 = (__this->fields).__4__this;
  if ((iVar1 == 0) || (iVar1 == 1)) {
    (__this->fields).__1__state = -1;
    if (pCVar2 == (CielaSpike_Task_o *)0x0) {
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      uVar4 = (*pcVar3)();
      return (bool)uVar4;
    }
    iVar1 = (pCVar2->fields)._state;
    if ((((iVar1 != 0) && (iVar1 != 5)) && (iVar1 != 6)) && (iVar1 != 7)) {
      (__this->fields).__2__current = (Il2CppObject *)0x0;
      thunk_FUN_180331db0(&(__this->fields).__2__current,0);
      (__this->fields).__1__state = 1;
      return true;
    }
  }
  return false;
}

/* ==================== Task.<Wait>d__19 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== Task.<Wait>d__19 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x66CE40 | VA 0x18066CE40 | Ghidra 函数: CielaSpike.Task.<Wait>d__19$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CielaSpike_Task_<Wait>d__19__System_Collections_IEnumerator_Reset
               (CielaSpike_Task__Wait_d__19_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_CielaSpike_Task_<Wait>d__19_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
