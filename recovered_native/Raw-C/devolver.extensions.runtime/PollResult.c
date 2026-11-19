/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PollResult :: public void .ctor(int idx, string id, int numVotes) { } | RVA 0x77A420 | VA 0x18077A420 | Ghidra 函数: PollResult$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PollResult___ctor(PollResult_o *__this,int32_t idx,System_String_o *id,int32_t numVotes,
                      MethodInfo *method)

{
  (__this->fields).Idx = idx;
  (__this->fields).Id = id;
  thunk_FUN_180331db0(&(__this->fields).Id,id);
  (__this->fields).NumVotes = numVotes;
  return;
}
