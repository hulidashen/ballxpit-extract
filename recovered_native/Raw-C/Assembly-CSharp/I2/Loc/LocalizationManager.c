/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizationManager :: public static void InitializeIfNeeded() { } | RVA 0x6B1A10 | VA 0x1806B1A10 | Ghidra 函数: I2.Loc.LocalizationManager$$InitializeIfNeeded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__InitializeIfNeeded(MethodInfo *method)

{
  System_Collections_Generic_List_LanguageSourceData__o *pSVar1;
  Il2CppObject *item;
  System_Collections_Generic_List_object__o *__this;
  System_Collections_Generic_List_ILocalizationParamsManager__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Object_array *pSVar5;
  Il2CppObject **ppIVar6;
  uint uVar7;
  
  if (DAT_183443259 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443259 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = System_String__IsNullOrEmpty
                    (I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage,
                     (MethodInfo *)0x0);
  if (!bVar4) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b1c55;
    if ((pSVar1->fields)._size != 0) {
      return;
    }
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183443273 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Contains__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Object_FindObjectsOfType<LocalizationParamsManager>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443273 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar5 = UnityEngine_Object__FindObjectsOfType<object>
                     ((MethodInfo_95C2D0 *)
                      Method_UnityEngine_Object_FindObjectsOfType<LocalizationParamsManager>__);
  uVar7 = 0;
  if (pSVar5 != (System_Object_array *)0x0) {
    ppIVar6 = pSVar5->m_Items;
    do {
      if (*(int *)&pSVar5->max_length <= (int)uVar7) {
        I2_Loc_LocalizationManager__UpdateSources((MethodInfo *)0x0);
        I2_Loc_LocalizationManager__SelectStartupLanguage((MethodInfo *)0x0);
        return;
      }
      if (*(uint *)&pSVar5->max_length <= uVar7) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      item = *ppIVar6;
      if (item == (Il2CppObject *)0x0) break;
      if (*(char *)&item[2].monitor != '\0') {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
        }
        __this = (System_Collections_Generic_List_object__o *)
                 I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
        if (__this == (System_Collections_Generic_List_object__o *)0x0) break;
        bVar4 = System_Collections_Generic_List<object>__Contains
                          (__this,item,
                           (MethodInfo_13D1580 *)
                           Method_System_Collections_Generic_List<ILocalizationParamsManager>_Contains__
                          );
        if (!bVar4) {
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__Log(item,(MethodInfo *)0x0);
          if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
          }
          pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
          if (pSVar2 == (System_Collections_Generic_List_ILocalizationParamsManager__o *)0x0) break;
          FUN_180001f30(pSVar2,item,
                        Method_System_Collections_Generic_List<ILocalizationParamsManager>_Add__);
        }
      }
      uVar7 = uVar7 + 1;
      ppIVar6 = ppIVar6 + 1;
    } while( true );
  }
LAB_1806b1c55:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static string GetVersion() { } | RVA 0x6B1620 | VA 0x1806B1620 | Ghidra 函数: I2.Loc.LocalizationManager$$GetVersion ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_LocalizationManager__GetVersion(MethodInfo *method)

{
  if (DAT_18344325a == '\0') {
    FUN_1802b54c0(&StringLiteral_14602);
    DAT_18344325a = '\x01';
  }
  return StringLiteral_14602;
}

