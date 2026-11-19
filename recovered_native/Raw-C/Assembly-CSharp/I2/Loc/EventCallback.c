/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.EventCallback :: public void Execute(Object Sender) { } | RVA 0x685CD0 | VA 0x180685CD0 | Ghidra 函数: I2.Loc.EventCallback$$Execute ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_EventCallback__Execute
               (I2_Loc_EventCallback_o *__this,UnityEngine_Object_o *Sender,MethodInfo *method)

{
  UnityEngine_MonoBehaviour_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_00;
  
  if (DAT_1834431ac == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    DAT_1834431ac = '\x01';
  }
  if (DAT_1834431ad == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834431ad = '\x01';
  }
  pUVar1 = (__this->fields).Target;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if ((bVar3) &&
     (bVar3 = System_String__IsNullOrEmpty((__this->fields).MethodName,(MethodInfo *)0x0), !bVar3))
  {
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Application__get_isPlaying((MethodInfo *)0x0);
    if (bVar3) {
      pUVar1 = (__this->fields).Target;
      if ((pUVar1 != (UnityEngine_MonoBehaviour_o *)0x0) &&
         (__this_00 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0),
         __this_00 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SendMessage
                  (__this_00,(__this->fields).MethodName,(Il2CppObject *)Sender,1,(MethodInfo *)0x0)
        ;
        return;
      }
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

/* ==================== I2.Loc.EventCallback :: public bool HasCallback() { } | RVA 0x685DC0 | VA 0x180685DC0 | Ghidra 函数: I2.Loc.EventCallback$$HasCallback ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_EventCallback__HasCallback(I2_Loc_EventCallback_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour_o *x;
  bool bVar1;
  
  if (DAT_1834431ad == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834431ad = '\x01';
  }
  x = (__this->fields).Target;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar1) {
    return bVar1;
  }
  bVar1 = System_String__IsNullOrEmpty((__this->fields).MethodName,(MethodInfo *)0x0);
  return !bVar1;
}

/* ==================== I2.Loc.EventCallback :: public void .ctor() { } | RVA 0x685E40 | VA 0x180685E40 | Ghidra 函数: I2.Loc.EventCallback$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_EventCallback___ctor(I2_Loc_EventCallback_o *__this,MethodInfo *method)

{
  (__this->fields).MethodName = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  thunk_FUN_180331db0(&(__this->fields).MethodName);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
