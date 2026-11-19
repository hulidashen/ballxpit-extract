/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.UI.ControlMapper.InputFieldInfo :: public UnityUIControllerElementGlyph get_glyphOrText() { } | RVA 0x5C9CB0 | VA 0x1805C9CB0 | Ghidra 函数: System.Net.Cookie$$get_Path__ICF121 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *__this,MethodInfo *method)

{
  return (__this->fields).m_path;
}

/* ==================== Rewired.UI.ControlMapper.InputFieldInfo :: public void set_glyphOrText(UnityUIControllerElementGlyph value) { } | RVA 0x5DCB30 | VA 0x1805DCB30 | Ghidra 函数: System.Xml.XmlEntity$$set_LastNode__ICF60 ==================== */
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

/* ==================== Rewired.UI.ControlMapper.InputFieldInfo :: public int get_actionId() { } | RVA 0x5928D0 | VA 0x1805928D0 | Ghidra 函数: Rewired.ActionElementMap$$get_id__ICF26 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_ActionElementMap__get_id__ICF26
                  (Rewired_ActionElementMap_o *__this,MethodInfo *method)

{
  return (__this->fields).oETQtUYpoAHvrDdxockLYpfjFkywA;
}

/* ==================== Rewired.UI.ControlMapper.InputFieldInfo :: public void set_actionId(int value) { } | RVA 0x615FC0 | VA 0x180615FC0 | Ghidra 函数: XGamingRuntime.XPackageDetails$$set_Count__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XGamingRuntime_XPackageDetails__set_Count__ICF9
               (XGamingRuntime_XPackageDetails_o *__this,uint32_t value,MethodInfo *method)

{
  (__this->fields)._Count_k__BackingField = value;
  return;
}

/* ==================== Rewired.UI.ControlMapper.InputFieldInfo :: public AxisRange get_axisRange() { } | RVA 0x60F970 | VA 0x18060F970 | Ghidra 函数: System.Data.Index$$get_RefCount__ICF20 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Data_Index__get_RefCount__ICF20(System_Data_Index_o *__this,MethodInfo *method)

{
  return (__this->fields)._refCount;
}

/* ==================== Rewired.UI.ControlMapper.InputFieldInfo :: public void set_axisRange(AxisRange value) { } | RVA 0x625B20 | VA 0x180625B20 | Ghidra 函数: Rewired.UI.ControlMapper.InputFieldInfo$$set_axisRange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputFieldInfo__set_axisRange
               (Rewired_UI_ControlMapper_InputFieldInfo_o *__this,int32_t value,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyph_o *pRVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442e78 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442e78 = '\x01';
  }
  pRVar1 = (__this->fields)._glyphOrText_k__BackingField;
  (__this->fields)._axisRange = value;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pRVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pRVar1 = (__this->fields)._glyphOrText_k__BackingField;
    if (pRVar1 == (Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyph_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (pRVar1->fields).super._axisRange = value;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.InputFieldInfo :: public int get_actionElementMapId() { } | RVA 0x625A40 | VA 0x180625A40 | Ghidra 函数: System.Data.Index$$get_RecordCount__ICF32 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Data_Index__get_RecordCount__ICF32(System_Data_Index_o *__this,MethodInfo *method)

{
  return (__this->fields)._recordCount;
}

/* ==================== Rewired.UI.ControlMapper.InputFieldInfo :: public void set_actionElementMapId(int value) { } | RVA 0x625A50 | VA 0x180625A50 | Ghidra 函数: Rewired.UI.ControlMapper.InputFieldInfo$$set_actionElementMapId ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputFieldInfo__set_actionElementMapId
               (Rewired_UI_ControlMapper_InputFieldInfo_o *__this,int32_t value,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyph_o *pRVar1;
  code *pcVar2;
  bool bVar3;
  Rewired_ReInput_MappingHelper_o *__this_00;
  Rewired_ActionElementMap_o *pRVar4;
  
  if (DAT_183442e79 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442e79 = '\x01';
  }
  pRVar1 = (__this->fields)._glyphOrText_k__BackingField;
  (__this->fields)._actionElementMapId = value;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pRVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  pRVar1 = (__this->fields)._glyphOrText_k__BackingField;
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
  if ((__this_00 != (Rewired_ReInput_MappingHelper_o *)0x0) &&
     (pRVar4 = Rewired_ReInput_MappingHelper__GetActionElementMap(__this_00,value,(MethodInfo *)0x0)
     , pRVar1 != (Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyph_o *)0x0)) {
    (pRVar1->fields).super._actionElementMap = pRVar4;
    thunk_FUN_180331db0(&(pRVar1->fields).super._actionElementMap,pRVar4);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.InputFieldInfo :: public ControllerType get_controllerType() { } | RVA 0x60F420 | VA 0x18060F420 | Ghidra 函数: System.Data.Index$$get_ObjectID__ICF16 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Data_Index__get_ObjectID__ICF16(System_Data_Index_o *__this,MethodInfo *method)

{
  return (__this->fields)._objectID;
}

/* ==================== Rewired.UI.ControlMapper.InputFieldInfo :: public void set_controllerType(ControllerType value) { } | RVA 0x625BA0 | VA 0x180625BA0 | Ghidra 函数: UnityEngine.InputForUI.PointerEvent$$set_playerId__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_InputForUI_PointerEvent__set_playerId__ICF6
               (UnityEngine_InputForUI_PointerEvent_o *__this,uint32_t value,MethodInfo *method)

{
  (__this->fields)._playerId_k__BackingField = value;
  return;
}

/* ==================== Rewired.UI.ControlMapper.InputFieldInfo :: public int get_controllerId() { } | RVA 0x5DCB20 | VA 0x1805DCB20 | Ghidra 函数: Rewired.InputAction$$get_behaviorId__ICF18 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_InputAction__get_behaviorId__ICF18(Rewired_InputAction_o *__this,MethodInfo *method)

{
  return (__this->fields)._behaviorId;
}

/* ==================== Rewired.UI.ControlMapper.InputFieldInfo :: public void set_controllerId(int value) { } | RVA 0x5DCB40 | VA 0x1805DCB40 | Ghidra 函数: UnityEngine.Tilemaps.TileData$$set_flags__ICF10 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Tilemaps_TileData__set_flags__ICF10
               (UnityEngine_Tilemaps_TileData_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).m_Flags = value;
  return;
}

/* ==================== Rewired.UI.ControlMapper.InputFieldInfo :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
