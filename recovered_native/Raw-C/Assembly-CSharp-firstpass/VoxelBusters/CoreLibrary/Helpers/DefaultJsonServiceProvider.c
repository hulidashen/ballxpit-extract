/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultJsonServiceProvider :: private static void OnLoad() { } | RVA 0x380CF0 | VA 0x180380CF0 | Ghidra 函数: VoxelBusters.CoreLibrary.Helpers.DefaultJsonServiceProvider$$OnLoad ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_CoreLibrary_Helpers_DefaultJsonServiceProvider__OnLoad(MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441ba5 == '\0') {
    FUN_1802b54c0(&VoxelBusters_CoreLibrary_Helpers_DefaultJsonServiceProvider_TypeInfo);
    DAT_183441ba5 = '\x01';
  }
  if (DAT_183441c0e == '\0') {
    FUN_1802b54c0(&VoxelBusters_CoreLibrary_ExternalServiceProvider_TypeInfo);
    DAT_183441c0e = '\x01';
  }
  if (VoxelBusters_CoreLibrary_ExternalServiceProvider_TypeInfo->static_fields->
      s_jsonServiceProvider == (VoxelBusters_CoreLibrary_IJsonServiceProvider_o *)0x0) {
    msg = (Il2CppObject *)
          thunk_FUN_1802f0450(VoxelBusters_CoreLibrary_Helpers_DefaultJsonServiceProvider_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    VoxelBusters_CoreLibrary_ExternalServiceProvider__set_JsonServiceProvider
              ((VoxelBusters_CoreLibrary_IJsonServiceProvider_o *)msg,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultJsonServiceProvider :: public string ToJson(object obj) { } | RVA 0x380D80 | VA 0x180380D80 | Ghidra 函数: VoxelBusters.CoreLibrary.Helpers.DefaultJsonServiceProvider$$ToJson ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
VoxelBusters_CoreLibrary_Helpers_DefaultJsonServiceProvider__ToJson
          (VoxelBusters_CoreLibrary_Helpers_DefaultJsonServiceProvider_o *__this,Il2CppObject *obj,
          MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = VoxelBusters_CoreLibrary_Parser_JsonUtility__ToJson(obj,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultJsonServiceProvider :: public object FromJson(string jsonString) { } | RVA 0x380CE0 | VA 0x180380CE0 | Ghidra 函数: VoxelBusters.CoreLibrary.Helpers.DefaultJsonServiceProvider$$FromJson ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
VoxelBusters_CoreLibrary_Helpers_DefaultJsonServiceProvider__FromJson
          (VoxelBusters_CoreLibrary_Helpers_DefaultJsonServiceProvider_o *__this,
          System_String_o *jsonString,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  
  pIVar1 = VoxelBusters_CoreLibrary_Parser_JsonUtility__FromJson(jsonString,(MethodInfo *)0x0);
  return pIVar1;
}

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultJsonServiceProvider :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
