/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CloudOutOfSyncUI :: public void .ctor() { } | RVA 0x5112B0 | VA 0x1805112B0 | Ghidra 函数: CloudOutOfSyncUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CloudOutOfSyncUI___ctor(CloudOutOfSyncUI_o *__this,MethodInfo *method)

{
  if (DAT_1834425ef == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_1834425ef = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
