/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Intersection2D :: public void .ctor(bool astate, double ax, double ay) { } | RVA 0x5C06D0 | VA 0x1805C06D0 | Ghidra 函数: Intersection2D$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Intersection2D___ctor
               (Intersection2D_o *__this,bool astate,double ax,double ay,MethodInfo *method)

{
  (__this->fields).x = ax;
  (__this->fields).y = ay;
  (__this->fields).state = astate;
  return;
}
