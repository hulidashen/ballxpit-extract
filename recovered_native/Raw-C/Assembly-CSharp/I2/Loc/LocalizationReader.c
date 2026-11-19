/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizationReader :: public static Dictionary<string, string> ReadTextAsset(TextAsset asset) { } | RVA 0x6B5400 | VA 0x1806B5400 | Ghidra 函数: I2.Loc.LocalizationReader$$ReadTextAsset ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_Dictionary_string__string__o *
I2_Loc_LocalizationReader__ReadTextAsset(UnityEngine_TextAsset_o *asset,MethodInfo *method)

{
  System_OrdinalCaseSensitiveComparer_o *comparer;
  code *pcVar1;
  bool bVar2;
  uint16_t uVar3;
  int32_t iVar4;
  int32_t startIndex;
  System_Text_Encoding_o *pSVar5;
  System_Byte_array *pSVar6;
  System_Byte_array *pSVar7;
  System_String_o *pSVar8;
  System_IO_StringReader_o *__this;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  System_String_o *pSVar9;
  System_Collections_Generic_Dictionary_string__string__o *pSVar10;
  System_String_o *pSStackX_8;
  System_String_o *pSStackX_18;
  System_String_o *pSStackX_20;
  System_String_o *pSStack_38;
  undefined8 uStack_30;
  
  if (DAT_18344323a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_set_Item__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
    FUN_1802b54c0(&System_StringComparer_TypeInfo);
    FUN_1802b54c0(&System_IO_StringReader_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2995);
    FUN_1802b54c0(&StringLiteral_3322);
    FUN_1802b54c0();
    DAT_18344323a = '\x01';
  }
  pSStackX_8 = (System_String_o *)0x0;
  pSStackX_18 = (System_String_o *)0x0;
  uStack_30 = 0;
  pSStack_38 = (System_String_o *)0x0;
  pSStackX_20 = (System_String_o *)0x0;
  pSVar5 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
  if (asset != (UnityEngine_TextAsset_o *)0x0) {
    pSVar6 = UnityEngine_TextAsset__get_bytes(asset,(MethodInfo *)0x0);
    pSVar7 = UnityEngine_TextAsset__get_bytes(asset,(MethodInfo *)0x0);
    if ((((pSVar7 != (System_Byte_array *)0x0) && (pSVar5 != (System_Text_Encoding_o *)0x0)) &&
        (pSVar8 = (System_String_o *)
                  (*(pSVar5->klass->vtable)._35_GetString.methodPtr)
                            (pSVar5,pSVar6,0,(ulonglong)*(uint *)&pSVar7->max_length,
                             (pSVar5->klass->vtable)._35_GetString.method),
        pSVar8 != (System_String_o *)0x0)) &&
       (pSVar8 = System_String__Replace
                           (pSVar8,StringLiteral_3322,StringLiteral_2995,(MethodInfo *)0x0),
       pSVar8 != (System_String_o *)0x0)) {
      pSVar8 = System_String__Replace
                         (pSVar8,StringLiteral_3315,StringLiteral_2995,(MethodInfo *)0x0);
      __this = (System_IO_StringReader_o *)thunk_FUN_1802f0450(System_IO_StringReader_TypeInfo);
      System_IO_StringReader___ctor(__this,pSVar8,(MethodInfo *)0x0);
      if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (DAT_1834431bd == '\0') {
        FUN_1802b54c0(&System_StringComparer_TypeInfo);
        DAT_1834431bd = '\x01';
      }
      if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      comparer = System_StringComparer_TypeInfo->static_fields->s_ordinal;
      __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                  thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_string>_TypeInfo
                                     );
      System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
                (__this_00,(System_Collections_Generic_IEqualityComparer_TKey__o *)comparer,
                 (MethodInfo_1001A50 *)
                 Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
      if (__this != (System_IO_StringReader_o *)0x0) {
        while( true ) {
          do {
            pSVar8 = (System_String_o *)
                     (*(__this->klass->vtable)._13_ReadLine.methodPtr)
                               (__this,(__this->klass->vtable)._13_ReadLine.method);
            if (pSVar8 == (System_String_o *)0x0) {
              return (System_Collections_Generic_Dictionary_string__string__o *)__this_00;
            }
            if (DAT_18344323b == '\0') {
              FUN_1802b54c0(&StringLiteral_2995);
              FUN_1802b54c0(&StringLiteral_12712);
              FUN_1802b54c0(&StringLiteral_17220);
              FUN_1802b54c0(&StringLiteral_3322);
              FUN_1802b54c0(&StringLiteral_12702);
              DAT_18344323b = '\x01';
            }
            pSStackX_8 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
            thunk_FUN_180331db0(&pSStackX_8);
            uStack_30 = **(undefined8 **)(_DAT_183458110 + 0xb8);
            thunk_FUN_180331db0(&uStack_30);
            pSStackX_20 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
            thunk_FUN_180331db0(&pSStackX_20);
            pSStack_38 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
            thunk_FUN_180331db0(&pSStack_38);
            pSStackX_18 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
            thunk_FUN_180331db0(&pSStackX_18);
            iVar4 = System_String__LastIndexOf(pSVar8,StringLiteral_12712,4,(MethodInfo *)0x0);
            if (-1 < iVar4) {
              pSVar9 = System_String__Substring(pSVar8,iVar4 + 2,(MethodInfo *)0x0);
              if (pSVar9 == (System_String_o *)0x0) goto LAB_1806b5ade;
              pSStackX_20 = System_String__Trim(pSVar9,(MethodInfo *)0x0);
              thunk_FUN_180331db0(&pSStackX_20);
              pSVar9 = pSStackX_20;
              if (DAT_183443242 == '\0') {
                FUN_1802b54c0(&StringLiteral_3322);
                FUN_1802b54c0(&StringLiteral_15806);
                DAT_183443242 = '\x01';
              }
              bVar2 = System_String__IsNullOrEmpty(pSVar9,(MethodInfo *)0x0);
              if (bVar2) {
                pSStackX_20 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
              }
              else {
                if (pSVar9 == (System_String_o *)0x0) goto LAB_1806b5ade;
                pSStackX_20 = System_String__Replace
                                        (pSVar9,StringLiteral_15806,StringLiteral_3322,
                                         (MethodInfo *)0x0);
              }
              thunk_FUN_180331db0(&pSStackX_20);
              pSVar8 = System_String__Substring(pSVar8,0,iVar4,(MethodInfo *)0x0);
              if (pSVar8 == (System_String_o *)0x0) goto LAB_1806b5ade;
            }
            iVar4 = System_String__IndexOf(pSVar8,StringLiteral_17220,4,(MethodInfo *)0x0);
          } while (iVar4 < 0);
          pSVar9 = System_String__Substring(pSVar8,0,iVar4,(MethodInfo *)0x0);
          if (pSVar9 == (System_String_o *)0x0) break;
          pSStackX_8 = System_String__Trim(pSVar9,(MethodInfo *)0x0);
          thunk_FUN_180331db0(&pSStackX_8,pSStackX_8);
          pSVar8 = System_String__Substring(pSVar8,iVar4 + 1,(MethodInfo *)0x0);
          if (pSVar8 == (System_String_o *)0x0) break;
          pSStackX_18 = System_String__Trim(pSVar8,(MethodInfo *)0x0);
          thunk_FUN_180331db0(&pSStackX_18,pSStackX_18);
          if ((pSStackX_18 == (System_String_o *)0x0) ||
             (pSVar8 = System_String__Replace
                                 (pSStackX_18,StringLiteral_3322,StringLiteral_2995,
                                  (MethodInfo *)0x0), pSVar8 == (System_String_o *)0x0)) break;
          pSStackX_18 = System_String__Replace
                                  (pSVar8,StringLiteral_2995,StringLiteral_12702,(MethodInfo *)0x0);
          thunk_FUN_180331db0(&pSStackX_18);
          pSVar8 = pSStackX_18;
          if (DAT_183443242 == '\0') {
            FUN_1802b54c0(&StringLiteral_3322);
            FUN_1802b54c0(&StringLiteral_15806);
            DAT_183443242 = '\x01';
          }
          bVar2 = System_String__IsNullOrEmpty(pSVar8,(MethodInfo *)0x0);
          if (bVar2) {
            pSStackX_18 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
          }
          else {
            if (pSVar8 == (System_String_o *)0x0) break;
            pSStackX_18 = System_String__Replace
                                    (pSVar8,StringLiteral_15806,StringLiteral_3322,(MethodInfo *)0x0
                                    );
          }
          thunk_FUN_180331db0(&pSStackX_18);
          if (pSStackX_8 == (System_String_o *)0x0) break;
          if ((2 < (pSStackX_8->fields)._stringLength) &&
             (uVar3 = System_String__get_Chars(pSStackX_8,0,(MethodInfo *)0x0), uVar3 == 0x5b)) {
            if (pSStackX_8 == (System_String_o *)0x0) break;
            iVar4 = System_String__IndexOf(pSStackX_8,0x5d,(MethodInfo *)0x0);
            if (-1 < iVar4) {
              if (pSStackX_8 == (System_String_o *)0x0) break;
              pSStack_38 = System_String__Substring(pSStackX_8,1,iVar4 + -1,(MethodInfo *)0x0);
              thunk_FUN_180331db0(&pSStack_38,pSStack_38);
              if (pSStackX_8 == (System_String_o *)0x0) break;
              pSStackX_8 = System_String__Substring(pSStackX_8,iVar4 + 1,(MethodInfo *)0x0);
              thunk_FUN_180331db0(&pSStackX_8,pSStackX_8);
            }
          }
          if (pSStackX_8 == (System_String_o *)0x0) break;
          pSStackX_8 = System_String__Replace(pSStackX_8,0x5c,0x2f,(MethodInfo *)0x0);
          thunk_FUN_180331db0(&pSStackX_8,pSStackX_8);
          if (pSStackX_8 == (System_String_o *)0x0) break;
          iVar4 = System_String__IndexOf(pSStackX_8,0x2f,(MethodInfo *)0x0);
          if (-1 < iVar4) {
            while( true ) {
              if (pSStackX_8 == (System_String_o *)0x0) goto LAB_1806b5ade;
              startIndex = System_String__LastIndexOf(pSStackX_8,0x2f,(MethodInfo *)0x0);
              if (startIndex == iVar4) break;
              if (pSStackX_8 == (System_String_o *)0x0) goto LAB_1806b5ade;
              pSStackX_8 = System_String__Remove(pSStackX_8,startIndex,1,(MethodInfo *)0x0);
              thunk_FUN_180331db0(&pSStackX_8,pSStackX_8);
            }
          }
          bVar2 = System_String__IsNullOrEmpty(pSStackX_8,(MethodInfo *)0x0);
          if ((!bVar2) &&
             (bVar2 = System_String__IsNullOrEmpty(pSStackX_18,(MethodInfo *)0x0), !bVar2)) {
            if (__this_00 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) break;
            System_Collections_Generic_Dictionary<object,_object>__set_Item
                      ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                       (Il2CppObject *)pSStackX_8,(Il2CppObject *)pSStackX_18,
                       (MethodInfo_10124A0 *)
                       Method_System_Collections_Generic_Dictionary<string,_string>_set_Item__);
          }
        }
      }
    }
  }
