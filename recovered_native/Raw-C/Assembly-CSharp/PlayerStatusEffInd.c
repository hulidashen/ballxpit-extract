/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PlayerStatusEffInd :: public virtual void Init(PlayerStatusEffect ef, PlayerCharController pc) { } | RVA 0x3C0320 | VA 0x1803C0320 | Ghidra 函数: PlayerStatusEffInd$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerStatusEffInd__Init
               (PlayerStatusEffInd_o *__this,PlayerStatusEffect_o *ef,PlayerCharController_o *pc,
               MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  code *pcVar1;
  
  if (DAT_183441da2 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441da2 = '\x01';
  }
  if (ef != (PlayerStatusEffect_o *)0x0) {
    (__this->fields).Type = (ef->fields).Type;
    handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001803c03a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._5_Refresh.methodPtr)
              (__this,ef,(__this->klass->vtable)._5_Refresh.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PlayerStatusEffInd :: public virtual void Refresh(PlayerStatusEffect ef) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PlayerStatusEffInd :: public virtual void DetachAndRemove() { } | RVA 0x3C0280 | VA 0x1803C0280 | Ghidra 函数: PlayerStatusEffInd$$DetachAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerStatusEffInd__DetachAndRemove(PlayerStatusEffInd_o *__this,MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  UnityEngine_Transform_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441da3 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441da3 = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__SetParent__ICF2
              (__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
    coroutine = (System_Collections_Generic_IEnumerator_float__o *)
                (*(__this->klass->vtable)._7__DetachAndRemove.methodPtr)(__this);
    MVar2 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar2.fields._id;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PlayerStatusEffInd :: protected virtual IEnumerator<float> _DetachAndRemove() { } | RVA 0x3C03B0 | VA 0x1803C03B0 | Ghidra 函数: PlayerStatusEffInd$$_DetachAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PlayerStatusEffInd___DetachAndRemove(PlayerStatusEffInd_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441da4 == '\0') {
    FUN_1802b54c0(&PlayerStatusEffInd_<_DetachAndRemove>d__5_TypeInfo);
    DAT_183441da4 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PlayerStatusEffInd_<_DetachAndRemove>d__5_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PlayerStatusEffInd :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerStatusEffInd.<_DetachAndRemove>d__5 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== PlayerStatusEffInd.<_DetachAndRemove>d__5 :: private bool MoveNext() { } | RVA 0x3CD220 | VA 0x1803CD220 | Ghidra 函数: PlayerStatusEffInd.<_DetachAndRemove>d__5$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerStatusEffInd_<_DetachAndRemove>d__5__MoveNext
               (PlayerStatusEffInd___DetachAndRemove_d__5_o *__this,MethodInfo *method)

{
  int iVar1;
  FXMgr_o *__this_00;
  code *pcVar2;
  undefined uVar3;
  
  if (DAT_183441da5 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    DAT_183441da5 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    __this_00 = FXMgr_TypeInfo->static_fields->I;
    if (__this_00 == (FXMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    FXMgr__RemoveStatusEffInd(__this_00,(__this->fields).__4__this,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== PlayerStatusEffInd.<_DetachAndRemove>d__5 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== PlayerStatusEffInd.<_DetachAndRemove>d__5 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CD2E0 | VA 0x1803CD2E0 | Ghidra 函数: PlayerStatusEffInd.<_DetachAndRemove>d__5$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerStatusEffInd_<_DetachAndRemove>d__5__System_Collections_IEnumerator_Reset
               (PlayerStatusEffInd___DetachAndRemove_d__5_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PlayerStatusEffInd_<_DetachAndRemove>d__5_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PlayerStatusEffInd.<_DetachAndRemove>d__5 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
