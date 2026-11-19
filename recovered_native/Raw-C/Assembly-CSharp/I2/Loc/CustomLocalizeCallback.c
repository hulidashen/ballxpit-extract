/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.CustomLocalizeCallback :: public void OnEnable() { } | RVA 0x6D3AD0 | VA 0x1806D3AD0 | Ghidra 函数: I2.Loc.CustomLocalizeCallback$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_CustomLocalizeCallback__OnEnable
               (I2_Loc_CustomLocalizeCallback_o *__this,MethodInfo *method)

{
  System_Action_o *pSVar1;
  
  if (DAT_183443323 == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_CustomLocalizeCallback_OnLocalize__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
    DAT_183443323 = '\x01';
  }
  pSVar1 = (System_Action_o *)
           thunk_FUN_1802f0450(I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar1,(Il2CppObject *)__this,
             (intptr_t)Method_I2_Loc_CustomLocalizeCallback_OnLocalize__,(MethodInfo *)0x0);
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__remove_OnLocalizeEvent
            ((I2_Loc_LocalizationManager_OnLocalizeCallback_o *)pSVar1,(MethodInfo *)0x0);
  pSVar1 = (System_Action_o *)
           thunk_FUN_1802f0450(I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar1,(Il2CppObject *)__this,
             (intptr_t)Method_I2_Loc_CustomLocalizeCallback_OnLocalize__,(MethodInfo *)0x0);
  I2_Loc_LocalizationManager__add_OnLocalizeEvent
            ((I2_Loc_LocalizationManager_OnLocalizeCallback_o *)pSVar1,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.CustomLocalizeCallback :: public void OnDisable() { } | RVA 0x6D3A40 | VA 0x1806D3A40 | Ghidra 函数: I2.Loc.CustomLocalizeCallback$$OnDisable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_CustomLocalizeCallback__OnDisable
               (I2_Loc_CustomLocalizeCallback_o *__this,MethodInfo *method)

{
  System_Action_o *__this_00;
  
  if (DAT_183443324 == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_CustomLocalizeCallback_OnLocalize__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
    DAT_183443324 = '\x01';
  }
  __this_00 = (System_Action_o *)
              thunk_FUN_1802f0450(I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)Method_I2_Loc_CustomLocalizeCallback_OnLocalize__,(MethodInfo *)0x0);
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__remove_OnLocalizeEvent
            ((I2_Loc_LocalizationManager_OnLocalizeCallback_o *)__this_00,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.CustomLocalizeCallback :: public void OnLocalize() { } | RVA 0x6D3B90 | VA 0x1806D3B90 | Ghidra 函数: I2.Loc.CustomLocalizeCallback$$OnLocalize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_CustomLocalizeCallback__OnLocalize
               (I2_Loc_CustomLocalizeCallback_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields)._OnLocalize;
  if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.CustomLocalizeCallback :: public void .ctor() { } | RVA 0x6D3BB0 | VA 0x1806D3BB0 | Ghidra 函数: I2.Loc.CustomLocalizeCallback$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_CustomLocalizeCallback___ctor
               (I2_Loc_CustomLocalizeCallback_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *__this_00;
  
  if (DAT_183443325 == '\0') {
    FUN_1802b54c0(&UnityEngine_Events_UnityEvent_TypeInfo);
    DAT_183443325 = '\x01';
  }
  __this_00 = (UnityEngine_Events_UnityEvent_o *)
              thunk_FUN_1802f0450(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields)._OnLocalize = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._OnLocalize);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
