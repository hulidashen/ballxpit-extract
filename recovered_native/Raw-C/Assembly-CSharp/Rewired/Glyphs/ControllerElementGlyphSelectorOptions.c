/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.ControllerElementGlyphSelectorOptions :: public bool get_useLastActiveController() { } | RVA 0x5BB620 | VA 0x1805BB620 | Ghidra 函数: Mono.Security.ASN1$$get_Tag__ICF108 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t Mono_Security_ASN1__get_Tag__ICF108(Mono_Security_ASN1_1_o *__this,MethodInfo *method)

{
  return (__this->fields).m_nTag;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphSelectorOptions :: public void set_useLastActiveController(bool value) { } | RVA 0x5BB630 | VA 0x1805BB630 | Ghidra 函数: XGamingRuntime.XColor$$set_A__ICF65 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XGamingRuntime_XColor__set_A__ICF65
               (XGamingRuntime_XColor_o *__this,uint8_t value,MethodInfo *method)

{
  (__this->fields)._A_k__BackingField = value;
  return;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphSelectorOptions :: public ControllerType[] get_controllerTypeOrder() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphSelectorOptions :: public void set_controllerTypeOrder(ControllerType[] value) { } | RVA 0x5DAAA0 | VA 0x1805DAAA0 | Ghidra 函数: TMPro.TMP_Asset$$set_version__ICF231 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_Asset__set_version__ICF231
               (TMPro_TMP_Asset_o *__this,System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_Version = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_Version >> 0xc);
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

/* ==================== Rewired.Glyphs.ControllerElementGlyphSelectorOptions :: public virtual bool TryGetControllerTypeOrder(int index, out ControllerType controllerType) { } | RVA 0x5DC6A0 | VA 0x1805DC6A0 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphSelectorOptions$$TryGetControllerTypeOrder ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_ControllerElementGlyphSelectorOptions__TryGetControllerTypeOrder
               (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *__this,int32_t index,
               int32_t *controllerType,MethodInfo *method)

{
  Rewired_ControllerType_array *pRVar1;
  code *pcVar2;
  undefined uVar3;
  
  pRVar1 = (__this->fields)._controllerTypeOrder;
  if (pRVar1 == (Rewired_ControllerType_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if ((uint)index < *(uint *)&pRVar1->max_length) {
    *controllerType = pRVar1->m_Items[index];
    return true;
  }
  *controllerType = 0;
  return false;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphSelectorOptions :: public static ControllerElementGlyphSelectorOptions get_defaultOptions() { } | RVA 0x5DC770 | VA 0x1805DC770 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphSelectorOptions$$get_defaultOptions ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *
Rewired_Glyphs_ControllerElementGlyphSelectorOptions__get_defaultOptions(MethodInfo *method)

{
  Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *msg;
  Rewired_ControllerType_array *array;
  
  if (DAT_183442cae == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo);
    DAT_183442cae = '\x01';
  }
  if (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo->static_fields->s_defaultOptions
      != (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *)0x0) {
    return Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo->static_fields->
           s_defaultOptions;
  }
  msg = (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *)thunk_FUN_1802f0450();
  if (DAT_183442cb0 == '\0') {
    FUN_1802b54c0(&Rewired_ControllerType___TypeInfo);
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_6C597E971911D11E593BBAB93B01302B01C7572E99E5346C35D23C638F508F25
                 );
    DAT_183442cb0 = '\x01';
  }
  (msg->fields)._useLastActiveController = true;
  array = (Rewired_ControllerType_array *)FUN_1802b4870(Rewired_ControllerType___TypeInfo,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)array,
             _Field_<PrivateImplementationDetails>_6C597E971911D11E593BBAB93B01302B01C7572E99E5346C35D23C638F508F25
             ,(MethodInfo *)0x0);
  (msg->fields)._controllerTypeOrder = array;
  thunk_FUN_180331db0(&(msg->fields)._controllerTypeOrder);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo->static_fields->s_defaultOptions =
       msg;
  thunk_FUN_180331db0(Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo->static_fields,
                      msg);
  return msg;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphSelectorOptions :: public static void set_defaultOptions(ControllerElementGlyphSelectorOptions value) { } | RVA 0x5DC870 | VA 0x1805DC870 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphSelectorOptions$$set_defaultOptions ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyphSelectorOptions__set_defaultOptions
               (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183442caf == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo);
    DAT_183442caf = '\x01';
  }
  Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo->static_fields->s_defaultOptions =
       value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)
                   Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo->static_fields >>
                  0xc);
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

/* ==================== Rewired.Glyphs.ControllerElementGlyphSelectorOptions :: public void .ctor() { } | RVA 0x5DC6E0 | VA 0x1805DC6E0 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphSelectorOptions$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyphSelectorOptions___ctor
               (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *__this,MethodInfo *method)

{
  Rewired_ControllerType_array *array;
  
  if (DAT_183442cb0 == '\0') {
    FUN_1802b54c0(&Rewired_ControllerType___TypeInfo);
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_6C597E971911D11E593BBAB93B01302B01C7572E99E5346C35D23C638F508F25
                 );
    DAT_183442cb0 = '\x01';
  }
  (__this->fields)._useLastActiveController = true;
  array = (Rewired_ControllerType_array *)FUN_1802b4870(Rewired_ControllerType___TypeInfo,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)array,
             _Field_<PrivateImplementationDetails>_6C597E971911D11E593BBAB93B01302B01C7572E99E5346C35D23C638F508F25
             ,(MethodInfo *)0x0);
  (__this->fields)._controllerTypeOrder = array;
  thunk_FUN_180331db0(&(__this->fields)._controllerTypeOrder);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
