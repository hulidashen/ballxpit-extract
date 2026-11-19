/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CoolButtonEventMgr :: public static void SetSelectedBtn(CoolButton btn) { } | RVA 0x3A94E0 | VA 0x1803A94E0 | Ghidra 函数: CoolButtonEventMgr$$SetSelectedBtn ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButtonEventMgr__SetSelectedBtn(CoolButton_o *btn,MethodInfo *method)

{
  CoolButton_o *x;
  DelegateUtl_CoolButtonChangedEvent_o *pDVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183441d53 == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d53 = '\x01';
  }
  if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  x = CoolButtonEventMgr_TypeInfo->static_fields->SelectedBtn;
  CoolButtonEventMgr_TypeInfo->static_fields->SelectedBtn = btn;
  thunk_FUN_180331db0(CoolButtonEventMgr_TypeInfo->static_fields,btn);
  if (CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged !=
      (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)btn,(MethodInfo *)0x0);
    if (bVar3) {
      if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(CoolButtonEventMgr_TypeInfo);
      }
      pDVar1 = CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged;
      if (pDVar1 == (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (*(code *)(pDVar1->fields).super.super.invoke_impl)
                ((pDVar1->fields).super.super.method_code,x,btn,(pDVar1->fields).super.super.method)
      ;
    }
  }
  return;
}

/* ==================== CoolButtonEventMgr :: public static void SetNavLocked(bool locked) { } | RVA 0x3A9480 | VA 0x1803A9480 | Ghidra 函数: CoolButtonEventMgr$$SetNavLocked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButtonEventMgr__SetNavLocked(bool locked,MethodInfo *method)

{
  if (DAT_183441d54 == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    DAT_183441d54 = '\x01';
  }
  if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(CoolButtonEventMgr_TypeInfo);
  }
  CoolButtonEventMgr_TypeInfo->static_fields->LockNavigation = locked;
  return;
}

/* ==================== CoolButtonEventMgr :: public static void SetButtonsEnabled(bool enabled) { } | RVA 0x3A9420 | VA 0x1803A9420 | Ghidra 函数: CoolButtonEventMgr$$SetButtonsEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButtonEventMgr__SetButtonsEnabled(bool enabled,MethodInfo *method)

{
  if (DAT_183441d55 == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    DAT_183441d55 = '\x01';
  }
  if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(CoolButtonEventMgr_TypeInfo);
  }
  CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = enabled;
  return;
}

/* ==================== CoolButtonEventMgr :: private static void .cctor() { } | RVA 0x3A95F0 | VA 0x1803A95F0 | Ghidra 函数: CoolButtonEventMgr$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButtonEventMgr___cctor(MethodInfo *method)

{
  if (DAT_183441d56 == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    DAT_183441d56 = '\x01';
  }
  CoolButtonEventMgr_TypeInfo->static_fields->LockNavigation = false;
  CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = true;
  return;
}
