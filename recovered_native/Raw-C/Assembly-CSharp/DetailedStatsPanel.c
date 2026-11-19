/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== DetailedStatsPanel :: public void InitChar(CharMetaInst c) { } | RVA 0x512C30 | VA 0x180512C30 | Ghidra 函数: DetailedStatsPanel$$InitChar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DetailedStatsPanel__InitChar(DetailedStatsPanel_o *__this,CharMetaInst_o *c,MethodInfo *method)

{
  StatDisplayGroup_o *__this_00;
  StatPropDisplayGroup_o *__this_01;
  code *pcVar1;
  
  __this_00 = (__this->fields).StatGrp;
  if (__this_00 != (StatDisplayGroup_o *)0x0) {
    StatDisplayGroup__InitChar(__this_00,c,(MethodInfo *)0x0);
    __this_01 = (__this->fields).StatPropGrp;
    if (__this_01 != (StatPropDisplayGroup_o *)0x0) {
      StatPropDisplayGroup__InitChar(__this_01,c,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== DetailedStatsPanel :: public void InitGame() { } | RVA 0x512C80 | VA 0x180512C80 | Ghidra 函数: DetailedStatsPanel$$InitGame ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DetailedStatsPanel__InitGame(DetailedStatsPanel_o *__this,MethodInfo *method)

{
  StatDisplayGroup_o *__this_00;
  StatPropDisplayGroup_o *__this_01;
  code *pcVar1;
  
  __this_00 = (__this->fields).StatGrp;
  if (__this_00 != (StatDisplayGroup_o *)0x0) {
    StatDisplayGroup__InitGame(__this_00,(MethodInfo *)0x0);
    __this_01 = (__this->fields).StatPropGrp;
    if (__this_01 != (StatPropDisplayGroup_o *)0x0) {
      StatPropDisplayGroup__InitGame(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== DetailedStatsPanel :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
