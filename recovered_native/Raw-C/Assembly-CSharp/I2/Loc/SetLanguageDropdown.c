/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.SetLanguageDropdown :: private void OnEnable() { } | RVA 0x6E6AA0 | VA 0x1806E6AA0 | Ghidra 函数: I2.Loc.SetLanguageDropdown$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SetLanguageDropdown__OnEnable(I2_Loc_SetLanguageDropdown_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_LanguageSourceData__o *pSVar1;
  UnityEngine_Events_UnityEvent_T0__o *pUVar2;
  code *pcVar3;
  bool bVar4;
  int32_t value;
  UnityEngine_UI_Dropdown_o *__this_00;
  System_String_o *item;
  System_Collections_Generic_List_string__o *options;
  UnityEngine_Events_UnityAction_T0__o *pUVar5;
  
  if (DAT_18344334f == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Dropdown>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_IndexOf__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_SetLanguageDropdown_OnValueChanged__);
    FUN_1802b54c0(&UnityEngine_Events_UnityAction<int>_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Events_UnityEvent<int>_AddListener__);
    FUN_1802b54c0(&Method_UnityEngine_Events_UnityEvent<int>_RemoveListener__);
    DAT_18344334f = '\x01';
  }
  __this_00 = (UnityEngine_UI_Dropdown_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this,
                         (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Dropdown>__)
  ;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (bVar4) {
    return;
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  item = I2_Loc_LocalizationManager__get_CurrentLanguage((MethodInfo *)0x0);
  pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar1 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
    if ((pSVar1->fields)._size == 0) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      I2_Loc_LocalizationManager__UpdateSources((MethodInfo *)0x0);
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    options = I2_Loc_LocalizationManager__GetAllLanguages(true,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_UI_Dropdown_o *)0x0) {
      UnityEngine_UI_Dropdown__ClearOptions(__this_00,(MethodInfo *)0x0);
      UnityEngine_UI_Dropdown__AddOptions(__this_00,options,(MethodInfo *)0x0);
      if (options != (System_Collections_Generic_List_string__o *)0x0) {
        value = System_Collections_Generic_List<object>__IndexOf
                          ((System_Collections_Generic_List_object__o *)options,(Il2CppObject *)item
                           ,(MethodInfo_13D2B00 *)
                            Method_System_Collections_Generic_List<string>_IndexOf__);
        UnityEngine_UI_Dropdown__set_value(__this_00,value,(MethodInfo *)0x0);
        pUVar2 = (UnityEngine_Events_UnityEvent_T0__o *)(__this_00->fields).m_OnValueChanged;
        pUVar5 = (UnityEngine_Events_UnityAction_T0__o *)
                 thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<int>_TypeInfo);
        System_Action<int>___ctor__ICF43();
        if (pUVar2 != (UnityEngine_Events_UnityEvent_T0__o *)0x0) {
          UnityEngine_Events_UnityEvent<object>__RemoveListener
                    (pUVar2,pUVar5,
                     (MethodInfo_D05A10 *)Method_UnityEngine_Events_UnityEvent<int>_RemoveListener__
                    );
          pUVar2 = (UnityEngine_Events_UnityEvent_T0__o *)(__this_00->fields).m_OnValueChanged;
          pUVar5 = (UnityEngine_Events_UnityAction_T0__o *)
                   thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<int>_TypeInfo);
          System_Action<int>___ctor__ICF43();
          if (pUVar2 != (UnityEngine_Events_UnityEvent_T0__o *)0x0) {
            UnityEngine_Events_UnityEvent<object>__AddListener
                      (pUVar2,pUVar5,
                       (MethodInfo_D036B0 *)Method_UnityEngine_Events_UnityEvent<int>_AddListener__)
            ;
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== I2.Loc.SetLanguageDropdown :: private void OnValueChanged(int index) { } | RVA 0x6E6CE0 | VA 0x1806E6CE0 | Ghidra 函数: I2.Loc.SetLanguageDropdown$$OnValueChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SetLanguageDropdown__OnValueChanged
               (I2_Loc_SetLanguageDropdown_o *__this,int32_t index,MethodInfo *method)

{
  System_String_o *value;
  code *pcVar1;
  UnityEngine_UI_Dropdown_o *__this_00;
  System_Collections_Generic_List_Dropdown_OptionData__o *__this_01;
  int64_t iVar2;
  
  if (DAT_183443350 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Dropdown>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Dropdown_OptionData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443350 = '\x01';
  }
  __this_00 = (UnityEngine_UI_Dropdown_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this,
                         (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Dropdown>__)
  ;
  if (index < 0) {
    index = 0;
    if (__this_00 == (UnityEngine_UI_Dropdown_o *)0x0) goto LAB_1806e6da6;
    UnityEngine_UI_Dropdown__set_value(__this_00,0,(MethodInfo *)0x0);
  }
  else if (__this_00 == (UnityEngine_UI_Dropdown_o *)0x0) goto LAB_1806e6da6;
  __this_01 = UnityEngine_UI_Dropdown__get_options(__this_00,(MethodInfo *)0x0);
  if (__this_01 != (System_Collections_Generic_List_Dropdown_OptionData__o *)0x0) {
    iVar2 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)__this_01,index,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<Dropdown_OptionData>_get_Item__);
    if (iVar2 != 0) {
      value = *(System_String_o **)(iVar2 + 0x10);
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      I2_Loc_LocalizationManager__set_CurrentLanguage(value,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1806e6da6:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.SetLanguageDropdown :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