/* ==================== I2.Loc.LocalizationManager :: public static int GetRequiredWebServiceVersion() { } | RVA 0x6B09B0 | VA 0x1806B09B0 | Ghidra 函数: System.SByte$$GetTypeCode__ICF20 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_SByte__GetTypeCode__ICF20(int8_t __this,MethodInfo *method)

{
  return 5;
}

/* ==================== I2.Loc.LocalizationManager :: public static string GetWebServiceURL(LanguageSourceData source) { } | RVA 0x6B1650 | VA 0x1806B1650 | Ghidra 函数: I2.Loc.LocalizationManager$$GetWebServiceURL ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LocalizationManager__GetWebServiceURL(I2_Loc_LanguageSourceData_o *source,MethodInfo *method)

{
  System_Collections_Generic_List_LanguageSourceData__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int64_t iVar4;
  System_String_o *pSVar5;
  int index;
  
  if (DAT_18344325b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344325b = '\x01';
  }
  if (source != (I2_Loc_LanguageSourceData_o *)0x0) {
    bVar3 = System_String__IsNullOrEmpty((source->fields).Google_WebServiceURL,(MethodInfo *)0x0);
    if (!bVar3) {
      return (source->fields).Google_WebServiceURL;
    }
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__InitializeIfNeeded((MethodInfo *)0x0);
  index = 0;
  do {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b1804;
    if ((pSVar1->fields)._size <= index) {
      return **(System_String_o ***)(_DAT_183458110 + 0xb8);
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b1804;
    iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar1,index,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    if (iVar4 != 0) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
      }
      pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
      if (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0)
      goto LAB_1806b1804;
      iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar1,index,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
      if (iVar4 == 0) goto LAB_1806b1804;
      bVar3 = System_String__IsNullOrEmpty(*(System_String_o **)(iVar4 + 0x58),(MethodInfo *)0x0);
      if (!bVar3) {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
        }
        pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
        if (pSVar1 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
          iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
          if (iVar4 != 0) {
            return *(System_String_o **)(iVar4 + 0x58);
          }
        }
LAB_1806b1804:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        pSVar5 = (System_String_o *)(*pcVar2)();
        return pSVar5;
      }
    }
    index = index + 1;
  } while( true );
}

/* ==================== I2.Loc.LocalizationManager :: public static string get_CurrentLanguage() { } | RVA 0x6B41D0 | VA 0x1806B41D0 | Ghidra 函数: I2.Loc.LocalizationManager$$get_CurrentLanguage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_LocalizationManager__get_CurrentLanguage(MethodInfo *method)

{
  if (DAT_18344325c == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344325c = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__InitializeIfNeeded((MethodInfo *)0x0);
  return I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage;
}

/* ==================== I2.Loc.LocalizationManager :: public static void set_CurrentLanguage(string value) { } | RVA 0x6B4690 | VA 0x1806B4690 | Ghidra 函数: I2.Loc.LocalizationManager$$set_CurrentLanguage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__set_CurrentLanguage(System_String_o *value,MethodInfo *method)

{
  bool bVar1;
  System_String_o *value_00;
  System_String_o *LanguageCode;
  
  if (DAT_18344325d == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344325d = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__InitializeIfNeeded((MethodInfo *)0x0);
  value_00 = I2_Loc_LocalizationManager__GetSupportedLanguage(value,false,(MethodInfo *)0x0);
  bVar1 = System_String__IsNullOrEmpty(value_00,(MethodInfo *)0x0);
  if (!bVar1) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = System_String__op_Inequality
                      (I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage,value_00
                       ,(MethodInfo *)0x0);
    if (bVar1) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      LanguageCode = I2_Loc_LocalizationManager__GetLanguageCode(value_00,(MethodInfo *)0x0);
      I2_Loc_LocalizationManager__SetLanguageAndCode
                (value_00,LanguageCode,true,false,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static string get_CurrentLanguageCode() { } | RVA 0x6B4170 | VA 0x1806B4170 | Ghidra 函数: I2.Loc.LocalizationManager$$get_CurrentLanguageCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_LocalizationManager__get_CurrentLanguageCode(MethodInfo *method)

{
  if (DAT_18344325e == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344325e = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__InitializeIfNeeded((MethodInfo *)0x0);
  return I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode;
}

/* ==================== I2.Loc.LocalizationManager :: public static void set_CurrentLanguageCode(string value) { } | RVA 0x6B45B0 | VA 0x1806B45B0 | Ghidra 函数: I2.Loc.LocalizationManager$$set_CurrentLanguageCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__set_CurrentLanguageCode(System_String_o *value,MethodInfo *method)

{
  bool bVar1;
  System_String_o *value_00;
  
  if (DAT_18344325f == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344325f = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__InitializeIfNeeded((MethodInfo *)0x0);
  bVar1 = System_String__op_Inequality
                    (I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode,value,
                     (MethodInfo *)0x0);
  if (bVar1) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    value_00 = I2_Loc_LocalizationManager__GetLanguageFromCode(value,true,(MethodInfo *)0x0);
    bVar1 = System_String__IsNullOrEmpty(value_00,(MethodInfo *)0x0);
    if (!bVar1) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      I2_Loc_LocalizationManager__SetLanguageAndCode(value_00,value,true,false,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static string get_CurrentRegion() { } | RVA 0x6B4320 | VA 0x1806B4320 | Ghidra 函数: I2.Loc.LocalizationManager$$get_CurrentRegion ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_LocalizationManager__get_CurrentRegion(MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  int32_t iVar3;
  System_Char_array *pSVar4;
  System_String_o *pSVar5;
  
  if (DAT_183443260 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11171);
    FUN_1802b54c0(&StringLiteral_13017);
    FUN_1802b54c0(&StringLiteral_12768);
    DAT_183443260 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_18344325c == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344325c = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__InitializeIfNeeded((MethodInfo *)0x0);
  pSVar5 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage;
  if (StringLiteral_12768 != (System_String_o *)0x0) {
    pSVar4 = System_String__ToCharArray(StringLiteral_12768,(MethodInfo *)0x0);
    if (pSVar5 != (System_String_o *)0x0) {
      iVar2 = System_String__IndexOfAny(pSVar5,pSVar4,(MethodInfo *)0x0);
      if (0 < iVar2) {
        pSVar5 = System_String__Substring(pSVar5,iVar2 + 1,(MethodInfo *)0x0);
        return pSVar5;
      }
      if (StringLiteral_11171 != (System_String_o *)0x0) {
        pSVar4 = System_String__ToCharArray(StringLiteral_11171,(MethodInfo *)0x0);
        iVar2 = System_String__IndexOfAny(pSVar5,pSVar4,(MethodInfo *)0x0);
        if (StringLiteral_13017 != (System_String_o *)0x0) {
          pSVar4 = System_String__ToCharArray(StringLiteral_13017,(MethodInfo *)0x0);
          iVar3 = System_String__LastIndexOfAny(pSVar5,pSVar4,(MethodInfo *)0x0);
          if ((0 < iVar2) && (iVar2 != iVar3)) {
            pSVar5 = System_String__Substring
                               (pSVar5,iVar2 + 1,(iVar3 - iVar2) + -1,(MethodInfo *)0x0);
            return pSVar5;
          }
          return **(System_String_o ***)(_DAT_183458110 + 0xb8);
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar5 = (System_String_o *)(*pcVar1)();
  return pSVar5;
}

/* ==================== I2.Loc.LocalizationManager :: public static void set_CurrentRegion(string value) { } | RVA 0x6B4950 | VA 0x1806B4950 | Ghidra 函数: I2.Loc.LocalizationManager$$set_CurrentRegion ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__set_CurrentRegion(System_String_o *value,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  int32_t iVar3;
  System_Char_array *pSVar4;
  System_String_o *pSVar5;
  
  if (DAT_183443261 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11171);
    FUN_1802b54c0(&StringLiteral_9648);
    FUN_1802b54c0(&StringLiteral_10152);
    FUN_1802b54c0(&StringLiteral_13017);
    FUN_1802b54c0(&StringLiteral_12768);
    DAT_183443261 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_18344325c == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344325c = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__InitializeIfNeeded((MethodInfo *)0x0);
  pSVar5 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage;
  if (StringLiteral_12768 != (System_String_o *)0x0) {
    pSVar4 = System_String__ToCharArray(StringLiteral_12768,(MethodInfo *)0x0);
    if (pSVar5 != (System_String_o *)0x0) {
      iVar2 = System_String__IndexOfAny(pSVar5,pSVar4,(MethodInfo *)0x0);
      if (0 < iVar2) {
        pSVar5 = System_String__Substring(pSVar5,iVar2 + 1,(MethodInfo *)0x0);
        pSVar5 = System_String__Concat(pSVar5,value,(MethodInfo *)0x0);
LAB_1806b4af2:
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        I2_Loc_LocalizationManager__set_CurrentLanguage(pSVar5,(MethodInfo *)0x0);
        return;
      }
      if (StringLiteral_11171 != (System_String_o *)0x0) {
        pSVar4 = System_String__ToCharArray(StringLiteral_11171,(MethodInfo *)0x0);
        iVar2 = System_String__IndexOfAny(pSVar5,pSVar4,(MethodInfo *)0x0);
        if (StringLiteral_13017 != (System_String_o *)0x0) {
          pSVar4 = System_String__ToCharArray(StringLiteral_13017,(MethodInfo *)0x0);
          iVar3 = System_String__LastIndexOfAny(pSVar5,pSVar4,(MethodInfo *)0x0);
          if ((0 < iVar2) && (iVar2 != iVar3)) {
            pSVar5 = System_String__Substring(pSVar5,iVar2,(MethodInfo *)0x0);
          }
          pSVar5 = System_String__Concat
                             (pSVar5,StringLiteral_9648,value,StringLiteral_10152,(MethodInfo *)0x0)
          ;
          goto LAB_1806b4af2;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static string get_CurrentRegionCode() { } | RVA 0x6B4230 | VA 0x1806B4230 | Ghidra 函数: I2.Loc.LocalizationManager$$get_CurrentRegionCode ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_LocalizationManager__get_CurrentRegionCode(MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  System_Char_array *anyOf;
  System_String_o *pSVar3;
  
  if (DAT_183443262 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3896);
    DAT_183443262 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_18344325e == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344325e = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__InitializeIfNeeded((MethodInfo *)0x0);
  pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode;
  if (StringLiteral_3896 != (System_String_o *)0x0) {
    anyOf = System_String__ToCharArray(StringLiteral_3896,(MethodInfo *)0x0);
    if (pSVar3 != (System_String_o *)0x0) {
      iVar2 = System_String__IndexOfAny(pSVar3,anyOf,(MethodInfo *)0x0);
      if (iVar2 < 0) {
        return **(System_String_o ***)(_DAT_183458110 + 0xb8);
      }
      pSVar3 = System_String__Substring(pSVar3,iVar2 + 1,(MethodInfo *)0x0);
      return pSVar3;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== I2.Loc.LocalizationManager :: public static void set_CurrentRegionCode(string value) { } | RVA 0x6B4770 | VA 0x1806B4770 | Ghidra 函数: I2.Loc.LocalizationManager$$set_CurrentRegionCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__set_CurrentRegionCode(System_String_o *value,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t length;
  System_Char_array *anyOf;
  System_String_o *pSVar3;
  System_String_o *value_00;
  
  if (DAT_183443263 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3896);
    FUN_1802b54c0(&StringLiteral_11222);
    DAT_183443263 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_18344325e == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344325e = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__InitializeIfNeeded((MethodInfo *)0x0);
  pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode;
  if (StringLiteral_3896 != (System_String_o *)0x0) {
    anyOf = System_String__ToCharArray(StringLiteral_3896,(MethodInfo *)0x0);
    if (pSVar3 != (System_String_o *)0x0) {
      length = System_String__IndexOfAny(pSVar3,anyOf,(MethodInfo *)0x0);
      if (0 < length) {
        pSVar3 = System_String__Substring(pSVar3,0,length,(MethodInfo *)0x0);
      }
      pSVar3 = System_String__Concat(pSVar3,StringLiteral_11222,value,(MethodInfo *)0x0);
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (DAT_18344325f == '\0') {
        FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
        DAT_18344325f = '\x01';
      }
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      I2_Loc_LocalizationManager__InitializeIfNeeded((MethodInfo *)0x0);
      bVar2 = System_String__op_Inequality
                        (I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode,pSVar3,
                         (MethodInfo *)0x0);
      if (bVar2) {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        value_00 = I2_Loc_LocalizationManager__GetLanguageFromCode(pSVar3,true,(MethodInfo *)0x0);
        bVar2 = System_String__IsNullOrEmpty(value_00,(MethodInfo *)0x0);
        if (!bVar2) {
          if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          I2_Loc_LocalizationManager__SetLanguageAndCode
                    (value_00,pSVar3,true,false,(MethodInfo *)0x0);
        }
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static CultureInfo get_CurrentCulture() { } | RVA 0x6B4120 | VA 0x1806B4120 | Ghidra 函数: I2.Loc.LocalizationManager$$get_CurrentCulture ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Globalization_CultureInfo_o *
I2_Loc_LocalizationManager__get_CurrentCulture(MethodInfo *method)

{
  if (DAT_183443264 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443264 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  return I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture;
}

/* ==================== I2.Loc.LocalizationManager :: public static void SetLanguageAndCode(string LanguageName, string LanguageCode, bool RememberLanguage = True, bool Force = False) { } | RVA 0x6B30B0 | VA 0x1806B30B0 | Ghidra 函数: I2.Loc.LocalizationManager$$SetLanguageAndCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__SetLanguageAndCode
               (System_String_o *LanguageName,System_String_o *LanguageCode,bool RememberLanguage,
               bool Force,MethodInfo *method)

{
  System_String_o *pSVar1;
  bool bVar2;
  int32_t iVar3;
  System_Globalization_CultureInfo_o *pSVar4;
  
  if (DAT_183443265 == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5210);
    DAT_183443265 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = System_String__op_Inequality
                    (I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage,
                     LanguageName,(MethodInfo *)0x0);
  if (bVar2) {
    bVar2 = true;
  }
  else {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = System_String__op_Inequality
                      (I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode,
                       LanguageCode,(MethodInfo *)0x0);
  }
  if ((Force | bVar2) != 0) {
    if (RememberLanguage) {
      I2_Loc_PersistentStorage__SetSetting_String(StringLiteral_5210,LanguageName,(MethodInfo *)0x0)
      ;
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage = LanguageName;
    thunk_FUN_180331db0(I2_Loc_LocalizationManager_TypeInfo->static_fields,LanguageName);
    I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode = LanguageCode;
    thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode);
    pSVar4 = I2_Loc_LocalizationManager__CreateCultureForCode(LanguageCode,(MethodInfo *)0x0);
    I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture = pSVar4;
    thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture,pSVar4)
    ;
    if (I2_Loc_LocalizationManager_TypeInfo->static_fields->mChangeCultureInfo != false) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      I2_Loc_LocalizationManager__SetCurrentCultureInfo((MethodInfo *)0x0);
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode;
    if (DAT_18344327d == '\0') {
      FUN_1802b54c0(&Method_System_Array_IndexOf<string>__);
      FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
      DAT_18344327d = '\x01';
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar3 = System_Array__IndexOf<object>
                      ((System_Object_array *)
                       I2_Loc_LocalizationManager_TypeInfo->static_fields->LanguagesRTL,
                       (Il2CppObject *)pSVar1,
                       (MethodInfo_983650 *)Method_System_Array_IndexOf<string>__);
    I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left =
         (bool)((byte)((uint)iVar3 >> 0x1f) ^ 1);
    pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode;
    if (*(int *)&(I2_Loc_GoogleLanguages_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = I2_Loc_GoogleLanguages__LanguageCode_HasJoinedWord(pSVar1,(MethodInfo *)0x0);
    I2_Loc_LocalizationManager_TypeInfo->static_fields->HasJoinedWords = bVar2;
    I2_Loc_LocalizationManager__LocalizeAll(Force,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== I2.Loc.LocalizationManager :: private static CultureInfo CreateCultureForCode(string code) { } | RVA 0x6AEA80 | VA 0x1806AEA80 | Ghidra 函数: I2.Loc.LocalizationManager$$CreateCultureForCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Globalization_CultureInfo_o *
I2_Loc_LocalizationManager__CreateCultureForCode(System_String_o *code,MethodInfo *method)

{
  System_Globalization_CultureInfo_o *pSVar1;
  
  if (DAT_183443266 == '\0') {
    FUN_1802b54c0(&System_Globalization_CultureInfo_TypeInfo);
    DAT_183443266 = '\x01';
  }
  if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = System_Globalization_CultureInfo__CreateSpecificCulture(code,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== I2.Loc.LocalizationManager :: public static void EnableChangingCultureInfo(bool bEnable) { } | RVA 0x6AEF10 | VA 0x1806AEF10 | Ghidra 函数: I2.Loc.LocalizationManager$$EnableChangingCultureInfo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__EnableChangingCultureInfo(bool bEnable,MethodInfo *method)

{
  char cVar1;
  
  if (DAT_183443267 == '\0') {
    FUN_1802b54c0();
    DAT_183443267 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  cVar1 = '\0';
  if (I2_Loc_LocalizationManager_TypeInfo->static_fields->mChangeCultureInfo == false) {
    cVar1 = bEnable;
  }
  if (cVar1 != '\0') {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizationManager__SetCurrentCultureInfo((MethodInfo *)0x0);
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    I2_Loc_LocalizationManager_TypeInfo->static_fields->mChangeCultureInfo = bEnable;
    return;
  }
  I2_Loc_LocalizationManager_TypeInfo->static_fields->mChangeCultureInfo = bEnable;
  return;
}

/* ==================== I2.Loc.LocalizationManager :: private static void SetCurrentCultureInfo() { } | RVA 0x6B3030 | VA 0x1806B3030 | Ghidra 函数: I2.Loc.LocalizationManager$$SetCurrentCultureInfo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__SetCurrentCultureInfo(MethodInfo *method)

{
  code *pcVar1;
  System_Threading_Thread_o *__this;
  
  if (DAT_183443268 == '\0') {
    FUN_1802b54c0();
    DAT_183443268 = '\x01';
  }
  __this = System_Threading_Thread__get_CurrentThread((MethodInfo *)0x0);
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  if (__this != (System_Threading_Thread_o *)0x0) {
    System_Threading_Thread__set_CurrentCulture
              (__this,I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture,
               (MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.LocalizationManager :: private static void SelectStartupLanguage() { } | RVA 0x6B2BB0 | VA 0x1806B2BB0 | Ghidra 函数: I2.Loc.LocalizationManager$$SelectStartupLanguage ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__SelectStartupLanguage(MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_String_o *value;
  System_String_o *pSVar5;
  int64_t iVar6;
  int index;
  int index_00;
  
  if (DAT_183443269 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5210);
    DAT_183443269 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b301d;
  if ((pSVar2->fields)._size == 0) {
    return;
  }
  value = I2_Loc_PersistentStorage__GetSetting_String
                    (StringLiteral_5210,**(System_String_o ***)(_DAT_183458110 + 0xb8),
                     (MethodInfo *)0x0);
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar5 = I2_Loc_LocalizationManager__GetCurrentDeviceLanguage(false,(MethodInfo *)0x0);
  bVar4 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
  if (bVar4) {
LAB_1806b2d2d:
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
       (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,0,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__),
       iVar6 == 0)) goto LAB_1806b301d;
    if (*(char *)(iVar6 + 0x50) == '\0') {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      value = I2_Loc_LocalizationManager__GetSupportedLanguage(pSVar5,true,(MethodInfo *)0x0);
      bVar4 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
      if (!bVar4) {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar5 = I2_Loc_LocalizationManager__GetLanguageCode(value,(MethodInfo *)0x0);
        bVar4 = false;
        goto LAB_1806b2d0f;
      }
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
LAB_1806b301d:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    iVar1 = (pSVar2->fields)._size;
    index_00 = 0;
    if (0 < iVar1) {
      do {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
        if (((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
            (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                               ), iVar6 == 0)) || (*(longlong *)(iVar6 + 0x48) == 0))
        goto LAB_1806b301d;
        index = 0;
        if (0 < *(int *)(*(longlong *)(iVar6 + 0x48) + 0x18)) {
          while( true ) {
            if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
            }
            pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
            if (((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
                (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                                   ), iVar6 == 0)) || (*(longlong *)(iVar6 + 0x48) == 0))
            goto LAB_1806b301d;
            if (*(int *)(*(longlong *)(iVar6 + 0x48) + 0x18) <= index) break;
            if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
            }
            pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
            if (((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
                (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                                   ), iVar6 == 0)) ||
               ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) ==
                 (System_Collections_Generic_List_long__o *)0x0 ||
                (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   (*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),
                                    index,(MethodInfo_1370710 *)
                                          Method_System_Collections_Generic_List<LanguageData>_get_Item__
                                   ), iVar6 == 0)))) goto LAB_1806b301d;
            if ((*(byte *)(iVar6 + 0x20) & 1) == 0) {
              if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
              }
              pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
              if ((((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
                   (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                                      ), iVar6 == 0)) ||
                  (*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) ==
                   (System_Collections_Generic_List_long__o *)0x0)) ||
                 (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                    (*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),
                                     index,(MethodInfo_1370710 *)
                                           Method_System_Collections_Generic_List<LanguageData>_get_Item__
                                    ), iVar6 == 0)) goto LAB_1806b301d;
              value = *(System_String_o **)(iVar6 + 0x10);
              pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
              if (((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
                  (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                                     ), iVar6 == 0)) ||
                 ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) ==
                   (System_Collections_Generic_List_long__o *)0x0 ||
                  (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     (*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),
                                      index,(MethodInfo_1370710 *)
                                            Method_System_Collections_Generic_List<LanguageData>_get_Item__
                                     ), iVar6 == 0)))) goto LAB_1806b301d;
              pSVar5 = *(System_String_o **)(iVar6 + 0x18);
              bVar4 = false;
              goto LAB_1806b2d0f;
            }
            index = index + 1;
          }
        }
        index_00 = index_00 + 1;
      } while (index_00 < iVar1);
    }
  }
  else {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = I2_Loc_LocalizationManager__HasLanguage(value,true,false,true,(MethodInfo *)0x0);
    if (!bVar4) goto LAB_1806b2d2d;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar5 = I2_Loc_LocalizationManager__GetLanguageCode(value,(MethodInfo *)0x0);
    bVar4 = true;
LAB_1806b2d0f:
    I2_Loc_LocalizationManager__SetLanguageAndCode(value,pSVar5,bVar4,false,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static bool HasLanguage(string Language, bool AllowDiscartingRegion = True, bool Initialize = True, bool SkipDisabled = True) { } | RVA 0x6B1810 | VA 0x1806B1810 | Ghidra 函数: I2.Loc.LocalizationManager$$HasLanguage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LocalizationManager__HasLanguage
               (System_String_o *Language,bool AllowDiscartingRegion,bool Initialize,
               bool SkipDisabled,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
  code *pcVar3;
  undefined uVar4;
  int32_t iVar5;
  I2_Loc_LanguageSourceData_o *pIVar6;
  int index;
  int32_t index_00;
  
  if (DAT_18344326a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344326a = '\x01';
  }
  if (Initialize) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizationManager__InitializeIfNeeded((MethodInfo *)0x0);
  }
  index_00 = 0;
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
LAB_1806b1a05:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return (bool)uVar4;
  }
  iVar1 = (pSVar2->fields)._size;
  index = index_00;
  if (0 < iVar1) {
    do {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
      }
      pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
      if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
         (pIVar6 = (I2_Loc_LanguageSourceData_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar2,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__)
         , pIVar6 == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b1a05;
      iVar5 = I2_Loc_LanguageSourceData__GetLanguageIndex
                        (pIVar6,Language,false,SkipDisabled,(MethodInfo *)0x0);
      if (-1 < iVar5) {
        return true;
      }
      index = index + 1;
    } while (index < iVar1);
  }
  if (AllowDiscartingRegion) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b1a05;
    iVar1 = (pSVar2->fields)._size;
    if (0 < iVar1) {
      do {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
        }
        pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
        if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
           (pIVar6 = (I2_Loc_LanguageSourceData_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                               ), pIVar6 == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b1a05;
        iVar5 = I2_Loc_LanguageSourceData__GetLanguageIndex
                          (pIVar6,Language,true,SkipDisabled,(MethodInfo *)0x0);
        if (-1 < iVar5) {
          return true;
        }
        index_00 = index_00 + 1;
      } while (index_00 < iVar1);
    }
  }
  return false;
}

/* ==================== I2.Loc.LocalizationManager :: public static string GetSupportedLanguage(string Language, bool ignoreDisabled = False) { } | RVA 0x6B0B90 | VA 0x1806B0B90 | Ghidra 函数: I2.Loc.LocalizationManager$$GetSupportedLanguage ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LocalizationManager__GetSupportedLanguage
          (System_String_o *Language,bool ignoreDisabled,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  int32_t index;
  System_String_o *pSVar5;
  I2_Loc_LanguageSourceData_o *pIVar6;
  int64_t iVar7;
  int32_t index_00;
  int32_t index_01;
  
  if (DAT_18344326b == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344326b = '\x01';
  }
  if (*(int *)&(I2_Loc_GoogleLanguages_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar5 = I2_Loc_GoogleLanguages__GetLanguageCode(Language,false,(MethodInfo *)0x0);
  bVar4 = System_String__IsNullOrEmpty(pSVar5,(MethodInfo *)0x0);
  index_01 = 0;
  if (!bVar4) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b0f91;
    iVar1 = (pSVar2->fields)._size;
    index_00 = index_01;
    if (0 < iVar1) {
      do {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
        if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
           (pIVar6 = (I2_Loc_LanguageSourceData_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                               ), pIVar6 == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b0f91;
        index = I2_Loc_LanguageSourceData__GetLanguageIndexFromCode
                          (pIVar6,pSVar5,true,ignoreDisabled,(MethodInfo *)0x0);
        if (-1 < index) goto LAB_1806b0f2a;
        index_00 = index_00 + 1;
      } while (index_00 < iVar1);
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b0f91;
    iVar1 = (pSVar2->fields)._size;
    index_00 = index_01;
    if (0 < iVar1) {
      do {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
        if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
           (pIVar6 = (I2_Loc_LanguageSourceData_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                               ), pIVar6 == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b0f91;
        index = I2_Loc_LanguageSourceData__GetLanguageIndexFromCode
                          (pIVar6,pSVar5,false,ignoreDisabled,(MethodInfo *)0x0);
        if (-1 < index) goto LAB_1806b0f2a;
        index_00 = index_00 + 1;
      } while (index_00 < iVar1);
    }
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    index_00 = index_01;
    if (0 < iVar1) {
      do {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
        if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
           (pIVar6 = (I2_Loc_LanguageSourceData_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                               ), pIVar6 == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b0f91;
        index = I2_Loc_LanguageSourceData__GetLanguageIndex
                          (pIVar6,Language,false,ignoreDisabled,(MethodInfo *)0x0);
        if (-1 < index) goto LAB_1806b0f2a;
        index_00 = index_00 + 1;
      } while (index_00 < iVar1);
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
      iVar1 = (pSVar2->fields)._size;
      if (0 < iVar1) {
        do {
          if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
          if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
             (pIVar6 = (I2_Loc_LanguageSourceData_o *)
                       System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar2,index_01,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                                 ), pIVar6 == (I2_Loc_LanguageSourceData_o *)0x0))
          goto LAB_1806b0f91;
          index = I2_Loc_LanguageSourceData__GetLanguageIndex
                            (pIVar6,Language,true,ignoreDisabled,(MethodInfo *)0x0);
          index_00 = index_01;
          if (-1 < index) goto LAB_1806b0f2a;
          index_01 = index_01 + 1;
        } while (index_01 < iVar1);
      }
      return **(System_String_o ***)(_DAT_183458110 + 0xb8);
    }
  }
LAB_1806b0f91:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pSVar5 = (System_String_o *)(*pcVar3)();
  return pSVar5;
LAB_1806b0f2a:
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if ((((pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) &&
       (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__),
       iVar7 != 0)) &&
      (*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48) !=
       (System_Collections_Generic_List_long__o *)0x0)) &&
     (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                        (*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48),index,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<LanguageData>_get_Item__),
     iVar7 != 0)) {
    return *(System_String_o **)(iVar7 + 0x10);
  }
  goto LAB_1806b0f91;
}

/* ==================== I2.Loc.LocalizationManager :: public static string GetLanguageCode(string Language) { } | RVA 0x6B00A0 | VA 0x1806B00A0 | Ghidra 函数: I2.Loc.LocalizationManager$$GetLanguageCode ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LocalizationManager__GetLanguageCode(System_String_o *Language,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
  code *pcVar3;
  int32_t index;
  I2_Loc_LanguageSourceData_o *__this;
  int64_t iVar4;
  System_String_o *pSVar5;
  int32_t index_00;
  
  if (DAT_18344326c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344326c = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
    if ((pSVar2->fields)._size == 0) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      I2_Loc_LocalizationManager__UpdateSources((MethodInfo *)0x0);
    }
    index_00 = 0;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
      iVar1 = (pSVar2->fields)._size;
      if (0 < iVar1) {
        do {
          if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
          if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
             (__this = (I2_Loc_LanguageSourceData_o *)
                       System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                                 ), __this == (I2_Loc_LanguageSourceData_o *)0x0))
          goto LAB_1806b028f;
          index = I2_Loc_LanguageSourceData__GetLanguageIndex
                            (__this,Language,true,true,(MethodInfo *)0x0);
          if (-1 < index) {
            if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
            }
            pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
            if ((((pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) &&
                 (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                                    ), iVar4 != 0)) &&
                (*(System_Collections_Generic_List_long__o **)(iVar4 + 0x48) !=
                 (System_Collections_Generic_List_long__o *)0x0)) &&
               (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  (*(System_Collections_Generic_List_long__o **)(iVar4 + 0x48),index
                                   ,(MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<LanguageData>_get_Item__)
               , iVar4 != 0)) {
              return *(System_String_o **)(iVar4 + 0x18);
            }
            goto LAB_1806b028f;
          }
          index_00 = index_00 + 1;
        } while (index_00 < iVar1);
      }
      return **(System_String_o ***)(_DAT_183458110 + 0xb8);
    }
  }
LAB_1806b028f:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pSVar5 = (System_String_o *)(*pcVar3)();
  return pSVar5;
}

/* ==================== I2.Loc.LocalizationManager :: public static string GetLanguageFromCode(string Code, bool exactMatch = True) { } | RVA 0x6B02A0 | VA 0x1806B02A0 | Ghidra 函数: I2.Loc.LocalizationManager$$GetLanguageFromCode ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LocalizationManager__GetLanguageFromCode
          (System_String_o *Code,bool exactMatch,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar3;
  code *pcVar4;
  int32_t iVar5;
  int64_t iVar6;
  int64_t iVar7;
  System_String_o *pSVar8;
  int index;
  int32_t index_00;
  int32_t iVar9;
  
  if (DAT_18344326d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344326d = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar3 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
    if ((pSVar3->fields)._size == 0) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      I2_Loc_LocalizationManager__UpdateSources((MethodInfo *)0x0);
    }
    iVar9 = 0;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar3 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
      iVar1 = (pSVar3->fields)._size;
      index_00 = iVar9;
      if (0 < iVar1) {
        do {
          if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
          if ((pSVar3 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
             (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar3,index_00,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                                ), iVar6 == 0)) goto LAB_1806b059a;
          if (DAT_183443216 == '\0') {
            FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
            FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
            DAT_183443216 = '\x01';
          }
          if (*(longlong *)(iVar6 + 0x48) == 0) goto LAB_1806b059a;
          iVar2 = *(int *)(*(longlong *)(iVar6 + 0x48) + 0x18);
          index = iVar9;
          if (0 < iVar2) {
            do {
              if ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) ==
                   (System_Collections_Generic_List_long__o *)0x0) ||
                 (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                    (*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),
                                     index,(MethodInfo_1370710 *)
                                           Method_System_Collections_Generic_List<LanguageData>_get_Item__
                                    ), iVar7 == 0)) goto LAB_1806b059a;
              iVar5 = System_String__Compare
                                (*(System_String_o **)(iVar7 + 0x18),Code,5,(MethodInfo *)0x0);
              if (iVar5 == 0) goto LAB_1806b04fb;
              index = index + 1;
            } while (index < iVar2);
          }
          if (!exactMatch) {
            if (*(longlong *)(iVar6 + 0x48) == 0) goto LAB_1806b059a;
            iVar2 = *(int *)(*(longlong *)(iVar6 + 0x48) + 0x18);
            index = iVar9;
            if (0 < iVar2) {
              do {
                if ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) ==
                     (System_Collections_Generic_List_long__o *)0x0) ||
                   (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                      (*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),
                                       index,(MethodInfo_1370710 *)
                                             Method_System_Collections_Generic_List<LanguageData>_get_Item__
                                      ), iVar7 == 0)) goto LAB_1806b059a;
                iVar5 = System_String__Compare
                                  (*(System_String_o **)(iVar7 + 0x18),0,Code,0,2,5,
                                   (MethodInfo *)0x0);
                if (iVar5 == 0) goto LAB_1806b04fb;
                index = index + 1;
              } while (index < iVar2);
            }
          }
          index_00 = index_00 + 1;
        } while (index_00 < iVar1);
      }
      return **(System_String_o ***)(_DAT_183458110 + 0xb8);
    }
  }
LAB_1806b059a:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar8 = (System_String_o *)(*pcVar4)();
  return pSVar8;
LAB_1806b04fb:
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if ((((pSVar3 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) &&
       (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar3,index_00,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__),
       iVar6 != 0)) &&
      (*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) !=
       (System_Collections_Generic_List_long__o *)0x0)) &&
     (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                        (*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),index,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<LanguageData>_get_Item__),
     iVar6 != 0)) {
    return *(System_String_o **)(iVar6 + 0x10);
  }
  goto LAB_1806b059a;
}

/* ==================== I2.Loc.LocalizationManager :: public static List<string> GetAllLanguages(bool SkipDisabled = True) { } | RVA 0x6AF600 | VA 0x1806AF600 | Ghidra 函数: I2.Loc.LocalizationManager$$GetAllLanguages ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_string__o *
I2_Loc_LocalizationManager__GetAllLanguages(bool SkipDisabled,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar3;
  code *pcVar4;
  Il2CppObject *msg;
  Il2CppClass *pIVar5;
  int64_t iVar6;
  System_Collections_Generic_List_int__o *__this;
  int64_t iVar7;
  System_Func_TSource__bool__o *predicate;
  System_Collections_Generic_IEnumerable_TSource__o *collection;
  System_Collections_Generic_List_string__o *pSVar8;
  int index;
  int index_00;
  
  if (DAT_18344326e == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Where<string>__);
    FUN_1802b54c0(&System_Func<string,_bool>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_AddRange__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_LocalizationManager_<>c__DisplayClass33_0_<GetAllLanguages>b__0__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_<>c__DisplayClass33_0_TypeInfo);
    DAT_18344326e = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<>c__DisplayClass33_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar3 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
    if ((pSVar3->fields)._size == 0) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      I2_Loc_LocalizationManager__UpdateSources((MethodInfo *)0x0);
    }
    pIVar5 = (Il2CppClass *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pIVar5,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
    if (msg != (Il2CppObject *)0x0) {
      msg[1].klass = pIVar5;
      thunk_FUN_180331db0(msg + 1,pIVar5);
      index_00 = 0;
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
      if (pSVar3 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
        iVar1 = (pSVar3->fields)._size;
        if (0 < iVar1) {
          do {
            pIVar5 = msg[1].klass;
            if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
            if ((pSVar3 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
               (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar3,index_00,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                                  ), iVar6 == 0)) goto LAB_1806af974;
            if (DAT_18344321d == '\0') {
              FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
              FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
              FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
              FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
              FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
              DAT_18344321d = '\x01';
            }
            __this = (System_Collections_Generic_List_int__o *)
                     thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
            System_Collections_Generic_List<int>___ctor__ICF2
                      (__this,(MethodInfo_1351510 *)
                              Method_System_Collections_Generic_List<string>__ctor__);
            index = 0;
            if (*(longlong *)(iVar6 + 0x48) == 0) goto LAB_1806af974;
            iVar2 = *(int *)(*(longlong *)(iVar6 + 0x48) + 0x18);
            if (0 < iVar2) {
              do {
                if (SkipDisabled) {
                  if ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) ==
                       (System_Collections_Generic_List_long__o *)0x0) ||
                     (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                        (*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48)
                                         ,index,(MethodInfo_1370710 *)
                                                Method_System_Collections_Generic_List<LanguageData>_get_Item__
                                        ), iVar7 == 0)) goto LAB_1806af974;
                  if ((*(byte *)(iVar7 + 0x20) & 1) == 0) goto LAB_1806af887;
                }
                else {
LAB_1806af887:
                  if (((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) ==
                        (System_Collections_Generic_List_long__o *)0x0) ||
                      (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                         (*(System_Collections_Generic_List_long__o **)
                                           (iVar6 + 0x48),index,
                                          (MethodInfo_1370710 *)
                                          Method_System_Collections_Generic_List<LanguageData>_get_Item__
                                         ), iVar7 == 0)) ||
                     (__this == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1806af974;
                  FUN_180001f30(__this,*(undefined8 *)(iVar7 + 0x10),
                                Method_System_Collections_Generic_List<string>_Add__);
                }
                index = index + 1;
              } while (index < iVar2);
            }
            predicate = (System_Func_TSource__bool__o *)msg[1].monitor;
            if (predicate == (System_Func_TSource__bool__o *)0x0) {
              predicate = (System_Func_TSource__bool__o *)
                          thunk_FUN_1802f0450(System_Func<string,_bool>_TypeInfo);
              System_Func<object,_bool>___ctor__ICF2();
              msg[1].monitor = predicate;
              thunk_FUN_180331db0(&msg[1].monitor,predicate);
            }
            collection = System_Linq_Enumerable__Where<object>
                                   ((System_Collections_Generic_IEnumerable_TSource__o *)__this,
                                    predicate,
                                    (MethodInfo_8F6240 *)
                                    Method_System_Linq_Enumerable_Where<string>__);
            if (pIVar5 == (Il2CppClass *)0x0) goto LAB_1806af974;
            System_Collections_Generic_List<object>__AddRange
                      ((System_Collections_Generic_List_object__o *)pIVar5,
                       (System_Collections_Generic_IEnumerable_T__o *)collection,
                       (MethodInfo_13CF720 *)
                       Method_System_Collections_Generic_List<string>_AddRange__);
            index_00 = index_00 + 1;
          } while (index_00 < iVar1);
        }
        return (System_Collections_Generic_List_string__o *)msg[1].klass;
      }
    }
  }
LAB_1806af974:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar8 = (System_Collections_Generic_List_string__o *)(*pcVar4)();
  return pSVar8;
}

/* ==================== I2.Loc.LocalizationManager :: public static List<string> GetAllLanguagesCode(bool allowRegions = True, bool SkipDisabled = True) { } | RVA 0x6AF250 | VA 0x1806AF250 | Ghidra 函数: I2.Loc.LocalizationManager$$GetAllLanguagesCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_string__o *
I2_Loc_LocalizationManager__GetAllLanguagesCode
          (bool allowRegions,bool SkipDisabled,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  Il2CppObject *msg;
  Il2CppClass *pIVar6;
  int64_t iVar7;
  System_Collections_Generic_List_object__o *__this;
  int64_t iVar8;
  System_String_o *__this_00;
  System_Func_TSource__bool__o *predicate;
  System_Collections_Generic_IEnumerable_TSource__o *collection;
  System_Collections_Generic_List_string__o *pSVar9;
  int32_t index;
  int iStackX_20;
  
  if (DAT_18344326f == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Where<string>__);
    FUN_1802b54c0(&System_Func<string,_bool>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_AddRange__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&
                  Method_I2_Loc_LocalizationManager_<>c__DisplayClass34_0_<GetAllLanguagesCode>b__0__
                 );
    FUN_1802b54c0(&I2_Loc_LocalizationManager_<>c__DisplayClass34_0_TypeInfo);
    DAT_18344326f = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<>c__DisplayClass34_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  pIVar6 = (Il2CppClass *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pIVar6,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = pIVar6;
    thunk_FUN_180331db0(msg + 1,pIVar6);
    iStackX_20 = 0;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar3 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
      iVar1 = (pSVar3->fields)._size;
      if (0 < iVar1) {
        do {
          pIVar6 = msg[1].klass;
          if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
          if ((pSVar3 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
             (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar3,iStackX_20,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                                ), iVar7 == 0)) goto LAB_1806af5f3;
          if (DAT_18344321e == '\0') {
            FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
            FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Contains__);
            FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
            FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
            FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
            FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
            DAT_18344321e = '\x01';
          }
          __this = (System_Collections_Generic_List_object__o *)
                   thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
          System_Collections_Generic_List<int>___ctor__ICF2
                    ((System_Collections_Generic_List_int__o *)__this,
                     (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
          index = 0;
          if (*(longlong *)(iVar7 + 0x48) == 0) goto LAB_1806af5f3;
          iVar2 = *(int *)(*(longlong *)(iVar7 + 0x48) + 0x18);
          if (0 < iVar2) {
            do {
              if (SkipDisabled) {
                if ((*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48) ==
                     (System_Collections_Generic_List_long__o *)0x0) ||
                   (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                      (*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48),
                                       index,(MethodInfo_1370710 *)
                                             Method_System_Collections_Generic_List<LanguageData>_get_Item__
                                      ), iVar8 == 0)) goto LAB_1806af5f3;
                if ((*(byte *)(iVar8 + 0x20) & 1) == 0) goto LAB_1806af4b3;
              }
              else {
LAB_1806af4b3:
                if ((*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48) ==
                     (System_Collections_Generic_List_long__o *)0x0) ||
                   (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                      (*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48),
                                       index,(MethodInfo_1370710 *)
                                             Method_System_Collections_Generic_List<LanguageData>_get_Item__
                                      ), iVar8 == 0)) goto LAB_1806af5f3;
                __this_00 = *(System_String_o **)(iVar8 + 0x18);
                if ((!allowRegions) &&
                   ((__this_00 != (System_String_o *)0x0 && (2 < (__this_00->fields)._stringLength))
                   )) {
                  __this_00 = System_String__Substring(__this_00,0,2,(MethodInfo *)0x0);
                }
                bVar5 = System_String__IsNullOrEmpty(__this_00,(MethodInfo *)0x0);
                if (!bVar5) {
                  if (__this == (System_Collections_Generic_List_object__o *)0x0)
                  goto LAB_1806af5f3;
                  bVar5 = System_Collections_Generic_List<object>__Contains
                                    (__this,(Il2CppObject *)__this_00,
                                     (MethodInfo_13D1580 *)
                                     Method_System_Collections_Generic_List<string>_Contains__);
                  if (!bVar5) {
                    FUN_180001f30(__this,__this_00,
                                  Method_System_Collections_Generic_List<string>_Add__);
                  }
                }
              }
              index = index + 1;
            } while (index < iVar2);
          }
          predicate = (System_Func_TSource__bool__o *)msg[1].monitor;
          if (predicate == (System_Func_TSource__bool__o *)0x0) {
            predicate = (System_Func_TSource__bool__o *)
                        thunk_FUN_1802f0450(System_Func<string,_bool>_TypeInfo);
            System_Func<object,_bool>___ctor__ICF2();
            msg[1].monitor = predicate;
            thunk_FUN_180331db0(&msg[1].monitor,predicate);
          }
          collection = System_Linq_Enumerable__Where<object>
                                 ((System_Collections_Generic_IEnumerable_TSource__o *)__this,
                                  predicate,
                                  (MethodInfo_8F6240 *)Method_System_Linq_Enumerable_Where<string>__
                                 );
          if (pIVar6 == (Il2CppClass *)0x0) goto LAB_1806af5f3;
          System_Collections_Generic_List<object>__AddRange
                    ((System_Collections_Generic_List_object__o *)pIVar6,
                     (System_Collections_Generic_IEnumerable_T__o *)collection,
                     (MethodInfo_13CF720 *)Method_System_Collections_Generic_List<string>_AddRange__
                    );
          iStackX_20 = iStackX_20 + 1;
        } while (iStackX_20 < iVar1);
      }
      return (System_Collections_Generic_List_string__o *)msg[1].klass;
    }
  }
LAB_1806af5f3:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar9 = (System_Collections_Generic_List_string__o *)(*pcVar4)();
  return pSVar9;
}

/* ==================== I2.Loc.LocalizationManager :: public static bool IsLanguageEnabled(string Language) { } | RVA 0x6B1CF0 | VA 0x1806B1CF0 | Ghidra 函数: I2.Loc.LocalizationManager$$IsLanguageEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LocalizationManager__IsLanguageEnabled(System_String_o *Language,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar3;
  code *pcVar4;
  undefined uVar5;
  int32_t iVar6;
  int64_t iVar7;
  int64_t iVar8;
  int index;
  int index_00;
  
  if (DAT_183443270 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443270 = '\x01';
  }
  index_00 = 0;
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar3 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
LAB_1806b1ef8:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    uVar5 = (*pcVar4)();
    return (bool)uVar5;
  }
  iVar1 = (pSVar3->fields)._size;
  if (iVar1 < 1) {
    return true;
  }
LAB_1806b1d81:
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if ((pSVar3 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) &&
     (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar3,index_00,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__),
     iVar7 != 0)) {
    if (DAT_18344321f == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
      DAT_18344321f = '\x01';
    }
    if (DAT_183443213 == '\0') {
      FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
      DAT_183443213 = '\x01';
    }
    index = 0;
    if (*(longlong *)(iVar7 + 0x48) != 0) {
      iVar2 = *(int *)(*(longlong *)(iVar7 + 0x48) + 0x18);
      if (iVar2 < 1) {
        return false;
      }
      do {
        if ((*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48) ==
             (System_Collections_Generic_List_long__o *)0x0) ||
           (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                              (*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48),index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageData>_get_Item__),
           iVar8 == 0)) break;
        if ((*(byte *)(iVar8 + 0x20) & 1) == 0) {
          if ((*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48) ==
               (System_Collections_Generic_List_long__o *)0x0) ||
             (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                (*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48),index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<LanguageData>_get_Item__),
             iVar8 == 0)) break;
          iVar6 = System_String__Compare
                            (*(System_String_o **)(iVar8 + 0x10),Language,5,(MethodInfo *)0x0);
          if (iVar6 == 0) goto LAB_1806b1eb7;
        }
        index = index + 1;
        if (iVar2 <= index) {
          return false;
        }
      } while( true );
    }
  }
  goto LAB_1806b1ef8;
LAB_1806b1eb7:
  if (-1 < index) {
    if ((*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48) ==
         (System_Collections_Generic_List_long__o *)0x0) ||
       (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                          (*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48),index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<LanguageData>_get_Item__),
       iVar7 == 0)) goto LAB_1806b1ef8;
    if ((~*(byte *)(iVar7 + 0x20) & 1) != 0) {
      index_00 = index_00 + 1;
      if (iVar1 <= index_00) {
        return true;
      }
      goto LAB_1806b1d81;
    }
  }
  return false;
}

/* ==================== I2.Loc.LocalizationManager :: private static void LoadCurrentLanguage() { } | RVA 0x6B1F80 | VA 0x1806B1F80 | Ghidra 函数: I2.Loc.LocalizationManager$$LoadCurrentLanguage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__LoadCurrentLanguage(MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
  System_String_o *strB;
  System_String_o *Language1;
  code *pcVar3;
  int32_t iVar4;
  int iVar5;
  int64_t iVar6;
  int64_t iVar7;
  I2_Loc_LanguageSourceData_o *__this;
  int index;
  int32_t index_00;
  int iVar8;
  int iStackX_18;
  
  if (DAT_183443271 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443271 = '\x01';
  }
  index_00 = 0;
  while( true ) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) break;
    if ((pSVar2->fields)._size <= index_00) {
      return;
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) break;
    iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    strB = I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage;
    if (iVar6 == 0) break;
    if (DAT_183443213 == '\0') {
      FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
      DAT_183443213 = '\x01';
    }
    index = 0;
    if (*(longlong *)(iVar6 + 0x48) == 0) break;
    iVar8 = *(int *)(*(longlong *)(iVar6 + 0x48) + 0x18);
    if (0 < iVar8) {
      do {
        if ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) ==
             (System_Collections_Generic_List_long__o *)0x0) ||
           (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                              (*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageData>_get_Item__),
           iVar7 == 0)) goto LAB_1806b221b;
        iVar4 = System_String__Compare(*(System_String_o **)(iVar7 + 0x10),strB,5,(MethodInfo *)0x0)
        ;
        if (iVar4 == 0) goto LAB_1806b21ae;
        index = index + 1;
      } while (index < iVar8);
    }
    iVar4 = 0;
    iVar8 = 0;
    iStackX_18 = -1;
    if (*(longlong *)(iVar6 + 0x48) == 0) break;
    iVar1 = *(int *)(*(longlong *)(iVar6 + 0x48) + 0x18);
    if (iVar1 < 1) {
LAB_1806b21a2:
      index = -1;
    }
    else {
      do {
        if ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) ==
             (System_Collections_Generic_List_long__o *)0x0) ||
           (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                              (*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),iVar8,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageData>_get_Item__),
           iVar7 == 0)) goto LAB_1806b221b;
        Language1 = *(System_String_o **)(iVar7 + 0x10);
        if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        iVar5 = I2_Loc_LanguageSourceData__GetCommonWordInLanguageNames
                          (Language1,strB,(MethodInfo *)0x0);
        index = iVar8;
        if (iVar5 <= iVar4) {
          index = iStackX_18;
          iVar5 = iVar4;
        }
        iVar4 = iVar5;
        iVar8 = iVar8 + 1;
        iStackX_18 = index;
      } while (iVar8 < iVar1);
      if (index < 0) goto LAB_1806b21a2;
    }
LAB_1806b21ae:
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
       (__this = (I2_Loc_LanguageSourceData_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__),
       __this == (I2_Loc_LanguageSourceData_o *)0x0)) break;
    I2_Loc_LanguageSourceData__LoadLanguage(__this,index,true,true,true,false,(MethodInfo *)0x0);
    index_00 = index_00 + 1;
  }
LAB_1806b221b:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static void PreviewLanguage(string NewLanguage) { } | RVA 0x6B2370 | VA 0x1806B2370 | Ghidra 函数: I2.Loc.LocalizationManager$$PreviewLanguage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__PreviewLanguage(System_String_o *NewLanguage,MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  System_String_o *pSVar3;
  
  if (DAT_183443272 == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443272 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage = NewLanguage;
  thunk_FUN_180331db0(I2_Loc_LocalizationManager_TypeInfo->static_fields);
  pSVar3 = I2_Loc_LocalizationManager__GetLanguageCode
                     (I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage,
                      (MethodInfo *)0x0);
  I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode = pSVar3;
  thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode,pSVar3);
  pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode;
  if (DAT_18344327d == '\0') {
    FUN_1802b54c0(&Method_System_Array_IndexOf<string>__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344327d = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar2 = System_Array__IndexOf<object>
                    ((System_Object_array *)
                     I2_Loc_LocalizationManager_TypeInfo->static_fields->LanguagesRTL,
                     (Il2CppObject *)pSVar3,
                     (MethodInfo_983650 *)Method_System_Array_IndexOf<string>__);
  I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left =
       (bool)((byte)((uint)iVar2 >> 0x1f) ^ 1);
  pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode;
  if (*(int *)&(I2_Loc_GoogleLanguages_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = I2_Loc_GoogleLanguages__LanguageCode_HasJoinedWord(pSVar3,(MethodInfo *)0x0);
  I2_Loc_LocalizationManager_TypeInfo->static_fields->HasJoinedWords = bVar1;
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static void AutoLoadGlobalParamManagers() { } | RVA 0x6AE890 | VA 0x1806AE890 | Ghidra 函数: I2.Loc.LocalizationManager$$AutoLoadGlobalParamManagers ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__AutoLoadGlobalParamManagers(MethodInfo *method)

{
  Il2CppObject *item;
  System_Collections_Generic_List_object__o *__this;
  System_Collections_Generic_List_ILocalizationParamsManager__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_Object_array *pSVar4;
  Il2CppObject **ppIVar5;
  uint uVar6;
  
  if (DAT_183443273 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Contains__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Object_FindObjectsOfType<LocalizationParamsManager>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443273 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar4 = UnityEngine_Object__FindObjectsOfType<object>
                     ((MethodInfo_95C2D0 *)
                      Method_UnityEngine_Object_FindObjectsOfType<LocalizationParamsManager>__);
  uVar6 = 0;
  if (pSVar4 != (System_Object_array *)0x0) {
    ppIVar5 = pSVar4->m_Items;
    do {
      if (*(int *)&pSVar4->max_length <= (int)uVar6) {
        return;
      }
      if (*(uint *)&pSVar4->max_length <= uVar6) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      item = *ppIVar5;
      if (item == (Il2CppObject *)0x0) break;
      if (*(char *)&item[2].monitor != '\0') {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
        }
        __this = (System_Collections_Generic_List_object__o *)
                 I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
        if (__this == (System_Collections_Generic_List_object__o *)0x0) break;
        bVar3 = System_Collections_Generic_List<object>__Contains
                          (__this,item,
                           (MethodInfo_13D1580 *)
                           Method_System_Collections_Generic_List<ILocalizationParamsManager>_Contains__
                          );
        if (!bVar3) {
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__Log(item,(MethodInfo *)0x0);
          if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
          }
          pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
          if (pSVar1 == (System_Collections_Generic_List_ILocalizationParamsManager__o *)0x0) break;
          FUN_180001f30(pSVar1,item,
                        Method_System_Collections_Generic_List<ILocalizationParamsManager>_Add__);
        }
      }
      uVar6 = uVar6 + 1;
      ppIVar5 = ppIVar5 + 1;
    } while( true );
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static void ApplyLocalizationParams(ref string translation, bool allowLocalizedParameters = True) { } | RVA 0x6ADE10 | VA 0x1806ADE10 | Ghidra 函数: I2.Loc.LocalizationManager$$ApplyLocalizationParams ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__ApplyLocalizationParams
               (System_String_o **translation,bool allowLocalizedParameters,MethodInfo *method)

{
  uint8_t uVar1;
  Il2CppObject *pIVar2;
  code *pcVar3;
  MethodInfo *pMVar4;
  char cVar5;
  I2_Loc_LocalizationManager__GetParam_o *getParam;
  undefined *puVar6;
  undefined8 uVar7;
  
  if (DAT_183443274 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_LocalizationManager_<>c_<ApplyLocalizationParams>b__43_0__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_<>c_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager__GetParam_TypeInfo);
    DAT_183443274 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_<>c_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  getParam = I2_Loc_LocalizationManager_<>c_TypeInfo->static_fields->__9__43_0;
  if (getParam != (I2_Loc_LocalizationManager__GetParam_o *)0x0) goto LAB_1806adf79;
  if (*(int *)&(I2_Loc_LocalizationManager_<>c_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pIVar2 = (Il2CppObject *)I2_Loc_LocalizationManager_<>c_TypeInfo->static_fields->__9;
  getParam = (I2_Loc_LocalizationManager__GetParam_o *)
             thunk_FUN_1802f0450(I2_Loc_LocalizationManager__GetParam_TypeInfo);
  pMVar4 = Method_I2_Loc_LocalizationManager_<>c_<ApplyLocalizationParams>b__43_0__;
  (getParam->fields).super.super.method_ptr =
       (intptr_t)
       Method_I2_Loc_LocalizationManager_<>c_<ApplyLocalizationParams>b__43_0__->
       virtualMethodPointer;
  (getParam->fields).super.super.method = (intptr_t)pMVar4;
  (getParam->fields).super.super.m_target = pIVar2;
  thunk_FUN_180331db0(&(getParam->fields).super.super.m_target,pIVar2);
  uVar1 = pMVar4->parameters_count;
  (getParam->fields).super.super.method_code = (intptr_t)getParam;
  cVar5 = FUN_1802b4820(pMVar4);
  if (cVar5 == '\0') {
    if (uVar1 != 0) {
      if (pIVar2 == (Il2CppObject *)0x0) {
        uVar7 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
        FUN_1802b56d0(uVar7,0);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      goto LAB_1806adf2f;
    }
    puVar6 = &DAT_180002d00;
  }
  else if (uVar1 == 1) {
    puVar6 = &DAT_180002dd0;
  }
  else {
LAB_1806adf2f:
    (getParam->fields).super.super.method_code = (intptr_t)(getParam->fields).super.super.m_target;
    puVar6 = (undefined *)(getParam->fields).super.super.method_ptr;
  }
  (getParam->fields).super.super.invoke_impl = (intptr_t)puVar6;
  (getParam->fields).super.super.extra_arg = (intptr_t)&DAT_180007c70;
  I2_Loc_LocalizationManager_<>c_TypeInfo->static_fields->__9__43_0 = getParam;
  thunk_FUN_180331db0(&I2_Loc_LocalizationManager_<>c_TypeInfo->static_fields->__9__43_0,getParam);
LAB_1806adf79:
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__ApplyLocalizationParams
            (translation,getParam,allowLocalizedParameters,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static void ApplyLocalizationParams(ref string translation, GameObject root, bool allowLocalizedParameters = True) { } | RVA 0x6ADB50 | VA 0x1806ADB50 | Ghidra 函数: I2.Loc.LocalizationManager$$ApplyLocalizationParams ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__ApplyLocalizationParams
               (System_String_o **translation,UnityEngine_GameObject_o *root,
               bool allowLocalizedParameters,MethodInfo *method)

{
  uint8_t uVar1;
  code *pcVar2;
  MethodInfo *pMVar3;
  char cVar4;
  Il2CppObject *msg;
  I2_Loc_LocalizationManager__GetParam_o *getParam;
  undefined *puVar5;
  
  if (DAT_183443275 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&
                  Method_I2_Loc_LocalizationManager_<>c__DisplayClass44_0_<ApplyLocalizationParams>b__0__
                 );
    FUN_1802b54c0(&I2_Loc_LocalizationManager_<>c__DisplayClass44_0_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager__GetParam_TypeInfo);
    DAT_183443275 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<>c__DisplayClass44_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg == (Il2CppObject *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  msg[1].klass = (Il2CppClass *)root;
  thunk_FUN_180331db0(msg + 1,root);
  getParam = (I2_Loc_LocalizationManager__GetParam_o *)
             thunk_FUN_1802f0450(I2_Loc_LocalizationManager__GetParam_TypeInfo);
  pMVar3 = Method_I2_Loc_LocalizationManager_<>c__DisplayClass44_0_<ApplyLocalizationParams>b__0__;
  (getParam->fields).super.super.method_ptr =
       (intptr_t)
       Method_I2_Loc_LocalizationManager_<>c__DisplayClass44_0_<ApplyLocalizationParams>b__0__->
       virtualMethodPointer;
  (getParam->fields).super.super.method = (intptr_t)pMVar3;
  (getParam->fields).super.super.m_target = msg;
  thunk_FUN_180331db0(&(getParam->fields).super.super.m_target,msg);
  uVar1 = pMVar3->parameters_count;
  (getParam->fields).super.super.method_code = (intptr_t)getParam;
  cVar4 = FUN_1802b4820(pMVar3);
  if (cVar4 == '\0') {
    if (uVar1 == 0) {
      puVar5 = &DAT_180002d00;
      goto LAB_1806adc55;
    }
  }
  else if (uVar1 == 1) {
    puVar5 = &DAT_180002dd0;
    goto LAB_1806adc55;
  }
  (getParam->fields).super.super.method_code = (intptr_t)(getParam->fields).super.super.m_target;
  puVar5 = (undefined *)(getParam->fields).super.super.method_ptr;
LAB_1806adc55:
  (getParam->fields).super.super.invoke_impl = (intptr_t)puVar5;
  (getParam->fields).super.super.extra_arg = (intptr_t)&DAT_180007c70;
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__ApplyLocalizationParams
            (translation,getParam,allowLocalizedParameters,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static void ApplyLocalizationParams(ref string translation, Dictionary<string, object> parameters, bool allowLocalizedParameters = True) { } | RVA 0x6ADCB0 | VA 0x1806ADCB0 | Ghidra 函数: I2.Loc.LocalizationManager$$ApplyLocalizationParams ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__ApplyLocalizationParams
               (System_String_o **translation,
               System_Collections_Generic_Dictionary_string__object__o *parameters,
               bool allowLocalizedParameters,MethodInfo *method)

{
  uint8_t uVar1;
  code *pcVar2;
  MethodInfo *pMVar3;
  char cVar4;
  Il2CppObject *msg;
  I2_Loc_LocalizationManager__GetParam_o *getParam;
  undefined *puVar5;
  
  if (DAT_183443276 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&
                  Method_I2_Loc_LocalizationManager_<>c__DisplayClass45_0_<ApplyLocalizationParams>b__0__
                 );
    FUN_1802b54c0(&I2_Loc_LocalizationManager_<>c__DisplayClass45_0_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager__GetParam_TypeInfo);
    DAT_183443276 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<>c__DisplayClass45_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg == (Il2CppObject *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  msg[1].klass = (Il2CppClass *)parameters;
  thunk_FUN_180331db0(msg + 1,parameters);
  getParam = (I2_Loc_LocalizationManager__GetParam_o *)
             thunk_FUN_1802f0450(I2_Loc_LocalizationManager__GetParam_TypeInfo);
  pMVar3 = Method_I2_Loc_LocalizationManager_<>c__DisplayClass45_0_<ApplyLocalizationParams>b__0__;
  (getParam->fields).super.super.method_ptr =
       (intptr_t)
       Method_I2_Loc_LocalizationManager_<>c__DisplayClass45_0_<ApplyLocalizationParams>b__0__->
       virtualMethodPointer;
  (getParam->fields).super.super.method = (intptr_t)pMVar3;
  (getParam->fields).super.super.m_target = msg;
  thunk_FUN_180331db0(&(getParam->fields).super.super.m_target,msg);
  uVar1 = pMVar3->parameters_count;
  (getParam->fields).super.super.method_code = (intptr_t)getParam;
  cVar4 = FUN_1802b4820(pMVar3);
  if (cVar4 == '\0') {
    if (uVar1 == 0) {
      puVar5 = &DAT_180002d00;
      goto LAB_1806addb5;
    }
  }
  else if (uVar1 == 1) {
    puVar5 = &DAT_180002dd0;
    goto LAB_1806addb5;
  }
  (getParam->fields).super.super.method_code = (intptr_t)(getParam->fields).super.super.m_target;
  puVar5 = (undefined *)(getParam->fields).super.super.method_ptr;
LAB_1806addb5:
  (getParam->fields).super.super.invoke_impl = (intptr_t)puVar5;
  (getParam->fields).super.super.extra_arg = (intptr_t)&DAT_180007c70;
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__ApplyLocalizationParams
            (translation,getParam,allowLocalizedParameters,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static void ApplyLocalizationParams(ref string translation, LocalizationManager._GetParam getParam, bool allowLocalizedParameters = True) { } | RVA 0x6ADFD0 | VA 0x1806ADFD0 | Ghidra 函数: I2.Loc.LocalizationManager$$ApplyLocalizationParams ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__ApplyLocalizationParams
               (System_String_o **translation,I2_Loc_LocalizationManager__GetParam_o *getParam,
               bool allowLocalizedParameters,MethodInfo *method)

{
  I2_Loc_LocalizationManager_FnCustomApplyLocalizationParams_o *pIVar1;
  code *pcVar2;
  I2_Loc_LanguageSourceData_o *__this;
  char cVar3;
  bool bVar4;
  uint16_t uVar5;
  int32_t iVar6;
  int32_t iVar7;
  uint uVar8;
  int32_t idx;
  System_String_o *pSVar9;
  I2_Loc_TermData_o *__this_00;
  System_String_o *pSVar10;
  System_String_o *str1;
  int iVar11;
  int32_t aiStackX_8 [2];
  I2_Loc_LanguageSourceData_o *pIStack_58;
  System_Enum_o SStack_50;
  int32_t iStack_40;
  
  if (DAT_183443277 == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12436);
    FUN_1802b54c0(&StringLiteral_18363);
    FUN_1802b54c0(&StringLiteral_12821);
    FUN_1802b54c0(&StringLiteral_13115);
    FUN_1802b54c0(&I2_Loc_ePluralType_TypeInfo);
    DAT_183443277 = '\x01';
  }
  pSVar9 = (System_String_o *)0x0;
  aiStackX_8[0] = 0;
  pIStack_58 = (I2_Loc_LanguageSourceData_o *)0x0;
  if (*translation == (System_String_o *)0x0) {
    return;
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (I2_Loc_LocalizationManager_TypeInfo->static_fields->CustomApplyLocalizationParams !=
      (I2_Loc_LocalizationManager_FnCustomApplyLocalizationParams_o *)0x0) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->CustomApplyLocalizationParams;
    if (pIVar1 == (I2_Loc_LocalizationManager_FnCustomApplyLocalizationParams_o *)0x0)
    goto LAB_1806ae48b;
    cVar3 = (*(code *)(pIVar1->fields).super.super.invoke_impl)
                      ((pIVar1->fields).super.super.method_code,translation,getParam,
                       allowLocalizedParameters,(pIVar1->fields).super.super.method);
    if (cVar3 != '\0') {
      return;
    }
  }
  str1 = pSVar9;
  if (*translation != (System_String_o *)0x0) {
    do {
      do {
        pSVar10 = *translation;
        if (pSVar10 == (System_String_o *)0x0) goto LAB_1806ae48b;
        if (((pSVar10->fields)._stringLength <= (int)pSVar9) ||
           (iVar6 = System_String__IndexOf
                              (pSVar10,StringLiteral_18363,(int)pSVar9,4,(MethodInfo *)0x0),
           iVar6 < 0)) goto LAB_1806ae3ba;
        if (*translation == (System_String_o *)0x0) goto LAB_1806ae48b;
        iVar7 = System_String__IndexOf(*translation,StringLiteral_13115,iVar6,4,(MethodInfo *)0x0);
        if (iVar7 < 0) goto LAB_1806ae3ba;
        if (*translation == (System_String_o *)0x0) goto LAB_1806ae48b;
        uVar8 = System_String__IndexOf
                          (*translation,StringLiteral_18363,iVar6 + 1,4,(MethodInfo *)0x0);
        pSVar9 = (System_String_o *)(ulonglong)uVar8;
      } while ((0 < (int)uVar8) && ((int)uVar8 < iVar7));
      if (*translation == (System_String_o *)0x0) goto LAB_1806ae48b;
      uVar5 = System_String__get_Chars(*translation,iVar6 + 2,(MethodInfo *)0x0);
      iVar11 = (uVar5 == 0x23) + 2;
      if ((*translation == (System_String_o *)0x0) ||
         (pSVar9 = System_String__Substring
                             (*translation,iVar11 + iVar6,(iVar7 - iVar11) - iVar6,(MethodInfo *)0x0
                             ), getParam == (I2_Loc_LocalizationManager__GetParam_o *)0x0))
      goto LAB_1806ae48b;
      pSVar9 = (System_String_o *)
               (*(code *)(getParam->fields).super.super.invoke_impl)
                         ((getParam->fields).super.super.method_code,pSVar9);
      if (pSVar9 == (System_String_o *)0x0) {
        uVar8 = iVar7 + 2;
      }
      else {
        pSVar10 = (System_String_o *)0x0;
        if (pSVar9->klass == _DAT_183458110) {
          pSVar10 = pSVar9;
        }
        if (pSVar10 == (System_String_o *)0x0) {
          FUN_1802b4830(pSVar9);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        if (allowLocalizedParameters) {
          if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          __this_00 = I2_Loc_LocalizationManager__GetTermData(pSVar10,&pIStack_58,(MethodInfo *)0x0)
          ;
          __this = pIStack_58;
          if (__this_00 != (I2_Loc_TermData_o *)0x0) {
            if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar9 = I2_Loc_LocalizationManager__get_CurrentLanguage((MethodInfo *)0x0);
            if (__this == (I2_Loc_LanguageSourceData_o *)0x0) goto LAB_1806ae48b;
            idx = I2_Loc_LanguageSourceData__GetLanguageIndex
                            (__this,pSVar9,true,true,(MethodInfo *)0x0);
            if (-1 < idx) {
              pSVar10 = I2_Loc_TermData__GetTranslation
                                  (__this_00,idx,(System_String_o *)0x0,false,(MethodInfo *)0x0);
            }
          }
        }
        if (*translation == (System_String_o *)0x0) goto LAB_1806ae48b;
        pSVar9 = System_String__Substring(*translation,iVar6,(iVar7 - iVar6) + 2,(MethodInfo *)0x0);
        if (*translation == (System_String_o *)0x0) goto LAB_1806ae48b;
        pSVar9 = System_String__Replace(*translation,pSVar9,pSVar10,(MethodInfo *)0x0);
        *translation = pSVar9;
        thunk_FUN_180331db0(translation,pSVar9);
        aiStackX_8[0] = 0;
        bVar4 = System_Int32__TryParse(pSVar10,aiStackX_8,(MethodInfo *)0x0);
        if (bVar4) {
          if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar9 = I2_Loc_LocalizationManager__get_CurrentLanguageCode((MethodInfo *)0x0);
          iVar7 = aiStackX_8[0];
          if (*(int *)&(I2_Loc_GoogleLanguages_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iStack_40 = I2_Loc_GoogleLanguages__GetPluralType(pSVar9,iVar7,(MethodInfo *)0x0);
          SStack_50.klass = (System_Enum_c *)I2_Loc_ePluralType_TypeInfo;
          SStack_50.monitor = (void *)0xffffffffffffffff;
          str1 = System_Enum__ToString(&SStack_50,(MethodInfo *)0x0);
        }
        if (pSVar10 == (System_String_o *)0x0) goto LAB_1806ae48b;
        uVar8 = (pSVar10->fields)._stringLength + iVar6;
      }
      pSVar9 = (System_String_o *)(ulonglong)uVar8;
    } while (-1 < (int)uVar8);
LAB_1806ae3ba:
    if (str1 == (System_String_o *)0x0) {
      return;
    }
    pSVar9 = System_String__Concat(StringLiteral_12436,str1,StringLiteral_12821,(MethodInfo *)0x0);
    if (*translation != (System_String_o *)0x0) {
      iVar6 = System_String__IndexOf(*translation,pSVar9,5,(MethodInfo *)0x0);
      if (iVar6 < 0) {
        iVar11 = 0;
      }
      else {
        if (pSVar9 == (System_String_o *)0x0) goto LAB_1806ae48b;
        iVar11 = iVar6 + (pSVar9->fields)._stringLength;
      }
      if (*translation != (System_String_o *)0x0) {
        iVar6 = System_String__IndexOf
                          (*translation,StringLiteral_12436,iVar11 + 1,5,(MethodInfo *)0x0);
        pSVar9 = *translation;
        if (iVar6 < 0) {
          if (pSVar9 != (System_String_o *)0x0) {
            iVar6 = (pSVar9->fields)._stringLength;
LAB_1806ae44c:
            pSVar9 = System_String__Substring(pSVar9,iVar11,iVar6 - iVar11,(MethodInfo *)0x0);
            *translation = pSVar9;
            thunk_FUN_180331db0(translation,pSVar9);
            return;
          }
        }
        else if (pSVar9 != (System_String_o *)0x0) goto LAB_1806ae44c;
      }
    }
  }
LAB_1806ae48b:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LocalizationManager :: internal static string GetLocalizationParam(string ParamName, GameObject root) { } | RVA 0x6B05A0 | VA 0x1806B05A0 | Ghidra 函数: I2.Loc.LocalizationManager$$GetLocalizationParam ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LocalizationManager__GetLocalizationParam
          (System_String_o *ParamName,UnityEngine_GameObject_o *root,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_ILocalizationParamsManager__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  int64_t iVar8;
  int index;
  longlong lVar9;
  Il2CppObject **ppIVar10;
  uint uVar11;
  
  if (DAT_183443278 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<MonoBehaviour>__);
    FUN_1802b54c0(&I2_Loc_ILocalizationParamsManager_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443278 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)root,(MethodInfo *)0x0);
  index = 0;
  if (bVar4) {
    if (root == (UnityEngine_GameObject_o *)0x0) goto LAB_1806b07a7;
    pSVar5 = UnityEngine_GameObject__GetComponents<object>
                       (root,(MethodInfo_901CF0 *)
                             Method_UnityEngine_GameObject_GetComponents<MonoBehaviour>__);
    uVar11 = 0;
    if (pSVar5 == (System_Object_array *)0x0) goto LAB_1806b07a7;
    iVar1 = *(int *)&pSVar5->max_length;
    if (0 < iVar1) {
      ppIVar10 = pSVar5->m_Items;
      lVar9 = 0;
      do {
        if (*(uint *)&pSVar5->max_length <= uVar11) {
LAB_1806b07ad:
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          pSVar7 = (System_String_o *)(*pcVar3)();
          return pSVar7;
        }
        lVar6 = thunk_FUN_1802ef2d0((UnityEngine_Behaviour_o *)*ppIVar10);
        if (lVar6 != 0) {
          if (*(uint *)&pSVar5->max_length <= uVar11) goto LAB_1806b07ad;
          if ((UnityEngine_Behaviour_o *)*ppIVar10 == (UnityEngine_Behaviour_o *)0x0)
          goto LAB_1806b07a7;
          bVar4 = UnityEngine_Behaviour__get_enabled
                            ((UnityEngine_Behaviour_o *)*ppIVar10,(MethodInfo *)0x0);
          if ((bVar4) &&
             (pSVar7 = (System_String_o *)
                       FUN_180002400(0,I2_Loc_ILocalizationParamsManager_TypeInfo,lVar6,ParamName),
             pSVar7 != (System_String_o *)0x0)) {
            return pSVar7;
          }
        }
        uVar11 = uVar11 + 1;
        lVar9 = lVar9 + 1;
        ppIVar10 = ppIVar10 + 1;
      } while (lVar9 < iVar1);
    }
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
  if (pSVar2 != (System_Collections_Generic_List_ILocalizationParamsManager__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    if (0 < iVar1) {
      do {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
        if ((pSVar2 == (System_Collections_Generic_List_ILocalizationParamsManager__o *)0x0) ||
           (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<ILocalizationParamsManager>_get_Item__
                              ), iVar8 == 0)) goto LAB_1806b07a7;
        pSVar7 = (System_String_o *)
                 FUN_180002400(0,I2_Loc_ILocalizationParamsManager_TypeInfo,iVar8,ParamName);
        if (pSVar7 != (System_String_o *)0x0) {
          return pSVar7;
        }
        index = index + 1;
      } while (index < iVar1);
    }
    return (System_String_o *)0x0;
  }
LAB_1806b07a7:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar3)();
  return pSVar7;
}

/* ==================== I2.Loc.LocalizationManager :: private static string GetPluralType(MatchCollection matches, string langCode, LocalizationManager._GetParam getParam) { } | RVA 0x6B07C0 | VA 0x1806B07C0 | Ghidra 函数: I2.Loc.LocalizationManager$$GetPluralType ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LocalizationManager__GetPluralType
          (System_Text_RegularExpressions_MatchCollection_o *matches,System_String_o *langCode,
          I2_Loc_LocalizationManager__GetParam_o *getParam,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  int32_t iVar4;
  longlong *plVar5;
  System_Text_RegularExpressions_GroupCollection_o *__this;
  System_Text_RegularExpressions_GroupCollection_o *__this_00;
  System_Text_RegularExpressions_Group_o *__this_01;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  System_String_o *s;
  uint uVar8;
  int32_t aiStackX_8 [2];
  System_Enum_o SStack_48;
  int32_t iStack_38;
  
  if (DAT_183443279 == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
    FUN_1802b54c0(&I2_Loc_ePluralType_TypeInfo);
    DAT_183443279 = '\x01';
  }
  aiStackX_8[0] = 0;
  if (matches == (System_Text_RegularExpressions_MatchCollection_o *)0x0) {
LAB_1806b099f:
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar1)();
    return pSVar7;
  }
  iVar3 = System_Text_RegularExpressions_MatchCollection__get_Count(matches,(MethodInfo *)0x0);
  pSVar7 = (System_String_o *)0x0;
  if (0 < iVar3) {
    do {
      plVar5 = (longlong *)
               (*(matches->klass->vtable)._35_get_Item.methodPtr)
                         (matches,pSVar7,(matches->klass->vtable)._35_get_Item.method);
      if (plVar5 == (longlong *)0x0) goto LAB_1806b099f;
      __this = (System_Text_RegularExpressions_GroupCollection_o *)
               (**(code **)(*plVar5 + 0x188))(plVar5,*(undefined8 *)(*plVar5 + 400));
      __this_00 = (System_Text_RegularExpressions_GroupCollection_o *)
                  (**(code **)(*plVar5 + 0x188))(plVar5);
      if ((((__this_00 == (System_Text_RegularExpressions_GroupCollection_o *)0x0) ||
           (iVar4 = System_Text_RegularExpressions_GroupCollection__get_Count
                              (__this_00,(MethodInfo *)0x0),
           __this == (System_Text_RegularExpressions_GroupCollection_o *)0x0)) ||
          (__this_01 = System_Text_RegularExpressions_GroupCollection__get_Item__ICF3
                                 (__this,iVar4 + -1,(MethodInfo *)0x0),
          __this_01 == (System_Text_RegularExpressions_Group_o *)0x0)) ||
         (pSVar6 = System_Text_RegularExpressions_Capture__ToString__ICF2
                             ((System_Text_RegularExpressions_Capture_o *)__this_01,
                              (MethodInfo *)0x0),
         getParam == (I2_Loc_LocalizationManager__GetParam_o *)0x0)) goto LAB_1806b099f;
      pSVar6 = (System_String_o *)
               (*(code *)(getParam->fields).super.super.invoke_impl)
                         ((getParam->fields).super.super.method_code,pSVar6);
      if (pSVar6 != (System_String_o *)0x0) {
        s = (System_String_o *)0x0;
        if (pSVar6->klass == _DAT_183458110) {
          s = pSVar6;
        }
        if (s == (System_String_o *)0x0) {
          FUN_1802b4830(pSVar6);
          pcVar1 = (code *)swi(3);
          pSVar7 = (System_String_o *)(*pcVar1)();
          return pSVar7;
        }
        aiStackX_8[0] = 0;
        bVar2 = System_Int32__TryParse(s,aiStackX_8,(MethodInfo *)0x0);
        iVar4 = aiStackX_8[0];
        if (bVar2) {
          if (*(int *)&(I2_Loc_GoogleLanguages_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iStack_38 = I2_Loc_GoogleLanguages__GetPluralType(langCode,iVar4,(MethodInfo *)0x0);
          SStack_48.klass = (System_Enum_c *)I2_Loc_ePluralType_TypeInfo;
          SStack_48.monitor = (void *)0xffffffffffffffff;
          pSVar7 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
          return pSVar7;
        }
      }
      uVar8 = (int)pSVar7 + 1;
      pSVar7 = (System_String_o *)(ulonglong)uVar8;
    } while ((int)uVar8 < iVar3);
  }
  return (System_String_o *)0x0;
}

/* ==================== I2.Loc.LocalizationManager :: public static string ApplyRTLfix(string line) { } | RVA 0x6AE840 | VA 0x1806AE840 | Ghidra 函数: I2.Loc.LocalizationManager$$ApplyRTLfix ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_LocalizationManager__ApplyRTLfix(System_String_o *line,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_18344327a == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344327a = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = I2_Loc_LocalizationManager__ApplyRTLfix(line,0,true,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== I2.Loc.LocalizationManager :: public static string ApplyRTLfix(string line, int maxCharacters, bool ignoreNumbers) { } | RVA 0x6AE4A0 | VA 0x1806AE4A0 | Ghidra 函数: I2.Loc.LocalizationManager$$ApplyRTLfix ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LocalizationManager__ApplyRTLfix
          (System_String_o *line,int32_t maxCharacters,bool ignoreNumbers,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Object_array *pSVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  bool bVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  System_Collections_Generic_List_object__o *__this;
  System_String_o *pSVar9;
  int32_t index;
  short asStackX_8 [4];
  short asStack_38 [2];
  uint16_t auStack_34 [2];
  int iStack_30;
  int iStack_2c;
  
  if (DAT_18344327b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2995);
    FUN_1802b54c0(&StringLiteral_3322);
    DAT_18344327b = '\x01';
  }
  index = 0;
  asStackX_8[0] = 0;
  asStack_38[0] = 0;
  bVar6 = System_String__IsNullOrEmpty(line,(MethodInfo *)0x0);
  if (bVar6) {
    return line;
  }
  if (line != (System_String_o *)0x0) {
    auStack_34[0] = System_String__get_Chars(line,0,(MethodInfo *)0x0);
    if ((auStack_34[0] < 0x40) &&
       ((0x8000400200000000U >> ((ulonglong)auStack_34[0] & 0x3f) & 1) != 0)) {
      pSVar7 = System_String__Substring(line,1,(MethodInfo *)0x0);
      if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar8 = System_Char__ToString((uint16_t)auStack_34,(MethodInfo *)0x0);
      line = System_String__Concat(pSVar7,pSVar8,(MethodInfo *)0x0);
    }
    iStack_2c = -1;
    iStack_30 = 0;
    __this = (System_Collections_Generic_List_object__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)__this,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
    bVar6 = I2_Loc_I2Utils__FindNextTag(line,iStack_30,&iStack_2c,&iStack_30,(MethodInfo *)0x0);
    if (bVar6) {
      if (__this == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1806ae834;
      do {
        asStackX_8[0] = -5 - *(short *)&(__this->fields)._size;
        if (line == (System_String_o *)0x0) goto LAB_1806ae834;
        pSVar7 = System_String__Substring
                           (line,iStack_2c,(iStack_30 - iStack_2c) + 1,(MethodInfo *)0x0);
        pMVar5 = Method_System_Collections_Generic_List<string>_Add__;
        pSVar3 = (__this->fields)._items;
        piVar1 = &(__this->fields)._version;
        *piVar1 = *piVar1 + 1;
        if (pSVar3 == (System_Object_array *)0x0) goto LAB_1806ae834;
        uVar2 = (__this->fields)._size;
        if (uVar2 < *(uint *)&pSVar3->max_length) {
          (__this->fields)._size = uVar2 + 1;
          if (*(uint *)&pSVar3->max_length <= uVar2) {
            FUN_1802b5700();
            pcVar4 = (code *)swi(3);
            pSVar7 = (System_String_o *)(*pcVar4)();
            return pSVar7;
          }
          pSVar3->m_Items[(int)uVar2] = (Il2CppObject *)pSVar7;
          thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar2);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    (__this,(Il2CppObject *)pSVar7,
                     (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
        }
        pSVar7 = System_String__Substring(line,0,iStack_2c,(MethodInfo *)0x0);
        if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar8 = System_Char__ToString((uint16_t)asStackX_8,(MethodInfo *)0x0);
        pSVar9 = System_String__Substring(line,iStack_30 + 1,(MethodInfo *)0x0);
        line = System_String__Concat(pSVar7,pSVar8,pSVar9,(MethodInfo *)0x0);
        iStack_30 = iStack_2c + 1;
        bVar6 = I2_Loc_I2Utils__FindNextTag(line,iStack_30,&iStack_2c,&iStack_30,(MethodInfo *)0x0);
      } while (bVar6);
    }
    if (line != (System_String_o *)0x0) {
      pSVar7 = System_String__Replace(line,StringLiteral_3322,StringLiteral_2995,(MethodInfo *)0x0);
      pSVar7 = I2_Loc_I2Utils__SplitLine(pSVar7,maxCharacters,(MethodInfo *)0x0);
      pSVar7 = I2_Loc_RTLFixer__Fix(pSVar7,true,!ignoreNumbers,(MethodInfo *)0x0);
      if (__this != (System_Collections_Generic_List_object__o *)0x0) {
        while( true ) {
          if ((__this->fields)._size <= index) {
            return pSVar7;
          }
          asStack_38[0] = -5 - (short)index;
          if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar8 = System_Char__ToString((uint16_t)asStack_38,(MethodInfo *)0x0);
          pSVar9 = (System_String_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)__this,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<string>_get_Item__);
          pSVar9 = I2_Loc_I2Utils__ReverseText(pSVar9,(MethodInfo *)0x0);
          if (pSVar7 == (System_String_o *)0x0) break;
          pSVar7 = System_String__Replace(pSVar7,pSVar8,pSVar9,(MethodInfo *)0x0);
          index = index + 1;
        }
      }
    }
  }
LAB_1806ae834:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar4)();
  return pSVar7;
}

/* ==================== I2.Loc.LocalizationManager :: public static string FixRTL_IfNeeded(string text, int maxCharacters = 0, bool ignoreNumber = False) { } | RVA 0x6AF1B0 | VA 0x1806AF1B0 | Ghidra 函数: I2.Loc.LocalizationManager$$FixRTL_IfNeeded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LocalizationManager__FixRTL_IfNeeded
          (System_String_o *text,int32_t maxCharacters,bool ignoreNumber,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_18344327c == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344327c = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left == false) {
    return text;
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = I2_Loc_LocalizationManager__ApplyRTLfix
                     (text,maxCharacters,ignoreNumber,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== I2.Loc.LocalizationManager :: public static bool IsRTL(string Code) { } | RVA 0x6B1F00 | VA 0x1806B1F00 | Ghidra 函数: I2.Loc.LocalizationManager$$IsRTL ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LocalizationManager__IsRTL(System_String_o *Code,MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_18344327d == '\0') {
    FUN_1802b54c0(&Method_System_Array_IndexOf<string>__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344327d = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar1 = System_Array__IndexOf<object>
                    ((System_Object_array *)
                     I2_Loc_LocalizationManager_TypeInfo->static_fields->LanguagesRTL,
                     (Il2CppObject *)Code,(MethodInfo_983650 *)Method_System_Array_IndexOf<string>__
                    );
  return (bool)((byte)((uint)iVar1 >> 0x1f) ^ 1);
}

/* ==================== I2.Loc.LocalizationManager :: public static bool UpdateSources() { } | RVA 0x6B36A0 | VA 0x1806B36A0 | Ghidra 函数: I2.Loc.LocalizationManager$$UpdateSources ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LocalizationManager__UpdateSources(MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  Il2CppClass *pIVar5;
  Il2CppType *handle;
  bool bVar6;
  undefined uVar7;
  int64_t iVar8;
  I2_Loc_LanguageSourceData_o *pIVar9;
  System_Type_o *type;
  UnityEngine_Object_array *pUVar10;
  longlong lVar11;
  longlong *plVar12;
  uint uVar13;
  
  if (DAT_18344327e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344327e = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_18344327f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344327f = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar1 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
    index = (pSVar1->fields)._size;
    while (index = index + -1, -1 < index) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
      if (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0)
      goto LAB_1806b3996;
      iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar1,index,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
      if (iVar8 == 0) {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
        }
        pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
        if (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0)
        goto LAB_1806b3996;
        pIVar9 = (I2_Loc_LanguageSourceData_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar1,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
        I2_Loc_LocalizationManager__RemoveSource(pIVar9,(MethodInfo *)0x0);
      }
    }
    I2_Loc_LocalizationManager__RegisterSourceInResources((MethodInfo *)0x0);
    if (DAT_183443280 == '\0') {
      FUN_1802b54c0(&I2_Loc_LanguageSource___TypeInfo);
      FUN_1802b54c0(&I2_Loc_LanguageSource_var);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_Contains__);
      FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
      DAT_183443280 = '\x01';
    }
    handle = I2_Loc_LanguageSource_var;
    if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
      il2cpp_runtime_class_init();
    }
    type = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
    pUVar10 = UnityEngine_Object__FindObjectsOfTypeAll__ICF2(type,(MethodInfo *)0x0);
    pIVar5 = I2_Loc_LanguageSource___TypeInfo;
    if (pUVar10 != (UnityEngine_Object_array *)0x0) {
      lVar11 = thunk_FUN_1802ef2d0(pUVar10,I2_Loc_LanguageSource___TypeInfo);
      if (lVar11 == 0) {
        FUN_1802b4830(pUVar10,pIVar5);
        pcVar4 = (code *)swi(3);
        uVar7 = (*pcVar4)();
        return (bool)uVar7;
      }
      plVar12 = (longlong *)(lVar11 + 0x20);
      for (uVar13 = 0; (int)uVar13 < *(int *)(lVar11 + 0x18); uVar13 = uVar13 + 1) {
        if (*(uint *)(lVar11 + 0x18) <= uVar13) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          uVar7 = (*pcVar4)();
          return (bool)uVar7;
        }
        lVar2 = *plVar12;
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
        }
        pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
        if ((lVar2 == 0) || (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0)
           ) goto LAB_1806b3996;
        bVar6 = System_Collections_Generic_List<object>__Contains
                          ((System_Collections_Generic_List_object__o *)pSVar1,
                           *(Il2CppObject **)(lVar2 + 0x20),
                           (MethodInfo_13D1580 *)
                           Method_System_Collections_Generic_List<LanguageSourceData>_Contains__);
        if (!bVar6) {
          lVar3 = *(longlong *)(lVar2 + 0x20);
          if (lVar3 == 0) goto LAB_1806b3996;
          if (*(longlong *)(lVar3 + 0x10) == 0) {
            *(longlong *)(lVar3 + 0x10) = lVar2;
            thunk_FUN_180331db0(lVar3 + 0x10);
          }
          pIVar9 = *(I2_Loc_LanguageSourceData_o **)(lVar2 + 0x20);
          if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          I2_Loc_LocalizationManager__AddSource(pIVar9,(MethodInfo *)0x0);
        }
        plVar12 = plVar12 + 1;
      }
      pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
      if (pSVar1 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
        return 0 < (pSVar1->fields)._size;
      }
    }
  }
LAB_1806b3996:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar7 = (*pcVar4)();
  return (bool)uVar7;
}

/* ==================== I2.Loc.LocalizationManager :: private static void UnregisterDeletededSources() { } | RVA 0x6B3580 | VA 0x1806B3580 | Ghidra 函数: I2.Loc.LocalizationManager$$UnregisterDeletededSources ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__UnregisterDeletededSources(MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar1;
  code *pcVar2;
  int64_t iVar3;
  I2_Loc_LanguageSourceData_o *Source;
  
  if (DAT_18344327f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344327f = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar1 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
    index = (pSVar1->fields)._size;
    while( true ) {
      do {
        index = index + -1;
        if (index < 0) {
          return;
        }
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
        }
        pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
        if (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0)
        goto LAB_1806b3699;
        iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
      } while (iVar3 != 0);
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
      }
      pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
      if (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) break;
      Source = (I2_Loc_LanguageSourceData_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar1,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
      I2_Loc_LocalizationManager__RemoveSource(Source,(MethodInfo *)0x0);
    }
  }
LAB_1806b3699:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LocalizationManager :: private static void RegisterSceneSources() { } | RVA 0x6B2500 | VA 0x1806B2500 | Ghidra 函数: I2.Loc.LocalizationManager$$RegisterSceneSources ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__RegisterSceneSources(MethodInfo *method)

{
  longlong lVar1;
  System_Collections_Generic_List_LanguageSourceData__o *__this;
  longlong lVar2;
  I2_Loc_LanguageSourceData_o *Source;
  code *pcVar3;
  Il2CppClass *pIVar4;
  Il2CppType *handle;
  bool bVar5;
  System_Type_o *type;
  UnityEngine_Object_array *pUVar6;
  longlong lVar7;
  longlong *plVar8;
  uint uVar9;
  
  if (DAT_183443280 == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSource___TypeInfo);
    FUN_1802b54c0(&I2_Loc_LanguageSource_var);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_Contains__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443280 = '\x01';
  }
  handle = I2_Loc_LanguageSource_var;
  if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  type = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  pUVar6 = UnityEngine_Object__FindObjectsOfTypeAll__ICF2(type,(MethodInfo *)0x0);
  pIVar4 = I2_Loc_LanguageSource___TypeInfo;
  if (pUVar6 != (UnityEngine_Object_array *)0x0) {
    lVar7 = thunk_FUN_1802ef2d0(pUVar6,I2_Loc_LanguageSource___TypeInfo);
    if (lVar7 == 0) {
      FUN_1802b4830(pUVar6,pIVar4);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    uVar9 = 0;
    plVar8 = (longlong *)(lVar7 + 0x20);
    do {
      if (*(int *)(lVar7 + 0x18) <= (int)uVar9) {
        return;
      }
      if (*(uint *)(lVar7 + 0x18) <= uVar9) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      lVar1 = *plVar8;
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
      }
      __this = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
      if ((lVar1 == 0) || (__this == (System_Collections_Generic_List_LanguageSourceData__o *)0x0))
      break;
      bVar5 = System_Collections_Generic_List<object>__Contains
                        ((System_Collections_Generic_List_object__o *)__this,
                         *(Il2CppObject **)(lVar1 + 0x20),
                         (MethodInfo_13D1580 *)
                         Method_System_Collections_Generic_List<LanguageSourceData>_Contains__);
      if (!bVar5) {
        lVar2 = *(longlong *)(lVar1 + 0x20);
        if (lVar2 == 0) break;
        if (*(longlong *)(lVar2 + 0x10) == 0) {
          *(longlong *)(lVar2 + 0x10) = lVar1;
          thunk_FUN_180331db0(lVar2 + 0x10);
        }
        Source = *(I2_Loc_LanguageSourceData_o **)(lVar1 + 0x20);
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        I2_Loc_LocalizationManager__AddSource(Source,(MethodInfo *)0x0);
      }
      uVar9 = uVar9 + 1;
      plVar8 = plVar8 + 1;
    } while( true );
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== I2.Loc.LocalizationManager :: private static void RegisterSourceInResources() { } | RVA 0x6B26A0 | VA 0x1806B26A0 | Ghidra 函数: I2.Loc.LocalizationManager$$RegisterSourceInResources ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__RegisterSourceInResources(MethodInfo *method)

{
  System_String_array *pSVar1;
  System_String_o *Name;
  System_Collections_Generic_List_LanguageSourceData__o *__this;
  UnityEngine_Object_c *pUVar2;
  code *pcVar3;
  bool bVar4;
  I2_Loc_ResourceManager_o *__this_00;
  UnityEngine_Object_o *exists;
  System_String_o **ppSVar5;
  uint uVar6;
  
  if (DAT_183443281 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_Contains__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0();
    DAT_183443281 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  uVar6 = 0;
  pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->GlobalSources;
  if (pSVar1 != (System_String_array *)0x0) {
    ppSVar5 = pSVar1->m_Items;
    do {
      if (*(int *)&pSVar1->max_length <= (int)uVar6) {
        return;
      }
      if (*(uint *)&pSVar1->max_length <= uVar6) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      Name = *ppSVar5;
      __this_00 = I2_Loc_ResourceManager__get_pInstance((MethodInfo *)0x0);
      if (__this_00 == (I2_Loc_ResourceManager_o *)0x0) break;
      exists = (UnityEngine_Object_o *)
               I2_Loc_ResourceManager__GetAsset<object>
                         (__this_00,Name,
                          (MethodInfo_9C4BF0 *)
                          Method_I2_Loc_ResourceManager_GetAsset<LanguageSourceAsset>__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
      if (bVar4) {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
        }
        __this = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
        if ((exists == (UnityEngine_Object_o *)0x0) ||
           (__this == (System_Collections_Generic_List_LanguageSourceData__o *)0x0)) break;
        bVar4 = System_Collections_Generic_List<object>__Contains
                          ((System_Collections_Generic_List_object__o *)__this,
                           (Il2CppObject *)exists[1].klass,
                           (MethodInfo_13D1580 *)
                           Method_System_Collections_Generic_List<LanguageSourceData>_Contains__);
        if (!bVar4) {
          pUVar2 = exists[1].klass;
          if (pUVar2 == (UnityEngine_Object_c *)0x0) break;
          if (*(char *)((longlong)&(pUVar2->_1).namespaze + 3) == '\0') {
            *(undefined *)((longlong)&(pUVar2->_1).namespaze + 3) = 1;
          }
          pUVar2 = exists[1].klass;
          if (pUVar2 == (UnityEngine_Object_c *)0x0) break;
          (pUVar2->_1).name = (char *)exists;
          thunk_FUN_180331db0(&(pUVar2->_1).name);
          pUVar2 = exists[1].klass;
          if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          I2_Loc_LocalizationManager__AddSource
                    ((I2_Loc_LanguageSourceData_o *)pUVar2,(MethodInfo *)0x0);
        }
      }
      uVar6 = uVar6 + 1;
      ppSVar5 = ppSVar5 + 1;
    } while( true );
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== I2.Loc.LocalizationManager :: private static bool AllowSyncFromGoogle(LanguageSourceData Source) { } | RVA 0x6AD9D0 | VA 0x1806AD9D0 | Ghidra 函数: I2.Loc.LocalizationManager$$AllowSyncFromGoogle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LocalizationManager__AllowSyncFromGoogle
               (I2_Loc_LanguageSourceData_o *Source,MethodInfo *method)

{
  System_Func_LanguageSourceData__bool__o *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  if (DAT_183443282 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443282 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle !=
      (System_Func_LanguageSourceData__bool__o *)0x0) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle;
    if (pSVar1 != (System_Func_LanguageSourceData__bool__o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806ada58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)(pSVar1->fields).super.super.invoke_impl)
                        ((pSVar1->fields).super.super.method_code,Source,
                         (pSVar1->fields).super.super.method);
      return (bool)uVar3;
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  return true;
}

/* ==================== I2.Loc.LocalizationManager :: internal static void AddSource(LanguageSourceData Source) { } | RVA 0x6AD6A0 | VA 0x1806AD6A0 | Ghidra 函数: I2.Loc.LocalizationManager$$AddSource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__AddSource(I2_Loc_LanguageSourceData_o *Source,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  uint uVar3;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar4;
  I2_Loc_LanguageSourceData_array *pIVar5;
  System_Func_LanguageSourceData__bool__o *pSVar6;
  System_Collections_Generic_List_LanguageData__o *__this;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  code *pcVar7;
  MethodInfo *pMVar8;
  bool bVar9;
  char cVar10;
  int32_t iVar11;
  Il2CppObject *msg;
  int64_t iVar12;
  int iVar13;
  
  if (DAT_183443283 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443283 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  pSVar4 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar4 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806ad9bd;
  bVar9 = System_Collections_Generic_List<object>__Contains
                    ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)Source,
                     (MethodInfo_13D1580 *)
                     Method_System_Collections_Generic_List<LanguageSourceData>_Contains__);
  if (bVar9) {
    return;
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  pMVar8 = Method_System_Collections_Generic_List<LanguageSourceData>_Add__;
  pSVar4 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar4 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806ad9bd;
  piVar1 = &(pSVar4->fields)._version;
  *piVar1 = *piVar1 + 1;
  pIVar5 = (pSVar4->fields)._items;
  if (pIVar5 == (I2_Loc_LanguageSourceData_array *)0x0) goto LAB_1806ad9bd;
  uVar3 = (pSVar4->fields)._size;
  if (uVar3 < *(uint *)&pIVar5->max_length) {
    (pSVar4->fields)._size = uVar3 + 1;
    if (*(uint *)&pIVar5->max_length <= uVar3) {
      FUN_1802b5700();
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
    pIVar5->m_Items[(int)uVar3] = Source;
    thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar3);
  }
  else {
    System_Collections_Generic_List<object>__AddWithResize
              ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)Source,
               (MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
  }
  if (Source == (I2_Loc_LanguageSourceData_o *)0x0) goto LAB_1806ad9bd;
  bVar9 = I2_Loc_LanguageSourceData__HasGoogleSpreadsheet(Source,(MethodInfo *)0x0);
  iVar13 = 0;
  if ((bVar9) && ((Source->fields).GoogleUpdateFrequency != 1)) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183443282 == '\0') {
      FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
      DAT_183443282 = '\x01';
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle !=
        (System_Func_LanguageSourceData__bool__o *)0x0) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar6 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle;
      if (pSVar6 == (System_Func_LanguageSourceData__bool__o *)0x0) goto LAB_1806ad9bd;
      cVar10 = (*(code *)(pSVar6->fields).super.super.invoke_impl)
                         ((pSVar6->fields).super.super.method_code);
      if (cVar10 == '\0') goto LAB_1806ad95e;
    }
    I2_Loc_LanguageSourceData__Import_Google_FromCache(Source,(MethodInfo *)0x0);
    fVar2 = (Source->fields).GoogleUpdateDelay;
    iVar13 = 0;
    if (0.0 < fVar2) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (DAT_183443284 == '\0') {
        FUN_1802b54c0(&I2_Loc_LocalizationManager_<Delayed_Import_Google>d__63_TypeInfo);
        DAT_183443284 = '\x01';
      }
      msg = (Il2CppObject *)
            thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<Delayed_Import_Google>d__63_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[2].monitor = Source;
      thunk_FUN_180331db0(&msg[2].monitor);
      *(float *)&msg[2].klass = fVar2;
      *(undefined *)&msg[3].klass = 0;
      I2_Loc_CoroutineManager__Start((System_Collections_IEnumerator_o *)msg,(MethodInfo *)0x0);
    }
    else {
      I2_Loc_LanguageSourceData__Import_Google(Source,false,false,(MethodInfo *)0x0);
    }
  }
LAB_1806ad95e:
  while (__this = (Source->fields).mLanguages,
        __this != (System_Collections_Generic_List_LanguageData__o *)0x0) {
    if ((__this->fields)._size <= iVar13) {
      __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                  (Source->fields).mDictionary;
      if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
        iVar11 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count
                           (__this_00,
                            (MethodInfo_F709C0 *)
                            Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Count__
                           );
        if (iVar11 != 0) {
          return;
        }
        I2_Loc_LanguageSourceData__UpdateDictionary(Source,true,(MethodInfo *)0x0);
        return;
      }
      break;
    }
    iVar12 = System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)__this,iVar13,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    if (iVar12 == 0) break;
    *(byte *)(iVar12 + 0x20) = *(byte *)(iVar12 + 0x20) & 0xfb;
    iVar13 = iVar13 + 1;
  }
LAB_1806ad9bd:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== I2.Loc.LocalizationManager :: private static IEnumerator Delayed_Import_Google(LanguageSourceData source, float delay, bool justCheck) { } | RVA 0x6AEB00 | VA 0x1806AEB00 | Ghidra 函数: I2.Loc.LocalizationManager$$Delayed_Import_Google ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
I2_Loc_LocalizationManager__Delayed_Import_Google
          (I2_Loc_LanguageSourceData_o *source,float delay,bool justCheck,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443284 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_<Delayed_Import_Google>d__63_TypeInfo);
    DAT_183443284 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<Delayed_Import_Google>d__63_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].monitor = source;
  thunk_FUN_180331db0(&msg[2].monitor,source);
  *(float *)&msg[2].klass = delay;
  *(bool *)&msg[3].klass = justCheck;
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== I2.Loc.LocalizationManager :: internal static void RemoveSource(LanguageSourceData Source) { } | RVA 0x6B2B30 | VA 0x1806B2B30 | Ghidra 函数: I2.Loc.LocalizationManager$$RemoveSource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__RemoveSource
               (I2_Loc_LanguageSourceData_o *Source,MethodInfo *method)

{
  System_Collections_Generic_List_LanguageSourceData__o *__this;
  code *pcVar1;
  
  if (DAT_183443285 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_Remove__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443285 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  __this = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (__this != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)__this,(Il2CppObject *)Source,
               (MethodInfo_13D6E10 *)
               Method_System_Collections_Generic_List<LanguageSourceData>_Remove__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static bool IsGlobalSource(string SourceName) { } | RVA 0x6B1C70 | VA 0x1806B1C70 | Ghidra 函数: I2.Loc.LocalizationManager$$IsGlobalSource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LocalizationManager__IsGlobalSource(System_String_o *SourceName,MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_183443286 == '\0') {
    FUN_1802b54c0(&Method_System_Array_IndexOf<string>__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443286 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar1 = System_Array__IndexOf<object>
                    ((System_Object_array *)
                     I2_Loc_LocalizationManager_TypeInfo->static_fields->GlobalSources,
                     (Il2CppObject *)SourceName,
                     (MethodInfo_983650 *)Method_System_Array_IndexOf<string>__);
  return (bool)((byte)((uint)iVar1 >> 0x1f) ^ 1);
}

/* ==================== I2.Loc.LocalizationManager :: public static LanguageSourceData GetSourceContaining(string term, bool fallbackToFirst = True) { } | RVA 0x6B09C0 | VA 0x1806B09C0 | Ghidra 函数: I2.Loc.LocalizationManager$$GetSourceContaining ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_LanguageSourceData_o *
I2_Loc_LocalizationManager__GetSourceContaining
          (System_String_o *term,bool fallbackToFirst,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  I2_Loc_LanguageSourceData_o *pIVar5;
  I2_Loc_TermData_o *pIVar6;
  int index;
  
  if (DAT_183443287 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443287 = '\x01';
  }
  bVar4 = System_String__IsNullOrEmpty(term,(MethodInfo *)0x0);
  if (!bVar4) {
    index = 0;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b0b86;
    iVar1 = (pSVar2->fields)._size;
    if (0 < iVar1) {
      do {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
        if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
           (pIVar5 = (I2_Loc_LanguageSourceData_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                               ), pIVar5 == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b0b86;
        pIVar6 = I2_Loc_LanguageSourceData__GetTermData(pIVar5,term,false,(MethodInfo *)0x0);
        if (pIVar6 != (I2_Loc_TermData_o *)0x0) {
          if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
          }
          pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
          if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
            pIVar5 = (I2_Loc_LanguageSourceData_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                               );
            return pIVar5;
          }
          goto LAB_1806b0b86;
        }
        index = index + 1;
      } while (index < iVar1);
    }
  }
  if (!fallbackToFirst) {
    return (I2_Loc_LanguageSourceData_o *)0x0;
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
    if ((pSVar2->fields)._size < 1) {
      return (I2_Loc_LanguageSourceData_o *)0x0;
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
      pIVar5 = (I2_Loc_LanguageSourceData_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar2,0,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
      return pIVar5;
    }
  }
LAB_1806b0b86:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pIVar5 = (I2_Loc_LanguageSourceData_o *)(*pcVar3)();
  return pIVar5;
}

/* ==================== I2.Loc.LocalizationManager :: public static Object FindAsset(string value) { } | RVA 0x6AEFD0 | VA 0x1806AEFD0 | Ghidra 函数: I2.Loc.LocalizationManager$$FindAsset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Object_o *
I2_Loc_LocalizationManager__FindAsset(System_String_o *value,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
  System_Collections_Generic_List_Object__o *pSVar3;
  System_Collections_Generic_Dictionary_object__object__o *__this;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  I2_Loc_LanguageSourceData_o *__this_00;
  UnityEngine_Object_o *pUVar7;
  UnityEngine_Object_o *exists;
  uint uVar8;
  UnityEngine_Object_o *apUStackX_18 [2];
  
  if (DAT_183443288 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443288 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
LAB_1806af1a2:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    pUVar7 = (UnityEngine_Object_o *)(*pcVar4)();
    return pUVar7;
  }
  iVar1 = (pSVar2->fields)._size;
  pUVar7 = (UnityEngine_Object_o *)0x0;
  if (0 < iVar1) {
    do {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
      if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0)
      goto LAB_1806af1a2;
      __this_00 = (I2_Loc_LanguageSourceData_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,(int)pUVar7,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
      if (__this_00 == (I2_Loc_LanguageSourceData_o *)0x0) goto LAB_1806af1a2;
      if (DAT_1834431f9 == '\0') {
        FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>_TryGetValue__);
        FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>_get_Count__);
        FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_get_Count__);
        DAT_1834431f9 = '\x01';
      }
      apUStackX_18[0] = (UnityEngine_Object_o *)0x0;
      if ((__this_00->fields).Assets == (System_Collections_Generic_List_Object__o *)0x0) {
LAB_1806af150:
        exists = (UnityEngine_Object_o *)0x0;
      }
      else {
        if ((__this_00->fields).mAssetDictionary ==
            (System_Collections_Generic_Dictionary_string__Object__o *)0x0) {
LAB_1806af11d:
          I2_Loc_LanguageSourceData__UpdateAssetDictionary(__this_00,(MethodInfo *)0x0);
        }
        else {
          iVar6 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                             (__this_00->fields).mAssetDictionary,
                             (MethodInfo_F709C0 *)
                             Method_System_Collections_Generic_Dictionary<string,_Object>_get_Count__
                            );
          pSVar3 = (__this_00->fields).Assets;
          if (pSVar3 == (System_Collections_Generic_List_Object__o *)0x0) goto LAB_1806af1a8;
          if (iVar6 != (pSVar3->fields)._size) goto LAB_1806af11d;
        }
        __this = (System_Collections_Generic_Dictionary_object__object__o *)
                 (__this_00->fields).mAssetDictionary;
        if (__this == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
LAB_1806af1a8:
          FUN_1802b5710();
          pcVar4 = (code *)swi(3);
          pUVar7 = (UnityEngine_Object_o *)(*pcVar4)();
          return pUVar7;
        }
        bVar5 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                          (__this,(Il2CppObject *)value,(Il2CppObject **)apUStackX_18,
                           (MethodInfo_100E6F0 *)
                           Method_System_Collections_Generic_Dictionary<string,_Object>_TryGetValue__
                          );
        exists = apUStackX_18[0];
        if (!bVar5) goto LAB_1806af150;
      }
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
      if (bVar5) {
        return exists;
      }
      uVar8 = (int)pUVar7 + 1;
      pUVar7 = (UnityEngine_Object_o *)(ulonglong)uVar8;
    } while ((int)uVar8 < iVar1);
  }
  return (UnityEngine_Object_o *)0x0;
}

/* ==================== I2.Loc.LocalizationManager :: public static void ApplyDownloadedDataFromGoogle() { } | RVA 0x6ADA70 | VA 0x1806ADA70 | Ghidra 函数: I2.Loc.LocalizationManager$$ApplyDownloadedDataFromGoogle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__ApplyDownloadedDataFromGoogle(MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
  code *pcVar3;
  I2_Loc_LanguageSourceData_o *__this;
  int index;
  
  if (DAT_183443289 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443289 = '\x01';
  }
  index = 0;
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
LAB_1806adb44:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar1 = (pSVar2->fields)._size;
  if (0 < iVar1) {
    do {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
      }
      pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
      if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
         (__this = (I2_Loc_LanguageSourceData_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar2,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__)
         , __this == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806adb44;
      I2_Loc_LanguageSourceData__ApplyDownloadedDataFromGoogle(__this,(MethodInfo *)0x0);
      index = index + 1;
    } while (index < iVar1);
  }
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static string GetCurrentDeviceLanguage(bool force = False) { } | RVA 0x6AFE10 | VA 0x1806AFE10 | Ghidra 函数: I2.Loc.LocalizationManager$$GetCurrentDeviceLanguage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LocalizationManager__GetCurrentDeviceLanguage(bool force,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_18344328a == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344328a = '\x01';
  }
  if (!force) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = System_String__IsNullOrEmpty
                      (I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,
                       (MethodInfo *)0x0);
    if (!bVar1) goto LAB_1806b0064;
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_18344328b == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_SystemLanguage_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9357);
    FUN_1802b54c0(&StringLiteral_9413);
    FUN_1802b54c0(&StringLiteral_9420);
    FUN_1802b54c0(&StringLiteral_9336);
    DAT_18344328b = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iStack_18 = UnityEngine_Application__get_systemLanguage((MethodInfo *)0x0);
  SStack_28.klass = (System_Enum_c *)UnityEngine_SystemLanguage_TypeInfo;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  pSVar2 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage = pSVar2;
  thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,
                      pSVar2);
  bVar1 = System_String__Equals__ICF2
                    (I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,
                     StringLiteral_9413,(MethodInfo *)0x0);
  if (bVar1) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage = StringLiteral_9336;
    thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,
                        StringLiteral_9336);
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = System_String__Equals__ICF2
                    (I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,
                     StringLiteral_9420,(MethodInfo *)0x0);
  if (bVar1) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage = StringLiteral_9357;
    thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,
                        StringLiteral_9357);
  }
LAB_1806b0064:
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  return I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage;
}

/* ==================== I2.Loc.LocalizationManager :: private static void DetectDeviceLanguage() { } | RVA 0x6AEB90 | VA 0x1806AEB90 | Ghidra 函数: I2.Loc.LocalizationManager$$DetectDeviceLanguage ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__DetectDeviceLanguage(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  System_String_o *pSVar5;
  uint uVar6;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_18344328b == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_SystemLanguage_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9357);
    FUN_1802b54c0(&StringLiteral_9413);
    FUN_1802b54c0(&StringLiteral_9420);
    FUN_1802b54c0(&StringLiteral_9336);
    DAT_18344328b = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iStack_18 = UnityEngine_Application__get_systemLanguage((MethodInfo *)0x0);
  SStack_28.klass = (System_Enum_c *)UnityEngine_SystemLanguage_TypeInfo;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  pSVar5 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage = pSVar5;
  thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,
                      pSVar5);
  bVar4 = System_String__Equals__ICF2
                    (I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,
                     StringLiteral_9413,(MethodInfo *)0x0);
  if (bVar4) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage = StringLiteral_9336;
    thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,
                        StringLiteral_9336);
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = System_String__Equals__ICF2
                    (I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,
                     StringLiteral_9420,(MethodInfo *)0x0);
  if (!bVar4) {
    return;
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage = StringLiteral_9357;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)
                   &I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage >>
                  0xc);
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

/* ==================== I2.Loc.LocalizationManager :: public static void RegisterTarget(ILocalizeTargetDescriptor desc) { } | RVA 0x6B2860 | VA 0x1806B2860 | Ghidra 函数: I2.Loc.LocalizationManager$$RegisterTarget ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__RegisterTarget
               (I2_Loc_ILocalizeTargetDescriptor_o *desc,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_ILocalizeTargetDescriptor__o *pSVar5;
  Il2CppClass *item;
  I2_Loc_ILocalizeTargetDescriptor_array *pIVar6;
  code *pcVar7;
  MethodInfo *pMVar8;
  int32_t iVar9;
  Il2CppObject *msg;
  System_Predicate_T__o *match;
  int64_t iVar10;
  int index;
  uint uVar11;
  
  if (DAT_18344328c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_FindIndex__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_Insert__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&System_Predicate<ILocalizeTargetDescriptor>_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_LocalizationManager_<>c__DisplayClass73_0_<RegisterTarget>b__0__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_<>c__DisplayClass73_0_TypeInfo);
    DAT_18344328c = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<>c__DisplayClass73_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = (Il2CppClass *)desc;
    thunk_FUN_180331db0(msg + 1,desc);
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    pSVar5 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeTargets;
    match = (System_Predicate_T__o *)
            thunk_FUN_1802f0450(System_Predicate<ILocalizeTargetDescriptor>_TypeInfo);
    System_Predicate<object>___ctor__ICF2();
    if (pSVar5 != (System_Collections_Generic_List_ILocalizeTargetDescriptor__o *)0x0) {
      iVar9 = System_Collections_Generic_List<object>__FindIndex
                        ((System_Collections_Generic_List_object__o *)pSVar5,match,
                         (MethodInfo_1365BB0 *)
                         Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_FindIndex__
                        );
      if (iVar9 == -1) {
        index = 0;
        while( true ) {
          if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar5 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeTargets;
          if (pSVar5 == (System_Collections_Generic_List_ILocalizeTargetDescriptor__o *)0x0)
          goto LAB_1806b2b21;
          if ((pSVar5->fields)._size <= index) {
            if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pMVar8 = Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_Add__;
            item = msg[1].klass;
            pSVar5 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeTargets;
            if (pSVar5 != (System_Collections_Generic_List_ILocalizeTargetDescriptor__o *)0x0) {
              piVar1 = &(pSVar5->fields)._version;
              *piVar1 = *piVar1 + 1;
              pIVar6 = (pSVar5->fields)._items;
              if (pIVar6 != (I2_Loc_ILocalizeTargetDescriptor_array *)0x0) {
                uVar11 = (pSVar5->fields)._size;
                if (*(uint *)&pIVar6->max_length <= uVar11) {
                  System_Collections_Generic_List<object>__AddWithResize
                            ((System_Collections_Generic_List_object__o *)pSVar5,
                             (Il2CppObject *)item,
                             (MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
                  return;
                }
                (pSVar5->fields)._size = uVar11 + 1;
                if (*(uint *)&pIVar6->max_length <= uVar11) {
                  FUN_1802b5700();
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
                pIVar6->m_Items[(int)uVar11] = (I2_Loc_ILocalizeTargetDescriptor_o *)item;
                if (_DAT_183459b48 != 0) {
                  uVar11 = (uint)((ulonglong)(pIVar6->m_Items + (int)uVar11) >> 0xc);
                  puVar2 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
                  do {
                    uVar4 = *puVar2;
                    LOCK();
                    uVar3 = *puVar2;
                    if (uVar4 == uVar3) {
                      *puVar2 = uVar4 | 1L << (uVar11 & 0x3f);
                    }
                    UNLOCK();
                  } while (uVar4 != uVar3);
                }
                return;
              }
            }
            goto LAB_1806b2b21;
          }
          if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar5 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeTargets;
          if (((pSVar5 == (System_Collections_Generic_List_ILocalizeTargetDescriptor__o *)0x0) ||
              (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar5,index,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_get_Item__
                                  ), iVar10 == 0)) || (msg[1].klass == (Il2CppClass *)0x0))
          goto LAB_1806b2b21;
          if (*(int *)&((msg[1].klass)->_1).namespaze < *(int *)(iVar10 + 0x18)) break;
          index = index + 1;
        }
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
        }
        pSVar5 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeTargets;
        if (pSVar5 == (System_Collections_Generic_List_ILocalizeTargetDescriptor__o *)0x0)
        goto LAB_1806b2b21;
        System_Collections_Generic_List<object>__Insert
                  ((System_Collections_Generic_List_object__o *)pSVar5,index,
                   (Il2CppObject *)msg[1].klass,
                   (MethodInfo_13D5D10 *)
                   Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_Insert__);
      }
      return;
    }
  }
LAB_1806b2b21:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static void add_OnLocalizeEvent(LocalizationManager.OnLocalizeCallback value) { } | RVA 0x6B4020 | VA 0x1806B4020 | Ghidra 函数: I2.Loc.LocalizationManager$$add_OnLocalizeEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__add_OnLocalizeEvent
               (I2_Loc_LocalizationManager_OnLocalizeCallback_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  I2_Loc_LocalizationManager_OnLocalizeCallback_o *pIVar3;
  System_Delegate_o *pSVar4;
  I2_Loc_LocalizationManager_OnLocalizeCallback_o *a;
  bool bVar5;
  
  if (DAT_18344328d == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
    DAT_18344328d = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  a = I2_Loc_LocalizationManager_TypeInfo->static_fields->OnLocalizeEvent;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((I2_Loc_LocalizationManager_OnLocalizeCallback_c *)pSVar2->klass ==
          I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar3 = (I2_Loc_LocalizationManager_OnLocalizeCallback_o *)
             FUN_1802ba6a0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->OnLocalizeEvent,
                           pSVar4);
    bVar5 = pIVar3 != a;
    a = pIVar3;
  } while (bVar5);
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static void remove_OnLocalizeEvent(LocalizationManager.OnLocalizeCallback value) { } | RVA 0x6B44B0 | VA 0x1806B44B0 | Ghidra 函数: I2.Loc.LocalizationManager$$remove_OnLocalizeEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__remove_OnLocalizeEvent
               (I2_Loc_LocalizationManager_OnLocalizeCallback_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  I2_Loc_LocalizationManager_OnLocalizeCallback_o *pIVar3;
  System_Delegate_o *pSVar4;
  I2_Loc_LocalizationManager_OnLocalizeCallback_o *source;
  bool bVar5;
  
  if (DAT_18344328e == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
    DAT_18344328e = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  source = I2_Loc_LocalizationManager_TypeInfo->static_fields->OnLocalizeEvent;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((I2_Loc_LocalizationManager_OnLocalizeCallback_c *)pSVar2->klass ==
          I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar3 = (I2_Loc_LocalizationManager_OnLocalizeCallback_o *)
             FUN_1802ba6a0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->OnLocalizeEvent,
                           pSVar4);
    bVar5 = pIVar3 != source;
    source = pIVar3;
  } while (bVar5);
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static string GetTranslation(string Term, bool FixForRTL = True, int maxLineLengthForRTL = 0, bool ignoreRTLnumbers = True, bool applyParameters = False, GameObject localParametersRoot, string overrideLanguage, bool allowLocalizedParameters = True) { } | RVA 0x6B1550 | VA 0x1806B1550 | Ghidra 函数: I2.Loc.LocalizationManager$$GetTranslation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LocalizationManager__GetTranslation
          (System_String_o *Term,bool FixForRTL,int32_t maxLineLengthForRTL,bool ignoreRTLnumbers,
          bool applyParameters,UnityEngine_GameObject_o *localParametersRoot,
          System_String_o *overrideLanguage,bool allowLocalizedParameters,MethodInfo *method)

{
  System_String_o *pSStackX_8;
  
  if (DAT_18344328f == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344328f = '\x01';
  }
  pSStackX_8 = (System_String_o *)0x0;
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__TryGetTranslation
            (Term,&pSStackX_8,FixForRTL,maxLineLengthForRTL,ignoreRTLnumbers,applyParameters,
             localParametersRoot,overrideLanguage,allowLocalizedParameters,(MethodInfo *)0x0);
  return pSStackX_8;
}

/* ==================== I2.Loc.LocalizationManager :: public static string GetTermTranslation(string Term, bool FixForRTL = True, int maxLineLengthForRTL = 0, bool ignoreRTLnumbers = True, bool applyParameters = False, GameObject localParametersRoot, string overrideLanguage, bool allowLocalizedParameters = True) { } | RVA 0x6B1230 | VA 0x1806B1230 | Ghidra 函数: I2.Loc.LocalizationManager$$GetTermTranslation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LocalizationManager__GetTermTranslation
          (System_String_o *Term,bool FixForRTL,int32_t maxLineLengthForRTL,bool ignoreRTLnumbers,
          bool applyParameters,UnityEngine_GameObject_o *localParametersRoot,
          System_String_o *overrideLanguage,bool allowLocalizedParameters,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_183443290 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443290 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = I2_Loc_LocalizationManager__GetTranslation
                     (Term,FixForRTL,maxLineLengthForRTL,ignoreRTLnumbers,applyParameters,
                      localParametersRoot,overrideLanguage,allowLocalizedParameters,
                      (MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== I2.Loc.LocalizationManager :: public static bool TryGetTranslation(string Term, out string Translation, bool FixForRTL = True, int maxLineLengthForRTL = 0, bool ignoreRTLnumbers = True, bool applyParameters = False, GameObject localParametersRoot, string overrideLanguage, bool allowLocalizedParameters = True) { } | RVA 0x6B3360 | VA 0x1806B3360 | Ghidra 函数: I2.Loc.LocalizationManager$$TryGetTranslation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LocalizationManager__TryGetTranslation
               (System_String_o *Term,System_String_o **Translation,bool FixForRTL,
               int32_t maxLineLengthForRTL,bool ignoreRTLnumbers,bool applyParameters,
               UnityEngine_GameObject_o *localParametersRoot,System_String_o *overrideLanguage,
               bool allowLocalizedParameters,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  I2_Loc_LanguageSourceData_o *__this;
  System_String_o *pSVar6;
  int32_t index;
  
  if (DAT_183443291 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443291 = '\x01';
  }
  index = 0;
  *Translation = (System_String_o *)0x0;
  thunk_FUN_180331db0(Translation);
  bVar4 = System_String__IsNullOrEmpty(Term,(MethodInfo *)0x0);
  if (!bVar4) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizationManager__InitializeIfNeeded((MethodInfo *)0x0);
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
LAB_1806b356b:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      uVar5 = (*pcVar3)();
      return (bool)uVar5;
    }
    iVar1 = (pSVar2->fields)._size;
    if (0 < iVar1) {
      do {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
        if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
           (__this = (I2_Loc_LanguageSourceData_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                               ), __this == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b356b;
        bVar4 = I2_Loc_LanguageSourceData__TryGetTranslation
                          (__this,Term,Translation,overrideLanguage,(System_String_o *)0x0,false,
                           false,(MethodInfo *)0x0);
        if (bVar4) {
          if (applyParameters) {
            if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            I2_Loc_LocalizationManager__ApplyLocalizationParams
                      (Translation,localParametersRoot,allowLocalizedParameters,(MethodInfo *)0x0);
          }
          if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          if ((I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left & FixForRTL) != 0) {
            pSVar6 = *Translation;
            if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar6 = I2_Loc_LocalizationManager__ApplyRTLfix
                               (pSVar6,maxLineLengthForRTL,ignoreRTLnumbers,(MethodInfo *)0x0);
            *Translation = pSVar6;
            thunk_FUN_180331db0(Translation,pSVar6);
          }
          return true;
        }
        index = index + 1;
      } while (index < iVar1);
    }
  }
  return false;
}

/* ==================== I2.Loc.LocalizationManager :: public static T GetTranslatedObject<T>(string AssetName, Localize optionalLocComp) { }  [泛型实例 LocalizationManager.GetTranslatedObject<object>] | RVA 0x94B710 | VA 0x18094B710 | Ghidra 函数: I2.Loc.LocalizationManager$$GetTranslatedObject<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
I2_Loc_LocalizationManager__GetTranslatedObject<object>
          (System_String_o *AssetName,I2_Loc_Localize_o *optionalLocComp,MethodInfo_94B710 *method)

{
  Il2CppClass *pIVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *pUVar4;
  I2_Loc_ResourceManager_o *__this;
  Il2CppObject *pIVar5;
  
  if (method->rgctx_data == (MethodInfo_94B710_RGCTXs *)0x0) {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    if (method->rgctx_data == (MethodInfo_94B710_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)optionalLocComp,(UnityEngine_Object_o *)0x0,
                     (MethodInfo *)0x0);
  if (bVar3) {
    if (optionalLocComp != (I2_Loc_Localize_o *)0x0) {
      pIVar5 = I2_Loc_Localize__FindTranslatedObject<object>
                         (optionalLocComp,AssetName,
                          (MethodInfo_94B860 *)
                          method->rgctx_data->_0_I2_Loc_Localize_FindTranslatedObject_T_);
      return pIVar5;
    }
  }
  else {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar4 = I2_Loc_LocalizationManager__FindAsset(AssetName,(MethodInfo *)0x0);
    pIVar1 = method->rgctx_data->_1_T;
    if (((pIVar1->_2).field_0x6d & 1) == 0) {
      FUN_1802b2c50(pIVar1);
    }
    pUVar4 = (UnityEngine_Object_o *)thunk_FUN_1802ef2d0(pUVar4);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Implicit(pUVar4,(MethodInfo *)0x0);
    if (bVar3) {
      return (Il2CppObject *)pUVar4;
    }
    __this = I2_Loc_ResourceManager__get_pInstance((MethodInfo *)0x0);
    if (__this != (I2_Loc_ResourceManager_o *)0x0) {
      pIVar5 = I2_Loc_ResourceManager__GetAsset<object>
                         (__this,AssetName,
                          (MethodInfo_9C4BF0 *)
                          method->rgctx_data->_2_I2_Loc_ResourceManager_GetAsset_T_);
      return pIVar5;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pIVar5 = (Il2CppObject *)(*pcVar2)();
  return pIVar5;
}

/* ==================== I2.Loc.LocalizationManager :: public static T GetTranslatedObjectByTermName<T>(string Term, Localize optionalLocComp) { }  [泛型实例 LocalizationManager.GetTranslatedObjectByTermName<object>] | RVA 0x94B590 | VA 0x18094B590 | Ghidra 函数: I2.Loc.LocalizationManager$$GetTranslatedObjectByTermName<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
I2_Loc_LocalizationManager__GetTranslatedObjectByTermName<object>
          (System_String_o *Term,I2_Loc_Localize_o *optionalLocComp,MethodInfo_94B590 *method)

{
  MethodInfo *pMVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *value;
  UnityEngine_Object_o *pUVar4;
  I2_Loc_ResourceManager_o *__this;
  Il2CppObject *pIVar5;
  
  if (method->rgctx_data == (MethodInfo_94B590_RGCTXs *)0x0) {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    if (method->rgctx_data == (MethodInfo_94B590_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  value = I2_Loc_LocalizationManager__GetTranslation
                    (Term,false,0,true,false,(UnityEngine_GameObject_o *)0x0,(System_String_o *)0x0,
                     true,(MethodInfo *)0x0);
  pMVar1 = method->rgctx_data->_0_I2_Loc_LocalizationManager_GetTranslatedObject_T_;
  if ((pMVar1->field7_0x38).rgctx_data == (Il2CppRGCTXData *)0x0) {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    if ((pMVar1->field7_0x38).rgctx_data == (Il2CppRGCTXData *)0x0) {
      FUN_1802b2cd0(pMVar1);
    }
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)0x0,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar4 = I2_Loc_LocalizationManager__FindAsset(value,(MethodInfo *)0x0);
    if (((((pMVar1->field7_0x38).rgctx_data[1].klass)->_2).field_0x6d & 1) == 0) {
      FUN_1802b2c50((pMVar1->field7_0x38).rgctx_data[1].klass);
    }
    pUVar4 = (UnityEngine_Object_o *)thunk_FUN_1802ef2d0(pUVar4);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Implicit(pUVar4,(MethodInfo *)0x0);
    if (!bVar3) {
      __this = I2_Loc_ResourceManager__get_pInstance((MethodInfo *)0x0);
      if (__this == (I2_Loc_ResourceManager_o *)0x0) goto LAB_18094b708;
      pUVar4 = (UnityEngine_Object_o *)
               I2_Loc_ResourceManager__GetAsset<object>
                         (__this,value,
                          (MethodInfo_9C4BF0 *)(pMVar1->field7_0x38).rgctx_data[2].method);
    }
    return (Il2CppObject *)pUVar4;
  }
LAB_18094b708:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pIVar5 = (Il2CppObject *)(*pcVar2)();
  return pIVar5;
}

/* ==================== I2.Loc.LocalizationManager :: public static string GetAppName(string languageCode) { } | RVA 0x6AF980 | VA 0x1806AF980 | Ghidra 函数: I2.Loc.LocalizationManager$$GetAppName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LocalizationManager__GetAppName(System_String_o *languageCode,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  int64_t iVar6;
  int64_t iVar7;
  I2_Loc_LanguageSourceData_o *__this;
  I2_Loc_TermData_o *__this_00;
  System_String_o *pSVar8;
  int index;
  int32_t index_00;
  int32_t iVar9;
  
  if (DAT_183443292 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443292 = '\x01';
  }
  bVar4 = System_String__IsNullOrEmpty(languageCode,(MethodInfo *)0x0);
  if (bVar4) {
LAB_1806afca3:
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar8 = UnityEngine_Application__get_productName((MethodInfo *)0x0);
    return pSVar8;
  }
  iVar9 = 0;
  index_00 = iVar9;
LAB_1806afa00:
  while( true ) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806afcdf;
    if ((pSVar2->fields)._size <= index_00) goto LAB_1806afca3;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
       (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__),
       iVar6 == 0)) goto LAB_1806afcdf;
    bVar4 = System_String__IsNullOrEmpty(*(System_String_o **)(iVar6 + 0x40),(MethodInfo *)0x0);
    if (bVar4) break;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
       (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__),
       iVar6 == 0)) goto LAB_1806afcdf;
    if (DAT_183443216 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
      DAT_183443216 = '\x01';
    }
    if (*(longlong *)(iVar6 + 0x48) == 0) goto LAB_1806afcdf;
    iVar1 = *(int *)(*(longlong *)(iVar6 + 0x48) + 0x18);
    index = iVar9;
    if (0 < iVar1) {
      do {
        if ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) ==
             (System_Collections_Generic_List_long__o *)0x0) ||
           (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                              (*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageData>_get_Item__),
           iVar7 == 0)) goto LAB_1806afcdf;
        iVar5 = System_String__Compare
                          (*(System_String_o **)(iVar7 + 0x18),languageCode,5,(MethodInfo *)0x0);
        if (iVar5 == 0) goto LAB_1806afbdb;
        index = index + 1;
      } while (index < iVar1);
    }
    if (*(longlong *)(iVar6 + 0x48) == 0) goto LAB_1806afcdf;
    iVar1 = *(int *)(*(longlong *)(iVar6 + 0x48) + 0x18);
    index = iVar9;
    if (iVar1 < 1) break;
    do {
      if ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) ==
           (System_Collections_Generic_List_long__o *)0x0) ||
         (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                            (*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<LanguageData>_get_Item__),
         iVar7 == 0)) goto LAB_1806afcdf;
      iVar5 = System_String__Compare
                        (*(System_String_o **)(iVar7 + 0x18),0,languageCode,0,2,5,(MethodInfo *)0x0)
      ;
      if (iVar5 == 0) goto LAB_1806afbdb;
      index = index + 1;
    } while (index < iVar1);
    index_00 = index_00 + 1;
  }
LAB_1806afc97:
  index_00 = index_00 + 1;
  goto LAB_1806afa00;
LAB_1806afbdb:
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
    __this = (I2_Loc_LanguageSourceData_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (((pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) &&
        (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__),
        iVar6 != 0)) && (__this != (I2_Loc_LanguageSourceData_o *)0x0)) {
      __this_00 = I2_Loc_LanguageSourceData__GetTermData
                            (__this,*(System_String_o **)(iVar6 + 0x40),false,(MethodInfo *)0x0);
      if (__this_00 != (I2_Loc_TermData_o *)0x0) {
        pSVar8 = I2_Loc_TermData__GetTranslation
                           (__this_00,index,(System_String_o *)0x0,false,(MethodInfo *)0x0);
        bVar4 = System_String__IsNullOrEmpty(pSVar8,(MethodInfo *)0x0);
        if (!bVar4) {
          return pSVar8;
        }
      }
      goto LAB_1806afc97;
    }
  }
LAB_1806afcdf:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pSVar8 = (System_String_o *)(*pcVar3)();
  return pSVar8;
}

/* ==================== I2.Loc.LocalizationManager :: public static void LocalizeAll(bool Force = False) { } | RVA 0x6B2230 | VA 0x1806B2230 | Ghidra 函数: I2.Loc.LocalizationManager$$LocalizeAll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__LocalizeAll(bool Force,MethodInfo *method)

{
  bool bVar1;
  Il2CppObject *msg;
  
  if (DAT_183443293 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443293 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__LoadCurrentLanguage((MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Application__get_isPlaying((MethodInfo *)0x0);
  if (bVar1) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeIsScheduledWithForcedValue =
         (Force | I2_Loc_LocalizationManager_TypeInfo->static_fields->
                  mLocalizeIsScheduledWithForcedValue) != 0;
    if (I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeIsScheduled == false) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (DAT_183443294 == '\0') {
        FUN_1802b54c0(&I2_Loc_LocalizationManager_<Coroutine_LocalizeAll>d__88_TypeInfo);
        DAT_183443294 = '\x01';
      }
      msg = (Il2CppObject *)
            thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<Coroutine_LocalizeAll>d__88_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      I2_Loc_CoroutineManager__Start((System_Collections_IEnumerator_o *)msg,(MethodInfo *)0x0);
      return;
    }
    return;
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__DoLocalizeAll(Force,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.LocalizationManager :: private static IEnumerator Coroutine_LocalizeAll() { } | RVA 0x6AEA30 | VA 0x1806AEA30 | Ghidra 函数: I2.Loc.LocalizationManager$$Coroutine_LocalizeAll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
I2_Loc_LocalizationManager__Coroutine_LocalizeAll(MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443294 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_<Coroutine_LocalizeAll>d__88_TypeInfo);
    DAT_183443294 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<Coroutine_LocalizeAll>d__88_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== I2.Loc.LocalizationManager :: private static void DoLocalizeAll(bool Force = False) { } | RVA 0x6AED90 | VA 0x1806AED90 | Ghidra 函数: I2.Loc.LocalizationManager$$DoLocalizeAll ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager__DoLocalizeAll(bool Force,MethodInfo *method)

{
  int iVar1;
  I2_Loc_LocalizationManager_OnLocalizeCallback_o *pIVar2;
  code *pcVar3;
  Il2CppClass *pIVar4;
  Il2CppType *handle;
  System_Type_o *type;
  UnityEngine_Object_array *pUVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  I2_Loc_Localize_o **ppIVar9;
  
  if (DAT_183443295 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&I2_Loc_Localize___TypeInfo);
    FUN_1802b54c0(&I2_Loc_Localize_var);
    DAT_183443295 = '\x01';
  }
  handle = I2_Loc_Localize_var;
  if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  type = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  pUVar5 = UnityEngine_Object__FindObjectsOfTypeAll__ICF2(type,(MethodInfo *)0x0);
  pIVar4 = I2_Loc_Localize___TypeInfo;
  if (pUVar5 != (UnityEngine_Object_array *)0x0) {
    lVar6 = thunk_FUN_1802ef2d0(pUVar5,I2_Loc_Localize___TypeInfo);
    if (lVar6 == 0) {
      FUN_1802b4830(pUVar5,pIVar4);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    iVar1 = *(int *)(lVar6 + 0x18);
    uVar7 = 0;
    if (0 < iVar1) {
      ppIVar9 = (I2_Loc_Localize_o **)(lVar6 + 0x20);
      uVar8 = uVar7;
      do {
        if (*(uint *)(lVar6 + 0x18) <= (uint)uVar7) {
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        if (*ppIVar9 == (I2_Loc_Localize_o *)0x0) goto LAB_1806aeef4;
        I2_Loc_Localize__OnLocalize(*ppIVar9,Force,(MethodInfo *)0x0);
        uVar7 = (ulonglong)((uint)uVar7 + 1);
        uVar8 = uVar8 + 1;
        ppIVar9 = ppIVar9 + 1;
      } while ((longlong)uVar8 < (longlong)iVar1);
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (I2_Loc_LocalizationManager_TypeInfo->static_fields->OnLocalizeEvent !=
        (I2_Loc_LocalizationManager_OnLocalizeCallback_o *)0x0) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->OnLocalizeEvent;
      if (pIVar2 == (I2_Loc_LocalizationManager_OnLocalizeCallback_o *)0x0) goto LAB_1806aeef4;
      (*(code *)(pIVar2->fields).super.super.invoke_impl)
                ((pIVar2->fields).super.super.method_code,(pIVar2->fields).super.super.method);
    }
    return;
  }
LAB_1806aeef4:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== I2.Loc.LocalizationManager :: public static List<string> GetCategories() { } | RVA 0x6AFCF0 | VA 0x1806AFCF0 | Ghidra 函数: I2.Loc.LocalizationManager$$GetCategories ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_string__o *
I2_Loc_LocalizationManager__GetCategories(MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
  code *pcVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  I2_Loc_LanguageSourceData_o *__this;
  int index;
  
  if (DAT_183443296 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443296 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_string__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
  index = 0;
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
LAB_1806afe0a:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    pSVar4 = (System_Collections_Generic_List_string__o *)(*pcVar3)();
    return pSVar4;
  }
  iVar1 = (pSVar2->fields)._size;
  if (0 < iVar1) {
    do {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
      if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
         (__this = (I2_Loc_LanguageSourceData_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar2,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__)
         , __this == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806afe0a;
      I2_Loc_LanguageSourceData__GetCategories(__this,false,pSVar4,(MethodInfo *)0x0);
      index = index + 1;
    } while (index < iVar1);
  }
  return pSVar4;
}

/* ==================== I2.Loc.LocalizationManager :: public static List<string> GetTermsList(string Category) { } | RVA 0x6B12E0 | VA 0x1806B12E0 | Ghidra 函数: I2.Loc.LocalizationManager$$GetTermsList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_string__o *
I2_Loc_LocalizationManager__GetTermsList(System_String_o *Category,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
  code *pcVar3;
  System_Collections_Generic_HashSet_object__o *__this;
  I2_Loc_LanguageSourceData_o *pIVar4;
  System_Collections_Generic_List_string__o *pSVar5;
  int index;
  
  if (DAT_183443297 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<string>_UnionWith__);
    FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<string>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_HashSet<string>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443297 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
    if ((pSVar2->fields)._size == 0) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      I2_Loc_LocalizationManager__UpdateSources((MethodInfo *)0x0);
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
      if ((pSVar2->fields)._size == 1) {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
        if ((pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) &&
           (pIVar4 = (I2_Loc_LanguageSourceData_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar2,0,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                               ), pIVar4 != (I2_Loc_LanguageSourceData_o *)0x0)) {
          pSVar5 = I2_Loc_LanguageSourceData__GetTermsList(pIVar4,Category,(MethodInfo *)0x0);
          return pSVar5;
        }
      }
      else {
        __this = (System_Collections_Generic_HashSet_object__o *)
                 thunk_FUN_1802f0450(System_Collections_Generic_HashSet<string>_TypeInfo);
        System_Collections_Generic_HashSet<object>___ctor
                  (__this,(MethodInfo_1282570 *)
                          Method_System_Collections_Generic_HashSet<string>__ctor__);
        index = 0;
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
        if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
          iVar1 = (pSVar2->fields)._size;
          if (0 < iVar1) {
            do {
              if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
              if (((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
                  (pIVar4 = (I2_Loc_LanguageSourceData_o *)
                            System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                                      ), pIVar4 == (I2_Loc_LanguageSourceData_o *)0x0)) ||
                 (pSVar5 = I2_Loc_LanguageSourceData__GetTermsList
                                     (pIVar4,Category,(MethodInfo *)0x0),
                 __this == (System_Collections_Generic_HashSet_object__o *)0x0)) goto LAB_1806b153c;
              System_Collections_Generic_HashSet<object>__UnionWith
                        (__this,(System_Collections_Generic_IEnumerable_T__o *)pSVar5,
                         (MethodInfo_12808F0 *)
                         Method_System_Collections_Generic_HashSet<string>_UnionWith__);
              index = index + 1;
            } while (index < iVar1);
          }
          pSVar5 = (System_Collections_Generic_List_string__o *)
                   thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
          System_Collections_Generic_List<object>___ctor
                    ((System_Collections_Generic_List_object__o *)pSVar5,
                     (System_Collections_Generic_IEnumerable_T__o *)__this,
                     (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<string>__ctor__);
          return pSVar5;
        }
      }
    }
  }
LAB_1806b153c:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pSVar5 = (System_Collections_Generic_List_string__o *)(*pcVar3)();
  return pSVar5;
}

/* ==================== I2.Loc.LocalizationManager :: public static TermData GetTermData(string term) { } | RVA 0x6B1130 | VA 0x1806B1130 | Ghidra 函数: I2.Loc.LocalizationManager$$GetTermData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_TermData_o *
I2_Loc_LocalizationManager__GetTermData(System_String_o *term,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
  code *pcVar3;
  I2_Loc_LanguageSourceData_o *__this;
  I2_Loc_TermData_o *pIVar4;
  int index;
  
  if (DAT_183443298 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443298 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__InitializeIfNeeded((MethodInfo *)0x0);
  index = 0;
  pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    if (0 < iVar1) {
      do {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
        if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
           (__this = (I2_Loc_LanguageSourceData_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                               ), __this == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b1221;
        pIVar4 = I2_Loc_LanguageSourceData__GetTermData(__this,term,false,(MethodInfo *)0x0);
        if (pIVar4 != (I2_Loc_TermData_o *)0x0) {
          return pIVar4;
        }
        index = index + 1;
      } while (index < iVar1);
    }
    return (I2_Loc_TermData_o *)0x0;
  }
LAB_1806b1221:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pIVar4 = (I2_Loc_TermData_o *)(*pcVar3)();
  return pIVar4;
}

/* ==================== I2.Loc.LocalizationManager :: public static TermData GetTermData(string term, out LanguageSourceData source) { } | RVA 0x6B0FA0 | VA 0x1806B0FA0 | Ghidra 函数: I2.Loc.LocalizationManager$$GetTermData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_TermData_o *
I2_Loc_LocalizationManager__GetTermData
          (System_String_o *term,I2_Loc_LanguageSourceData_o **source,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
  code *pcVar3;
  I2_Loc_LanguageSourceData_o *pIVar4;
  I2_Loc_TermData_o *pIVar5;
  int index;
  
  if (DAT_183443299 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443299 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__InitializeIfNeeded((MethodInfo *)0x0);
  index = 0;
  pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
LAB_1806b1126:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    pIVar5 = (I2_Loc_TermData_o *)(*pcVar3)();
    return pIVar5;
  }
  iVar1 = (pSVar2->fields)._size;
  if (0 < iVar1) {
    do {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
      if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) ||
         (pIVar4 = (I2_Loc_LanguageSourceData_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar2,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__)
         , pIVar4 == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b1126;
      pIVar5 = I2_Loc_LanguageSourceData__GetTermData(pIVar4,term,false,(MethodInfo *)0x0);
      if (pIVar5 != (I2_Loc_TermData_o *)0x0) {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
        }
        pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
        if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
          pIVar4 = (I2_Loc_LanguageSourceData_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar2,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__)
          ;
          *source = pIVar4;
          thunk_FUN_180331db0(source,pIVar4);
          return pIVar5;
        }
        goto LAB_1806b1126;
      }
      index = index + 1;
    } while (index < iVar1);
  }
  *source = (I2_Loc_LanguageSourceData_o *)0x0;
  thunk_FUN_180331db0(source,0);
  return (I2_Loc_TermData_o *)0x0;
}

/* ==================== I2.Loc.LocalizationManager :: private static void .cctor() { } | RVA 0x6B39B0 | VA 0x1806B39B0 | Ghidra 函数: I2.Loc.LocalizationManager$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager___cctor(MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_ILocalizationParamsManager__o *__this;
  System_String_array *pSVar2;
  System_Collections_Generic_List_LanguageSourceData__o *__this_00;
  System_Collections_Generic_List_ILocalizeTargetDescriptor__o *__this_01;
  
  if (DAT_18344329a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<LanguageSourceData>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<ILocalizeTargetDescriptor>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<ILocalizationParamsManager>_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_23);
    FUN_1802b54c0(&StringLiteral_18820);
    FUN_1802b54c0(&StringLiteral_18855);
    FUN_1802b54c0(&StringLiteral_18841);
    FUN_1802b54c0(&StringLiteral_2);
    FUN_1802b54c0(&StringLiteral_51);
    FUN_1802b54c0(&StringLiteral_18813);
    FUN_1802b54c0(&StringLiteral_13313);
    FUN_1802b54c0(&StringLiteral_18834);
    FUN_1802b54c0(&StringLiteral_9);
    FUN_1802b54c0(&StringLiteral_18806);
    FUN_1802b54c0(&StringLiteral_18848);
    FUN_1802b54c0(&StringLiteral_30);
    FUN_1802b54c0(&StringLiteral_5217);
    FUN_1802b54c0(&StringLiteral_5231);
    FUN_1802b54c0(&StringLiteral_44);
    FUN_1802b54c0(&StringLiteral_11207);
    FUN_1802b54c0(&StringLiteral_16505);
    FUN_1802b54c0(&StringLiteral_14254);
    FUN_1802b54c0(&StringLiteral_16);
    FUN_1802b54c0(&StringLiteral_37);
    FUN_1802b54c0(&StringLiteral_18827);
    FUN_1802b54c0(&StringLiteral_58);
    FUN_1802b54c0(&StringLiteral_5224);
    DAT_18344329a = '\x01';
  }
  __this = (System_Collections_Generic_List_ILocalizationParamsManager__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<ILocalizationParamsManager>_TypeInfo)
  ;
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<ILocalizationParamsManager>__ctor__);
  I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers = __this;
  thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers,__this);
  pSVar2 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0x15);
  if (pSVar2 != (System_String_array *)0x0) {
    if (*(int *)&pSVar2->max_length != 0) {
      pSVar2->m_Items[0] = StringLiteral_18827;
      thunk_FUN_180331db0(pSVar2->m_Items);
      if (1 < *(uint *)&pSVar2->max_length) {
        pSVar2->m_Items[1] = StringLiteral_18806;
        thunk_FUN_180331db0(pSVar2->m_Items + 1);
        if (2 < *(uint *)&pSVar2->max_length) {
          pSVar2->m_Items[2] = StringLiteral_18820;
          thunk_FUN_180331db0(pSVar2->m_Items + 2);
          if (3 < *(uint *)&pSVar2->max_length) {
            pSVar2->m_Items[3] = StringLiteral_18834;
            thunk_FUN_180331db0(pSVar2->m_Items + 3);
            if (4 < *(uint *)&pSVar2->max_length) {
              pSVar2->m_Items[4] = StringLiteral_18841;
              thunk_FUN_180331db0(pSVar2->m_Items + 4);
              if (5 < *(uint *)&pSVar2->max_length) {
                pSVar2->m_Items[5] = StringLiteral_18848;
                thunk_FUN_180331db0(pSVar2->m_Items + 5);
                if (6 < *(uint *)&pSVar2->max_length) {
                  pSVar2->m_Items[6] = StringLiteral_18855;
                  thunk_FUN_180331db0(pSVar2->m_Items + 6);
                  if (7 < *(uint *)&pSVar2->max_length) {
                    pSVar2->m_Items[7] = StringLiteral_2;
                    thunk_FUN_180331db0(pSVar2->m_Items + 7);
                    if (8 < *(uint *)&pSVar2->max_length) {
                      pSVar2->m_Items[8] = StringLiteral_9;
                      thunk_FUN_180331db0(pSVar2->m_Items + 8);
                      if (9 < *(uint *)&pSVar2->max_length) {
                        pSVar2->m_Items[9] = StringLiteral_16;
                        thunk_FUN_180331db0(pSVar2->m_Items + 9);
                        if (10 < *(uint *)&pSVar2->max_length) {
                          pSVar2->m_Items[10] = StringLiteral_23;
                          thunk_FUN_180331db0(pSVar2->m_Items + 10);
                          if (0xb < *(uint *)&pSVar2->max_length) {
                            pSVar2->m_Items[0xb] = StringLiteral_30;
                            thunk_FUN_180331db0(pSVar2->m_Items + 0xb);
                            if (0xc < *(uint *)&pSVar2->max_length) {
                              pSVar2->m_Items[0xc] = StringLiteral_37;
                              thunk_FUN_180331db0(pSVar2->m_Items + 0xc);
                              if (0xd < *(uint *)&pSVar2->max_length) {
                                pSVar2->m_Items[0xd] = StringLiteral_44;
                                thunk_FUN_180331db0(pSVar2->m_Items + 0xd);
                                if (0xe < *(uint *)&pSVar2->max_length) {
                                  pSVar2->m_Items[0xe] = StringLiteral_51;
                                  thunk_FUN_180331db0(pSVar2->m_Items + 0xe);
                                  if (0xf < *(uint *)&pSVar2->max_length) {
                                    pSVar2->m_Items[0xf] = StringLiteral_18813;
                                    thunk_FUN_180331db0(pSVar2->m_Items + 0xf);
                                    if (0x10 < *(uint *)&pSVar2->max_length) {
                                      pSVar2->m_Items[0x10] = StringLiteral_58;
                                      thunk_FUN_180331db0(pSVar2->m_Items + 0x10);
                                      if (0x11 < *(uint *)&pSVar2->max_length) {
                                        pSVar2->m_Items[0x11] = StringLiteral_11207;
                                        thunk_FUN_180331db0(pSVar2->m_Items + 0x11);
                                        if (0x12 < *(uint *)&pSVar2->max_length) {
                                          pSVar2->m_Items[0x12] = StringLiteral_13313;
                                          thunk_FUN_180331db0(pSVar2->m_Items + 0x12);
                                          if (0x13 < *(uint *)&pSVar2->max_length) {
                                            pSVar2->m_Items[0x13] = StringLiteral_14254;
                                            thunk_FUN_180331db0(pSVar2->m_Items + 0x13);
                                            if (0x14 < *(uint *)&pSVar2->max_length) {
                                              pSVar2->m_Items[0x14] = StringLiteral_16505;
                                              thunk_FUN_180331db0(pSVar2->m_Items + 0x14);
                                              I2_Loc_LocalizationManager_TypeInfo->static_fields->
                                              LanguagesRTL = pSVar2;
                                              thunk_FUN_180331db0(&
                                                  I2_Loc_LocalizationManager_TypeInfo->static_fields
                                                  ->LanguagesRTL,pSVar2);
                                              __this_00 = (
                                                  System_Collections_Generic_List_LanguageSourceData__o
                                                  *)thunk_FUN_1802f0450(
                                                  System_Collections_Generic_List<LanguageSourceData>_TypeInfo
                                                  );
                                              System_Collections_Generic_List<int>___ctor__ICF2
                                                        ((System_Collections_Generic_List_int__o *)
                                                         __this_00,
                                                         (MethodInfo_1351510 *)
                                                                                                                  
                                                  Method_System_Collections_Generic_List<LanguageSourceData>__ctor__
                                                  );
                                              I2_Loc_LocalizationManager_TypeInfo->static_fields->
                                              Sources = __this_00;
                                              thunk_FUN_180331db0(&
                                                  I2_Loc_LocalizationManager_TypeInfo->static_fields
                                                  ->Sources,__this_00);
                                              pSVar2 = (System_String_array *)
                                                       FUN_1802b4870(string___TypeInfo,3);
                                              if (pSVar2 == (System_String_array *)0x0)
                                              goto LAB_1806b4007;
                                              if (*(int *)&pSVar2->max_length != 0) {
                                                pSVar2->m_Items[0] = StringLiteral_5217;
                                                thunk_FUN_180331db0(pSVar2->m_Items);
                                                if (1 < *(uint *)&pSVar2->max_length) {
                                                  pSVar2->m_Items[1] = StringLiteral_5231;
                                                  thunk_FUN_180331db0(pSVar2->m_Items + 1);
                                                  if (2 < *(uint *)&pSVar2->max_length) {
                                                    pSVar2->m_Items[2] = StringLiteral_5224;
                                                    thunk_FUN_180331db0(pSVar2->m_Items + 2);
                                                    I2_Loc_LocalizationManager_TypeInfo->
                                                    static_fields->GlobalSources = pSVar2;
                                                    thunk_FUN_180331db0(&
                                                  I2_Loc_LocalizationManager_TypeInfo->static_fields
                                                  ->GlobalSources,pSVar2);
                                                  I2_Loc_LocalizationManager_TypeInfo->static_fields
                                                  ->Callback_AllowSyncFromGoogle =
                                                       (System_Func_LanguageSourceData__bool__o *)
                                                       0x0;
                                                  thunk_FUN_180331db0(&
                                                  I2_Loc_LocalizationManager_TypeInfo->static_fields
                                                  ->Callback_AllowSyncFromGoogle,0);
                                                  __this_01 = (
                                                  System_Collections_Generic_List_ILocalizeTargetDescriptor__o
                                                  *)thunk_FUN_1802f0450(
                                                  System_Collections_Generic_List<ILocalizeTargetDescriptor>_TypeInfo
                                                  );
                                                  System_Collections_Generic_List<int>___ctor__ICF2
                                                            ((System_Collections_Generic_List_int__o
                                                              *)__this_01,
                                                             (MethodInfo_1351510 *)
                                                                                                                          
                                                  Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>__ctor__
                                                  );
                                                  I2_Loc_LocalizationManager_TypeInfo->static_fields
                                                  ->mLocalizeTargets = __this_01;
                                                  thunk_FUN_180331db0(&
                                                  I2_Loc_LocalizationManager_TypeInfo->static_fields
                                                  ->mLocalizeTargets,__this_01);
                                                  I2_Loc_LocalizationManager_TypeInfo->static_fields
                                                  ->HighlightLocalizedTargets = false;
                                                  return;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_1802b5700();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
LAB_1806b4007:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LocalizationManager.FnCustomApplyLocalizationParams :: public void .ctor(object object, IntPtr method) { } | RVA 0x6A0540 | VA 0x1806A0540 | Ghidra 函数: I2.Loc.LocalizationManager.FnCustomApplyLocalizationParams$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager_FnCustomApplyLocalizationParams___ctor
               (I2_Loc_LocalizationManager_FnCustomApplyLocalizationParams_o *__this,
               Il2CppObject *object,intptr_t method,MethodInfo *__method)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
  (__this->fields).super.super.method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).super.super.method = method;
  (__this->fields).super.super.m_target = object;
  thunk_FUN_180331db0(&(__this->fields).super.super.m_target);
  cVar1 = *(char *)(method + 0x52);
  (__this->fields).super.super.method_code = (intptr_t)__this;
  cVar3 = FUN_1802b4820(method);
  if (cVar3 == '\0') {
    if (cVar1 == '\x02') {
      puVar4 = &DAT_180007bd0;
      goto LAB_1806a05b9;
    }
    if (object == (Il2CppObject *)0x0) {
      uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\x03') {
    puVar4 = &DAT_180007c10;
    goto LAB_1806a05b9;
  }
  (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
  puVar4 = (undefined *)(__this->fields).super.super.method_ptr;
LAB_1806a05b9:
  (__this->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (__this->fields).super.super.extra_arg = (intptr_t)&DAT_180007b40;
  return;
}

/* ==================== LocalizationManager.FnCustomApplyLocalizationParams :: public virtual bool Invoke(ref string translation, LocalizationManager._GetParam getParam, bool allowLocalizedParameters) { } | RVA 0x6A0520 | VA 0x1806A0520 | Ghidra 函数: FMOD.DSP_CALLBACK$$Invoke__ICF55 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FMOD_DSP_CALLBACK__Invoke__ICF55
                  (FMOD_DSP_CALLBACK_o *__this,intptr_t dsp,int32_t type,intptr_t data,
                  MethodInfo *method)

{
  int32_t iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001806a0531. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(__this->fields).super.super.invoke_impl)
                    ((__this->fields).super.super.method_code);
  return iVar1;
}

/* ==================== LocalizationManager.FnCustomApplyLocalizationParams :: public virtual IAsyncResult BeginInvoke(ref string translation, LocalizationManager._GetParam getParam, bool allowLocalizedParameters, AsyncCallback callback, object object) { } | RVA 0x6A04C0 | VA 0x1806A04C0 | Ghidra 函数: I2.Loc.LocalizationManager.FnCustomApplyLocalizationParams$$BeginInvoke ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
I2_Loc_LocalizationManager_FnCustomApplyLocalizationParams__BeginInvoke
          (I2_Loc_LocalizationManager_FnCustomApplyLocalizationParams_o *__this,
          System_String_o **translation,I2_Loc_LocalizationManager__GetParam_o *getParam,
          bool allowLocalizedParameters,System_AsyncCallback_o *callback,Il2CppObject *object,
          MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  undefined auStackX_20 [8];
  System_String_o *pSStack_28;
  I2_Loc_LocalizationManager__GetParam_o *pIStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  pSStack_28 = *translation;
  uStack_10 = 0;
  auStackX_20[0] = allowLocalizedParameters;
  pIStack_20 = getParam;
  uStack_18 = il2cpp_value_box(_DAT_1834580a8,auStackX_20);
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&pSStack_28,callback,object);
  return pSVar1;
}

/* ==================== LocalizationManager.FnCustomApplyLocalizationParams :: public virtual bool EndInvoke(ref string translation, IAsyncResult result) { } | RVA 0x6118B0 | VA 0x1806118B0 | Ghidra 函数: UnityEngine.UI.ReflectionMethodsCache.Raycast3DCallback$$EndInvoke__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnityEngine_UI_ReflectionMethodsCache_Raycast3DCallback__EndInvoke__ICF3
               (UnityEngine_UI_ReflectionMethodsCache_Raycast3DCallback_o *__this,
               UnityEngine_RaycastHit_o *hit,System_IAsyncResult_o *result,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  longlong lVar3;
  undefined *puVar4;
  UnityEngine_RaycastHit_o *apUStackX_10 [3];
  
  apUStackX_10[0] = hit;
  lVar3 = thunk_FUN_1802b6260(result,apUStackX_10);
  if (lVar3 != 0) {
    puVar4 = (undefined *)il2cpp_object_unbox(lVar3);
    return (bool)*puVar4;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== LocalizationManager._GetParam :: public void .ctor(object object, IntPtr method) { } | RVA 0x6BBC00 | VA 0x1806BBC00 | Ghidra 函数: System.Net.HeaderParser$$.ctor__ICF11 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Net_HeaderParser___ctor__ICF11
               (System_Net_HeaderParser_o *__this,Il2CppObject *object,intptr_t method,
               MethodInfo *__method)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
  (__this->fields).super.super.method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).super.super.method = method;
  (__this->fields).super.super.m_target = object;
  thunk_FUN_180331db0(&(__this->fields).super.super.m_target);
  cVar1 = *(char *)(method + 0x52);
  (__this->fields).super.super.method_code = (intptr_t)__this;
  cVar3 = FUN_1802b4820(method);
  if (cVar3 == '\0') {
    if (cVar1 == '\0') {
      puVar4 = &DAT_180002d00;
      goto LAB_1806bbc78;
    }
    if (object == (Il2CppObject *)0x0) {
      uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\x01') {
    puVar4 = &DAT_180002dd0;
    goto LAB_1806bbc78;
  }
  (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
  puVar4 = (undefined *)(__this->fields).super.super.method_ptr;
LAB_1806bbc78:
  (__this->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (__this->fields).super.super.extra_arg = (intptr_t)&DAT_180007c70;
  return;
}

/* ==================== LocalizationManager._GetParam :: public virtual object Invoke(string param) { } | RVA 0x3A8430 | VA 0x1803A8430 | Ghidra 函数: System.Action<int>$$Invoke__ICF171 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action<int>__Invoke__ICF171
               (System_Action_int__o *__this,int32_t obj,MethodInfo_3A8430 *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001803a843c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(__this->fields).super.super.invoke_impl)
            ((__this->fields).super.super.method_code,obj,(__this->fields).super.super.method);
  return;
}

/* ==================== LocalizationManager._GetParam :: public virtual IAsyncResult BeginInvoke(string param, AsyncCallback callback, object object) { } | RVA 0x3A8400 | VA 0x1803A8400 | Ghidra 函数: System.AsyncCallback$$BeginInvoke__ICF32 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
System_AsyncCallback__BeginInvoke__ICF32
          (System_AsyncCallback_o *__this,System_IAsyncResult_o *ar,System_AsyncCallback_o *callback
          ,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  System_IAsyncResult_o *pSStack_18;
  undefined8 uStack_10;
  
  uStack_10 = 0;
  pSStack_18 = ar;
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&pSStack_18);
  return pSVar1;
}

/* ==================== LocalizationManager._GetParam :: public virtual object EndInvoke(IAsyncResult result) { } | RVA 0x3A9020 | VA 0x1803A9020 | Ghidra 函数: System.Action$$EndInvoke__ICF235 ==================== */
/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action__EndInvoke__ICF235
               (System_Action_o *__this,System_IAsyncResult_o *result,MethodInfo *method)

