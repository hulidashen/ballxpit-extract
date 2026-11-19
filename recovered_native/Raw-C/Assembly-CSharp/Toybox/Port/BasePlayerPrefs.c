/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Toybox.Port.BasePlayerPrefs :: public void .ctor() { } | RVA 0x6515F0 | VA 0x1806515F0 | Ghidra 函数: Toybox.Port.BasePlayerPrefs$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_BasePlayerPrefs___ctor(Toybox_Port_BasePlayerPrefs_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (DAT_18344306d == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344306d = '\x01';
  }
  if (DAT_1834430c3 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
    DAT_1834430c3 = '\x01';
  }
  Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs =
       (Toybox_Port_IPlatformPlayerPrefs_o *)__this;
  thunk_FUN_180331db0(Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields,__this);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  PlayerPrefsMgr__OnBeforeSceneLoadRuntimeMethod((MethodInfo *)0x0);
  return;
}

/* ==================== Toybox.Port.BasePlayerPrefs :: public override bool IsInitialized() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}
