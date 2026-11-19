/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseTask :: public void .ctor(int tgtSecs) { } | RVA 0x4AB460 | VA 0x1804AB460 | Ghidra 函数: BaseTask$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseTask___ctor(BaseTask_o *__this,int32_t tgtSecs,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).CurSecs = 0;
  (__this->fields).TgtSecs = tgtSecs;
  return;
}

/* ==================== BaseTask :: public bool AddSecs(int secs) { } | RVA 0x4AB450 | VA 0x1804AB450 | Ghidra 函数: BaseTask$$AddSecs ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseTask__AddSecs(BaseTask_o *__this,int32_t secs,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = secs + (__this->fields).CurSecs;
  (__this->fields).CurSecs = iVar1;
  return (__this->fields).TgtSecs <= iVar1;
}
