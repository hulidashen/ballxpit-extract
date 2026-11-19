/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Toybox.Port.SteamAchievement :: public bool GetAchievementUnlocked(string achievementName, bool fallback) { } | RVA 0x669A00 | VA 0x180669A00 | Ghidra 函数: Toybox.Port.SteamAchievement$$GetAchievementUnlocked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Toybox_Port_SteamAchievement__GetAchievementUnlocked
               (Toybox_Port_SteamAchievement_o *__this,System_String_o *achievementName,
               bool fallback,MethodInfo *method)

{
  bool bVar1;
  bool abStackX_18 [16];
  
  abStackX_18[0] = fallback;
  bVar1 = SteamManager__get_Initialized((MethodInfo *)0x0);
  if (bVar1) {
    Steamworks_SteamUserStats__GetAchievement(achievementName,abStackX_18,(MethodInfo *)0x0);
  }
  return abStackX_18[0];
}

/* ==================== Toybox.Port.SteamAchievement :: public void UnlockAchievement(string achievementName) { } | RVA 0x669A40 | VA 0x180669A40 | Ghidra 函数: Toybox.Port.SteamAchievement$$UnlockAchievement ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamAchievement__UnlockAchievement
               (Toybox_Port_SteamAchievement_o *__this,System_String_o *achievementName,
               MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = SteamManager__get_Initialized((MethodInfo *)0x0);
  if (bVar1) {
    Steamworks_SteamUserStats__SetAchievement(achievementName,(MethodInfo *)0x0);
    Steamworks_SteamUserStats__StoreStats((MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== Toybox.Port.SteamAchievement :: public void ClearAchievement(string achievementName) { } | RVA 0x6699D0 | VA 0x1806699D0 | Ghidra 函数: Toybox.Port.SteamAchievement$$ClearAchievement ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamAchievement__ClearAchievement
               (Toybox_Port_SteamAchievement_o *__this,System_String_o *achievementName,
               MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = SteamManager__get_Initialized((MethodInfo *)0x0);
  if (bVar1) {
    Steamworks_SteamUserStats__ClearAchievement(achievementName,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== Toybox.Port.SteamAchievement :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