{
  code *pcVar1;
  longlong lStackX_18;
  undefined auStackX_20 [8];
  
  func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
  if (lStackX_18 != 0) {
    func_0x00018030ea50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

/* ==================== LocalizationManager.OnLocalizeCallback :: public void .ctor(object object, IntPtr method) { } | RVA 0x3B6B50 | VA 0x1803B6B50 | Ghidra 函数: System.Action$$.ctor__ICF34 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action___ctor__ICF34
               (System_Action_o *__this,Il2CppObject *object,intptr_t method,MethodInfo *__method)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
  (__this->fields).super.super.method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).super.super.method = method;
  (__this->fields).super.super.m_target = object;
  thunk_FUN_180331db0(&(__this->fields).super.super.m_target);
  cVar1 = *(char *)(method + 0x52);
  (__this->fields).super.super.method_code = (intptr_t)__this;
  cVar3 = FUN_1802b4820(method);
  if (cVar3 == '\0') {
    if (object == (Il2CppObject *)0x0) {
      uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\0') {
    puVar4 = &UNK_180002b80;
    goto LAB_1803b6bb9;
  }
  (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
  puVar4 = (undefined *)(__this->fields).super.super.method_ptr;
LAB_1803b6bb9:
  (__this->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (__this->fields).super.super.extra_arg = (intptr_t)&DAT_1800035c0;
  return;
}

/* ==================== LocalizationManager.OnLocalizeCallback :: public virtual void Invoke() { } | RVA 0x380A30 | VA 0x180380A30 | Ghidra 函数: System.Action$$Invoke__ICF45 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action__Invoke__ICF45(System_Action_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x000180380a3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(__this->fields).super.super.invoke_impl)
            ((__this->fields).super.super.method_code,(__this->fields).super.super.method);
  return;
}

/* ==================== LocalizationManager.OnLocalizeCallback :: public virtual IAsyncResult BeginInvoke(AsyncCallback callback, object object) { } | RVA 0x3A82F0 | VA 0x1803A82F0 | Ghidra 函数: System.Action$$BeginInvoke__ICF17 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
System_Action__BeginInvoke__ICF17
          (System_Action_o *__this,System_AsyncCallback_o *callback,Il2CppObject *object,
          MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  undefined8 auStack_18 [3];
  
  auStack_18[0] = 0;
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,auStack_18,callback,object);
  return pSVar1;
}

/* ==================== LocalizationManager.<>c :: private static void .cctor() { } | RVA 0x6BB980 | VA 0x1806BB980 | Ghidra 函数: I2.Loc.LocalizationManager.<>c$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppObject *msg;
  uint uVar4;
  
  if (DAT_18344329b == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_<>c_TypeInfo);
    DAT_18344329b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<>c_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  I2_Loc_LocalizationManager_<>c_TypeInfo->static_fields->__9 =
       (I2_Loc_LocalizationManager___c_o *)msg;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)I2_Loc_LocalizationManager_<>c_TypeInfo->static_fields >> 0xc);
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

/* ==================== LocalizationManager.<>c :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== LocalizationManager.<>c :: internal object <ApplyLocalizationParams>b__43_0(string p) { } | RVA 0x6BB170 | VA 0x1806BB170 | Ghidra 函数: I2.Loc.LocalizationManager.<>c$$<ApplyLocalizationParams>b__43_0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
I2_Loc_LocalizationManager_<>c__<ApplyLocalizationParams>b__43_0
          (I2_Loc_LocalizationManager___c_o *__this,System_String_o *p,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_18344329c == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344329c = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = I2_Loc_LocalizationManager__GetLocalizationParam
                     (p,(UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
  return (Il2CppObject *)pSVar1;
}

/* ==================== LocalizationManager.<>c__DisplayClass33_0 :: internal bool <GetAllLanguages>b__0(string x) { } | RVA 0x6BB660 | VA 0x1806BB660 | Ghidra 函数: I2.Loc.LocalizationManager.<>c__DisplayClass33_0$$<GetAllLanguages>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LocalizationManager_<>c__DisplayClass33_0__<GetAllLanguages>b__0
               (I2_Loc_LocalizationManager___c__DisplayClass33_0_o *__this,System_String_o *x,
               MethodInfo *method)

{
  System_Collections_Generic_List_string__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_18344329d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Contains__);
    DAT_18344329d = '\x01';
  }
  __this_00 = (__this->fields).Languages;
  if (__this_00 != (System_Collections_Generic_List_string__o *)0x0) {
    bVar2 = System_Collections_Generic_List<object>__Contains
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)x,
                       (MethodInfo_13D1580 *)
                       Method_System_Collections_Generic_List<string>_Contains__);
    return !bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}

/* ==================== LocalizationManager.<>c__DisplayClass34_0 :: internal bool <GetAllLanguagesCode>b__0(string x) { } | RVA 0x6BB6C0 | VA 0x1806BB6C0 | Ghidra 函数: I2.Loc.LocalizationManager.<>c__DisplayClass34_0$$<GetAllLanguagesCode>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LocalizationManager_<>c__DisplayClass34_0__<GetAllLanguagesCode>b__0
               (I2_Loc_LocalizationManager___c__DisplayClass34_0_o *__this,System_String_o *x,
               MethodInfo *method)

{
  System_Collections_Generic_List_string__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_18344329e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Contains__);
    DAT_18344329e = '\x01';
  }
  __this_00 = (__this->fields).Languages;
  if (__this_00 != (System_Collections_Generic_List_string__o *)0x0) {
    bVar2 = System_Collections_Generic_List<object>__Contains
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)x,
                       (MethodInfo_13D1580 *)
                       Method_System_Collections_Generic_List<string>_Contains__);
    return !bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}

/* ==================== LocalizationManager.<>c__DisplayClass44_0 :: internal object <ApplyLocalizationParams>b__0(string p) { } | RVA 0x6BB720 | VA 0x1806BB720 | Ghidra 函数: I2.Loc.LocalizationManager.<>c__DisplayClass44_0$$<ApplyLocalizationParams>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
I2_Loc_LocalizationManager_<>c__DisplayClass44_0__<ApplyLocalizationParams>b__0
          (I2_Loc_LocalizationManager___c__DisplayClass44_0_o *__this,System_String_o *p,
          MethodInfo *method)

{
  UnityEngine_GameObject_o *root;
  System_String_o *pSVar1;
  
  if (DAT_18344329f == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344329f = '\x01';
  }
  root = (__this->fields).root;
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = I2_Loc_LocalizationManager__GetLocalizationParam(p,root,(MethodInfo *)0x0);
  return (Il2CppObject *)pSVar1;
}

/* ==================== LocalizationManager.<>c__DisplayClass45_0 :: internal object <ApplyLocalizationParams>b__0(string p) { } | RVA 0x6BB780 | VA 0x1806BB780 | Ghidra 函数: I2.Loc.LocalizationManager.<>c__DisplayClass45_0$$<ApplyLocalizationParams>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
I2_Loc_LocalizationManager_<>c__DisplayClass45_0__<ApplyLocalizationParams>b__0
          (I2_Loc_LocalizationManager___c__DisplayClass45_0_o *__this,System_String_o *p,
          MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *pIVar3;
  Il2CppObject *pIStackX_8;
  
  if (DAT_1834432a0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>_TryGetValue__);
    DAT_1834432a0 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).parameters
  ;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                      (__this_00,(Il2CppObject *)p,&pIStackX_8,
                       (MethodInfo_100E6F0 *)
                       Method_System_Collections_Generic_Dictionary<string,_object>_TryGetValue__);
    if (!bVar2) {
      pIStackX_8 = (Il2CppObject *)0x0;
    }
    return pIStackX_8;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pIVar3 = (Il2CppObject *)(*pcVar1)();
  return pIVar3;
}

/* ==================== LocalizationManager.<>c__DisplayClass73_0 :: internal bool <RegisterTarget>b__0(ILocalizeTargetDescriptor x) { } | RVA 0x6BB800 | VA 0x1806BB800 | Ghidra 函数: AmplifyColor.VolumeEffectFlags.<>c__DisplayClass3_0$$<UpdateFlags>b__0__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyColor_VolumeEffectFlags_<>c__DisplayClass3_0__<UpdateFlags>b__0__ICF4
               (AmplifyColor_VolumeEffectFlags___c__DisplayClass3_0_o *__this,
               AmplifyColor_VolumeEffectComponentFlags_o *s,MethodInfo *method)

{
  AmplifyColor_VolumeEffectComponent_o *pAVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  
  if (s != (AmplifyColor_VolumeEffectComponentFlags_o *)0x0) {
    pAVar1 = (__this->fields).comp;
    if (pAVar1 != (AmplifyColor_VolumeEffectComponent_o *)0x0) {
      bVar3 = System_String__Equals__ICF2
                        ((s->fields).componentName,(pAVar1->fields).componentName,(MethodInfo *)0x0)
      ;
      return bVar3;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== LocalizationManager.<Coroutine_LocalizeAll>d__88 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== LocalizationManager.<Coroutine_LocalizeAll>d__88 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== LocalizationManager.<Coroutine_LocalizeAll>d__88 :: private bool MoveNext() { } | RVA 0x6BAAD0 | VA 0x1806BAAD0 | Ghidra 函数: I2.Loc.LocalizationManager.<Coroutine_LocalizeAll>d__88$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LocalizationManager_<Coroutine_LocalizeAll>d__88__MoveNext
               (I2_Loc_LocalizationManager__Coroutine_LocalizeAll_d__88_o *__this,MethodInfo *method
               )

{
  bool Force;
  int iVar1;
  
  if (DAT_1834432a1 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_1834432a1 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeIsScheduled = true;
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    thunk_FUN_180331db0(&(__this->fields).__2__current,0);
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeIsScheduled = false;
    Force = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeIsScheduledWithForcedValue;
    I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeIsScheduledWithForcedValue = false;
    I2_Loc_LocalizationManager__DoLocalizeAll(Force,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== LocalizationManager.<Coroutine_LocalizeAll>d__88 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== LocalizationManager.<Coroutine_LocalizeAll>d__88 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6BABB0 | VA 0x1806BABB0 | Ghidra 函数: I2.Loc.LocalizationManager.<Coroutine_LocalizeAll>d__88$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager_<Coroutine_LocalizeAll>d__88__System_Collections_IEnumerator_Reset
               (I2_Loc_LocalizationManager__Coroutine_LocalizeAll_d__88_o *__this,MethodInfo *method
               )

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_I2_Loc_LocalizationManager_<Coroutine_LocalizeAll>d__88_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LocalizationManager.<Delayed_Import_Google>d__63 :: private bool MoveNext() { } | RVA 0x6BABF0 | VA 0x1806BABF0 | Ghidra 函数: I2.Loc.LocalizationManager.<Delayed_Import_Google>d__63$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LocalizationManager_<Delayed_Import_Google>d__63__MoveNext
               (I2_Loc_LocalizationManager__Delayed_Import_Google_d__63_o *__this,MethodInfo *method
               )

{
  float seconds;
  int iVar1;
  UnityEngine_WaitForSeconds_o *__this_00;
  
  if (DAT_1834432a2 == '\0') {
    FUN_1802b54c0(&UnityEngine_WaitForSeconds_TypeInfo);
    DAT_1834432a2 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    seconds = (__this->fields).delay;
    (__this->fields).__1__state = -1;
    __this_00 = (UnityEngine_WaitForSeconds_o *)
                thunk_FUN_1802f0450(UnityEngine_WaitForSeconds_TypeInfo);
    UnityEngine_WaitForSeconds___ctor(__this_00,seconds,(MethodInfo *)0x0);
    (__this->fields).__2__current = (Il2CppObject *)__this_00;
    thunk_FUN_180331db0(&(__this->fields).__2__current,__this_00);
    (__this->fields).__1__state = 1;
    return true;
  }
  if ((iVar1 == 1) &&
     ((__this->fields).__1__state = -1,
     (__this->fields).source != (I2_Loc_LanguageSourceData_o *)0x0)) {
    I2_Loc_LanguageSourceData__Import_Google
              ((__this->fields).source,false,(__this->fields).justCheck,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== LocalizationManager.<Delayed_Import_Google>d__63 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6BACB0 | VA 0x1806BACB0 | Ghidra 函数: I2.Loc.LocalizationManager.<Delayed_Import_Google>d__63$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationManager_<Delayed_Import_Google>d__63__System_Collections_IEnumerator_Reset
               (I2_Loc_LocalizationManager__Delayed_Import_Google_d__63_o *__this,MethodInfo *method
               )

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_I2_Loc_LocalizationManager_<Delayed_Import_Google>d__63_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
