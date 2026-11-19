/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyph :: public override int get_playerId() { } | RVA 0x60F800 | VA 0x18060F800 | Ghidra 函数: System.Net.Cookie$$get_Version__ICF18 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Net_Cookie__get_Version__ICF18(System_Net_Cookie_o *__this,MethodInfo *method)

{
  return (__this->fields).m_version;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyph :: public override void set_playerId(int value) { } | RVA 0x616470 | VA 0x180616470 | Ghidra 函数: System.Xml.Schema.XmlSchemaElement$$set_Form__ICF13 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Xml_Schema_XmlSchemaElement__set_Form__ICF13
               (System_Xml_Schema_XmlSchemaElement_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).isAbstract = (bool)(char)value;
  (__this->fields).hasAbstractAttribute = (bool)(char)((uint)value >> 8);
  (__this->fields).isNillable = (bool)(char)((uint)value >> 0x10);
  (__this->fields).hasNillableAttribute = (bool)(char)((uint)value >> 0x18);
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyph :: public override int get_actionId() { } | RVA 0x6162B0 | VA 0x1806162B0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyph$$get_actionId ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph__get_actionId
                  (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph_o *__this,
                  MethodInfo *method)

{
  if ((__this->fields)._actionIdCached == false) {
    Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph__CacheActionId
              (__this,(MethodInfo *)0x0);
    return (__this->fields)._actionId;
  }
  return (__this->fields)._actionId;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyph :: public override void set_actionId(int value) { } | RVA 0x6162F0 | VA 0x1806162F0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyph$$set_actionId ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph__set_actionId
               (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph_o *__this,int32_t value,
               MethodInfo *method)

{
  code *pcVar1;
  Rewired_ReInput_MappingHelper_o *__this_00;
  Rewired_InputAction_o *pRVar2;
  System_String_o *pSVar3;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = value;
  if (DAT_183442cee == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7960);
    DAT_183442cee = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183442cdc == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442cdc = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_00 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
    if (__this_00 == (Rewired_ReInput_MappingHelper_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    pRVar2 = Rewired_ReInput_MappingHelper__GetAction(__this_00,aiStackX_10[0],(MethodInfo *)0x0);
    if (pRVar2 == (Rewired_InputAction_o *)0x0) {
      pSVar3 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
      pSVar3 = System_String__Concat(StringLiteral_7960,pSVar3,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
      return;
    }
    (__this->fields)._actionName = (pRVar2->fields)._name;
    thunk_FUN_180331db0(&(__this->fields)._actionName);
    Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph__CacheActionId
              (__this,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyph :: public string get_actionName() { } | RVA 0x562E80 | VA 0x180562E80 | Ghidra 函数: MaskedFTUEOverlay$$GetCurArgs__ICF50 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FTUEArgs_o * MaskedFTUEOverlay__GetCurArgs__ICF50(MaskedFTUEOverlay_o *__this,MethodInfo *method)

{
  return (__this->fields)._curArgs;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyph :: public void set_actionName(string value) { } | RVA 0x616440 | VA 0x180616440 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyph$$set_actionName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph__set_actionName
               (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph_o *__this,
               System_String_o *value,MethodInfo *method)

{
  (__this->fields)._actionName = value;
  thunk_FUN_180331db0(&(__this->fields)._actionName);
  Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph__CacheActionId
            (__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyph :: private void CacheActionId() { } | RVA 0x616090 | VA 0x180616090 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyph$$CacheActionId ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph__CacheActionId
               (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  Rewired_ReInput_MappingHelper_o *__this_00;
  Rewired_InputAction_o *pRVar2;
  
  if (DAT_183442cef == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442cef = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183442cdc == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442cdc = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_00 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
    if (__this_00 == (Rewired_ReInput_MappingHelper_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    pRVar2 = Rewired_ReInput_MappingHelper__GetAction
                       (__this_00,(__this->fields)._actionName,(MethodInfo *)0x0);
    if (pRVar2 != (Rewired_InputAction_o *)0x0) {
      (__this->fields)._actionId = (pRVar2->fields)._id;
      (__this->fields)._actionIdCached = true;
      return;
    }
    (__this->fields)._actionId = -1;
    (__this->fields)._actionIdCached = true;
  }
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyph :: public void .ctor() { } | RVA 0x616180 | VA 0x180616180 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyph$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph___ctor
               (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_ActionElementMap__o *pSVar1;
  System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *pSVar2;
  bool bVar3;
  
  bVar3 = DAT_183442cf8 == '\0';
  (__this->fields)._actionId = -1;
  if (bVar3) {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>__ctor__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>__ctor__
                 );
    FUN_1802b54c0(&System_Collections_Generic_List<ActionElementMap>_TypeInfo);
    FUN_1802b54c0(&
                  System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_TypeInfo
                 );
    DAT_183442cf8 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_ActionElementMap__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<ActionElementMap>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<ActionElementMap>__ctor__)
  ;
  (__this->fields).super._tempAems = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).super._tempAems,pSVar1);
  pSVar1 = (System_Collections_Generic_List_ActionElementMap__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<ActionElementMap>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<ActionElementMap>__ctor__)
  ;
  (__this->fields).super._tempCombinedElementAems = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).super._tempCombinedElementAems,pSVar1);
  pSVar2 = (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)
           thunk_FUN_1802f0450(
                              System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_TypeInfo
                              );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar2,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>__ctor__
            );
  (__this->fields).super._group1Objects = pSVar2;
  thunk_FUN_180331db0(&(__this->fields).super._group1Objects,pSVar2);
  pSVar2 = (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)
           thunk_FUN_1802f0450(
                              System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_TypeInfo
                              );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar2,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>__ctor__
            );
  (__this->fields).super._group2Objects = pSVar2;
  thunk_FUN_180331db0(&(__this->fields).super._group2Objects);
  Rewired_Glyphs_ControllerElementGlyph___ctor__ICF3
            ((Rewired_Glyphs_ControllerElementGlyph_o *)__this,(MethodInfo *)0x0);
  return;
}
