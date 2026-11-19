/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.SpriteGlyphSet :: public List<SpriteGlyphSet.Entry> get_glyphs() { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== Rewired.Glyphs.SpriteGlyphSet :: public void set_glyphs(List<SpriteGlyphSet.Entry> value) { } | RVA 0x5C7F70 | VA 0x1805C7F70 | Ghidra 函数: Rewired.InputMapper$$set_options__ICF190 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_InputMapper__set_options__ICF190
               (Rewired_InputMapper_o *__this,Rewired_InputMapper_Options_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).RgDepPByCZUeljCktXPoOlMsmYJEb = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).RgDepPByCZUeljCktXPoOlMsmYJEb >> 0xc);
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

/* ==================== Rewired.Glyphs.SpriteGlyphSet :: public override int get_glyphCount() { } | RVA 0x5EACC0 | VA 0x1805EACC0 | Ghidra 函数: Rewired.Glyphs.SpriteGlyphSet$$get_glyphCount ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_SpriteGlyphSet__get_glyphCount
                  (Rewired_Glyphs_SpriteGlyphSet_o *__this,MethodInfo *method)

{
  if (DAT_183442cc8 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<SpriteGlyphSet_Entry>_get_Count__);
    DAT_183442cc8 = '\x01';
  }
  if ((__this->fields)._glyphs != (System_Collections_Generic_List_SpriteGlyphSet_Entry__o *)0x0) {
    return (((__this->fields)._glyphs)->fields)._size;
  }
  return 0;
}

/* ==================== Rewired.Glyphs.SpriteGlyphSet :: public override GlyphSet.EntryBase GetEntry(int index) { } | RVA 0x5EAC00 | VA 0x1805EAC00 | Ghidra 函数: Rewired.Glyphs.SpriteGlyphSet$$GetEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Glyphs_GlyphSet_EntryBase_o *
Rewired_Glyphs_SpriteGlyphSet__GetEntry
          (Rewired_Glyphs_SpriteGlyphSet_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_SpriteGlyphSet_Entry__o *__this_00;
  code *pcVar1;
  Rewired_Glyphs_GlyphSet_EntryBase_o *pRVar2;
  undefined8 uVar3;
  System_ArgumentOutOfRangeException_o *__this_01;
  System_String_o *paramName;
  
  if (DAT_183442cc9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<SpriteGlyphSet_Entry>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<SpriteGlyphSet_Entry>_get_Item__);
    DAT_183442cc9 = '\x01';
  }
  if ((__this->fields)._glyphs != (System_Collections_Generic_List_SpriteGlyphSet_Entry__o *)0x0) {
    __this_00 = (__this->fields)._glyphs;
    if ((uint)index < (uint)(__this_00->fields)._size) {
      pRVar2 = (Rewired_Glyphs_GlyphSet_EntryBase_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)__this_00,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<SpriteGlyphSet_Entry>_get_Item__);
      return pRVar2;
    }
    uVar3 = thunk_FUN_1802c04e0(&System_ArgumentOutOfRangeException_TypeInfo);
    __this_01 = (System_ArgumentOutOfRangeException_o *)thunk_FUN_1802f0450(uVar3);
    paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_14902);
    System_ArgumentOutOfRangeException___ctor(__this_01,paramName,(MethodInfo *)0x0);
    uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_Glyphs_SpriteGlyphSet_GetEntry__);
    FUN_1802b56d0(__this_01,uVar3);
    pcVar1 = (code *)swi(3);
    pRVar2 = (Rewired_Glyphs_GlyphSet_EntryBase_o *)(*pcVar1)();
    return pRVar2;
  }
  return (Rewired_Glyphs_GlyphSet_EntryBase_o *)0x0;
}

/* ==================== Rewired.Glyphs.SpriteGlyphSet :: public void .ctor() { } | RVA 0x3A8F80 | VA 0x1803A8F80 | Ghidra 函数: ListBtnViz$$.ctor__ICF42 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListBtnViz___ctor__ICF42(ListBtnViz_o *__this,MethodInfo *method)

{
  UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== SpriteGlyphSet.Entry :: public void .ctor() { } | RVA 0x5DDBB0 | VA 0x1805DDBB0 | Ghidra 函数: Rewired.Glyphs.SpriteGlyphSet.Entry$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_SpriteGlyphSet_Entry___ctor
               (Rewired_Glyphs_SpriteGlyphSet_Entry_o *__this,MethodInfo *method)

{
  if (DAT_183442cca == '\0') {
    FUN_1802b54c0(&Method_Rewired_Glyphs_GlyphSet_EntryBase<Sprite>__ctor__);
    DAT_183442cca = '\x01';
  }
  System_Enum___ctor__ICF547
            ((System_Enum_o *)__this,Method_Rewired_Glyphs_GlyphSet_EntryBase<Sprite>__ctor__);
  return;
}
