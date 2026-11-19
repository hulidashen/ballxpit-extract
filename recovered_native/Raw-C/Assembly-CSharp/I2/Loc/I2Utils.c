/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.I2Utils :: public static string ReverseText(string source) { } | RVA 0x6D5560 | VA 0x1806D5560 | Ghidra 函数: I2.Loc.I2Utils$$ReverseText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_I2Utils__ReverseText(System_String_o *source,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  System_Char_array *pSVar4;
  uint16_t uVar5;
  int32_t iVar6;
  int iVar7;
  System_Char_array *anyOf;
  System_String_o *pSVar8;
  int startIndex;
  uint index;
  ulonglong uVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  System_Char_array *pSStack_48;
  System_String_o *pSStack_40;
  
  if (DAT_183443328 == '\0') {
    FUN_1802b54c0(&char___TypeInfo);
    DAT_183443328 = '\x01';
  }
  pSStack_48 = (System_Char_array *)0x0;
  pSStack_40 = source;
  thunk_FUN_180331db0(&pSStack_40,source);
  if (pSStack_40 != (System_String_o *)0x0) {
    iVar1 = (pSStack_40->fields)._stringLength;
    pSStack_48 = (System_Char_array *)FUN_1802b4870(char___TypeInfo,iVar1);
    thunk_FUN_180331db0(&pSStack_48,pSStack_48);
    anyOf = (System_Char_array *)FUN_1802b4870(char___TypeInfo,2);
    if (anyOf != (System_Char_array *)0x0) {
      if ((*(int *)&anyOf->max_length == 0) ||
         (anyOf->m_Items[0] = 0xd, *(uint *)&anyOf->max_length < 2)) {
LAB_1806d57a6:
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        pSVar8 = (System_String_o *)(*pcVar2)();
        return pSVar8;
      }
      uVar9 = 0;
      anyOf->m_Items[1] = 10;
      if (iVar1 < 1) {
LAB_1806d575e:
        pSVar8 = System_String__CreateString((System_String_o *)0x0,pSStack_48,(MethodInfo *)0x0);
        return pSVar8;
      }
LAB_1806d5640:
      if (pSStack_40 != (System_String_o *)0x0) {
        startIndex = (int)uVar9;
        iVar6 = System_String__IndexOfAny(pSStack_40,anyOf,startIndex,(MethodInfo *)0x0);
        iVar3 = iVar1;
        if (-1 < iVar6) {
          iVar3 = iVar6;
        }
        iVar11 = 0;
        iVar7 = (iVar3 + -1) - startIndex;
        if (-1 < iVar7) {
          lVar10 = 0;
          lVar12 = (longlong)iVar3 * 2 + 0x1e;
          do {
            pSVar4 = pSStack_48;
            if ((pSStack_40 == (System_String_o *)0x0) ||
               (uVar5 = System_String__get_Chars(pSStack_40,iVar11 + startIndex,(MethodInfo *)0x0),
               pSVar4 == (System_Char_array *)0x0)) goto LAB_1806d57a0;
            if (*(uint *)&pSVar4->max_length <= (uint)((iVar3 + -1) - iVar11)) goto LAB_1806d57a6;
            *(uint16_t *)((longlong)pSVar4->m_Items + lVar12 + -0x20) = uVar5;
            iVar11 = iVar11 + 1;
            lVar12 = lVar12 + -2;
            lVar10 = lVar10 + 1;
          } while (lVar10 <= iVar7);
        }
        uVar9 = (ulonglong)iVar3;
        if (iVar3 < iVar1) {
          lVar12 = uVar9 * 2 + 0x20;
          do {
            if (pSStack_40 == (System_String_o *)0x0) goto LAB_1806d57a0;
            index = (uint)uVar9;
            uVar5 = System_String__get_Chars(pSStack_40,index,(MethodInfo *)0x0);
            if (uVar5 != 0xd) {
              if (pSStack_40 == (System_String_o *)0x0) goto LAB_1806d57a0;
              uVar5 = System_String__get_Chars(pSStack_40,index,(MethodInfo *)0x0);
              if (uVar5 != 10) goto LAB_1806d5640;
            }
            pSVar4 = pSStack_48;
            if ((pSStack_40 == (System_String_o *)0x0) ||
               (uVar5 = System_String__get_Chars(pSStack_40,index,(MethodInfo *)0x0),
               pSVar4 == (System_Char_array *)0x0)) goto LAB_1806d57a0;
            if (*(uint *)&pSVar4->max_length <= index) goto LAB_1806d57a6;
            *(uint16_t *)((longlong)pSVar4->m_Items + lVar12 + -0x20) = uVar5;
            uVar9 = (ulonglong)(index + 1);
            lVar12 = lVar12 + 2;
            if (iVar1 <= (int)(index + 1)) break;
          } while( true );
        }
        goto LAB_1806d575e;
      }
    }
  }
LAB_1806d57a0:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar8 = (System_String_o *)(*pcVar2)();
  return pSVar8;
}

