/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.UI.ControlMapper.LanguageDataBase :: public bool get_isLocalizationSystemEnabled() { } | RVA 0x628F90 | VA 0x180628F90 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageDataBase$$get_isLocalizationSystemEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_LanguageDataBase__get_isLocalizationSystemEnabled
               (Rewired_UI_ControlMapper_LanguageDataBase_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  Rewired_ReInput_LocalizationHelper_o *__this_00;
  Rewired_Interfaces_ILocalizedStringProvider_o *pRVar3;
  
  if (DAT_183442e88 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442e88 = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Rewired_ReInput__get_localization((MethodInfo *)0x0);
  if (__this_00 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
    pRVar3 = Rewired_ReInput_LocalizationHelper__get_localizedStringProvider
                       (__this_00,(MethodInfo *)0x0);
    return pRVar3 != (Rewired_Interfaces_ILocalizedStringProvider_o *)0x0;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== Rewired.UI.ControlMapper.LanguageDataBase :: protected void .ctor() { } | RVA 0x3A8F80 | VA 0x1803A8F80 | Ghidra 函数: ListBtnViz$$.ctor__ICF42 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListBtnViz___ctor__ICF42(ListBtnViz_o *__this,MethodInfo *method)

{
  UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)__this,(MethodInfo *)0x0);
  return;
}
