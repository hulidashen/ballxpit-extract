/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LanguageData :: public bool IsEnabled() { } | RVA 0x6A3CB0 | VA 0x1806A3CB0 | Ghidra 函数: I2.Loc.LanguageData$$IsEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageData__IsEnabled(I2_Loc_LanguageData_o *__this,MethodInfo *method)

{
  return (bool)(~(__this->fields).Flags & 1);
}

/* ==================== I2.Loc.LanguageData :: public void SetEnabled(bool bEnabled) { } | RVA 0x6A3D00 | VA 0x1806A3D00 | Ghidra 函数: I2.Loc.LanguageData$$SetEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageData__SetEnabled(I2_Loc_LanguageData_o *__this,bool bEnabled,MethodInfo *method)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = (__this->fields).Flags;
  bVar2 = bVar1 | 1;
  if (bEnabled) {
    bVar2 = bVar1 & 0xfe;
  }
  (__this->fields).Flags = bVar2;
  return;
}

/* ==================== I2.Loc.LanguageData :: public bool IsLoaded() { } | RVA 0x6A3CC0 | VA 0x1806A3CC0 | Ghidra 函数: I2.Loc.LanguageData$$IsLoaded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageData__IsLoaded(I2_Loc_LanguageData_o *__this,MethodInfo *method)

{
  return (bool)(~((__this->fields).Flags >> 2) & 1);
}

/* ==================== I2.Loc.LanguageData :: public bool CanBeUnloaded() { } | RVA 0x6A3CA0 | VA 0x1806A3CA0 | Ghidra 函数: I2.Loc.LanguageData$$CanBeUnloaded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageData__CanBeUnloaded(I2_Loc_LanguageData_o *__this,MethodInfo *method)

{
  return (bool)(~((__this->fields).Flags >> 1) & 1);
}

/* ==================== I2.Loc.LanguageData :: public void SetLoaded(bool loaded) { } | RVA 0x6A3D30 | VA 0x1806A3D30 | Ghidra 函数: I2.Loc.LanguageData$$SetLoaded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageData__SetLoaded(I2_Loc_LanguageData_o *__this,bool loaded,MethodInfo *method)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = (__this->fields).Flags;
  bVar2 = bVar1 | 4;
  if (loaded) {
    bVar2 = bVar1 & 0xfb;
  }
  (__this->fields).Flags = bVar2;
  return;
}

/* ==================== I2.Loc.LanguageData :: public void SetCanBeUnLoaded(bool allowUnloading) { } | RVA 0x6A3CD0 | VA 0x1806A3CD0 | Ghidra 函数: I2.Loc.LanguageData$$SetCanBeUnLoaded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageData__SetCanBeUnLoaded
               (I2_Loc_LanguageData_o *__this,bool allowUnloading,MethodInfo *method)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = (__this->fields).Flags;
  bVar2 = bVar1 | 2;
  if (allowUnloading) {
    bVar2 = bVar1 & 0xfd;
  }
  (__this->fields).Flags = bVar2;
  return;
}

/* ==================== I2.Loc.LanguageData :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
