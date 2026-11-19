/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AmplifyOcclusion.VersionInfo :: public static string StaticToString() { } | RVA 0x6F6840 | VA 0x1806F6840 | Ghidra 函数: AmplifyOcclusion.VersionInfo$$StaticToString ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * AmplifyOcclusion_VersionInfo__StaticToString(MethodInfo *method)

{
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *pSVar1;
  System_String_o *pSVar2;
  undefined auStackX_10 [8];
  undefined auStackX_18 [8];
  undefined auStackX_20 [8];
  
  if (DAT_183443422 == '\0') {
    FUN_1802b54c0(&StringLiteral_17894);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183443422 = '\x01';
  }
  auStackX_10[0] = 2;
  arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_183458098,auStackX_10);
  auStackX_18[0] = 0;
  arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_183458098,auStackX_18);
  auStackX_20[0] = 8;
  arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_183458098,auStackX_20);
  pSVar1 = System_String__Format(StringLiteral_17894,arg0,arg1,arg2,(MethodInfo *)0x0);
  pSVar2 = StringLiteral_2694;
  if (pSVar1 != (System_String_o *)0x0) {
    pSVar2 = pSVar1;
  }
  return pSVar2;
}

/* ==================== AmplifyOcclusion.VersionInfo :: public override string ToString() { } | RVA 0x6F6AD0 | VA 0x1806F6AD0 | Ghidra 函数: AmplifyOcclusion.VersionInfo$$ToString ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
AmplifyOcclusion_VersionInfo__ToString(AmplifyOcclusion_VersionInfo_o *__this,MethodInfo *method)

{
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *pSVar1;
  System_String_o *pSVar2;
  int32_t aiStackX_8 [4];
  int32_t aiStackX_18 [2];
  int32_t aiStackX_20 [2];
  
  if (DAT_183443423 == '\0') {
    FUN_1802b54c0(&StringLiteral_17894);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183443423 = '\x01';
  }
  aiStackX_8[0] = (__this->fields).m_major;
  arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_8);
  aiStackX_18[0] = (__this->fields).m_minor;
  arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
  aiStackX_20[0] = (__this->fields).m_release;
  arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
  pSVar1 = System_String__Format(StringLiteral_17894,arg0,arg1,arg2,(MethodInfo *)0x0);
  pSVar2 = StringLiteral_2694;
  if (pSVar1 != (System_String_o *)0x0) {
    pSVar2 = pSVar1;
  }
  return pSVar2;
}

/* ==================== AmplifyOcclusion.VersionInfo :: public static int get_FullNumber() { } | RVA 0x6F6CE0 | VA 0x1806F6CE0 | Ghidra 函数: AmplifyOcclusion.VersionInfo$$get_FullNumber ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t AmplifyOcclusion_VersionInfo__get_FullNumber(MethodInfo *method)

{
  return 0xd0;
}

/* ==================== AmplifyOcclusion.VersionInfo :: public int get_Number() { } | RVA 0x6F6D00 | VA 0x1806F6D00 | Ghidra 函数: AmplifyColor.VersionInfo$$get_Number__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t AmplifyColor_VersionInfo__get_Number__ICF2
                  (AmplifyColor_VersionInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).m_release +
         ((__this->fields).m_minor + (__this->fields).m_major * 10) * 10;
}

/* ==================== AmplifyOcclusion.VersionInfo :: private void .ctor() { } | RVA 0x6F6C30 | VA 0x1806F6C30 | Ghidra 函数: AmplifyOcclusion.VersionInfo$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusion_VersionInfo___ctor(AmplifyOcclusion_VersionInfo_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).m_major = 2;
  (__this->fields).m_minor = 0;
  (__this->fields).m_release = 8;
  return;
}

/* ==================== AmplifyOcclusion.VersionInfo :: private void .ctor(byte major, byte minor, byte release) { } | RVA 0x6F6C60 | VA 0x1806F6C60 | Ghidra 函数: AmplifyColor.VersionInfo$$.ctor__ICF2 ==================== */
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

/* ==================== AmplifyOcclusion.VersionInfo :: public static VersionInfo Current() { } | RVA 0x6F6720 | VA 0x1806F6720 | Ghidra 函数: AmplifyOcclusion.VersionInfo$$Current ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AmplifyOcclusion_VersionInfo_o * AmplifyOcclusion_VersionInfo__Current(MethodInfo *method)

{
  AmplifyOcclusion_VersionInfo_o *msg;
  
  if (DAT_183443424 == '\0') {
    FUN_1802b54c0(&AmplifyOcclusion_VersionInfo_TypeInfo);
    DAT_183443424 = '\x01';
  }
  msg = (AmplifyOcclusion_VersionInfo_o *)thunk_FUN_1802f0450(AmplifyOcclusion_VersionInfo_TypeInfo)
  ;
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields).m_major = 2;
  (msg->fields).m_minor = 0;
  (msg->fields).m_release = 8;
  return msg;
}

/* ==================== AmplifyOcclusion.VersionInfo :: public static bool Matches(VersionInfo version) { } | RVA 0x6F6810 | VA 0x1806F6810 | Ghidra 函数: AmplifyOcclusion.VersionInfo$$Matches ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyOcclusion_VersionInfo__Matches
               (AmplifyOcclusion_VersionInfo_o *version,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (version == (AmplifyOcclusion_VersionInfo_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    bVar2 = (bool)(*pcVar1)();
    return bVar2;
  }
  if (((version->fields).m_major == 2) && ((version->fields).m_minor == 0)) {
    return (version->fields).m_release == 8;
  }
  return false;
}