/* ==================== I2.Loc.I2Utils :: public static string GetValidTermName(string text, bool allowCategory = False) { } | RVA 0x6D4F20 | VA 0x1806D4F20 | Ghidra 函数: I2.Loc.I2Utils$$GetValidTermName ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_I2Utils__GetValidTermName(System_String_o *text,bool allowCategory,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint16_t c;
  uint16_t uVar5;
  int32_t iVar6;
  System_Text_StringBuilder_o *__this;
  System_String_o *pSVar7;
  int index;
  uint16_t uVar8;
  
  if (DAT_183443329 == '\0') {
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12397);
    DAT_183443329 = '\x01';
  }
  if (text == (System_String_o *)0x0) {
    return (System_String_o *)0x0;
  }
  __this = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(__this,(MethodInfo *)0x0);
  bVar2 = false;
  index = 0;
  bVar3 = false;
  uVar8 = 0;
LAB_1806d4fb0:
  do {
    if ((text->fields)._stringLength <= index) {
      if (__this != (System_Text_StringBuilder_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806d51a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pSVar7 = (System_String_o *)
                 (*(__this->klass->vtable)._3_ToString.methodPtr)
                           (__this,(__this->klass->vtable)._3_ToString.method);
        return pSVar7;
      }
LAB_1806d51ad:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pSVar7 = (System_String_o *)(*pcVar1)();
      return pSVar7;
    }
    c = System_String__get_Chars(text,index,(MethodInfo *)0x0);
    if ((0x3f < (ushort)(c - 0x3c)) ||
       ((0x8000000080000001U >> ((ulonglong)(c - 0x3c) & 0x3f) & 1) == 0)) {
      if (bVar2) {
LAB_1806d5024:
        if (c != 0x7d) {
          if (c == 0x5d) {
            bVar4 = uVar8 == 0x5b;
            goto LAB_1806d5033;
          }
          if ((c != 0x3e) || (uVar8 != 0x3c)) goto LAB_1806d5039;
LAB_1806d5119:
          bVar2 = false;
          index = index + 1;
          goto LAB_1806d4fb0;
        }
        bVar4 = uVar8 == 0x7b;
LAB_1806d5033:
        if (bVar4) goto LAB_1806d5119;
LAB_1806d5039:
        if (!bVar2) goto LAB_1806d5042;
      }
      else {
LAB_1806d5042:
        if (((allowCategory) && ((ushort)(c - 0x22) < 0x3b)) &&
           ((0x400000000002001U >> ((ulonglong)(c - 0x22) & 0x3f) & 1) != 0)) {
LAB_1806d50a4:
          uVar5 = c;
        }
        else {
          if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = System_Char__IsLetterOrDigit(c,(MethodInfo *)0x0);
          if (bVar4) goto LAB_1806d50a4;
          if (StringLiteral_12397 == (System_String_o *)0x0) goto LAB_1806d51ad;
          iVar6 = System_String__IndexOf(StringLiteral_12397,c,(MethodInfo *)0x0);
          uVar5 = 0x20;
          if (-1 < iVar6) goto LAB_1806d50a4;
        }
        if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = System_Char__IsWhiteSpace(c,(MethodInfo *)0x0);
        if (bVar4) {
          if (!bVar3) {
            if (__this == (System_Text_StringBuilder_o *)0x0) goto LAB_1806d51ad;
            iVar6 = System_Text_StringBuilder__get_Length__ICF2(__this,(MethodInfo *)0x0);
            if (0 < iVar6) {
              System_Text_StringBuilder__Append(__this,0x20,(MethodInfo *)0x0);
            }
            index = index + 1;
            bVar3 = true;
            goto LAB_1806d4fb0;
          }
        }
        else {
          bVar3 = false;
          if (__this == (System_Text_StringBuilder_o *)0x0) goto LAB_1806d51ad;
          System_Text_StringBuilder__Append(__this,uVar5,(MethodInfo *)0x0);
        }
      }
      index = index + 1;
      goto LAB_1806d4fb0;
    }
    if (bVar2) goto LAB_1806d5024;
    if (((c == 0x7b) && (index + 1 < (text->fields)._stringLength)) &&
       (uVar5 = System_String__get_Chars(text,index + 1,(MethodInfo *)0x0), uVar5 != 0x5b))
    goto LAB_1806d5042;
    index = index + 1;
    bVar2 = true;
    uVar8 = c;
  } while( true );
}

/* ==================== I2.Loc.I2Utils :: public static string SplitLine(string line, int maxCharacters) { } | RVA 0x6D57D0 | VA 0x1806D57D0 | Ghidra 函数: I2.Loc.I2Utils$$SplitLine ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_I2Utils__SplitLine(System_String_o *line,int32_t maxCharacters,MethodInfo *method)

{
  uint16_t uVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  System_Char_array *pSVar6;
  System_Func_char__bool__o *predicate;
  System_Collections_Generic_IEnumerable_TSource__o *source;
  System_String_o *pSVar7;
  uint uVar8;
  uint16_t *puVar9;
  uint uVar10;
  uint uVar11;
  
  if (DAT_18344332a == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_ToArray<char>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Where<char>__);
    FUN_1802b54c0(&System_Func<char,_bool>_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_I2Utils_<>c_<SplitLine>b__5_0__);
    FUN_1802b54c0(&I2_Loc_I2Utils_<>c_TypeInfo);
    DAT_18344332a = '\x01';
  }
  if (maxCharacters < 1) {
    return line;
  }
  if (line != (System_String_o *)0x0) {
    if ((line->fields)._stringLength < maxCharacters) {
      return line;
    }
    pSVar6 = System_String__ToCharArray(line,(MethodInfo *)0x0);
    uVar11 = 0;
    bVar4 = false;
    bVar3 = true;
    if (pSVar6 != (System_Char_array *)0x0) {
      puVar9 = pSVar6->m_Items;
      uVar10 = uVar11;
LAB_1806d5890:
      if (*(int *)&pSVar6->max_length <= (int)uVar11) {
        if (*(int *)&(I2_Loc_I2Utils_<>c_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        predicate = I2_Loc_I2Utils_<>c_TypeInfo->static_fields->__9__5_0;
        if (predicate == (System_Func_char__bool__o *)0x0) {
          if (*(int *)&(I2_Loc_I2Utils_<>c_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          predicate = (System_Func_char__bool__o *)
                      thunk_FUN_1802f0450(System_Func<char,_bool>_TypeInfo);
          System_Predicate<char>___ctor__ICF2();
          I2_Loc_I2Utils_<>c_TypeInfo->static_fields->__9__5_0 = predicate;
          thunk_FUN_180331db0(&I2_Loc_I2Utils_<>c_TypeInfo->static_fields->__9__5_0,predicate);
        }
        source = System_Linq_Enumerable__Where<object>
                           ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar6,
                            (System_Func_TSource__bool__o *)predicate,
                            (MethodInfo_8F6240 *)Method_System_Linq_Enumerable_Where<char>__);
        pSVar6 = System_Linq_Enumerable__ToArray<char>
                           (source,(MethodInfo_8F3EB0 *)
                                   Method_System_Linq_Enumerable_ToArray<char>__);
        pSVar7 = System_String__CreateString((System_String_o *)0x0,pSVar6,(MethodInfo *)0x0);
        return pSVar7;
      }
      if (bVar3) {
        uVar8 = uVar10 + 1;
        if (uVar11 < *(uint *)&pSVar6->max_length) {
          uVar10 = 0;
          if (*puVar9 != 10) {
            uVar10 = uVar8;
          }
          if (maxCharacters <= (int)uVar10) {
            uVar1 = *puVar9;
            if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
              il2cpp_runtime_class_init();
            }
            bVar5 = System_Char__IsWhiteSpace(uVar1,(MethodInfo *)0x0);
            if (bVar5) {
              if (*(uint *)&pSVar6->max_length <= uVar11) goto LAB_1806d5a86;
              bVar3 = false;
              *puVar9 = 10;
              bVar4 = false;
            }
          }
          uVar11 = uVar11 + 1;
          puVar9 = puVar9 + 1;
          goto LAB_1806d5890;
        }
      }
      else {
        if (*(uint *)&pSVar6->max_length <= uVar11) goto LAB_1806d5a86;
        uVar1 = *puVar9;
        if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = System_Char__IsWhiteSpace(uVar1,(MethodInfo *)0x0);
        if (!bVar5) {
          uVar10 = 0;
          uVar11 = uVar11 + 1;
          puVar9 = puVar9 + 1;
          bVar3 = true;
          goto LAB_1806d5890;
        }
        if (uVar11 < *(uint *)&pSVar6->max_length) {
          if (*puVar9 == 10) {
            if (!bVar4) {
              *puVar9 = 0;
            }
            uVar11 = uVar11 + 1;
            bVar4 = true;
            puVar9 = puVar9 + 1;
          }
          else {
            if (*(uint *)&pSVar6->max_length <= uVar11) goto LAB_1806d5a86;
            uVar11 = uVar11 + 1;
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
          goto LAB_1806d5890;
        }
      }
LAB_1806d5a86:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pSVar7 = (System_String_o *)(*pcVar2)();
      return pSVar7;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar2)();
  return pSVar7;
}

/* ==================== I2.Loc.I2Utils :: public static bool FindNextTag(string line, int iStart, out int tagStart, out int tagEnd) { } | RVA 0x6D47F0 | VA 0x1806D47F0 | Ghidra 函数: I2.Loc.I2Utils$$FindNextTag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_I2Utils__FindNextTag
               (System_String_o *line,int32_t iStart,int32_t *tagStart,int32_t *tagEnd,
               MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  uint16_t uVar5;
  int iVar6;
  
  *tagStart = -1;
  *tagEnd = -1;
  if (line == (System_String_o *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return (bool)uVar4;
  }
  iVar1 = (line->fields)._stringLength;
  *tagStart = iStart;
  if (iStart < iVar1) {
    while (((uVar5 = System_String__get_Chars(line,*tagStart,(MethodInfo *)0x0), uVar5 != 0x5b &&
            (uVar5 = System_String__get_Chars(line,*tagStart,(MethodInfo *)0x0), uVar5 != 0x28)) &&
           (uVar5 = System_String__get_Chars(line,*tagStart,(MethodInfo *)0x0), uVar5 != 0x7b))) {
      uVar5 = System_String__get_Chars(line,*tagStart,(MethodInfo *)0x0);
      if ((uVar5 == 0x3c) || (*tagStart = *tagStart + 1, iVar1 <= *tagStart)) break;
    }
  }
  if (*tagStart == iVar1) {
    return false;
  }
  bVar3 = false;
  iVar6 = *tagStart + 1;
  *tagEnd = iVar6;
  while( true ) {
    if (iVar1 <= iVar6) {
      return false;
    }
    uVar5 = System_String__get_Chars(line,*tagEnd,(MethodInfo *)0x0);
    if ((((ushort)(uVar5 - 0x29) < 0x35) &&
        ((0x10000000200001U >> ((ulonglong)(uVar5 - 0x29) & 0x3f) & 1) != 0)) || (uVar5 == 0x7d))
    break;
    if (0xff < uVar5) {
      bVar3 = true;
    }
    *tagEnd = *tagEnd + 1;
    iVar6 = *tagEnd;
  }
  if (!bVar3) {
    return true;
  }
  bVar3 = I2_Loc_I2Utils__FindNextTag(line,*tagEnd + 1,tagStart,tagEnd,(MethodInfo *)0x0);
  return bVar3;
}

/* ==================== I2.Loc.I2Utils :: public static string RemoveTags(string text) { } | RVA 0x6D54F0 | VA 0x1806D54F0 | Ghidra 函数: I2.Loc.I2Utils$$RemoveTags ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_I2Utils__RemoveTags(System_String_o *text,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_18344332b == '\0') {
    FUN_1802b54c0(&System_Text_RegularExpressions_Regex_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_12807);
    DAT_18344332b = '\x01';
  }
  if (*(int *)&(System_Text_RegularExpressions_Regex_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = System_Text_RegularExpressions_Regex__Replace
                     (text,StringLiteral_12807,StringLiteral_2694,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== I2.Loc.I2Utils :: public static bool RemoveResourcesPath(ref string sPath) { } | RVA 0x6D5210 | VA 0x1806D5210 | Ghidra 函数: I2.Loc.I2Utils$$RemoveResourcesPath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_I2Utils__RemoveResourcesPath(System_String_o **sPath,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  int iVar5;
  int32_t iVar6;
  int32_t iVar7;
  int32_t iVar8;
  longlong lVar9;
  int *piVar10;
  System_String_o *pSVar11;
  uint uVar12;
  longlong lVar13;
  bool bVar14;
  
  if (DAT_18344332c == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&System_IO_Path_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12761);
    FUN_1802b54c0(&StringLiteral_12625);
    FUN_1802b54c0(&StringLiteral_12632);
    FUN_1802b54c0(&StringLiteral_12754);
    DAT_18344332c = '\x01';
  }
  if (*sPath == (System_String_o *)0x0) goto LAB_1806d54e3;
  iVar5 = System_String__IndexOf(*sPath,StringLiteral_12632,4,(MethodInfo *)0x0);
  if (*sPath == (System_String_o *)0x0) goto LAB_1806d54e3;
  iVar6 = System_String__IndexOf(*sPath,StringLiteral_12625,4,(MethodInfo *)0x0);
  if (*sPath == (System_String_o *)0x0) goto LAB_1806d54e3;
  iVar7 = System_String__IndexOf(*sPath,StringLiteral_12761,4,(MethodInfo *)0x0);
  if (*sPath == (System_String_o *)0x0) goto LAB_1806d54e3;
  iVar8 = System_String__IndexOf(*sPath,StringLiteral_12754,4,(MethodInfo *)0x0);
  lVar9 = FUN_1802b4870(int___TypeInfo,4);
  if (lVar9 == 0) goto LAB_1806d54e3;
  if ((((*(int *)(lVar9 + 0x18) == 0) ||
       (*(int *)(lVar9 + 0x20) = iVar5, *(uint *)(lVar9 + 0x18) < 2)) ||
      (*(int32_t *)(lVar9 + 0x24) = iVar6, *(uint *)(lVar9 + 0x18) < 3)) ||
     (*(int32_t *)(lVar9 + 0x28) = iVar7, *(uint *)(lVar9 + 0x18) < 4)) {
LAB_1806d54e9:
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return (bool)uVar4;
  }
  *(int32_t *)(lVar9 + 0x2c) = iVar8;
  iVar1 = *(int *)(lVar9 + 0x18);
  if (iVar1 == 0) {
    pSVar11 = *sPath;
    iVar5 = 0;
LAB_1806d5439:
    if (pSVar11 == (System_String_o *)0x0) goto LAB_1806d54e3;
    pSVar11 = System_String__Substring(pSVar11,iVar5 + 0xb,(MethodInfo *)0x0);
    *sPath = pSVar11;
    thunk_FUN_180331db0(sPath);
    bVar14 = true;
  }
  else {
    if (*(int *)(lVar9 + 0x18) == 0) goto LAB_1806d54e9;
    uVar12 = 1;
    if (1 < iVar1) {
      lVar13 = 1;
      piVar10 = (int *)(lVar9 + 0x24);
      do {
        if (*(uint *)(lVar9 + 0x18) <= uVar12) goto LAB_1806d54e9;
        if (iVar5 < *piVar10) {
          iVar5 = *piVar10;
        }
        uVar12 = uVar12 + 1;
        lVar13 = lVar13 + 1;
        piVar10 = piVar10 + 1;
      } while (lVar13 < iVar1);
    }
    pSVar11 = *sPath;
    bVar14 = false;
    if (-1 < iVar5) goto LAB_1806d5439;
    if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_TypeInfo);
    }
    if (pSVar11 == (System_String_o *)0x0) goto LAB_1806d54e3;
    iVar6 = System_String__LastIndexOfAny
                      (pSVar11,I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators
                       ,(MethodInfo *)0x0);
    if (0 < iVar6) {
      if (*sPath == (System_String_o *)0x0) goto LAB_1806d54e3;
      pSVar11 = System_String__Substring(*sPath,iVar6 + 1,(MethodInfo *)0x0);
      *sPath = pSVar11;
      thunk_FUN_180331db0(sPath);
    }
  }
  pSVar11 = *sPath;
  if (*(int *)&(System_IO_Path_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar11 = System_IO_Path__GetExtension(pSVar11,(MethodInfo *)0x0);
  bVar3 = System_String__IsNullOrEmpty(pSVar11,(MethodInfo *)0x0);
  if (!bVar3) {
    if ((*sPath == (System_String_o *)0x0) || (pSVar11 == (System_String_o *)0x0)) {
LAB_1806d54e3:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return (bool)uVar4;
    }
    pSVar11 = System_String__Substring
                        (*sPath,0,((*sPath)->fields)._stringLength - (pSVar11->fields)._stringLength
                         ,(MethodInfo *)0x0);
    *sPath = pSVar11;
    thunk_FUN_180331db0(sPath,pSVar11);
  }
  return bVar14;
}

/* ==================== I2.Loc.I2Utils :: public static bool IsPlaying() { } | RVA 0x6D51C0 | VA 0x1806D51C0 | Ghidra 函数: I2.Loc.I2Utils$$IsPlaying ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_I2Utils__IsPlaying(MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_18344332d == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    DAT_18344332d = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Application__get_isPlaying((MethodInfo *)0x0);
  return bVar1;
}

/* ==================== I2.Loc.I2Utils :: public static string GetPath(Transform tr) { } | RVA 0x6D4E60 | VA 0x1806D4E60 | Ghidra 函数: I2.Loc.I2Utils$$GetPath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_I2Utils__GetPath(UnityEngine_Transform_o *tr,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *tr_00;
  System_String_o *pSVar3;
  System_String_o *str2;
  
  if (DAT_18344332e == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12691);
    DAT_18344332e = '\x01';
  }
  if (tr == (UnityEngine_Transform_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar1)();
    return pSVar3;
  }
  tr_00 = UnityEngine_Transform__GetParent__ICF3(tr,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)tr,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    pSVar3 = I2_Loc_I2Utils__GetPath(tr_00,(MethodInfo *)0x0);
    str2 = UnityEngine_Object__get_name((UnityEngine_Object_o *)tr,(MethodInfo *)0x0);
    pSVar3 = System_String__Concat(pSVar3,StringLiteral_12691,str2,(MethodInfo *)0x0);
    return pSVar3;
  }
  pSVar3 = UnityEngine_Object__get_name((UnityEngine_Object_o *)tr,(MethodInfo *)0x0);
  return pSVar3;
}

/* ==================== I2.Loc.I2Utils :: public static Transform FindObject(string objectPath) { } | RVA 0x6D4960 | VA 0x1806D4960 | Ghidra 函数: I2.Loc.I2Utils$$FindObject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o * I2_Loc_I2Utils__FindObject(System_String_o *objectPath,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_array *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  System_String_o *pSVar5;
  uint uVar6;
  UnityEngine_GameObject_o **ppUVar7;
  UnityEngine_SceneManagement_Scene_o aUStackX_8 [2];
  
  if (DAT_18344332f == '\0') {
    FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
    DAT_18344332f = '\x01';
  }
  if (*(int *)&(UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aUStackX_8[0] = UnityEngine_SceneManagement_SceneManager__GetActiveScene((MethodInfo *)0x0);
  if (DAT_183443330 == '\0') {
    FUN_1802b54c0(&StringLiteral_12691);
    DAT_183443330 = '\x01';
  }
  pUVar3 = UnityEngine_SceneManagement_Scene__GetRootGameObjects
                     ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)&aUStackX_8[0].fields,
                      (MethodInfo *)0x0);
  uVar6 = 0;
  if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
    ppUVar7 = pUVar3->m_Items;
    while( true ) {
      if (*(int *)&pUVar3->max_length <= (int)uVar6) {
        return (UnityEngine_Transform_o *)0x0;
      }
      if (*(uint *)&pUVar3->max_length <= uVar6) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        pUVar4 = (UnityEngine_Transform_o *)(*pcVar1)();
        return pUVar4;
      }
      if ((*ppUVar7 == (UnityEngine_GameObject_o *)0x0) ||
         (pUVar4 = UnityEngine_GameObject__get_transform(*ppUVar7,(MethodInfo *)0x0),
         pUVar4 == (UnityEngine_Transform_o *)0x0)) goto LAB_1806d4acd;
      pSVar5 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar4,(MethodInfo *)0x0);
      bVar2 = System_String__Equals__ICF2(pSVar5,objectPath,(MethodInfo *)0x0);
      if (bVar2) {
        return pUVar4;
      }
      pSVar5 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar4,(MethodInfo *)0x0);
      pSVar5 = System_String__Concat(pSVar5,StringLiteral_12691,(MethodInfo *)0x0);
      if (objectPath == (System_String_o *)0x0) goto LAB_1806d4acd;
      bVar2 = System_String__StartsWith(objectPath,pSVar5,4,(MethodInfo *)0x0);
      if (bVar2) break;
      uVar6 = uVar6 + 1;
      ppUVar7 = ppUVar7 + 1;
    }
    pSVar5 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar4,(MethodInfo *)0x0);
    if (pSVar5 != (System_String_o *)0x0) {
      pSVar5 = System_String__Substring
                         (objectPath,(pSVar5->fields)._stringLength + 1,(MethodInfo *)0x0);
      pUVar4 = I2_Loc_I2Utils__FindObject(pUVar4,pSVar5,(MethodInfo *)0x0);
      return pUVar4;
    }
  }
LAB_1806d4acd:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar4 = (UnityEngine_Transform_o *)(*pcVar1)();
  return pUVar4;
}

/* ==================== I2.Loc.I2Utils :: public static Transform FindObject(Scene scene, string objectPath) { } | RVA 0x6D4AE0 | VA 0x1806D4AE0 | Ghidra 函数: I2.Loc.I2Utils$$FindObject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
I2_Loc_I2Utils__FindObject
          (UnityEngine_SceneManagement_Scene_o scene,System_String_o *objectPath,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_array *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  System_String_o *pSVar5;
  uint uVar6;
  UnityEngine_GameObject_o **ppUVar7;
  UnityEngine_SceneManagement_Scene_o aUStackX_8 [2];
  
  aUStackX_8[0].fields.m_Handle = scene.fields.m_Handle;
  if (DAT_183443330 == '\0') {
    FUN_1802b54c0(&StringLiteral_12691);
    DAT_183443330 = '\x01';
  }
  pUVar3 = UnityEngine_SceneManagement_Scene__GetRootGameObjects
                     ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)&aUStackX_8[0].fields,
                      (MethodInfo *)0x0);
  uVar6 = 0;
  if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
    ppUVar7 = pUVar3->m_Items;
    while( true ) {
      if (*(int *)&pUVar3->max_length <= (int)uVar6) {
        return (UnityEngine_Transform_o *)0x0;
      }
      if (*(uint *)&pUVar3->max_length <= uVar6) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        pUVar4 = (UnityEngine_Transform_o *)(*pcVar1)();
        return pUVar4;
      }
      if ((*ppUVar7 == (UnityEngine_GameObject_o *)0x0) ||
         (pUVar4 = UnityEngine_GameObject__get_transform(*ppUVar7,(MethodInfo *)0x0),
         pUVar4 == (UnityEngine_Transform_o *)0x0)) goto LAB_1806d4c15;
      pSVar5 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar4,(MethodInfo *)0x0);
      bVar2 = System_String__Equals__ICF2(pSVar5,objectPath,(MethodInfo *)0x0);
      if (bVar2) {
        return pUVar4;
      }
      pSVar5 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar4,(MethodInfo *)0x0);
      pSVar5 = System_String__Concat(pSVar5,StringLiteral_12691,(MethodInfo *)0x0);
      if (objectPath == (System_String_o *)0x0) goto LAB_1806d4c15;
      bVar2 = System_String__StartsWith(objectPath,pSVar5,4,(MethodInfo *)0x0);
      if (bVar2) break;
      uVar6 = uVar6 + 1;
      ppUVar7 = ppUVar7 + 1;
    }
    pSVar5 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar4,(MethodInfo *)0x0);
    if (pSVar5 != (System_String_o *)0x0) {
      pSVar5 = System_String__Substring
                         (objectPath,(pSVar5->fields)._stringLength + 1,(MethodInfo *)0x0);
      pUVar4 = I2_Loc_I2Utils__FindObject(pUVar4,pSVar5,(MethodInfo *)0x0);
      return pUVar4;
    }
  }
LAB_1806d4c15:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar4 = (UnityEngine_Transform_o *)(*pcVar1)();
  return pUVar4;
}

/* ==================== I2.Loc.I2Utils :: public static Transform FindObject(Transform root, string objectPath) { } | RVA 0x6D4C30 | VA 0x1806D4C30 | Ghidra 函数: I2.Loc.I2Utils$$FindObject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
I2_Loc_I2Utils__FindObject
          (UnityEngine_Transform_o *root,System_String_o *objectPath,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Transform_o *pUVar4;
  System_String_o *pSVar5;
  int index;
  
  if (DAT_183443331 == '\0') {
    FUN_1802b54c0(&StringLiteral_12691);
    DAT_183443331 = '\x01';
  }
  index = 0;
  if (root != (UnityEngine_Transform_o *)0x0) {
    while( true ) {
      iVar3 = UnityEngine_Transform__get_childCount(root,(MethodInfo *)0x0);
      if (iVar3 <= index) {
        return (UnityEngine_Transform_o *)0x0;
      }
      pUVar4 = UnityEngine_Transform__GetChild(root,index,(MethodInfo *)0x0);
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_1806d4d4b;
      pSVar5 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar4,(MethodInfo *)0x0);
      bVar2 = System_String__Equals__ICF2(pSVar5,objectPath,(MethodInfo *)0x0);
      if (bVar2) {
        return pUVar4;
      }
      pSVar5 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar4,(MethodInfo *)0x0);
      pSVar5 = System_String__Concat(pSVar5,StringLiteral_12691,(MethodInfo *)0x0);
      if (objectPath == (System_String_o *)0x0) goto LAB_1806d4d4b;
      bVar2 = System_String__StartsWith(objectPath,pSVar5,4,(MethodInfo *)0x0);
      if (bVar2) break;
      index = index + 1;
    }
    pSVar5 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar4,(MethodInfo *)0x0);
    if (pSVar5 != (System_String_o *)0x0) {
      pSVar5 = System_String__Substring
                         (objectPath,(pSVar5->fields)._stringLength + 1,(MethodInfo *)0x0);
      pUVar4 = I2_Loc_I2Utils__FindObject(pUVar4,pSVar5,(MethodInfo *)0x0);
      return pUVar4;
    }
  }
LAB_1806d4d4b:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar4 = (UnityEngine_Transform_o *)(*pcVar1)();
  return pUVar4;
}

/* ==================== I2.Loc.I2Utils :: public static H FindInParents<H>(Transform tr) { }  [泛型实例 I2Utils.FindInParents<object>] | RVA 0x9078A0 | VA 0x1809078A0 | Ghidra 函数: I2.Loc.I2Utils$$FindInParents<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
I2_Loc_I2Utils__FindInParents<object>(UnityEngine_Transform_o *tr,MethodInfo_9078A0 *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *exists;
  Il2CppObject *pIVar3;
  
  if ((method->rgctx_data == (MethodInfo_9078A0_RGCTXs *)0x0) &&
     (FUN_1802b54c0(&UnityEngine_Object_TypeInfo),
     method->rgctx_data == (MethodInfo_9078A0_RGCTXs *)0x0)) {
    FUN_1802b2cd0(method);
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)tr,(MethodInfo *)0x0);
  if (bVar2) {
    if (tr != (UnityEngine_Transform_o *)0x0) {
      exists = (UnityEngine_Object_o *)
               UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)tr,
                          (MethodInfo_8B6A30 *)
                          method->rgctx_data->_1_UnityEngine_Component_GetComponent_H_);
      while( true ) {
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
        if (bVar2) {
          return (Il2CppObject *)exists;
        }
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)tr,(MethodInfo *)0x0);
        if (!bVar2) {
          return (Il2CppObject *)exists;
        }
        if (tr == (UnityEngine_Transform_o *)0x0) break;
        exists = (UnityEngine_Object_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)tr,
                            (MethodInfo_8B6A30 *)
                            method->rgctx_data->_1_UnityEngine_Component_GetComponent_H_);
        tr = UnityEngine_Transform__GetParent__ICF3(tr,(MethodInfo *)0x0);
      }
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pIVar3 = (Il2CppObject *)(*pcVar1)();
    return pIVar3;
  }
  return (Il2CppObject *)0x0;
}

/* ==================== I2.Loc.I2Utils :: public static string GetCaptureMatch(Match match) { } | RVA 0x6D4D60 | VA 0x1806D4D60 | Ghidra 函数: I2.Loc.I2Utils$$GetCaptureMatch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_I2Utils__GetCaptureMatch(System_Text_RegularExpressions_Match_o *match,MethodInfo *method)

{
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar1;
  bool bVar2;
  int groupnum;
  System_Text_RegularExpressions_GroupCollection_o *pSVar3;
  System_Text_RegularExpressions_Group_o *pSVar4;
  System_String_o *pSVar5;
  
  if ((match != (System_Text_RegularExpressions_Match_o *)0x0) &&
     (pSVar3 = (System_Text_RegularExpressions_GroupCollection_o *)
               (*(match->klass->vtable)._5_get_Groups.methodPtr)(),
     pSVar3 != (System_Text_RegularExpressions_GroupCollection_o *)0x0)) {
    groupnum = System_Text_RegularExpressions_GroupCollection__get_Count(pSVar3,(MethodInfo *)0x0);
    do {
      groupnum = groupnum + -1;
      if (groupnum < 0) {
                    /* WARNING: Could not recover jumptable at 0x0001806d4e09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pSVar5 = (System_String_o *)
                 (*(match->klass->vtable)._3_ToString.methodPtr)
                           (match,(match->klass->vtable)._3_ToString.method);
        return pSVar5;
      }
      pSVar3 = (System_Text_RegularExpressions_GroupCollection_o *)
               (*(match->klass->vtable)._5_get_Groups.methodPtr)
                         (match,(match->klass->vtable)._5_get_Groups.method);
      if ((pSVar3 == (System_Text_RegularExpressions_GroupCollection_o *)0x0) ||
         (pSVar4 = System_Text_RegularExpressions_GroupCollection__get_Item__ICF3
                             (pSVar3,groupnum,(MethodInfo *)0x0),
         pSVar4 == (System_Text_RegularExpressions_Group_o *)0x0)) goto LAB_1806d4e5a;
      bVar2 = System_Text_RegularExpressions_Group__get_Success(pSVar4,(MethodInfo *)0x0);
    } while (!bVar2);
    pSVar3 = (System_Text_RegularExpressions_GroupCollection_o *)
             (*(match->klass->vtable)._5_get_Groups.methodPtr)
                       (match,(match->klass->vtable)._5_get_Groups.method);
    if ((pSVar3 != (System_Text_RegularExpressions_GroupCollection_o *)0x0) &&
       (pSVar4 = System_Text_RegularExpressions_GroupCollection__get_Item__ICF3
                           (pSVar3,groupnum,(MethodInfo *)0x0),
       pSVar4 != (System_Text_RegularExpressions_Group_o *)0x0)) {
      UNRECOVERED_JUMPTABLE = (pSVar4->klass->vtable)._3_ToString.methodPtr;
                    /* WARNING: Could not recover jumptable at 0x0001806d4e57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pSVar5 = (System_String_o *)
               (*UNRECOVERED_JUMPTABLE)
                         (pSVar4,(pSVar4->klass->vtable)._3_ToString.method,UNRECOVERED_JUMPTABLE);
      return pSVar5;
    }
  }
LAB_1806d4e5a:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar5 = (System_String_o *)(*pcVar1)();
  return pSVar5;
}

/* ==================== I2.Loc.I2Utils :: public static void SendWebRequest(UnityWebRequest www) { } | RVA 0x6D57B0 | VA 0x1806D57B0 | Ghidra 函数: I2.Loc.I2Utils$$SendWebRequest ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_I2Utils__SendWebRequest
               (UnityEngine_Networking_UnityWebRequest_o *www,MethodInfo *method)

{
  code *pcVar1;
  
  if (www != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
    UnityEngine_Networking_UnityWebRequest__SendWebRequest(www,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.I2Utils :: internal static void <ReverseText>g__Reverse|3_0(int start, int end, ref I2Utils.<>c__DisplayClass3_0 ) { } | RVA 0x6D5AA0 | VA 0x1806D5AA0 | Ghidra 函数: I2.Loc.I2Utils$$<ReverseText>g__Reverse|3_0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_I2Utils__<ReverseText>g__Reverse_3_0
               (int32_t start,int32_t end,I2_Loc_I2Utils___c__DisplayClass3_0_o *param_3,
               MethodInfo *method)

{
  System_String_o *__this;
  System_Char_array *pSVar1;
  code *pcVar2;
  uint16_t uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  
  iVar4 = 0;
  if (-1 < end - start) {
    lVar5 = 0;
    lVar6 = (longlong)end * 2 + 0x20;
    do {
      __this = (param_3->fields).source;
      pSVar1 = (param_3->fields).output;
      if ((__this == (System_String_o *)0x0) ||
         (uVar3 = System_String__get_Chars(__this,iVar4 + start,(MethodInfo *)0x0),
         pSVar1 == (System_Char_array *)0x0)) {
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (*(uint *)&pSVar1->max_length <= (uint)(end - iVar4)) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      *(uint16_t *)((longlong)pSVar1->m_Items + lVar6 + -0x20) = uVar3;
      iVar4 = iVar4 + 1;
      lVar6 = lVar6 + -2;
      lVar5 = lVar5 + 1;
    } while (lVar5 <= end - start);
  }
  return;
}

/* ==================== I2Utils.<>c :: private static void .cctor() { } | RVA 0x6E8460 | VA 0x1806E8460 | Ghidra 函数: I2.Loc.I2Utils.<>c$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_I2Utils_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppObject *msg;
  uint uVar4;
  
  if (DAT_183443332 == '\0') {
    FUN_1802b54c0(&I2_Loc_I2Utils_<>c_TypeInfo);
    DAT_183443332 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2Utils_<>c_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  I2_Loc_I2Utils_<>c_TypeInfo->static_fields->__9 = (I2_Loc_I2Utils___c_o *)msg;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)I2_Loc_I2Utils_<>c_TypeInfo->static_fields >> 0xc);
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

/* ==================== I2Utils.<>c :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== I2Utils.<>c :: internal bool <SplitLine>b__5_0(char c) { } | RVA 0x6E83A0 | VA 0x1806E83A0 | Ghidra 函数: I2.Loc.HindiFixer.<>c$$<Fix>b__0_0__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_HindiFixer_<>c__<Fix>b__0_0__ICF2
               (I2_Loc_HindiFixer___c_o *__this,uint16_t x,MethodInfo *method)

{
  return x != 0;
}
