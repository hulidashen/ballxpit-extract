/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.SetLanguage :: private void OnClick() { } | RVA 0x6E6DB0 | VA 0x1806E6DB0 | Ghidra 函数: I2.Loc.SetLanguage$$OnClick__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SetLanguage__OnClick__ICF2(I2_Loc_SetLanguage_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  bool bVar2;
  
  if (DAT_18344334e == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344334e = '\x01';
  }
  pSVar1 = (__this->fields)._Language;
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = I2_Loc_LocalizationManager__HasLanguage(pSVar1,true,true,true,(MethodInfo *)0x0);
  if (bVar2) {
    pSVar1 = (__this->fields)._Language;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizationManager__set_CurrentLanguage(pSVar1,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== I2.Loc.SetLanguage :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
