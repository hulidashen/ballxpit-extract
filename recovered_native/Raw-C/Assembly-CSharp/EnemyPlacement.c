/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== EnemyPlacement :: public void .ctor(GridPieceType t, int x, bool flipX = False, bool flipY = False) { } | RVA 0x73A4F0 | VA 0x18073A4F0 | Ghidra 函数: EnemyPlacement$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyPlacement___ctor
               (EnemyPlacement_o *__this,int32_t t,int32_t x,bool flipX,bool flipY,
               MethodInfo *method)

{
  (__this->fields).FlipY = flipY;
  (__this->fields).Type = t;
  (__this->fields).X = x;
  (__this->fields).FlipX = flipX;
  (__this->fields).StackSize = 0;
  return;
}
