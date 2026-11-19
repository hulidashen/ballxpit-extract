/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.RegisterCallback_AllowSyncFromGoogle :: public void Awake() { } | RVA 0x6E5F50 | VA 0x1806E5F50 | Ghidra 函数: I2.Loc.RegisterCallback_AllowSyncFromGoogle$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_RegisterCallback_AllowSyncFromGoogle__Awake
               (I2_Loc_RegisterCallback_AllowSyncFromGoogle_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Func_LanguageSourceData__bool__o *pSVar5;
  uint uVar6;
  
  if (DAT_18344333a == '\0') {
    FUN_1802b54c0(&System_Func<LanguageSourceData,_bool>_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344333a = '\x01';
  }
  pSVar5 = (System_Func_LanguageSourceData__bool__o *)
           thunk_FUN_1802f0450(System_Func<LanguageSourceData,_bool>_TypeInfo);
  if (__this == (I2_Loc_RegisterCallback_AllowSyncFromGoogle_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  System_Func<object,_bool>___ctor__ICF2();
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle = pSVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)
                   &I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle
                  >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== I2.Loc.RegisterCallback_AllowSyncFromGoogle :: public void OnEnable() { } | RVA 0x6E6080 | VA 0x1806E6080 | Ghidra 函数: I2.Loc.RegisterCallback_AllowSyncFromGoogle$$OnEnable ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_RegisterCallback_AllowSyncFromGoogle__OnEnable
               (I2_Loc_RegisterCallback_AllowSyncFromGoogle_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Func_LanguageSourceData__bool__o *pSVar5;
  uint uVar6;
  
  if (DAT_18344333b == '\0') {
    FUN_1802b54c0(&System_Func<LanguageSourceData,_bool>_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344333b = '\x01';
  }
  pSVar5 = (System_Func_LanguageSourceData__bool__o *)
           thunk_FUN_1802f0450(System_Func<LanguageSourceData,_bool>_TypeInfo);
  if (__this == (I2_Loc_RegisterCallback_AllowSyncFromGoogle_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  System_Func<object,_bool>___ctor__ICF2();
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle = pSVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)
                   &I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle
                  >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== I2.Loc.RegisterCallback_AllowSyncFromGoogle :: public void OnDisable() { } | RVA 0x6E6010 | VA 0x1806E6010 | Ghidra 函数: I2.Loc.RegisterCallback_AllowSyncFromGoogle$$OnDisable ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_RegisterCallback_AllowSyncFromGoogle__OnDisable
               (I2_Loc_RegisterCallback_AllowSyncFromGoogle_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_18344333c == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344333c = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle =
       (System_Func_LanguageSourceData__bool__o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)
                   &I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle
                  >> 0xc);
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

/* ==================== I2.Loc.RegisterCallback_AllowSyncFromGoogle :: public virtual bool AllowSyncFromGoogle(LanguageSourceData Source) { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== I2.Loc.RegisterCallback_AllowSyncFromGoogle :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
