/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Gilzoide.CloudSave.CloudSaveNotEnabledException :: public void .ctor(string message) { } | RVA 0x14F5C40 | VA 0x1814F5C40 | Ghidra 函数: Gilzoide.CloudSave.CloudSaveException$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Gilzoide_CloudSave_CloudSaveException___ctor__ICF2
               (Gilzoide_CloudSave_CloudSaveException_o *__this,System_String_o *message,
               MethodInfo *method)

{
  if (DAT_183447208 == '\0') {
    FUN_1802b54c0(&System_Exception_TypeInfo);
    DAT_183447208 = '\x01';
  }
  if (*(int *)&(System_Exception_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  System_Exception___ctor((System_Exception_o *)__this,message,(MethodInfo *)0x0);
  return;
}

/* ==================== Gilzoide.CloudSave.CloudSaveNotEnabledException :: public void .ctor(string message, Exception innerException) { } | RVA 0x14F5BD0 | VA 0x1814F5BD0 | Ghidra 函数: Gilzoide.CloudSave.CloudSaveException$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Gilzoide_CloudSave_CloudSaveException___ctor__ICF2
               (Gilzoide_CloudSave_CloudSaveException_o *__this,System_String_o *message,
               System_Exception_o *innerException,MethodInfo *method)

{
  if (DAT_183447209 == '\0') {
    FUN_1802b54c0(&System_Exception_TypeInfo);
    DAT_183447209 = '\x01';
  }
  if (*(int *)&(System_Exception_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  System_Exception___ctor((System_Exception_o *)__this,message,innerException,(MethodInfo *)0x0);
  return;
}
