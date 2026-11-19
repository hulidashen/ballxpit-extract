/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizedString :: public static string op_Implicit(LocalizedString s) { } | RVA 0x6DEDD0 | VA 0x1806DEDD0 | Ghidra 函数: I2.Loc.LocalizedString$$op_Implicit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LocalizedString__op_Implicit(I2_Loc_LocalizedString_o *s,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = I2_Loc_LocalizedString__ToString(s,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== I2.Loc.LocalizedString :: public static LocalizedString op_Implicit(string term) { } | RVA 0x6DEDE0 | VA 0x1806DEDE0 | Ghidra 函数: I2.Loc.LocalizedString$$op_Implicit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_LocalizedString_o *
I2_Loc_LocalizedString__op_Implicit
          (I2_Loc_LocalizedString_o *__return_storage_ptr__,System_String_o *term,MethodInfo *method
          )

{
  (__return_storage_ptr__->fields).mRTL_IgnoreArabicFix = false;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x9 = 0;
  (__return_storage_ptr__->fields).mRTL_MaxLineLength = 0;
  (__return_storage_ptr__->fields).mRTL_ConvertNumbers = false;
  (__return_storage_ptr__->fields).m_DontLocalizeParameters = false;
  *(undefined6 *)&(__return_storage_ptr__->fields).field_0x12 = 0;
  (__return_storage_ptr__->fields).mTerm = term;
  thunk_FUN_180331db0();
  return __return_storage_ptr__;
}

/* ==================== I2.Loc.LocalizedString :: public void .ctor(LocalizedString str) { } | RVA 0x6DED80 | VA 0x1806DED80 | Ghidra 函数: I2.Loc.LocalizedString$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizedString___ctor
               (I2_Loc_LocalizedString_o *__this,I2_Loc_LocalizedString_o *str,MethodInfo *method)

{
  (__this->fields).mTerm = (str->fields).mTerm;
  thunk_FUN_180331db0();
  (__this->fields).mRTL_IgnoreArabicFix = (str->fields).mRTL_IgnoreArabicFix;
  (__this->fields).mRTL_MaxLineLength = (str->fields).mRTL_MaxLineLength;
  (__this->fields).mRTL_ConvertNumbers = (str->fields).mRTL_ConvertNumbers;
  (__this->fields).m_DontLocalizeParameters = (str->fields).m_DontLocalizeParameters;
  return;
}

/* ==================== I2.Loc.LocalizedString :: public override string ToString() { } | RVA 0x6DECC0 | VA 0x1806DECC0 | Ghidra 函数: I2.Loc.LocalizedString$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LocalizedString__ToString(I2_Loc_LocalizedString_o *__this,MethodInfo *method)

{
  bool bVar1;
  bool bVar2;
  int32_t maxLineLengthForRTL;
  System_String_o *Term;
  System_String_o *pSStackX_8;
  
  if (DAT_183443339 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo,(char)method);
    DAT_183443339 = '\x01';
  }
  Term = (__this->fields).mTerm;
  bVar1 = (__this->fields).mRTL_IgnoreArabicFix;
  maxLineLengthForRTL = (__this->fields).mRTL_MaxLineLength;
  bVar2 = (__this->fields).mRTL_ConvertNumbers;
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSStackX_8 = I2_Loc_LocalizationManager__GetTranslation
                         (Term,bVar1 == false,maxLineLengthForRTL,bVar2 == false,true,
                          (UnityEngine_GameObject_o *)0x0,(System_String_o *)0x0,true,
                          (MethodInfo *)0x0);
  I2_Loc_LocalizationManager__ApplyLocalizationParams
            (&pSStackX_8,(__this->fields).m_DontLocalizeParameters == false,(MethodInfo *)0x0);
  return pSStackX_8;
}
