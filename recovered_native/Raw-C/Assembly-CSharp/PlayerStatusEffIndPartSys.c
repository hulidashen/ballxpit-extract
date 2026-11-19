/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PlayerStatusEffIndPartSys :: protected override IEnumerator<float> _DetachAndRemove() { } | RVA 0x3C0210 | VA 0x1803C0210 | Ghidra 函数: PlayerStatusEffIndPartSys$$_DetachAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PlayerStatusEffIndPartSys___DetachAndRemove(PlayerStatusEffIndPartSys_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441da9 == '\0') {
    FUN_1802b54c0(&PlayerStatusEffIndPartSys_<_DetachAndRemove>d__1_TypeInfo);
    DAT_183441da9 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(PlayerStatusEffIndPartSys_<_DetachAndRemove>d__1_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PlayerStatusEffIndPartSys :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerStatusEffIndPartSys.<_DetachAndRemove>d__1 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== PlayerStatusEffIndPartSys.<_DetachAndRemove>d__1 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PlayerStatusEffIndPartSys.<_DetachAndRemove>d__1 :: private bool MoveNext() { } | RVA 0x3CC7D0 | VA 0x1803CC7D0 | Ghidra 函数: PlayerStatusEffIndPartSys.<_DetachAndRemove>d__1$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerStatusEffIndPartSys_<_DetachAndRemove>d__1__MoveNext
               (PlayerStatusEffIndPartSys___DetachAndRemove_d__1_o *__this,MethodInfo *method)

{
  int iVar1;
  PlayerStatusEffIndPartSys_o *ind;
  PartSys_o *__this_00;
  FXMgr_o *__this_01;
  code *pcVar2;
  undefined uVar3;
  System_Collections_Generic_IEnumerator_float__o *routine;
  float fVar4;
  
  if (DAT_183441daa == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    DAT_183441daa = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  ind = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((ind != (PlayerStatusEffIndPartSys_o *)0x0) &&
       (__this_00 = (ind->fields).Sys, __this_00 != (PartSys_o *)0x0)) {
      routine = PartSys___DetachAndRemove(__this_00,false,(MethodInfo *)0x0);
      fVar4 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar4;
      (__this->fields).__1__state = 1;
      return true;
    }
LAB_1803cc872:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    __this_01 = FXMgr_TypeInfo->static_fields->I;
    if (__this_01 == (FXMgr_o *)0x0) goto LAB_1803cc872;
    FXMgr__RemoveStatusEffInd(__this_01,(PlayerStatusEffInd_o *)ind,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== PlayerStatusEffIndPartSys.<_DetachAndRemove>d__1 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== PlayerStatusEffIndPartSys.<_DetachAndRemove>d__1 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CC880 | VA 0x1803CC880 | Ghidra 函数: PlayerStatusEffIndPartSys.<_DetachAndRemove>d__1$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerStatusEffIndPartSys_<_DetachAndRemove>d__1__System_Collections_IEnumerator_Reset
               (PlayerStatusEffIndPartSys___DetachAndRemove_d__1_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PlayerStatusEffIndPartSys_<_DetachAndRemove>d__1_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PlayerStatusEffIndPartSys.<_DetachAndRemove>d__1 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
