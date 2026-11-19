/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.PersistentStorage :: public static void SetSetting_String(string key, string value) { } | RVA 0x6978F0 | VA 0x1806978F0 | Ghidra 函数: I2.Loc.PersistentStorage$$SetSetting_String ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_PersistentStorage__SetSetting_String
               (System_String_o *key,System_String_o *value,MethodInfo *method)

{
  I2_Loc_I2CustomPersistentStorage_o *pIVar1;
  code *pcVar2;
  Il2CppObject *msg;
  
  if (DAT_183443194 == '\0') {
    FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo);
    FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
    DAT_183443194 = '\x01';
  }
  if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage ==
      (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
    msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage =
         (I2_Loc_I2CustomPersistentStorage_o *)msg;
    thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
  }
  pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
  if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806979bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pIVar1->klass->vtable)._4_SetSetting_String.methodPtr)
              (pIVar1,key,value,(pIVar1->klass->vtable)._4_SetSetting_String.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.PersistentStorage :: public static string GetSetting_String(string key, string defaultValue) { } | RVA 0x697450 | VA 0x180697450 | Ghidra 函数: I2.Loc.PersistentStorage$$GetSetting_String ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_PersistentStorage__GetSetting_String
          (System_String_o *key,System_String_o *defaultValue,MethodInfo *method)

{
  I2_Loc_I2CustomPersistentStorage_o *pIVar1;
  code *pcVar2;
  Il2CppObject *msg;
  System_String_o *pSVar3;
  
  if (DAT_183443195 == '\0') {
    FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo);
    FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
    DAT_183443195 = '\x01';
  }
  if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage ==
      (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
    msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage =
         (I2_Loc_I2CustomPersistentStorage_o *)msg;
    thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
  }
  pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
  if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018069751d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pSVar3 = (System_String_o *)
             (*(pIVar1->klass->vtable)._5_GetSetting_String.methodPtr)
                       (pIVar1,key,defaultValue,(pIVar1->klass->vtable)._5_GetSetting_String.method)
    ;
    return pSVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== I2.Loc.PersistentStorage :: public static void DeleteSetting(string key) { } | RVA 0x6972C0 | VA 0x1806972C0 | Ghidra 函数: I2.Loc.PersistentStorage$$DeleteSetting ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_PersistentStorage__DeleteSetting(System_String_o *key,MethodInfo *method)

{
  I2_Loc_I2CustomPersistentStorage_o *pIVar1;
  code *pcVar2;
  Il2CppObject *msg;
  
  if (DAT_183443196 == '\0') {
    FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo);
    FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
    DAT_183443196 = '\x01';
  }
  if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage ==
      (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
    msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage =
         (I2_Loc_I2CustomPersistentStorage_o *)msg;
    thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
  }
  pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
  if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018069737e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pIVar1->klass->vtable)._6_DeleteSetting.methodPtr)
              (pIVar1,key,(pIVar1->klass->vtable)._6_DeleteSetting.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.PersistentStorage :: public static bool HasSetting(string key) { } | RVA 0x697620 | VA 0x180697620 | Ghidra 函数: I2.Loc.PersistentStorage$$HasSetting ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_PersistentStorage__HasSetting(System_String_o *key,MethodInfo *method)

{
  I2_Loc_I2CustomPersistentStorage_o *pIVar1;
  code *pcVar2;
  undefined uVar3;
  Il2CppObject *msg;
  
  if (DAT_183443197 == '\0') {
    FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo);
    FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
    DAT_183443197 = '\x01';
  }
  if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage ==
      (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
    msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage =
         (I2_Loc_I2CustomPersistentStorage_o *)msg;
    thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
  }
  pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
  if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806976de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(pIVar1->klass->vtable)._8_HasSetting.methodPtr)
                      (pIVar1,key,(pIVar1->klass->vtable)._8_HasSetting.method);
    return (bool)uVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== I2.Loc.PersistentStorage :: public static void ForceSaveSettings() { } | RVA 0x697390 | VA 0x180697390 | Ghidra 函数: I2.Loc.PersistentStorage$$ForceSaveSettings ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_PersistentStorage__ForceSaveSettings(MethodInfo *method)

{
  I2_Loc_I2CustomPersistentStorage_o *pIVar1;
  code *pcVar2;
  Il2CppObject *msg;
  
  if (DAT_183443198 == '\0') {
    FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo);
    FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
    DAT_183443198 = '\x01';
  }
  if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage ==
      (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
    msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage =
         (I2_Loc_I2CustomPersistentStorage_o *)msg;
    thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
  }
  pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
  if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180697445. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pIVar1->klass->vtable)._7_ForceSaveSettings.methodPtr)
              (pIVar1,(pIVar1->klass->vtable)._7_ForceSaveSettings.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.PersistentStorage :: public static bool CanAccessFiles() { } | RVA 0x697110 | VA 0x180697110 | Ghidra 函数: I2.Loc.PersistentStorage$$CanAccessFiles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_PersistentStorage__CanAccessFiles(MethodInfo *method)

{
  I2_Loc_I2CustomPersistentStorage_o *pIVar1;
  code *pcVar2;
  undefined uVar3;
  Il2CppObject *msg;
  
  if (DAT_183443199 == '\0') {
    FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo);
    FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
    DAT_183443199 = '\x01';
  }
  if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage ==
      (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
    msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage =
         (I2_Loc_I2CustomPersistentStorage_o *)msg;
    thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
  }
  pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
  if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806971c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(pIVar1->klass->vtable)._9_CanAccessFiles.methodPtr)
                      (pIVar1,(pIVar1->klass->vtable)._9_CanAccessFiles.method);
    return (bool)uVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== I2.Loc.PersistentStorage :: public static bool SaveFile(PersistentStorage.eFileType fileType, string fileName, string data, bool logExceptions = True) { } | RVA 0x6977E0 | VA 0x1806977E0 | Ghidra 函数: I2.Loc.PersistentStorage$$SaveFile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_PersistentStorage__SaveFile
               (int32_t fileType,System_String_o *fileName,System_String_o *data,bool logExceptions,
               MethodInfo *method)

