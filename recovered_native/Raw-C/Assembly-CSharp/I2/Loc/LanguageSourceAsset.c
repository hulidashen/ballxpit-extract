/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LanguageSourceAsset :: public LanguageSourceData get_SourceData() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== I2.Loc.LanguageSourceAsset :: public void set_SourceData(LanguageSourceData value) { } | RVA 0x5DAAA0 | VA 0x1805DAAA0 | Ghidra 函数: TMPro.TMP_Asset$$set_version__ICF231 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_Asset__set_version__ICF231
               (TMPro_TMP_Asset_o *__this,System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_Version = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_Version >> 0xc);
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

/* ==================== I2.Loc.LanguageSourceAsset :: public void .ctor() { } | RVA 0x6A3D60 | VA 0x1806A3D60 | Ghidra 函数: I2.Loc.LanguageSourceAsset$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceAsset___ctor(I2_Loc_LanguageSourceAsset_o *__this,MethodInfo *method)

{
  I2_Loc_LanguageSourceData_o *__this_00;
  
  if (DAT_1834431ef == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    DAT_1834431ef = '\x01';
  }
  __this_00 = (I2_Loc_LanguageSourceData_o *)thunk_FUN_1802f0450(I2_Loc_LanguageSourceData_TypeInfo)
  ;
  I2_Loc_LanguageSourceData___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).mSource = __this_00;
  thunk_FUN_180331db0(&(__this->fields).mSource);
  UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)__this,(MethodInfo *)0x0);
  return;
}
