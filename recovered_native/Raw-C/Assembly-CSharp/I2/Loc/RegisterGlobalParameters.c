/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.RegisterGlobalParameters :: public virtual void OnEnable() { } | RVA 0x6E61C0 | VA 0x1806E61C0 | Ghidra 函数: I2.Loc.RegisterGlobalParameters$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_RegisterGlobalParameters__OnEnable
               (I2_Loc_RegisterGlobalParameters_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_List_ILocalizationParamsManager__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_18344333d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Contains__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344333d = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  __this_00 = (System_Collections_Generic_List_object__o *)
              I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    bVar3 = System_Collections_Generic_List<object>__Contains
                      (__this_00,(Il2CppObject *)__this,
                       (MethodInfo_13D1580 *)
                       Method_System_Collections_Generic_List<ILocalizationParamsManager>_Contains__
                      );
    if (bVar3) {
      return;
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
    if (pSVar1 != (System_Collections_Generic_List_ILocalizationParamsManager__o *)0x0) {
      FUN_180001f30(pSVar1,__this,
                    Method_System_Collections_Generic_List<ILocalizationParamsManager>_Add__);
      I2_Loc_LocalizationManager__LocalizeAll(true,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.RegisterGlobalParameters :: public virtual void OnDisable() { } | RVA 0x6E6140 | VA 0x1806E6140 | Ghidra 函数: I2.Loc.RegisterGlobalParameters$$OnDisable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_RegisterGlobalParameters__OnDisable
               (I2_Loc_RegisterGlobalParameters_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  
  if (DAT_18344333e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Remove__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344333e = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  __this_00 = (System_Collections_Generic_List_object__o *)
              I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    System_Collections_Generic_List<object>__Remove
              (__this_00,(Il2CppObject *)__this,
               (MethodInfo_13D6E10 *)
               Method_System_Collections_Generic_List<ILocalizationParamsManager>_Remove__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.RegisterGlobalParameters :: public virtual string GetParameterValue(string ParamName) { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== I2.Loc.RegisterGlobalParameters :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