LAB_1806b5ade:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar10 = (System_Collections_Generic_Dictionary_string__string__o *)(*pcVar1)();
  return pSVar10;
}

/* ==================== I2.Loc.LocalizationReader :: public static bool TextAsset_ReadLine(string line, out string key, out string value, out string category, out string comment, out string termType) { } | RVA 0x6B5AF0 | VA 0x1806B5AF0 | Ghidra 函数: I2.Loc.LocalizationReader$$TextAsset_ReadLine ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LocalizationReader__TextAsset_ReadLine
               (System_String_o *line,System_String_o **key,System_String_o **value,
               System_String_o **category,System_String_o **comment,System_String_o **termType,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  uint16_t uVar4;
  int32_t iVar5;
  int32_t startIndex;
  System_String_o *pSVar6;
  
  if (DAT_18344323b == '\0') {
    FUN_1802b54c0(&StringLiteral_2995);
    FUN_1802b54c0(&StringLiteral_12712);
    FUN_1802b54c0(&StringLiteral_17220);
    FUN_1802b54c0(&StringLiteral_3322);
    FUN_1802b54c0(&StringLiteral_12702);
    DAT_18344323b = '\x01';
  }
  *key = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  thunk_FUN_180331db0(key);
  *category = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  thunk_FUN_180331db0(category);
  *comment = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  thunk_FUN_180331db0(comment);
  *termType = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  thunk_FUN_180331db0(termType);
  *value = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  thunk_FUN_180331db0(value);
  if (line == (System_String_o *)0x0) goto LAB_1806b5f95;
  iVar5 = System_String__LastIndexOf(line,StringLiteral_12712,4,(MethodInfo *)0x0);
  if (-1 < iVar5) {
    pSVar6 = System_String__Substring(line,iVar5 + 2,(MethodInfo *)0x0);
    if (pSVar6 == (System_String_o *)0x0) goto LAB_1806b5f95;
    pSVar6 = System_String__Trim(pSVar6,(MethodInfo *)0x0);
    *comment = pSVar6;
    thunk_FUN_180331db0(comment);
    pSVar6 = *comment;
    if (DAT_183443242 == '\0') {
      FUN_1802b54c0(&StringLiteral_3322);
      FUN_1802b54c0(&StringLiteral_15806);
      DAT_183443242 = '\x01';
    }
    bVar2 = System_String__IsNullOrEmpty(pSVar6,(MethodInfo *)0x0);
    if (bVar2) {
      pSVar6 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
    }
    else {
      if (pSVar6 == (System_String_o *)0x0) goto LAB_1806b5f95;
      pSVar6 = System_String__Replace
                         (pSVar6,StringLiteral_15806,StringLiteral_3322,(MethodInfo *)0x0);
    }
    *comment = pSVar6;
    thunk_FUN_180331db0(comment);
    line = System_String__Substring(line,0,iVar5,(MethodInfo *)0x0);
    if (line == (System_String_o *)0x0) goto LAB_1806b5f95;
  }
  iVar5 = System_String__IndexOf(line,StringLiteral_17220,4,(MethodInfo *)0x0);
  if (iVar5 < 0) {
    return false;
  }
  pSVar6 = System_String__Substring(line,0,iVar5,(MethodInfo *)0x0);
  if (pSVar6 != (System_String_o *)0x0) {
    pSVar6 = System_String__Trim(pSVar6,(MethodInfo *)0x0);
    *key = pSVar6;
    thunk_FUN_180331db0(key,pSVar6);
    pSVar6 = System_String__Substring(line,iVar5 + 1,(MethodInfo *)0x0);
    if (pSVar6 != (System_String_o *)0x0) {
      pSVar6 = System_String__Trim(pSVar6,(MethodInfo *)0x0);
      *value = pSVar6;
      thunk_FUN_180331db0(value,pSVar6);
      if ((*value != (System_String_o *)0x0) &&
         (pSVar6 = System_String__Replace
                             (*value,StringLiteral_3322,StringLiteral_2995,(MethodInfo *)0x0),
         pSVar6 != (System_String_o *)0x0)) {
        pSVar6 = System_String__Replace
                           (pSVar6,StringLiteral_2995,StringLiteral_12702,(MethodInfo *)0x0);
        *value = pSVar6;
        thunk_FUN_180331db0(value);
        pSVar6 = *value;
        if (DAT_183443242 == '\0') {
          FUN_1802b54c0(&StringLiteral_3322);
          FUN_1802b54c0(&StringLiteral_15806);
          DAT_183443242 = '\x01';
        }
        bVar2 = System_String__IsNullOrEmpty(pSVar6,(MethodInfo *)0x0);
        if (bVar2) {
          pSVar6 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
        }
        else {
          if (pSVar6 == (System_String_o *)0x0) goto LAB_1806b5f95;
          pSVar6 = System_String__Replace
                             (pSVar6,StringLiteral_15806,StringLiteral_3322,(MethodInfo *)0x0);
        }
        *value = pSVar6;
        thunk_FUN_180331db0(value);
        pSVar6 = *key;
        if (pSVar6 != (System_String_o *)0x0) {
          if ((2 < (pSVar6->fields)._stringLength) &&
             (uVar4 = System_String__get_Chars(pSVar6,0,(MethodInfo *)0x0), uVar4 == 0x5b)) {
            if (*key == (System_String_o *)0x0) goto LAB_1806b5f95;
            iVar5 = System_String__IndexOf(*key,0x5d,(MethodInfo *)0x0);
            if (-1 < iVar5) {
              if (*key == (System_String_o *)0x0) goto LAB_1806b5f95;
              pSVar6 = System_String__Substring(*key,1,iVar5 + -1,(MethodInfo *)0x0);
              *termType = pSVar6;
              thunk_FUN_180331db0(termType,pSVar6);
              if (*key == (System_String_o *)0x0) goto LAB_1806b5f95;
              pSVar6 = System_String__Substring(*key,iVar5 + 1,(MethodInfo *)0x0);
              *key = pSVar6;
              thunk_FUN_180331db0(key,pSVar6);
            }
          }
          if (*key != (System_String_o *)0x0) {
            pSVar6 = System_String__Replace(*key,0x5c,0x2f,(MethodInfo *)0x0);
            *key = pSVar6;
            thunk_FUN_180331db0(key,pSVar6);
            if (*key != (System_String_o *)0x0) {
              iVar5 = System_String__IndexOf(*key,0x2f,(MethodInfo *)0x0);
              if (iVar5 < 0) {
                return true;
              }
              pSVar6 = *key;
              while (pSVar6 != (System_String_o *)0x0) {
                startIndex = System_String__LastIndexOf(pSVar6,0x2f,(MethodInfo *)0x0);
                if (startIndex == iVar5) {
                  return true;
                }
                if (*key == (System_String_o *)0x0) break;
                pSVar6 = System_String__Remove(*key,startIndex,1,(MethodInfo *)0x0);
                *key = pSVar6;
                thunk_FUN_180331db0(key,pSVar6);
                pSVar6 = *key;
              }
            }
          }
        }
      }
    }
  }
LAB_1806b5f95:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== I2.Loc.LocalizationReader :: public static string ReadCSVfile(string Path, Encoding encoding) { } | RVA 0x6B5090 | VA 0x1806B5090 | Ghidra 函数: I2.Loc.LocalizationReader$$ReadCSVfile ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LocalizationReader__ReadCSVfile
          (System_String_o *Path,System_Text_Encoding_o *encoding,MethodInfo *method)

{
  code *pcVar1;
  System_IO_StreamReader_o *__this;
  System_String_o *pSVar2;
  System_IO_StreamReader_o *pSStackX_8;
  System_String_o *pSStackX_10;
  System_IO_StreamReader_o **appSStack_18 [2];
  
  if (DAT_18344323c == '\0') {
    FUN_1802b54c0(&System_IDisposable_TypeInfo);
    FUN_1802b54c0(&System_IO_StreamReader_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2995);
    FUN_1802b54c0(&StringLiteral_3322);
    FUN_1802b54c0(&StringLiteral_3315);
    DAT_18344323c = '\x01';
  }
  pSStackX_10 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  __this = (System_IO_StreamReader_o *)thunk_FUN_1802f0450(System_IO_StreamReader_TypeInfo);
  System_IO_StreamReader___ctor(__this,Path,encoding,(MethodInfo *)0x0);
  appSStack_18[0] = &pSStackX_8;
  pSStackX_8 = __this;
  if (__this != (System_IO_StreamReader_o *)0x0) {
    pSVar2 = (System_String_o *)
             (*(__this->klass->vtable)._12_ReadToEnd.methodPtr)
                       (__this,(__this->klass->vtable)._12_ReadToEnd.method);
    pSStackX_10 = pSVar2;
    FUN_180410940(appSStack_18);
    if (pSVar2 != (System_String_o *)0x0) {
      pSVar2 = System_String__Replace
                         (pSVar2,StringLiteral_3322,StringLiteral_2995,(MethodInfo *)0x0);
      if (pSVar2 != (System_String_o *)0x0) {
        pSVar2 = System_String__Replace
                           (pSVar2,StringLiteral_3315,StringLiteral_2995,(MethodInfo *)0x0);
        return pSVar2;
      }
    }
    FUN_1802b5710();
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== I2.Loc.LocalizationReader :: public static List<string[]> ReadCSV(string Text, char Separator = '\x2c') { } | RVA 0x6B4FC0 | VA 0x1806B4FC0 | Ghidra 函数: I2.Loc.LocalizationReader$$ReadCSV ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_string____o *
I2_Loc_LocalizationReader__ReadCSV(System_String_o *Text,uint16_t Separator,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_string____o *pSVar2;
  System_String_array *pSVar3;
  int iVar4;
  int aiStackX_8 [2];
  
  if (DAT_18344323d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string[]>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string[]>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<string[]>_TypeInfo);
    DAT_18344323d = '\x01';
  }
  aiStackX_8[0] = 0;
  pSVar2 = (System_Collections_Generic_List_string____o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<string[]>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar2,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string[]>__ctor__);
  iVar4 = 0;
  if (Text != (System_String_o *)0x0) {
    while( true ) {
      if ((Text->fields)._stringLength <= iVar4) {
        return pSVar2;
      }
      pSVar3 = I2_Loc_LocalizationReader__ParseCSVline(Text,aiStackX_8,Separator,(MethodInfo *)0x0);
      if (pSVar3 == (System_String_array *)0x0) {
        return pSVar2;
      }
      if (pSVar2 == (System_Collections_Generic_List_string____o *)0x0) break;
      FUN_180001f30(pSVar2,pSVar3,Method_System_Collections_Generic_List<string[]>_Add__);
      iVar4 = aiStackX_8[0];
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_List_string____o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== I2.Loc.LocalizationReader :: private static string[] ParseCSVline(string Line, ref int iStart, char Separator) { } | RVA 0x6B4E00 | VA 0x1806B4E00 | Ghidra 函数: I2.Loc.LocalizationReader$$ParseCSVline ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_array *
I2_Loc_LocalizationReader__ParseCSVline
          (System_String_o *Line,int32_t *iStart,uint16_t Separator,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  uint16_t uVar5;
  System_Collections_Generic_List_string__o *__this;
  System_String_array *pSVar6;
  System_String_o *pSStackX_8;
  int aiStack_38 [2];
  System_Collections_Generic_List_string__o *pSStack_30;
  
  pSStackX_8 = Line;
  if (DAT_18344323e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_ToArray__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
    DAT_18344323e = '\x01';
  }
  __this = (System_Collections_Generic_List_string__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
  pSStack_30 = __this;
  if (Line != (System_String_o *)0x0) {
    bVar4 = false;
    iVar1 = (Line->fields)._stringLength;
    aiStack_38[0] = *iStart;
    iVar2 = aiStack_38[0];
    while (iVar2 < iVar1) {
      if (Line == (System_String_o *)0x0) goto LAB_1806b4fba;
      uVar5 = System_String__get_Chars(Line,*iStart,(MethodInfo *)0x0);
      if (bVar4) {
        if (uVar5 == 0x22) {
          if ((*iStart + 1 < iVar1) &&
             (uVar5 = System_String__get_Chars(Line,*iStart + 1,(MethodInfo *)0x0), uVar5 == 0x22))
          {
            if ((*iStart + 2 < iVar1) &&
               (uVar5 = System_String__get_Chars(Line,*iStart + 2,(MethodInfo *)0x0), uVar5 == 0x22)
               ) {
              bVar4 = false;
              *iStart = *iStart + 2;
            }
            else {
              *iStart = *iStart + 1;
            }
          }
          else {
            bVar4 = false;
          }
        }
      }
      else if ((uVar5 == 10) || (uVar5 == Separator)) {
        I2_Loc_LocalizationReader__AddCSVtoken
                  (&pSStack_30,&pSStackX_8,*iStart,aiStack_38,(MethodInfo *)0x0);
        Line = pSStackX_8;
        if (uVar5 == 10) {
          *iStart = *iStart + 1;
          break;
        }
      }
      else if (uVar5 == 0x22) {
        bVar4 = true;
      }
      *iStart = *iStart + 1;
      iVar2 = *iStart;
    }
    if (aiStack_38[0] < *iStart) {
      I2_Loc_LocalizationReader__AddCSVtoken
                (&pSStack_30,&pSStackX_8,*iStart,aiStack_38,(MethodInfo *)0x0);
    }
    if (pSStack_30 != (System_Collections_Generic_List_string__o *)0x0) {
      pSVar6 = (System_String_array *)
               System_Collections_Generic_List<object>__ToArray
                         ((System_Collections_Generic_List_object__o *)pSStack_30,
                          (MethodInfo_1350FE0 *)
                          Method_System_Collections_Generic_List<string>_ToArray__);
      return pSVar6;
    }
  }
LAB_1806b4fba:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pSVar6 = (System_String_array *)(*pcVar3)();
  return pSVar6;
}

/* ==================== I2.Loc.LocalizationReader :: private static void AddCSVtoken(ref List<string> list, ref string Line, int iEnd, ref int iWordStart) { } | RVA 0x6B4B30 | VA 0x1806B4B30 | Ghidra 函数: I2.Loc.LocalizationReader$$AddCSVtoken ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationReader__AddCSVtoken
               (System_Collections_Generic_List_string__o **list,System_String_o **Line,int32_t iEnd
               ,int32_t *iWordStart,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_string__o *__this;
  System_String_array *pSVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  uint16_t uVar6;
  System_String_o *pSVar7;
  
  if (DAT_18344323f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
    FUN_1802b54c0(&StringLiteral_6423);
    FUN_1802b54c0(&StringLiteral_6584);
    DAT_18344323f = '\x01';
  }
  if (*Line != (System_String_o *)0x0) {
    pSVar7 = System_String__Substring(*Line,*iWordStart,iEnd - *iWordStart,(MethodInfo *)0x0);
    *iWordStart = iEnd + 1;
    if (pSVar7 != (System_String_o *)0x0) {
      pSVar7 = System_String__Replace
                         (pSVar7,StringLiteral_6584,StringLiteral_6423,(MethodInfo *)0x0);
      if (pSVar7 != (System_String_o *)0x0) {
        if (1 < (pSVar7->fields)._stringLength) {
          uVar6 = System_String__get_Chars(pSVar7,0,(MethodInfo *)0x0);
          if (uVar6 == 0x22) {
            uVar6 = System_String__get_Chars
                              (pSVar7,(pSVar7->fields)._stringLength + -1,(MethodInfo *)0x0);
            if (uVar6 == 0x22) {
              pSVar7 = System_String__Substring
                                 (pSVar7,1,(pSVar7->fields)._stringLength + -2,(MethodInfo *)0x0);
            }
          }
        }
        pMVar5 = Method_System_Collections_Generic_List<string>_Add__;
        __this = *list;
        if (__this != (System_Collections_Generic_List_string__o *)0x0) {
          piVar1 = &(__this->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar3 = (__this->fields)._items;
          if (pSVar3 != (System_String_array *)0x0) {
            uVar2 = (__this->fields)._size;
            if (uVar2 < *(uint *)&pSVar3->max_length) {
              (__this->fields)._size = uVar2 + 1;
              if (*(uint *)&pSVar3->max_length <= uVar2) {
                FUN_1802b5700();
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
              pSVar3->m_Items[(int)uVar2] = pSVar7;
              thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar2,pSVar7);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)__this,(Il2CppObject *)pSVar7,
                         (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
            }
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== I2.Loc.LocalizationReader :: public static List<string[]> ReadI2CSV(string Text) { } | RVA 0x6B51F0 | VA 0x1806B51F0 | Ghidra 函数: I2.Loc.LocalizationReader$$ReadI2CSV ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_string____o *
I2_Loc_LocalizationReader__ReadI2CSV(System_String_o *Text,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_String_array_array *pSVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  System_String_array *separator;
  System_String_array *pSVar6;
  System_Collections_Generic_List_string____o *pSVar7;
  System_String_array *item;
  System_String_o **ppSVar8;
  uint uVar9;
  
  if (DAT_183443240 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string[]>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string[]>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<string[]>_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_11178);
    FUN_1802b54c0(&StringLiteral_12464);
    DAT_183443240 = '\x01';
  }
  separator = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
  if (separator != (System_String_array *)0x0) {
    if (*(int *)&separator->max_length == 0) {
LAB_1806b53f0:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      pSVar7 = (System_Collections_Generic_List_string____o *)(*pcVar4)();
      return pSVar7;
    }
    separator->m_Items[0] = StringLiteral_11178;
    thunk_FUN_180331db0(separator->m_Items);
    pSVar6 = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
    if (pSVar6 != (System_String_array *)0x0) {
      if (*(int *)&pSVar6->max_length == 0) goto LAB_1806b53f0;
      pSVar6->m_Items[0] = StringLiteral_12464;
      thunk_FUN_180331db0(pSVar6->m_Items);
      pSVar7 = (System_Collections_Generic_List_string____o *)
               thunk_FUN_1802f0450(System_Collections_Generic_List<string[]>_TypeInfo);
      System_Collections_Generic_List<int>___ctor__ICF2
                ((System_Collections_Generic_List_int__o *)pSVar7,
                 (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string[]>__ctor__);
      if (Text != (System_String_o *)0x0) {
        pSVar6 = System_String__Split(Text,pSVar6,0,(MethodInfo *)0x0);
        uVar9 = 0;
        if (pSVar6 != (System_String_array *)0x0) {
          ppSVar8 = pSVar6->m_Items;
          while( true ) {
            if (*(int *)&pSVar6->max_length <= (int)uVar9) {
              return pSVar7;
            }
            if (*(uint *)&pSVar6->max_length <= uVar9) break;
            if (*ppSVar8 == (System_String_o *)0x0) goto LAB_1806b53ea;
            item = System_String__Split(*ppSVar8,separator,0,(MethodInfo *)0x0);
            pMVar5 = Method_System_Collections_Generic_List<string[]>_Add__;
            if (pSVar7 == (System_Collections_Generic_List_string____o *)0x0) goto LAB_1806b53ea;
            piVar1 = &(pSVar7->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar3 = (pSVar7->fields)._items;
            if (pSVar3 == (System_String_array_array *)0x0) goto LAB_1806b53ea;
            uVar2 = (pSVar7->fields)._size;
            if (uVar2 < *(uint *)&pSVar3->max_length) {
              (pSVar7->fields)._size = uVar2 + 1;
              if (*(uint *)&pSVar3->max_length <= uVar2) break;
              pSVar3->m_Items[(int)uVar2] = item;
              thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar2,item);
              uVar9 = uVar9 + 1;
              ppSVar8 = ppSVar8 + 1;
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar7,&item->obj,
                         (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
              uVar9 = uVar9 + 1;
              ppSVar8 = ppSVar8 + 1;
            }
          }
          goto LAB_1806b53f0;
        }
      }
    }
  }
LAB_1806b53ea:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_List_string____o *)(*pcVar4)();
  return pSVar7;
}

/* ==================== I2.Loc.LocalizationReader :: public static void ValidateFullTerm(ref string Term) { } | RVA 0x6B5FA0 | VA 0x1806B5FA0 | Ghidra 函数: I2.Loc.LocalizationReader$$ValidateFullTerm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizationReader__ValidateFullTerm(System_String_o **Term,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  int32_t startIndex;
  System_String_o *pSVar3;
  
  if (*Term != (System_String_o *)0x0) {
    pSVar3 = System_String__Replace(*Term,0x5c,0x2f,(MethodInfo *)0x0);
    *Term = pSVar3;
    thunk_FUN_180331db0(Term,pSVar3);
    if (*Term != (System_String_o *)0x0) {
      iVar2 = System_String__IndexOf(*Term,0x2f,(MethodInfo *)0x0);
      if (iVar2 < 0) {
        return;
      }
      pSVar3 = *Term;
      while (pSVar3 != (System_String_o *)0x0) {
        startIndex = System_String__LastIndexOf(pSVar3,0x2f,(MethodInfo *)0x0);
        if (startIndex == iVar2) {
          return;
        }
        if (*Term == (System_String_o *)0x0) break;
        pSVar3 = System_String__Remove(*Term,startIndex,1,(MethodInfo *)0x0);
        *Term = pSVar3;
        thunk_FUN_180331db0(Term,pSVar3);
        pSVar3 = *Term;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.LocalizationReader :: public static string EncodeString(string str) { } | RVA 0x6B4D20 | VA 0x1806B4D20 | Ghidra 函数: I2.Loc.LocalizationReader$$EncodeString ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_LocalizationReader__EncodeString(System_String_o *str,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  
  if (DAT_183443241 == '\0') {
    FUN_1802b54c0(&StringLiteral_2995);
    FUN_1802b54c0(&StringLiteral_3322);
    FUN_1802b54c0(&StringLiteral_15806);
    FUN_1802b54c0(&StringLiteral_3315);
    DAT_183443241 = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty(str,(MethodInfo *)0x0);
  if (!bVar2) {
    if (str != (System_String_o *)0x0) {
      pSVar3 = System_String__Replace(str,StringLiteral_3322,StringLiteral_15806,(MethodInfo *)0x0);
      if (pSVar3 != (System_String_o *)0x0) {
        pSVar3 = System_String__Replace
                           (pSVar3,StringLiteral_3315,StringLiteral_15806,(MethodInfo *)0x0);
        if (pSVar3 != (System_String_o *)0x0) {
          pSVar3 = System_String__Replace
                             (pSVar3,StringLiteral_2995,StringLiteral_15806,(MethodInfo *)0x0);
          return pSVar3;
        }
      }
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar1)();
    return pSVar3;
  }
  return **(System_String_o ***)(_DAT_183458110 + 0xb8);
}

/* ==================== I2.Loc.LocalizationReader :: public static string DecodeString(string str) { } | RVA 0x6B4CA0 | VA 0x1806B4CA0 | Ghidra 函数: I2.Loc.LocalizationReader$$DecodeString ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_LocalizationReader__DecodeString(System_String_o *str,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  
  if (DAT_183443242 == '\0') {
    FUN_1802b54c0(&StringLiteral_3322);
    FUN_1802b54c0(&StringLiteral_15806);
    DAT_183443242 = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty(str,(MethodInfo *)0x0);
  if (!bVar2) {
    if (str != (System_String_o *)0x0) {
      pSVar3 = System_String__Replace(str,StringLiteral_15806,StringLiteral_3322,(MethodInfo *)0x0);
      return pSVar3;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar1)();
    return pSVar3;
  }
  return **(System_String_o ***)(_DAT_183458110 + 0xb8);
}

/* ==================== I2.Loc.LocalizationReader :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
