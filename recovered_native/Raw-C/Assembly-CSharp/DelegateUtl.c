/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== DelegateUtl.NoArgsEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x3B6B50 | VA 0x1803B6B50 | Ghidra 函数: System.Action$$.ctor__ICF34 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action___ctor__ICF34
               (System_Action_o *__this,Il2CppObject *object,intptr_t method,MethodInfo *__method)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
  (__this->fields).super.super.method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).super.super.method = method;
  (__this->fields).super.super.m_target = object;
  thunk_FUN_180331db0(&(__this->fields).super.super.m_target);
  cVar1 = *(char *)(method + 0x52);
  (__this->fields).super.super.method_code = (intptr_t)__this;
  cVar3 = FUN_1802b4820(method);
  if (cVar3 == '\0') {
    if (object == (Il2CppObject *)0x0) {
      uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\0') {
    puVar4 = &UNK_180002b80;
    goto LAB_1803b6bb9;
  }
  (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
  puVar4 = (undefined *)(__this->fields).super.super.method_ptr;
LAB_1803b6bb9:
  (__this->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (__this->fields).super.super.extra_arg = (intptr_t)&DAT_1800035c0;
  return;
}

/* ==================== DelegateUtl.NoArgsEvent :: public virtual void Invoke() { } | RVA 0x380A30 | VA 0x180380A30 | Ghidra 函数: System.Action$$Invoke__ICF45 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action__Invoke__ICF45(System_Action_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x000180380a3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(__this->fields).super.super.invoke_impl)
            ((__this->fields).super.super.method_code,(__this->fields).super.super.method);
  return;
}

/* ==================== DelegateUtl.NoArgsEvent :: public virtual IAsyncResult BeginInvoke(AsyncCallback callback, object object) { } | RVA 0x3A82F0 | VA 0x1803A82F0 | Ghidra 函数: System.Action$$BeginInvoke__ICF17 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
System_Action__BeginInvoke__ICF17
          (System_Action_o *__this,System_AsyncCallback_o *callback,Il2CppObject *object,
          MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  undefined8 auStack_18 [3];
  
  auStack_18[0] = 0;
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,auStack_18,callback,object);
  return pSVar1;
}

/* ==================== DelegateUtl.NoArgsEvent :: public virtual void EndInvoke(IAsyncResult result) { } | RVA 0x3A9020 | VA 0x1803A9020 | Ghidra 函数: System.Action$$EndInvoke__ICF235 ==================== */
/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action__EndInvoke__ICF235
               (System_Action_o *__this,System_IAsyncResult_o *result,MethodInfo *method)

{
  code *pcVar1;
  longlong lStackX_18;
  undefined auStackX_20 [8];
  
  func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
  if (lStackX_18 != 0) {
    func_0x00018030ea50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

/* ==================== DelegateUtl.FloatChangedEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x3B1570 | VA 0x1803B1570 | Ghidra 函数: DelegateUtl.FloatChangedEvent$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DelegateUtl_FloatChangedEvent___ctor
               (DelegateUtl_FloatChangedEvent_o *__this,Il2CppObject *object,intptr_t method,
               MethodInfo *__method)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
  (__this->fields).super.super.method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).super.super.method = method;
  (__this->fields).super.super.m_target = object;
  thunk_FUN_180331db0(&(__this->fields).super.super.m_target);
  cVar1 = *(char *)(method + 0x52);
  (__this->fields).super.super.method_code = (intptr_t)__this;
  cVar3 = FUN_1802b4820(method);
  if (cVar3 == '\0') {
    if (object == (Il2CppObject *)0x0) {
      uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\x02') {
    puVar4 = &UNK_1800032f0;
    goto LAB_1803b15da;
  }
  (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
  puVar4 = (undefined *)(__this->fields).super.super.method_ptr;
LAB_1803b15da:
  (__this->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (__this->fields).super.super.extra_arg = (intptr_t)&DAT_180003280;
  return;
}

/* ==================== DelegateUtl.FloatChangedEvent :: public virtual void Invoke(float prevValue, float newValue) { } | RVA 0x3A8230 | VA 0x1803A8230 | Ghidra 函数: System.EventHandler$$Invoke__ICF222 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_EventHandler__Invoke__ICF222
               (System_EventHandler_o *__this,Il2CppObject *sender,System_EventArgs_o *e,
               MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001803a823c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(__this->fields).super.super.invoke_impl)
            ((__this->fields).super.super.method_code,sender,e,(__this->fields).super.super.method);
  return;
}

/* ==================== DelegateUtl.FloatChangedEvent :: public virtual IAsyncResult BeginInvoke(float prevValue, float newValue, AsyncCallback callback, object object) { } | RVA 0x3B14F0 | VA 0x1803B14F0 | Ghidra 函数: DelegateUtl.FloatChangedEvent$$BeginInvoke ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
DelegateUtl_FloatChangedEvent__BeginInvoke
          (DelegateUtl_FloatChangedEvent_o *__this,float prevValue,float newValue,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  float afStackX_10 [2];
  float afStackX_18 [4];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  afStackX_10[0] = prevValue;
  afStackX_18[0] = newValue;
  uStack_28 = il2cpp_value_box(_DAT_1834580f8,afStackX_10);
  uStack_20 = il2cpp_value_box(_DAT_1834580f8,afStackX_18);
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&uStack_28,callback,object);
  return pSVar1;
}

/* ==================== DelegateUtl.IntChangedEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x3B1CE0 | VA 0x1803B1CE0 | Ghidra 函数: System.Action<int,-int>$$.ctor__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action<int,_int>___ctor__ICF6(void)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  longlong in_RCX;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  thunk_FUN_180331db0(in_RCX + 0x20);
  cVar1 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar3 = FUN_1802b4820();
  if (cVar3 == '\0') {
    if (in_RDX == 0) {
      uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\x02') {
    puVar4 = &DAT_180002b00;
    goto LAB_1803b1d4a;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  puVar4 = *(undefined **)(in_RCX + 0x10);
LAB_1803b1d4a:
  *(undefined **)(in_RCX + 0x18) = puVar4;
  *(undefined **)(in_RCX + 0x38) = &DAT_180003300;
  return;
}

/* ==================== DelegateUtl.IntChangedEvent :: public virtual IAsyncResult BeginInvoke(int prevValue, int newValue, AsyncCallback callback, object object) { } | RVA 0x3A8190 | VA 0x1803A8190 | Ghidra 函数: DelegateUtl.IntChangedEvent$$BeginInvoke__ICF2 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
DelegateUtl_IntChangedEvent__BeginInvoke__ICF2
          (DelegateUtl_IntChangedEvent_o *__this,int32_t prevValue,int32_t newValue,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_10 [2];
  int32_t aiStackX_18 [4];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  aiStackX_10[0] = prevValue;
  aiStackX_18[0] = newValue;
  uStack_28 = il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
  uStack_20 = il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&uStack_28,callback,object);
  return pSVar1;
}

/* ==================== DelegateUtl.IntEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x3B1DF0 | VA 0x1803B1DF0 | Ghidra 函数: System.Action<int>$$.ctor__ICF43 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action<int>___ctor__ICF43(void)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  longlong in_RCX;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  thunk_FUN_180331db0(in_RCX + 0x20);
  cVar1 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar3 = FUN_1802b4820();
  if (cVar3 == '\0') {
    if (in_RDX == 0) {
      uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\x01') {
    puVar4 = &UNK_180003270;
    goto LAB_1803b1e5a;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  puVar4 = *(undefined **)(in_RCX + 0x10);
LAB_1803b1e5a:
  *(undefined **)(in_RCX + 0x18) = puVar4;
  *(undefined **)(in_RCX + 0x38) = &DAT_180003370;
  return;
}

/* ==================== DelegateUtl.IntEvent :: public virtual void Invoke(int val) { } | RVA 0x3A8430 | VA 0x1803A8430 | Ghidra 函数: System.Action<int>$$Invoke__ICF171 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action<int>__Invoke__ICF171
               (System_Action_int__o *__this,int32_t obj,MethodInfo_3A8430 *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001803a843c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(__this->fields).super.super.invoke_impl)
            ((__this->fields).super.super.method_code,obj,(__this->fields).super.super.method);
  return;
}

/* ==================== DelegateUtl.IntEvent :: public virtual IAsyncResult BeginInvoke(int val, AsyncCallback callback, object object) { } | RVA 0x3B1D90 | VA 0x1803B1D90 | Ghidra 函数: DelegateUtl.IntEvent$$BeginInvoke__ICF29 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
DelegateUtl_IntEvent__BeginInvoke__ICF29
          (DelegateUtl_IntEvent_o *__this,int32_t val,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_10 [2];
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  uStack_10 = 0;
  aiStackX_10[0] = val;
  uStack_18 = il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&uStack_18,callback,object);
  return pSVar1;
}

/* ==================== DelegateUtl.LongEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x3B2160 | VA 0x1803B2160 | Ghidra 函数: System.Action<long>$$.ctor__ICF10 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action<long>___ctor__ICF10(void)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  longlong in_RCX;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  thunk_FUN_180331db0(in_RCX + 0x20);
  cVar1 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar3 = FUN_1802b4820();
  if (cVar3 == '\0') {
    if (in_RDX == 0) {
      uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\x01') {
    puVar4 = &DAT_180002dd0;
    goto LAB_1803b21ca;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  puVar4 = *(undefined **)(in_RCX + 0x10);
LAB_1803b21ca:
  *(undefined **)(in_RCX + 0x18) = puVar4;
  *(undefined **)(in_RCX + 0x38) = &DAT_180003190;
  return;
}

/* ==================== DelegateUtl.LongEvent :: public virtual IAsyncResult BeginInvoke(long val, AsyncCallback callback, object object) { } | RVA 0x3B2100 | VA 0x1803B2100 | Ghidra 函数: DelegateUtl.LongEvent$$BeginInvoke ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
DelegateUtl_LongEvent__BeginInvoke
          (DelegateUtl_LongEvent_o *__this,int64_t val,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int64_t iStackX_10;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  uStack_10 = 0;
  iStackX_10 = val;
  uStack_18 = il2cpp_value_box(_DAT_1834580e8,&iStackX_10);
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&uStack_18,callback,object);
  return pSVar1;
}

/* ==================== DelegateUtl.ColorEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x3A9060 | VA 0x1803A9060 | Ghidra 函数: System.Action<Guid>$$.ctor__ICF12 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action<Guid>___ctor__ICF12(void)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  longlong in_RCX;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  thunk_FUN_180331db0(in_RCX + 0x20);
  cVar1 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar3 = FUN_1802b4820();
  if (cVar3 == '\0') {
    if (in_RDX == 0) {
      uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\x01') {
    puVar4 = &DAT_180002e90;
    goto LAB_1803a90ca;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  puVar4 = *(undefined **)(in_RCX + 0x10);
LAB_1803a90ca:
  *(undefined **)(in_RCX + 0x18) = puVar4;
  *(undefined **)(in_RCX + 0x38) = &DAT_180002e20;
  return;
}

/* ==================== DelegateUtl.ColorEvent :: public virtual void Invoke(Color c) { } | RVA 0x3A9030 | VA 0x1803A9030 | Ghidra 函数: System.Action<Guid>$$Invoke__ICF14 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action<Guid>__Invoke__ICF14
               (System_Action_T__o *__this,System_Guid_o *obj,MethodInfo_3A9030 *method)

{
  int32_t iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iStack_18 = (obj->fields)._a;
  uStack_14._0_2_ = (obj->fields)._b;
  uStack_14._2_2_ = (obj->fields)._c;
  uStack_10._0_1_ = (obj->fields)._d;
  uStack_10._1_1_ = (obj->fields)._e;
  uStack_10._2_1_ = (obj->fields)._f;
  uStack_10._3_1_ = (obj->fields)._g;
  uStack_c._0_1_ = (obj->fields)._h;
  uStack_c._1_1_ = (obj->fields)._i;
  uStack_c._2_1_ = (obj->fields)._j;
  uStack_c._3_1_ = (obj->fields)._k;
  (*(code *)(__this->fields).super.super.invoke_impl)
            ((__this->fields).super.super.method_code,&iStack_18,(__this->fields).super.super.method
            );
  return;
}

/* ==================== DelegateUtl.ColorEvent :: public virtual IAsyncResult BeginInvoke(Color c, AsyncCallback callback, object object) { } | RVA 0x3A8F90 | VA 0x1803A8F90 | Ghidra 函数: DelegateUtl.ColorEvent$$BeginInvoke ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
DelegateUtl_ColorEvent__BeginInvoke
          (DelegateUtl_ColorEvent_o *__this,UnityEngine_Color_o *c,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  if (DAT_183441cb6 == '\0') {
    FUN_1802b54c0(&UnityEngine_Color_TypeInfo);
    DAT_183441cb6 = '\x01';
  }
  uStack_10 = 0;
  uStack_18 = il2cpp_value_box(UnityEngine_Color_TypeInfo,c);
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&uStack_18,callback,object);
  return pSVar1;
}

/* ==================== DelegateUtl.ResourceEvent :: public virtual IAsyncResult BeginInvoke(ResourceType rt, AsyncCallback callback, object object) { } | RVA 0x3BBEE0 | VA 0x1803BBEE0 | Ghidra 函数: DelegateUtl.ResourceEvent$$BeginInvoke ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
DelegateUtl_ResourceEvent__BeginInvoke
          (DelegateUtl_ResourceEvent_o *__this,int32_t rt,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_10 [2];
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  aiStackX_10[0] = rt;
  if (DAT_183441cb7 == '\0') {
    FUN_1802b54c0(&ResourceType_TypeInfo);
    DAT_183441cb7 = '\x01';
  }
  uStack_10 = 0;
  uStack_18 = il2cpp_value_box(ResourceType_TypeInfo,aiStackX_10);
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&uStack_18,callback,object);
  return pSVar1;
}

/* ==================== DelegateUtl.DirEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x3AF500 | VA 0x1803AF500 | Ghidra 函数: DelegateUtl.DirEvent$$.ctor__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DelegateUtl_DirEvent___ctor__ICF4
               (DelegateUtl_DirEvent_o *__this,Il2CppObject *object,intptr_t method,
               MethodInfo *__method)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
  (__this->fields).super.super.method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).super.super.method = method;
  (__this->fields).super.super.m_target = object;
  thunk_FUN_180331db0(&(__this->fields).super.super.m_target);
  cVar1 = *(char *)(method + 0x52);
  (__this->fields).super.super.method_code = (intptr_t)__this;
  cVar3 = FUN_1802b4820(method);
  if (cVar3 == '\0') {
    if (object == (Il2CppObject *)0x0) {
      uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\x01') {
    puVar4 = &UNK_180003270;
    goto LAB_1803af56a;
  }
  (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
  puVar4 = (undefined *)(__this->fields).super.super.method_ptr;
LAB_1803af56a:
  (__this->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (__this->fields).super.super.extra_arg = (intptr_t)&DAT_180003200;
  return;
}

/* ==================== DelegateUtl.DirEvent :: public virtual IAsyncResult BeginInvoke(CardinalDir dir, AsyncCallback callback, object object) { } | RVA 0x3AF480 | VA 0x1803AF480 | Ghidra 函数: DelegateUtl.DirEvent$$BeginInvoke ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
DelegateUtl_DirEvent__BeginInvoke
          (DelegateUtl_DirEvent_o *__this,int32_t dir,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_10 [2];
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  aiStackX_10[0] = dir;
  if (DAT_183441cb8 == '\0') {
    FUN_1802b54c0(&CardinalDir_TypeInfo);
    DAT_183441cb8 = '\x01';
  }
  uStack_10 = 0;
  uStack_18 = il2cpp_value_box(CardinalDir_TypeInfo,aiStackX_10);
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&uStack_18,callback,object);
  return pSVar1;
}

/* ==================== DelegateUtl.CoolButtonEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x3A9640 | VA 0x1803A9640 | Ghidra 函数: System.IOAsyncCallback$$.ctor__ICF7 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_IOAsyncCallback___ctor__ICF7
               (System_IOAsyncCallback_o *__this,Il2CppObject *object,intptr_t method,
               MethodInfo *__method)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  undefined *puVar5;
  
  (__this->fields).super.super.method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).super.super.method = method;
  (__this->fields).super.super.m_target = object;
  thunk_FUN_180331db0(&(__this->fields).super.super.m_target);
  cVar3 = *(char *)(method + 0x52);
  (__this->fields).super.super.method_code = (intptr_t)__this;
  cVar2 = FUN_1802b4820(method);
  if (cVar2 == '\0') {
    if (cVar3 == '\0') {
      if ((__this->fields).super.super.method_is_virtual == false) {
        puVar5 = &DAT_180002d00;
      }
      else {
        cVar3 = thunk_FUN_1802c0b60(method);
        if (cVar3 == '\0') {
          cVar3 = FUN_1802b5680(method);
          puVar5 = &DAT_180002de0;
          if (cVar3 != '\0') {
            puVar5 = &DAT_180002d30;
          }
        }
        else {
          cVar3 = FUN_1802b5680(method);
          puVar5 = &DAT_180002c00;
          if (cVar3 == '\0') {
            puVar5 = &DAT_180002cb0;
          }
        }
      }
      (__this->fields).super.super.invoke_impl = (intptr_t)puVar5;
    }
    else {
      if (object == (Il2CppObject *)0x0) {
        uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
        FUN_1802b56d0(uVar4,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      (__this->fields).super.super.invoke_impl = (__this->fields).super.super.method_ptr;
      (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
    }
  }
  else if (cVar3 == '\x01') {
    (__this->fields).super.super.invoke_impl = (intptr_t)&DAT_180002dd0;
  }
  else {
    (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
    (__this->fields).super.super.invoke_impl = (__this->fields).super.super.method_ptr;
  }
  (__this->fields).super.super.extra_arg = (intptr_t)&DAT_180003190;
  return;
}

/* ==================== DelegateUtl.CoolButtonEvent :: public virtual IAsyncResult BeginInvoke(CoolButton btn, AsyncCallback callback, object object) { } | RVA 0x3A8400 | VA 0x1803A8400 | Ghidra 函数: System.AsyncCallback$$BeginInvoke__ICF32 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
System_AsyncCallback__BeginInvoke__ICF32
          (System_AsyncCallback_o *__this,System_IAsyncResult_o *ar,System_AsyncCallback_o *callback
          ,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  System_IAsyncResult_o *pSStack_18;
  undefined8 uStack_10;
  
  uStack_10 = 0;
  pSStack_18 = ar;
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&pSStack_18);
  return pSVar1;
}

/* ==================== DelegateUtl.CoolButtonChangedEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x3A92F0 | VA 0x1803A92F0 | Ghidra 函数: System.EventHandler$$.ctor__ICF34 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_EventHandler___ctor__ICF34
               (System_EventHandler_o *__this,Il2CppObject *object,intptr_t method,
               MethodInfo *__method)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  undefined *puVar5;
  
  (__this->fields).super.super.method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).super.super.method = method;
  (__this->fields).super.super.m_target = object;
  thunk_FUN_180331db0(&(__this->fields).super.super.m_target);
  cVar3 = *(char *)(method + 0x52);
  (__this->fields).super.super.method_code = (intptr_t)__this;
  cVar2 = FUN_1802b4820(method);
  if (cVar2 == '\0') {
    if (cVar3 == '\x01') {
      if ((__this->fields).super.super.method_is_virtual == false) {
        puVar5 = &DAT_180003040;
      }
      else {
        cVar3 = thunk_FUN_1802c0b60(method);
        if (cVar3 == '\0') {
          cVar3 = FUN_1802b5680(method);
          puVar5 = &DAT_180003150;
          if (cVar3 != '\0') {
            puVar5 = &DAT_180003070;
          }
        }
        else {
          cVar3 = FUN_1802b5680(method);
          puVar5 = &DAT_180002f30;
          if (cVar3 == '\0') {
            puVar5 = &DAT_180002ff0;
          }
        }
      }
      (__this->fields).super.super.invoke_impl = (intptr_t)puVar5;
    }
    else {
      if (object == (Il2CppObject *)0x0) {
        uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
        FUN_1802b56d0(uVar4,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      (__this->fields).super.super.invoke_impl = (__this->fields).super.super.method_ptr;
      (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
    }
  }
  else if (cVar3 == '\x02') {
    (__this->fields).super.super.invoke_impl = (intptr_t)&UNK_180003130;
  }
  else {
    (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
    (__this->fields).super.super.invoke_impl = (__this->fields).super.super.method_ptr;
  }
  (__this->fields).super.super.extra_arg = (intptr_t)&DAT_180002eb0;
  return;
}

/* ==================== DelegateUtl.CoolButtonChangedEvent :: public virtual IAsyncResult BeginInvoke(CoolButton btn1, CoolButton btn2, AsyncCallback callback, object object) { } | RVA 0x3A92B0 | VA 0x1803A92B0 | Ghidra 函数: Microsoft.Xbox.Gdk.OnErrorHandler$$BeginInvoke__ICF25 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
Microsoft_Xbox_Gdk_OnErrorHandler__BeginInvoke__ICF25
          (Microsoft_Xbox_Gdk_OnErrorHandler_o *__this,Il2CppObject *sender,
          Microsoft_Xbox_ErrorEventArgs_o *e,System_AsyncCallback_o *callback,Il2CppObject *object,
          MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  Il2CppObject *pIStack_28;
  Microsoft_Xbox_ErrorEventArgs_o *pMStack_20;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  pIStack_28 = sender;
  pMStack_20 = e;
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&pIStack_28,callback,object);
  return pSVar1;
}

/* ==================== DelegateUtl.BoolReturnEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x3A8320 | VA 0x1803A8320 | Ghidra 函数: System.Func<bool>$$.ctor__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Func<bool>___ctor__ICF5(void)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  longlong in_RCX;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  thunk_FUN_180331db0(in_RCX + 0x20);
  cVar1 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar3 = FUN_1802b4820();
  if (cVar3 == '\0') {
    if (in_RDX == 0) {
      uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\0') {
    puVar4 = &UNK_180002b80;
    goto LAB_1803a8389;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  puVar4 = *(undefined **)(in_RCX + 0x10);
LAB_1803a8389:
  *(undefined **)(in_RCX + 0x18) = puVar4;
  *(undefined **)(in_RCX + 0x38) = &DAT_180002b20;
  return;
}

/* ==================== DelegateUtl.BoolReturnEvent :: public virtual bool EndInvoke(IAsyncResult result) { } | RVA 0x3A8200 | VA 0x1803A8200 | Ghidra 函数: DelegateUtl.BoolReturnEvent$$EndInvoke__ICF12 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DelegateUtl_BoolReturnEvent__EndInvoke__ICF12
               (DelegateUtl_BoolReturnEvent_o *__this,System_IAsyncResult_o *result,
               MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  longlong lVar3;
  undefined *puVar4;
  
  lVar3 = thunk_FUN_1802b6260(result,0);
  if (lVar3 != 0) {
    puVar4 = (undefined *)il2cpp_object_unbox(lVar3);
    return (bool)*puVar4;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== DelegateUtl.BuildingBoolReturnEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x3A8440 | VA 0x1803A8440 | Ghidra 函数: DelegateUtl.BuildingBoolReturnEvent$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DelegateUtl_BuildingBoolReturnEvent___ctor__ICF2
               (DelegateUtl_BuildingBoolReturnEvent_o *__this,Il2CppObject *object,intptr_t method,
               MethodInfo *__method)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  undefined *puVar5;
  
  (__this->fields).super.super.method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).super.super.method = method;
  (__this->fields).super.super.m_target = object;
  thunk_FUN_180331db0(&(__this->fields).super.super.m_target);
  cVar3 = *(char *)(method + 0x52);
  (__this->fields).super.super.method_code = (intptr_t)__this;
  cVar2 = FUN_1802b4820(method);
  if (cVar2 == '\0') {
    if (cVar3 == '\0') {
      if ((__this->fields).super.super.method_is_virtual == false) {
        puVar5 = &DAT_180002d00;
      }
      else {
        cVar3 = thunk_FUN_1802c0b60(method);
        if (cVar3 == '\0') {
          cVar3 = FUN_1802b5680(method);
          puVar5 = &DAT_180002de0;
          if (cVar3 != '\0') {
            puVar5 = &DAT_180002d30;
          }
        }
        else {
          cVar3 = FUN_1802b5680(method);
          puVar5 = &DAT_180002c00;
          if (cVar3 == '\0') {
            puVar5 = &DAT_180002cb0;
          }
        }
      }
      (__this->fields).super.super.invoke_impl = (intptr_t)puVar5;
    }
    else {
      if (object == (Il2CppObject *)0x0) {
        uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
        FUN_1802b56d0(uVar4,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      (__this->fields).super.super.invoke_impl = (__this->fields).super.super.method_ptr;
      (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
    }
  }
  else if (cVar3 == '\x01') {
    (__this->fields).super.super.invoke_impl = (intptr_t)&DAT_180002dd0;
  }
  else {
    (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
    (__this->fields).super.super.invoke_impl = (__this->fields).super.super.method_ptr;
  }
  (__this->fields).super.super.extra_arg = (intptr_t)&DAT_180002b90;
  return;
}

/* ==================== DelegateUtl.BoolReturnEventPos :: public void .ctor(object object, IntPtr method) { } | RVA 0x3A8240 | VA 0x1803A8240 | Ghidra 函数: System.Func<int,-int,-bool>$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Func<int,_int,_bool>___ctor__ICF2(void)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  longlong in_RCX;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  thunk_FUN_180331db0(in_RCX + 0x20);
  cVar1 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar3 = FUN_1802b4820();
  if (cVar3 == '\0') {
    if (in_RDX == 0) {
      uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\x02') {
    puVar4 = &DAT_180002b00;
    goto LAB_1803a82aa;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  puVar4 = *(undefined **)(in_RCX + 0x10);
LAB_1803a82aa:
  *(undefined **)(in_RCX + 0x18) = puVar4;
  *(undefined **)(in_RCX + 0x38) = &DAT_180002a90;
  return;
}
