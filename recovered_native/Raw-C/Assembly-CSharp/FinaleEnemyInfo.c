/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FinaleEnemyInfo :: public void .ctor(float t, float r, float s) { } | RVA 0x712520 | VA 0x180712520 | Ghidra 函数: FinaleEnemyInfo$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FinaleEnemyInfo___ctor(FinaleEnemyInfo_o *__this,float t,float r,float s,MethodInfo *method)

{
  (__this->fields).Theta = t;
  (__this->fields).LocalRot = 0.0;
  (__this->fields).RotSpeed = 0.0;
  (__this->fields).Radius = r;
  (__this->fields).ThetaSpeed = s;
  return;
}

/* ==================== FinaleEnemyInfo :: public void .ctor(FinaleEnemyInfo f) { } | RVA 0x712500 | VA 0x180712500 | Ghidra 函数: FinaleEnemyInfo$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FinaleEnemyInfo___ctor(FinaleEnemyInfo_o *__this,FinaleEnemyInfo_o *f,MethodInfo *method)

{
  (__this->fields).Theta = (f->fields).Theta;
  (__this->fields).Radius = (f->fields).Radius;
  (__this->fields).ThetaSpeed = (f->fields).ThetaSpeed;
  (__this->fields).LocalRot = (f->fields).LocalRot;
  (__this->fields).RotSpeed = (f->fields).RotSpeed;
  return;
}
