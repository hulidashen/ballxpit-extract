/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.StringObfucator :: public static string Encode(string NormalString) { } | RVA 0x6E6F20 | VA 0x1806E6F20 | Ghidra 函数: I2.Loc.StringObfucator$$Encode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_StringObfucator__Encode(System_String_o *NormalString,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_Text_Encoding_o *pSVar3;
  System_Byte_array *inArray;
  
  if (DAT_183443351 == '\0') {
    FUN_1802b54c0(&I2_Loc_StringObfucator_TypeInfo);
    DAT_183443351 = '\x01';
  }
  if (*(int *)&(I2_Loc_StringObfucator_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = I2_Loc_StringObfucator__XoREncode(NormalString,(MethodInfo *)0x0);
  if (DAT_183443353 == '\0') {
    FUN_1802b54c0();
    DAT_183443353 = '\x01';
  }
  pSVar3 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
  if (pSVar3 != (System_Text_Encoding_o *)0x0) {
    inArray = (System_Byte_array *)
              (*(pSVar3->klass->vtable)._18_GetBytes.methodPtr)
                        (pSVar3,pSVar2,(pSVar3->klass->vtable)._18_GetBytes.method);
    if (*(int *)&(System_Convert_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = System_Convert__ToBase64String(inArray,(MethodInfo *)0x0);
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== I2.Loc.StringObfucator :: public static string Decode(string ObfucatedString) { } | RVA 0x6E6E40 | VA 0x1806E6E40 | Ghidra 函数: I2.Loc.StringObfucator$$Decode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_StringObfucator__Decode(System_String_o *ObfucatedString,MethodInfo *method)

{
  code *pcVar1;
  System_Byte_array *pSVar2;
  System_Text_Encoding_o *pSVar3;
  System_String_o *pSVar4;
  
  if (DAT_183443352 == '\0') {
    FUN_1802b54c0(&I2_Loc_StringObfucator_TypeInfo);
    DAT_183443352 = '\x01';
  }
  if (*(int *)&(I2_Loc_StringObfucator_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183443354 == '\0') {
    FUN_1802b54c0(&System_Convert_TypeInfo);
    DAT_183443354 = '\x01';
  }
  if (*(int *)&(System_Convert_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = System_Convert__FromBase64String(ObfucatedString,(MethodInfo *)0x0);
  pSVar3 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
  if (pSVar2 != (System_Byte_array *)0x0) {
    if (pSVar3 != (System_Text_Encoding_o *)0x0) {
      pSVar4 = (System_String_o *)
               (*(pSVar3->klass->vtable)._35_GetString.methodPtr)
                         (pSVar3,pSVar2,0,(ulonglong)*(uint *)&pSVar2->max_length,
                          (pSVar3->klass->vtable)._35_GetString.method);
      pSVar4 = I2_Loc_StringObfucator__XoREncode(pSVar4,(MethodInfo *)0x0);
      return pSVar4;
    }
    FUN_1802b5710();
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}

/* ==================== I2.Loc.StringObfucator :: private static string ToBase64(string regularString) { } | RVA 0x6E7070 | VA 0x1806E7070 | Ghidra 函数: I2.Loc.StringObfucator$$ToBase64 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_StringObfucator__ToBase64(System_String_o *regularString,MethodInfo *method)

{
  code *pcVar1;
  System_Text_Encoding_o *pSVar2;
  System_Byte_array *inArray;
  System_String_o *pSVar3;
  
  if (DAT_183443353 == '\0') {
    FUN_1802b54c0();
    DAT_183443353 = '\x01';
  }
  pSVar2 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
  if (pSVar2 != (System_Text_Encoding_o *)0x0) {
    inArray = (System_Byte_array *)
              (*(pSVar2->klass->vtable)._18_GetBytes.methodPtr)
                        (pSVar2,regularString,(pSVar2->klass->vtable)._18_GetBytes.method);
    if (*(int *)&(System_Convert_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar3 = System_Convert__ToBase64String(inArray,(MethodInfo *)0x0);
    return pSVar3;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== I2.Loc.StringObfucator :: private static string FromBase64(string base64string) { } | RVA 0x6E6FE0 | VA 0x1806E6FE0 | Ghidra 函数: I2.Loc.StringObfucator$$FromBase64 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_StringObfucator__FromBase64(System_String_o *base64string,MethodInfo *method)

{
  code *pcVar1;
  System_Byte_array *pSVar2;
  System_Text_Encoding_o *pSVar3;
  System_String_o *pSVar4;
  
  if (DAT_183443354 == '\0') {
    FUN_1802b54c0(&System_Convert_TypeInfo);
    DAT_183443354 = '\x01';
  }
  if (*(int *)&(System_Convert_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = System_Convert__FromBase64String(base64string,(MethodInfo *)0x0);
  pSVar3 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
  if ((pSVar2 != (System_Byte_array *)0x0) && (pSVar3 != (System_Text_Encoding_o *)0x0)) {
    pSVar4 = (System_String_o *)
             (*(pSVar3->klass->vtable)._35_GetString.methodPtr)
                       (pSVar3,pSVar2,0,(ulonglong)*(uint *)&pSVar2->max_length,
                        (pSVar3->klass->vtable)._35_GetString.method);
    return pSVar4;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}

/* ==================== I2.Loc.StringObfucator :: private static string XoREncode(string NormalString) { } | RVA 0x6E70F0 | VA 0x1806E70F0 | Ghidra 函数: I2.Loc.StringObfucator$$XoREncode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_StringObfucator__XoREncode(System_String_o *NormalString,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Char_array *pSVar3;
  code *pcVar4;
  System_Char_array *val;
  System_String_o *pSVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  
  if (DAT_183443355 == '\0') {
    FUN_1802b54c0(&I2_Loc_StringObfucator_TypeInfo);
    DAT_183443355 = '\x01';
  }
  if (*(int *)&(I2_Loc_StringObfucator_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_StringObfucator_TypeInfo);
  }
  pSVar3 = I2_Loc_StringObfucator_TypeInfo->static_fields->StringObfuscatorPassword;
  if (NormalString != (System_String_o *)0x0) {
    val = System_String__ToCharArray(NormalString,(MethodInfo *)0x0);
    if (pSVar3 != (System_Char_array *)0x0) {
      iVar1 = *(int *)&pSVar3->max_length;
      uVar8 = 0;
      if (val != (System_Char_array *)0x0) {
        iVar2 = *(int *)&val->max_length;
        while( true ) {
          if (iVar2 <= (int)uVar8) {
            pSVar5 = System_String__CreateString((System_String_o *)0x0,val,(MethodInfo *)0x0);
            return pSVar5;
          }
          if (*(uint *)&val->max_length <= uVar8) break;
          uVar7 = (int)uVar8 % iVar1;
          if (*(uint *)&pSVar3->max_length <= uVar7) goto LAB_1806e720e;
          if (*(uint *)&val->max_length <= uVar8) goto LAB_1806e7213;
          cVar6 = '\x17';
          if ((uVar8 & 1) != 0) {
            cVar6 = -0x33;
          }
          val->m_Items[(int)uVar8] =
               (ushort)(byte)(cVar6 * (char)uVar8) ^
               pSVar3->m_Items[(int)uVar7] ^ val->m_Items[(int)uVar8];
          uVar8 = uVar8 + 1;
        }
        FUN_1802b5700();
LAB_1806e720e:
        FUN_1802b5700();
LAB_1806e7213:
        FUN_1802b5700();
      }
      FUN_1802b5710();
    }
    FUN_1802b5710();
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar5 = (System_String_o *)(*pcVar4)();
  return pSVar5;
}

/* ==================== I2.Loc.StringObfucator :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.StringObfucator :: private static void .cctor() { } | RVA 0x6E7230 | VA 0x1806E7230 | Ghidra 函数: I2.Loc.StringObfucator$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_StringObfucator___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Char_array *pSVar5;
  uint uVar6;
  
  if (DAT_183443356 == '\0') {
    FUN_1802b54c0(&I2_Loc_StringObfucator_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18727);
    DAT_183443356 = '\x01';
  }
  if (StringLiteral_18727 == (System_String_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  pSVar5 = System_String__ToCharArray(StringLiteral_18727,(MethodInfo *)0x0);
  I2_Loc_StringObfucator_TypeInfo->static_fields->StringObfuscatorPassword = pSVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)I2_Loc_StringObfucator_TypeInfo->static_fields >> 0xc);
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
