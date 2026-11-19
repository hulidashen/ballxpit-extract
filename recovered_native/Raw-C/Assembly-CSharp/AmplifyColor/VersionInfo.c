/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AmplifyColor.VersionInfo :: public static string StaticToString() { } | RVA 0x6F6900 | VA 0x1806F6900 | Ghidra 函数: AmplifyColor.VersionInfo$$StaticToString ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * AmplifyColor_VersionInfo__StaticToString(MethodInfo *method)

{
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *pSVar1;
  undefined auStackX_10 [8];
  undefined auStackX_18 [8];
  undefined auStackX_20 [8];
  
  if (DAT_183443425 == '\0') {
    FUN_1802b54c0(&AmplifyColor_VersionInfo_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17894);
    DAT_183443425 = '\x01';
  }
  auStackX_10[0] = 1;
  arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_183458098,auStackX_10);
  auStackX_18[0] = 9;
  arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_183458098,auStackX_18);
  auStackX_20[0] = 0;
  arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_183458098,auStackX_20);
  pSVar1 = System_String__Format(StringLiteral_17894,arg0,arg1,arg2,(MethodInfo *)0x0);
  if (*(int *)&(AmplifyColor_VersionInfo_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AmplifyColor_VersionInfo_TypeInfo);
  }
  pSVar1 = System_String__Concat
                     (pSVar1,AmplifyColor_VersionInfo_TypeInfo->static_fields->StageSuffix,
                      AmplifyColor_VersionInfo_TypeInfo->static_fields->TrialSuffix,
                      (MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== AmplifyColor.VersionInfo :: public override string ToString() { } | RVA 0x6F69E0 | VA 0x1806F69E0 | Ghidra 函数: AmplifyColor.VersionInfo$$ToString ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
AmplifyColor_VersionInfo__ToString(AmplifyColor_VersionInfo_o *__this,MethodInfo *method)

{
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *pSVar1;
  int32_t aiStackX_8 [4];
  int32_t aiStackX_18 [2];
  int32_t aiStackX_20 [2];
  
  if (DAT_183443426 == '\0') {
    FUN_1802b54c0(&AmplifyColor_VersionInfo_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17894);
    DAT_183443426 = '\x01';
  }
  aiStackX_8[0] = (__this->fields).m_major;
  arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_8);
  aiStackX_18[0] = (__this->fields).m_minor;
  arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
  aiStackX_20[0] = (__this->fields).m_release;
  arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
  pSVar1 = System_String__Format(StringLiteral_17894,arg0,arg1,arg2,(MethodInfo *)0x0);
  if (*(int *)&(AmplifyColor_VersionInfo_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AmplifyColor_VersionInfo_TypeInfo);
  }
  pSVar1 = System_String__Concat
                     (pSVar1,AmplifyColor_VersionInfo_TypeInfo->static_fields->StageSuffix,
                      AmplifyColor_VersionInfo_TypeInfo->static_fields->TrialSuffix,
                      (MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== AmplifyColor.VersionInfo :: public static int get_FullNumber() { } | RVA 0x6F6CF0 | VA 0x1806F6CF0 | Ghidra 函数: AmplifyColor.VersionInfo$$get_FullNumber ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t AmplifyColor_VersionInfo__get_FullNumber(MethodInfo *method)

{
  return 0xbe;
}

/* ==================== AmplifyColor.VersionInfo :: public int get_Number() { } | RVA 0x6F6D00 | VA 0x1806F6D00 | Ghidra 函数: AmplifyColor.VersionInfo$$get_Number__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t AmplifyColor_VersionInfo__get_Number__ICF2
                  (AmplifyColor_VersionInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).m_release +
         ((__this->fields).m_minor + (__this->fields).m_major * 10) * 10;
}

/* ==================== AmplifyColor.VersionInfo :: private void .ctor() { } | RVA 0x6F6CB0 | VA 0x1806F6CB0 | Ghidra 函数: AmplifyColor.VersionInfo$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VersionInfo___ctor(AmplifyColor_VersionInfo_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).m_major = 1;
  (__this->fields).m_minor = 9;
  (__this->fields).m_release = 0;
  return;
}

/* ==================== AmplifyColor.VersionInfo :: private void .ctor(byte major, byte minor, byte release) { } | RVA 0x6F6C60 | VA 0x1806F6C60 | Ghidra 函数: AmplifyColor.VersionInfo$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VersionInfo___ctor__ICF2
               (AmplifyColor_VersionInfo_o *__this,uint8_t major,uint8_t minor,uint8_t release,
               MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).m_major = (uint)major;
  (__this->fields).m_release = (uint)release;
  (__this->fields).m_minor = (uint)minor;
  return;
}

/* ==================== AmplifyColor.VersionInfo :: public static VersionInfo Current() { } | RVA 0x6F6780 | VA 0x1806F6780 | Ghidra 函数: AmplifyColor.VersionInfo$$Current ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AmplifyColor_VersionInfo_o * AmplifyColor_VersionInfo__Current(MethodInfo *method)

{
  AmplifyColor_VersionInfo_o *msg;
  
  if (DAT_183443427 == '\0') {
    FUN_1802b54c0(&AmplifyColor_VersionInfo_TypeInfo);
    DAT_183443427 = '\x01';
  }
  msg = (AmplifyColor_VersionInfo_o *)thunk_FUN_1802f0450(AmplifyColor_VersionInfo_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields).m_major = 1;
  (msg->fields).m_minor = 9;
  (msg->fields).m_release = 0;
  return msg;
}

/* ==================== AmplifyColor.VersionInfo :: public static bool Matches(VersionInfo version) { } | RVA 0x6F67E0 | VA 0x1806F67E0 | Ghidra 函数: AmplifyColor.VersionInfo$$Matches ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyColor_VersionInfo__Matches(AmplifyColor_VersionInfo_o *version,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (version == (AmplifyColor_VersionInfo_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    bVar2 = (bool)(*pcVar1)();
    return bVar2;
  }
  if (((version->fields).m_major == 1) && ((version->fields).m_minor == 9)) {
    return (version->fields).m_release == 0;
  }
  return false;
}

/* ==================== AmplifyColor.VersionInfo :: private static void .cctor() { } | RVA 0x6F6B90 | VA 0x1806F6B90 | Ghidra 函数: AmplifyColor.VersionInfo$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VersionInfo___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183443428 == '\0') {
    FUN_1802b54c0(&AmplifyColor_VersionInfo_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183443428 = '\x01';
  }
  AmplifyColor_VersionInfo_TypeInfo->static_fields->StageSuffix = StringLiteral_2694;
  thunk_FUN_180331db0(AmplifyColor_VersionInfo_TypeInfo->static_fields,StringLiteral_2694);
  AmplifyColor_VersionInfo_TypeInfo->static_fields->TrialSuffix = StringLiteral_2694;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&AmplifyColor_VersionInfo_TypeInfo->static_fields->TrialSuffix >> 0xc)
    ;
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
