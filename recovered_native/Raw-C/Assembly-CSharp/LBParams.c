/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LBParams :: public void .ctor(bool showEndless, bool showPair, LevelType tgtLvl, CharType tgtChar, int ngPlus = 0) { } | RVA 0x4E16B0 | VA 0x1804E16B0 | Ghidra 函数: LBParams$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LBParams___ctor(LBParams_o *__this,bool showEndless,bool showPair,int32_t tgtLvl,
                    int32_t tgtChar,int32_t ngPlus,MethodInfo *method)

{
  (__this->fields).TgtChar = tgtChar;
  (__this->fields).NGPlus = ngPlus;
  (__this->fields).ShowEndlessScores = showEndless;
  (__this->fields).ShowPairScores = showPair;
  (__this->fields).TgtLvl = tgtLvl;
  return;
}

/* ==================== LBParams :: public bool Equals(LBParams other) { } | RVA 0x4E1680 | VA 0x1804E1680 | Ghidra 函数: LBParams$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LBParams__Equals(LBParams_o *__this,LBParams_o *other,MethodInfo *method)

{
  if (((((__this->fields).TgtChar == (other->fields).TgtChar) &&
       ((__this->fields).TgtLvl == (other->fields).TgtLvl)) &&
      ((__this->fields).ShowPairScores == (other->fields).ShowPairScores)) &&
     ((__this->fields).ShowEndlessScores == (other->fields).ShowEndlessScores)) {
    return (__this->fields).NGPlus == (other->fields).NGPlus;
  }
  return false;
}