{
  I2_Loc_I2CustomPersistentStorage_o *pIVar1;
  code *pcVar2;
  undefined uVar3;
  Il2CppObject *msg;
  
  if (DAT_18344319a == '\0') {
    FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo);
    FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
    DAT_18344319a = '\x01';
  }
  if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage ==
      (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
    msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage =
         (I2_Loc_I2CustomPersistentStorage_o *)msg;
    thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
  }
  pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
  if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
    uVar3 = (*(pIVar1->klass->vtable)._10_SaveFile.methodPtr)
                      (pIVar1,(ulonglong)(uint)fileType,fileName,data,logExceptions,
                       (pIVar1->klass->vtable)._10_SaveFile.method);
    return (bool)uVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== I2.Loc.PersistentStorage :: public static string LoadFile(PersistentStorage.eFileType fileType, string fileName, bool logExceptions = True) { } | RVA 0x6976F0 | VA 0x1806976F0 | Ghidra 函数: I2.Loc.PersistentStorage$$LoadFile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_PersistentStorage__LoadFile
          (int32_t fileType,System_String_o *fileName,bool logExceptions,MethodInfo *method)

{
  I2_Loc_I2CustomPersistentStorage_o *pIVar1;
  code *pcVar2;
  Il2CppObject *msg;
  System_String_o *pSVar3;
  undefined7 in_register_00000081;
  
  if (DAT_18344319b == '\0') {
    FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo,fileName,
                  CONCAT71(in_register_00000081,logExceptions));
    FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
    DAT_18344319b = '\x01';
  }
  if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage ==
      (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
    msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage =
         (I2_Loc_I2CustomPersistentStorage_o *)msg;
    thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
  }
  pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
  if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
    pSVar3 = (System_String_o *)
             (*(pIVar1->klass->vtable)._11_LoadFile.methodPtr)
                       (pIVar1,(ulonglong)(uint)fileType,fileName,(ulonglong)logExceptions,
                        (pIVar1->klass->vtable)._11_LoadFile.method);
    return pSVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== I2.Loc.PersistentStorage :: public static bool DeleteFile(PersistentStorage.eFileType fileType, string fileName, bool logExceptions = True) { } | RVA 0x6971D0 | VA 0x1806971D0 | Ghidra 函数: I2.Loc.PersistentStorage$$DeleteFile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_PersistentStorage__DeleteFile
               (int32_t fileType,System_String_o *fileName,bool logExceptions,MethodInfo *method)

{
  I2_Loc_I2CustomPersistentStorage_o *pIVar1;
  code *pcVar2;
  undefined uVar3;
  Il2CppObject *msg;
  undefined7 in_register_00000081;
  
  if (DAT_18344319c == '\0') {
    FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo,fileName,
                  CONCAT71(in_register_00000081,logExceptions));
    FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
    DAT_18344319c = '\x01';
  }
  if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage ==
      (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
    msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage =
         (I2_Loc_I2CustomPersistentStorage_o *)msg;
    thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
  }
  pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
  if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
    uVar3 = (*(pIVar1->klass->vtable)._12_DeleteFile.methodPtr)
                      (pIVar1,(ulonglong)(uint)fileType,fileName,(ulonglong)logExceptions,
                       (pIVar1->klass->vtable)._12_DeleteFile.method);
    return (bool)uVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== I2.Loc.PersistentStorage :: public static bool HasFile(PersistentStorage.eFileType fileType, string fileName, bool logExceptions = True) { } | RVA 0x697530 | VA 0x180697530 | Ghidra 函数: I2.Loc.PersistentStorage$$HasFile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_PersistentStorage__HasFile
               (int32_t fileType,System_String_o *fileName,bool logExceptions,MethodInfo *method)

{
  I2_Loc_I2CustomPersistentStorage_o *pIVar1;
  code *pcVar2;
  undefined uVar3;
  Il2CppObject *msg;
  undefined7 in_register_00000081;
  
  if (DAT_18344319d == '\0') {
    FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo,fileName,
                  CONCAT71(in_register_00000081,logExceptions));
    FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
    DAT_18344319d = '\x01';
  }
  if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage ==
      (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
    msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage =
         (I2_Loc_I2CustomPersistentStorage_o *)msg;
    thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
  }
  pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
  if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
    uVar3 = (*(pIVar1->klass->vtable)._13_HasFile.methodPtr)
                      (pIVar1,(ulonglong)(uint)fileType,fileName,(ulonglong)logExceptions,
                       (pIVar1->klass->vtable)._13_HasFile.method);
    return (bool)uVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}
