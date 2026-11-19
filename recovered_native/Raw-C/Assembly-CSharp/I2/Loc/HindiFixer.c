/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.HindiFixer :: internal static string Fix(string text) { } | RVA 0x6D42D0 | VA 0x1806D42D0 | Ghidra 函数: I2.Loc.HindiFixer$$Fix ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_HindiFixer__Fix(System_String_o *text,MethodInfo *method)

{
  uint16_t c;
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  System_Char_array *pSVar4;
  System_Func_char__bool__o *predicate;
  System_Collections_Generic_IEnumerable_TSource__o *source;
  System_String_o *pSVar5;
  uint16_t *puVar6;
  uint uVar7;
  
  if (DAT_183443326 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_ToArray<char>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Where<char>__);
    FUN_1802b54c0(&System_Func<char,_bool>_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_HindiFixer_<>c_<Fix>b__0_0__);
    FUN_1802b54c0(&I2_Loc_HindiFixer_<>c_TypeInfo);
    DAT_183443326 = '\x01';
  }
  if (text != (System_String_o *)0x0) {
    pSVar4 = System_String__ToCharArray(text,(MethodInfo *)0x0);
    bVar2 = false;
    uVar7 = 0;
    if (pSVar4 != (System_Char_array *)0x0) {
      puVar6 = pSVar4->m_Items;
      do {
        if (*(int *)&pSVar4->max_length <= (int)uVar7) {
          if (bVar2) {
            if (*(int *)&(I2_Loc_HindiFixer_<>c_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            predicate = I2_Loc_HindiFixer_<>c_TypeInfo->static_fields->__9__0_0;
            if (predicate == (System_Func_char__bool__o *)0x0) {
              if (*(int *)&(I2_Loc_HindiFixer_<>c_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              predicate = (System_Func_char__bool__o *)
                          thunk_FUN_1802f0450(System_Func<char,_bool>_TypeInfo);
              System_Predicate<char>___ctor__ICF2();
              I2_Loc_HindiFixer_<>c_TypeInfo->static_fields->__9__0_0 = predicate;
              thunk_FUN_180331db0(&I2_Loc_HindiFixer_<>c_TypeInfo->static_fields->__9__0_0,predicate
                                 );
            }
            source = System_Linq_Enumerable__Where<object>
                               ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar4,
                                (System_Func_TSource__bool__o *)predicate,
                                (MethodInfo_8F6240 *)Method_System_Linq_Enumerable_Where<char>__);
            pSVar4 = System_Linq_Enumerable__ToArray<char>
                               (source,(MethodInfo_8F3EB0 *)
                                       Method_System_Linq_Enumerable_ToArray<char>__);
            pSVar5 = System_String__CreateString((System_String_o *)0x0,pSVar4,(MethodInfo *)0x0);
            System_String__Equals__ICF2(pSVar5,text,(MethodInfo *)0x0);
            text = pSVar5;
          }
          return text;
        }
        if (*(uint *)&pSVar4->max_length <= uVar7) goto LAB_1806d47db;
        if (*puVar6 == 0x93f) {
          if (*(uint *)&pSVar4->max_length <= uVar7 - 1) goto LAB_1806d47db;
          c = puVar6[-1];
          if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
            il2cpp_runtime_class_init();
          }
          bVar3 = System_Char__IsWhiteSpace(c,(MethodInfo *)0x0);
          if (!bVar3) {
            if (*(uint *)&pSVar4->max_length <= uVar7 - 1) goto LAB_1806d47db;
            if (puVar6[-1] != 0) {
              if ((*(uint *)&pSVar4->max_length <= uVar7) ||
                 (*puVar6 = puVar6[-1], *(uint *)&pSVar4->max_length <= uVar7 - 1))
              goto LAB_1806d47db;
              bVar2 = true;
              puVar6[-1] = 0x93f;
            }
          }
        }
        if (uVar7 != *(int *)&pSVar4->max_length - 1U) {
          if (*(uint *)&pSVar4->max_length <= uVar7) {
LAB_1806d47db:
            FUN_1802b5700();
            pcVar1 = (code *)swi(3);
            pSVar5 = (System_String_o *)(*pcVar1)();
            return pSVar5;
          }
          if (*puVar6 == 0x907) {
            if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
            if (puVar6[1] == 0x93c) {
              *puVar6 = 0x90c;
              if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
              puVar6[1] = 0;
              bVar2 = true;
            }
          }
          if (*(uint *)&pSVar4->max_length <= uVar7) goto LAB_1806d47db;
          if (*puVar6 == 0x943) {
            if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
            if (puVar6[1] == 0x93c) {
              *puVar6 = 0x944;
              if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
              puVar6[1] = 0;
              bVar2 = true;
            }
          }
          if (*(uint *)&pSVar4->max_length <= uVar7) goto LAB_1806d47db;
          if (*puVar6 == 0x901) {
            if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
            if (puVar6[1] == 0x93c) {
              *puVar6 = 0x950;
              if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
              puVar6[1] = 0;
              bVar2 = true;
            }
          }
          if (*(uint *)&pSVar4->max_length <= uVar7) goto LAB_1806d47db;
          if (*puVar6 == 0x90b) {
            if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
            if (puVar6[1] == 0x93c) {
              *puVar6 = 0x960;
              if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
              puVar6[1] = 0;
              bVar2 = true;
            }
          }
          if (*(uint *)&pSVar4->max_length <= uVar7) goto LAB_1806d47db;
          if (*puVar6 == 0x908) {
            if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
            if (puVar6[1] == 0x93c) {
              *puVar6 = 0x961;
              if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
              puVar6[1] = 0;
              bVar2 = true;
            }
          }
          if (*(uint *)&pSVar4->max_length <= uVar7) goto LAB_1806d47db;
          if (*puVar6 == 0x93f) {
            if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
            if (puVar6[1] == 0x93c) {
              *puVar6 = 0x962;
              if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
              puVar6[1] = 0;
              bVar2 = true;
            }
          }
          if (*(uint *)&pSVar4->max_length <= uVar7) goto LAB_1806d47db;
          if (*puVar6 == 0x940) {
            if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
            if (puVar6[1] == 0x93c) {
              *puVar6 = 0x963;
              if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
              puVar6[1] = 0;
              bVar2 = true;
            }
          }
          if (*(uint *)&pSVar4->max_length <= uVar7) goto LAB_1806d47db;
          if (*puVar6 == 0x964) {
            if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
            if (puVar6[1] == 0x93c) {
              *puVar6 = 0x93d;
              if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
              puVar6[1] = 0;
              bVar2 = true;
            }
          }
        }
        uVar7 = uVar7 + 1;
        puVar6 = puVar6 + 1;
      } while( true );
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar5 = (System_String_o *)(*pcVar1)();
  return pSVar5;
}

/* ==================== I2.Loc.HindiFixer :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== HindiFixer.<>c :: private static void .cctor() { } | RVA 0x6E84D0 | VA 0x1806E84D0 | Ghidra 函数: I2.Loc.HindiFixer.<>c$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_HindiFixer_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppObject *msg;
  uint uVar4;
  
  if (DAT_183443327 == '\0') {
    FUN_1802b54c0(&I2_Loc_HindiFixer_<>c_TypeInfo);
    DAT_183443327 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_HindiFixer_<>c_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  I2_Loc_HindiFixer_<>c_TypeInfo->static_fields->__9 = (I2_Loc_HindiFixer___c_o *)msg;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)I2_Loc_HindiFixer_<>c_TypeInfo->static_fields >> 0xc);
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

/* ==================== HindiFixer.<>c :: internal bool <Fix>b__0_0(char x) { } | RVA 0x6E83A0 | VA 0x1806E83A0 | Ghidra 函数: I2.Loc.HindiFixer.<>c$$<Fix>b__0_0__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_HindiFixer_<>c__<Fix>b__0_0__ICF2
               (I2_Loc_HindiFixer___c_o *__this,uint16_t x,MethodInfo *method)

{
  return x != 0;
}
