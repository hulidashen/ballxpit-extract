/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.ControllerElementGlyph :: public ActionElementMap get_actionElementMap() { } | RVA 0x5C9CB0 | VA 0x1805C9CB0 | Ghidra 函数: System.Net.Cookie$$get_Path__ICF121 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *__this,MethodInfo *method)

{
  return (__this->fields).m_path;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyph :: public void set_actionElementMap(ActionElementMap value) { } | RVA 0x5DCB30 | VA 0x1805DCB30 | Ghidra 函数: System.Xml.XmlEntity$$set_LastNode__ICF60 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Xml_XmlEntity__set_LastNode__ICF60
               (System_Xml_XmlEntity_o *__this,System_Xml_XmlLinkedNode_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).lastChild = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).lastChild >> 0xc);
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

/* ==================== Rewired.Glyphs.ControllerElementGlyph :: public ControllerElementIdentifier get_controllerElementIdentifier() { } | RVA 0x4DE3E0 | VA 0x1804DE3E0 | Ghidra 函数: AssignWorkerItem$$GetChar__ICF117 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._char;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyph :: public void set_controllerElementIdentifier(ControllerElementIdentifier value) { } | RVA 0x5DCB50 | VA 0x1805DCB50 | Ghidra 函数: System.Xml.XmlDocument$$set_Schemas__ICF61 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Xml_XmlDocument__set_Schemas__ICF61
               (System_Xml_XmlDocument_o *__this,System_Xml_Schema_XmlSchemaSet_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).schemas = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).schemas >> 0xc);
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

/* ==================== Rewired.Glyphs.ControllerElementGlyph :: public AxisRange get_axisRange() { } | RVA 0x5DCB20 | VA 0x1805DCB20 | Ghidra 函数: Rewired.InputAction$$get_behaviorId__ICF18 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_InputAction__get_behaviorId__ICF18(Rewired_InputAction_o *__this,MethodInfo *method)

{
  return (__this->fields)._behaviorId;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyph :: public void set_axisRange(AxisRange value) { } | RVA 0x5DCB40 | VA 0x1805DCB40 | Ghidra 函数: UnityEngine.Tilemaps.TileData$$set_flags__ICF10 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Tilemaps_TileData__set_flags__ICF10
               (UnityEngine_Tilemaps_TileData_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).m_Flags = value;
  return;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyph :: protected override void Update() { } | RVA 0x5DC8D0 | VA 0x1805DC8D0 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyph$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyph__Update
               (Rewired_Glyphs_ControllerElementGlyph_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  bool bVar1;
  UnityEngine_Object_o *y;
  UnityEngine_GameObject_o *pUVar2;
  
  if (DAT_183442c9f == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c9f = '\x01';
  }
  if (DAT_183442ca0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442ca0 = '\x01';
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
    x = (UnityEngine_Object_o *)(__this->fields).super._lastGlyphOrTextPrefab;
    y = (UnityEngine_Object_o *)
        (*(__this->klass->vtable)._24_GetGlyphOrTextPrefabOrDefault.methodPtr)
                  (__this,(__this->klass->vtable)._24_GetGlyphOrTextPrefabOrDefault.method);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = UnityEngine_Object__op_Inequality(x,y,(MethodInfo *)0x0);
    if (bVar1) {
      pUVar2 = (UnityEngine_GameObject_o *)
               (*(__this->klass->vtable)._24_GetGlyphOrTextPrefabOrDefault.methodPtr)
                         (__this,(__this->klass->vtable)._24_GetGlyphOrTextPrefabOrDefault.method);
      (__this->fields).super._lastGlyphOrTextPrefab = pUVar2;
      thunk_FUN_180331db0(&(__this->fields).super._lastGlyphOrTextPrefab,pUVar2);
      (*(__this->klass->vtable)._14_RequireRebuild.methodPtr)
                (__this,(__this->klass->vtable)._14_RequireRebuild.method);
    }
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
  if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA == false) {
    return;
  }
  if ((__this->fields)._actionElementMap == (Rewired_ActionElementMap_o *)0x0) {
    if ((__this->fields)._controllerElementIdentifier ==
        (Rewired_ControllerElementIdentifier_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805dca94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(__this->klass->vtable)._23_Hide.methodPtr)(__this,(__this->klass->vtable)._23_Hide.method);
      return;
    }
    if ((__this->fields)._actionElementMap == (Rewired_ActionElementMap_o *)0x0) {
      if ((__this->fields)._controllerElementIdentifier !=
          (Rewired_ControllerElementIdentifier_o *)0x0) {
        (*(__this->klass->vtable)._22_ShowGlyphsOrText.methodPtr)
                  (__this,(__this->fields)._controllerElementIdentifier,
                   (ulonglong)(uint)(__this->fields)._axisRange,
                   (__this->klass->vtable)._22_ShowGlyphsOrText.method);
      }
      goto LAB_1805dcadf;
    }
  }
  (*(__this->klass->vtable)._20_ShowGlyphsOrText.methodPtr)
            (__this,(__this->fields)._actionElementMap,
             (__this->klass->vtable)._20_ShowGlyphsOrText.method);
LAB_1805dcadf:
                    /* WARNING: Could not recover jumptable at 0x0001805dcaf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._16_EvaluateObjectVisibility.methodPtr)
            (__this,(__this->klass->vtable)._16_EvaluateObjectVisibility.method);
  return;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyph :: protected void .ctor() { } | RVA 0x5DCB10 | VA 0x1805DCB10 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyph$$.ctor__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyph___ctor__ICF3
               (Rewired_Glyphs_ControllerElementGlyph_o *__this,MethodInfo *method)

{
  Rewired_Glyphs_ControllerElementGlyphBase___ctor
            ((Rewired_Glyphs_ControllerElementGlyphBase_o *)__this,(MethodInfo *)0x0);
  return;
}
