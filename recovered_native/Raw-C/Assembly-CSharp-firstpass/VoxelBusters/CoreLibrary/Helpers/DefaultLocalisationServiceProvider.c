/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultLocalisationServiceProvider :: private static void OnLoad() { } | RVA 0x380DA0 | VA 0x180380DA0 | Ghidra 函数: VoxelBusters.CoreLibrary.Helpers.DefaultLocalisationServiceProvider$$OnLoad ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_CoreLibrary_Helpers_DefaultLocalisationServiceProvider__OnLoad(MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441ba6 == '\0') {
    FUN_1802b54c0(&VoxelBusters_CoreLibrary_Helpers_DefaultLocalisationServiceProvider_TypeInfo);
    DAT_183441ba6 = '\x01';
  }
  if (DAT_183441c0f == '\0') {
    FUN_1802b54c0(&VoxelBusters_CoreLibrary_ExternalServiceProvider_TypeInfo);
    DAT_183441c0f = '\x01';
  }
  if (VoxelBusters_CoreLibrary_ExternalServiceProvider_TypeInfo->static_fields->
      s_localisationServiceProvider ==
      (VoxelBusters_CoreLibrary_ILocalisationServiceProvider_o *)0x0) {
    msg = (Il2CppObject *)
          thunk_FUN_1802f0450(
                             VoxelBusters_CoreLibrary_Helpers_DefaultLocalisationServiceProvider_TypeInfo
                             );
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    VoxelBusters_CoreLibrary_ExternalServiceProvider__set_LocalisationServiceProvider
              ((VoxelBusters_CoreLibrary_ILocalisationServiceProvider_o *)msg,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultLocalisationServiceProvider :: public string GetLocalisedString(string key, string defaultValue) { } | RVA 0x380D90 | VA 0x180380D90 | Ghidra 函数: UnityEngine.ResourceManagement.ResourceProviders.TextDataProvider$$Convert__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
UnityEngine_ResourceManagement_ResourceProviders_TextDataProvider__Convert__ICF3
          (UnityEngine_ResourceManagement_ResourceProviders_TextDataProvider_o *__this,
          System_Type_o *type,System_String_o *text,MethodInfo *method)

{
  return (Il2CppObject *)text;
}

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultLocalisationServiceProvider :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
