/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LBEntry :: public override string ToString() { } | RVA 0x4E1590 | VA 0x1804E1590 | Ghidra 函数: LBEntry$$ToString ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * LBEntry__ToString(LBEntry_o *__this,MethodInfo *method)

{
  Il2CppObject *arg0;
  Il2CppObject *arg2;
  System_String_o *pSVar1;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_18 [2];
  
  if (DAT_1834424e2 == '\0') {
    FUN_1802b54c0(&StringLiteral_10103);
    DAT_1834424e2 = '\x01';
  }
  aiStackX_8[0] = (__this->fields).Rank;
  arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_8);
  aiStackX_18[0] = (__this->fields).Score;
  pSVar1 = (__this->fields).Name;
  arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
  pSVar1 = System_String__Format
                     (StringLiteral_10103,arg0,(Il2CppObject *)pSVar1,arg2,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== LBEntry :: public void .ctor(int rank, string name, int score, int iconPtr, int[] extraData) { } | RVA 0x4E1630 | VA 0x1804E1630 | Ghidra 函数: LBEntry$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LBEntry___ctor(LBEntry_o *__this,int32_t rank,System_String_o *name,int32_t score,
                   int32_t iconPtr,System_Int32_array *extraData,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).Rank = rank;
  (__this->fields).Name = name;
  thunk_FUN_180331db0(&(__this->fields).Name,name);
  (__this->fields).ExtraData = extraData;
  (__this->fields).Score = score;
  (__this->fields).IconPtr = iconPtr;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).ExtraData >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}
