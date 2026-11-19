/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Toybox.Port.PlatformPlayerPrefsManager :: public static void SetPlatformPlayerPrefs(IPlatformPlayerPrefs platformPlayerPrefs) { } | RVA 0x656580 | VA 0x180656580 | Ghidra 函数: Toybox.Port.PlatformPlayerPrefsManager$$SetPlatformPlayerPrefs ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformPlayerPrefsManager__SetPlatformPlayerPrefs
               (Toybox_Port_IPlatformPlayerPrefs_o *platformPlayerPrefs,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183443047 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
    DAT_183443047 = '\x01';
  }
  Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs =
       platformPlayerPrefs;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields >> 0xc)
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

/* ==================== Toybox.Port.PlatformPlayerPrefsManager :: public static void Initialize() { } | RVA 0x6563E0 | VA 0x1806563E0 | Ghidra 函数: Toybox.Port.PlatformPlayerPrefsManager$$Initialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformPlayerPrefsManager__Initialize(MethodInfo *method)

{
  Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
  code *pcVar2;
  
  if (DAT_183443048 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
    DAT_183443048 = '\x01';
  }
  pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
  if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018065642b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pTVar1->klass->vtable)._4_Initialize.methodPtr)
              (pTVar1,(pTVar1->klass->vtable)._4_Initialize.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Toybox.Port.PlatformPlayerPrefsManager :: public static void SetInt(string key, int value) { } | RVA 0x656510 | VA 0x180656510 | Ghidra 函数: Toybox.Port.PlatformPlayerPrefsManager$$SetInt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformPlayerPrefsManager__SetInt
               (System_String_o *key,int32_t value,MethodInfo *method)

{
  Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
  code *pcVar2;
  
  if (DAT_183443049 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
    DAT_183443049 = '\x01';
  }
  pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
  if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180656572. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pTVar1->klass->vtable)._7_SetInt.methodPtr)
              (pTVar1,key,(ulonglong)(uint)value,(pTVar1->klass->vtable)._7_SetInt.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Toybox.Port.PlatformPlayerPrefsManager :: public static void SetString(string key, string value) { } | RVA 0x6565E0 | VA 0x1806565E0 | Ghidra 函数: Toybox.Port.PlatformPlayerPrefsManager$$SetString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformPlayerPrefsManager__SetString
               (System_String_o *key,System_String_o *value,MethodInfo *method)

{
  Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
  code *pcVar2;
  
  if (DAT_18344304a == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
    DAT_18344304a = '\x01';
  }
  pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
  if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180656643. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pTVar1->klass->vtable)._8_SetString.methodPtr)
              (pTVar1,key,value,(pTVar1->klass->vtable)._8_SetString.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Toybox.Port.PlatformPlayerPrefsManager :: public static void SetFloat(string key, float value) { } | RVA 0x6564A0 | VA 0x1806564A0 | Ghidra 函数: Toybox.Port.PlatformPlayerPrefsManager$$SetFloat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformPlayerPrefsManager__SetFloat
               (System_String_o *key,float value,MethodInfo *method)

{
  Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
  code *pcVar2;
  
  if (DAT_18344304b == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
    DAT_18344304b = '\x01';
  }
  pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
  if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180656504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pTVar1->klass->vtable)._9_SetFloat.methodPtr)
              (pTVar1,key,value,(pTVar1->klass->vtable)._9_SetFloat.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Toybox.Port.PlatformPlayerPrefsManager :: public static int GetInt(string key, int defaultValue) { } | RVA 0x6562A0 | VA 0x1806562A0 | Ghidra 函数: Toybox.Port.PlatformPlayerPrefsManager$$GetInt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Toybox_Port_PlatformPlayerPrefsManager__GetInt
                  (System_String_o *key,int32_t defaultValue,MethodInfo *method)

{
  Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_18344304c == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
    DAT_18344304c = '\x01';
  }
  pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
  if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180656302. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (*(pTVar1->klass->vtable)._10_GetInt.methodPtr)
                      (pTVar1,key,(ulonglong)(uint)defaultValue,
                       (pTVar1->klass->vtable)._10_GetInt.method);
    return iVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== Toybox.Port.PlatformPlayerPrefsManager :: public static string GetString(string key, string defaultValue = "") { } | RVA 0x656310 | VA 0x180656310 | Ghidra 函数: Toybox.Port.PlatformPlayerPrefsManager$$GetString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Toybox_Port_PlatformPlayerPrefsManager__GetString
          (System_String_o *key,System_String_o *defaultValue,MethodInfo *method)

{
  Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  if (DAT_18344304d == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
    DAT_18344304d = '\x01';
  }
  pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
  if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180656373. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pSVar3 = (System_String_o *)
             (*(pTVar1->klass->vtable)._11_GetString.methodPtr)
                       (pTVar1,key,defaultValue,(pTVar1->klass->vtable)._11_GetString.method);
    return pSVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== Toybox.Port.PlatformPlayerPrefsManager :: public static float GetFloat(string key, float defaultValue) { } | RVA 0x656230 | VA 0x180656230 | Ghidra 函数: Toybox.Port.PlatformPlayerPrefsManager$$GetFloat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Toybox_Port_PlatformPlayerPrefsManager__GetFloat
                (System_String_o *key,float defaultValue,MethodInfo *method)

{
  Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
  code *pcVar2;
  float fVar3;
  
  if (DAT_18344304e == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
    DAT_18344304e = '\x01';
  }
  pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
  if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180656294. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar3 = (float)(*(pTVar1->klass->vtable)._12_GetFloat.methodPtr)
                             (pTVar1,key,defaultValue,(pTVar1->klass->vtable)._12_GetFloat.method);
    return fVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== Toybox.Port.PlatformPlayerPrefsManager :: public static bool HasKey(string key) { } | RVA 0x656380 | VA 0x180656380 | Ghidra 函数: Toybox.Port.PlatformPlayerPrefsManager$$HasKey ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Toybox_Port_PlatformPlayerPrefsManager__HasKey(System_String_o *key,MethodInfo *method)

{
  Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
  code *pcVar2;
  undefined uVar3;
  
  if (DAT_18344304f == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
    DAT_18344304f = '\x01';
  }
  pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
  if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806563d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(pTVar1->klass->vtable)._13_HasKey.methodPtr)
                      (pTVar1,key,(pTVar1->klass->vtable)._13_HasKey.method);
    return (bool)uVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== Toybox.Port.PlatformPlayerPrefsManager :: public static void DeleteKey(string key) { } | RVA 0x6561D0 | VA 0x1806561D0 | Ghidra 函数: Toybox.Port.PlatformPlayerPrefsManager$$DeleteKey ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformPlayerPrefsManager__DeleteKey(System_String_o *key,MethodInfo *method)

{
  Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
  code *pcVar2;
  
  if (DAT_183443050 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
    DAT_183443050 = '\x01';
  }
  pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
  if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180656224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pTVar1->klass->vtable)._14_DeleteKey.methodPtr)
              (pTVar1,key,(pTVar1->klass->vtable)._14_DeleteKey.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Toybox.Port.PlatformPlayerPrefsManager :: public static void Save() { } | RVA 0x656440 | VA 0x180656440 | Ghidra 函数: Toybox.Port.PlatformPlayerPrefsManager$$Save ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformPlayerPrefsManager__Save(MethodInfo *method)

{
  Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
  code *pcVar2;
  
  if (DAT_183443051 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
    DAT_183443051 = '\x01';
  }
  pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
  if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018065648b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pTVar1->klass->vtable)._6_Save.methodPtr)(pTVar1,(pTVar1->klass->vtable)._6_Save.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}
