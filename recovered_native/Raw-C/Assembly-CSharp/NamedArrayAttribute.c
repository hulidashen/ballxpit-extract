/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== NamedArrayAttribute :: public void .ctor(Type TargetEnum) { } | RVA 0x3B6B10 | VA 0x1803B6B10 | Ghidra 函数: I2.Loc.TermsPopup$$.ctor__ICF8 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_TermsPopup___ctor__ICF8
               (I2_Loc_TermsPopup_o *__this,System_String_o *filter,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  UnityEngine_DelayedAttribute___ctor__ICF3
            ((UnityEngine_DelayedAttribute_o *)__this,(MethodInfo *)0x0);
  (__this->fields)._Filter_k__BackingField = filter;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._Filter_k__BackingField >> 0xc);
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
