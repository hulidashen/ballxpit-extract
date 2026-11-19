/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DSettingsProfile :: public void .ctor() { } | RVA 0x6836E0 | VA 0x1806836E0 | Ghidra 函数: Slicer2D.Slicer2DSettingsProfile$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DSettingsProfile___ctor
               (Slicer2D_Slicer2DSettingsProfile_o *__this,MethodInfo *method)

{
  (__this->fields).garbageCollector = true;
  (__this->fields).garbageCollectorSize = 0.005;
  (__this->fields).explosionPieces = 0xf;
  UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)__this,(MethodInfo *)0x0);
  return;
}
