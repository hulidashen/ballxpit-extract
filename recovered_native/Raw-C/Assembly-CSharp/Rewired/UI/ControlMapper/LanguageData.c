/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override void Initialize() { } | RVA 0x629DD0 | VA 0x180629DD0 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$Initialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_LanguageData__Initialize
               (Rewired_UI_ControlMapper_LanguageData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__string__o *pSVar1;
  
  if ((__this->fields)._initialized == false) {
    pSVar1 = Rewired_UI_ControlMapper_LanguageData_CustomEntry__ToDictionary
                       ((__this->fields)._customEntries,(MethodInfo *)0x0);
    (__this->fields).customDict = pSVar1;
    thunk_FUN_180331db0(&(__this->fields).customDict,pSVar1);
    (__this->fields)._initialized = true;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetCustomEntry(string key) { } | RVA 0x629570 | VA 0x180629570 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetCustomEntry ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetCustomEntry
          (Rewired_UI_ControlMapper_LanguageData_o *__this,System_String_o *key,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  System_String_o *apSStackX_10 [3];
  
  if (DAT_183442e7b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
    DAT_183442e7b = '\x01';
  }
  apSStackX_10[0] = (System_String_o *)0x0;
  bVar2 = System_String__IsNullOrEmpty(key,(MethodInfo *)0x0);
  if (!bVar2) {
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                (__this->fields).customDict;
    if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pSVar3 = (System_String_o *)(*pcVar1)();
      return pSVar3;
    }
    bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                      (__this_00,(Il2CppObject *)key,(Il2CppObject **)apSStackX_10,
                       (MethodInfo_100E6F0 *)
                       Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
    if (bVar2) {
      return apSStackX_10[0];
    }
  }
  return **(System_String_o ***)(_DAT_183458110 + 0xb8);
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override bool ContainsCustomEntryKey(string key) { } | RVA 0x628FF0 | VA 0x180628FF0 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$ContainsCustomEntryKey ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_LanguageData__ContainsCustomEntryKey
               (Rewired_UI_ControlMapper_LanguageData_o *__this,System_String_o *key,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442e7c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_ContainsKey__);
    DAT_183442e7c = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty(key,(MethodInfo *)0x0);
  if (!bVar2) {
    __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)(__this->fields).customDict;
    if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
      bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                        (__this_00,(Il2CppObject *)key,
                         (MethodInfo_FF1420 *)
                         Method_System_Collections_Generic_Dictionary<string,_string>_ContainsKey__)
      ;
      return bVar2;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    bVar2 = (bool)(*pcVar1)();
    return bVar2;
  }
  return false;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_yes() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_no() { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_add() { } | RVA 0x4C2840 | VA 0x1804C2840 | Ghidra 函数: CharBattleInst$$GetPropArray__ICF287 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Boolean_array *
CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *__this,MethodInfo *method)

{
  return (__this->fields)._hasProp;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_replace() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_remove() { } | RVA 0x5C9CA0 | VA 0x1805C9CA0 | Ghidra 函数: PartSys$$GetShape__ICF177 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_ShapeModule_o
PartSys__GetShape__ICF177(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_ShapeModule_o)
         (UnityEngine_ParticleSystem_ShapeModule_Fields)
         (__this->fields)._shape.fields.m_ParticleSystem;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_swap() { } | RVA 0x5133A0 | VA 0x1805133A0 | Ghidra 函数: EggListItem$$GetInst__ICF152 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_cancel() { } | RVA 0x5C9CB0 | VA 0x1805C9CB0 | Ghidra 函数: System.Net.Cookie$$get_Path__ICF121 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *__this,MethodInfo *method)

{
  return (__this->fields).m_path;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_none() { } | RVA 0x4DE3E0 | VA 0x1804DE3E0 | Ghidra 函数: AssignWorkerItem$$GetChar__ICF117 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._char;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_okay() { } | RVA 0x572470 | VA 0x180572470 | Ghidra 函数: PetLabSelectItem$$GetInst__ICF100 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_done() { } | RVA 0x5D47D0 | VA 0x1805D47D0 | Ghidra 函数: System.Data.DataSet$$get_Locale__ICF70 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Globalization_CultureInfo_o *
System_Data_DataSet__get_Locale__ICF70(System_Data_DataSet_o *__this,MethodInfo *method)

{
  return (__this->fields)._culture;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_default_() { } | RVA 0x5D47E0 | VA 0x1805D47E0 | Ghidra 函数: Mono.Xml.SecurityParser$$ToXml__ICF80 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Security_SecurityElement_o *
Mono_Xml_SecurityParser__ToXml__ICF80(Mono_Xml_SecurityParser_o *__this,MethodInfo *method)

{
  return (__this->fields).root;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_assignControllerWindowTitle() { } | RVA 0x5CB770 | VA 0x1805CB770 | Ghidra 函数: System.Data.DataSet$$get_MainTableName__ICF57 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Data_DataSet__get_MainTableName__ICF57(System_Data_DataSet_o *__this,MethodInfo *method)

{
  return (__this->fields)._mainTableName;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_assignControllerWindowMessage() { } | RVA 0x4C4240 | VA 0x1804C4240 | Ghidra 函数: CharInfo$$GetIconSprite__ICF51 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o * CharInfo__GetIconSprite__ICF51(CharInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).IconSmall;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_controllerAssignmentConflictWindowTitle() { } | RVA 0x3A3F00 | VA 0x1803A3F00 | Ghidra 函数: EvoSelectBtn$$GetInfo__ICF46 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UpgradeInfo_o * EvoSelectBtn__GetInfo__ICF46(EvoSelectBtn_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInf;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_elementAssignmentPrePollingWindowMessage() { } | RVA 0x562E80 | VA 0x180562E80 | Ghidra 函数: MaskedFTUEOverlay$$GetCurArgs__ICF50 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FTUEArgs_o * MaskedFTUEOverlay__GetCurArgs__ICF50(MaskedFTUEOverlay_o *__this,MethodInfo *method)

{
  return (__this->fields)._curArgs;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_elementAssignmentConflictWindowMessage() { } | RVA 0x4AD3A0 | VA 0x1804AD3A0 | Ghidra 函数: BuildingInfo$$GetCost__ICF26 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Cost_o * BuildingInfo__GetCost__ICF26(BuildingInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).BuildCost;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_mouseAssignmentConflictWindowTitle() { } | RVA 0x62AAC0 | VA 0x18062AAC0 | Ghidra 函数: UnityEngine.UI.Image$$get_sprite__ICF16 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
UnityEngine_UI_Image__get_sprite__ICF16(UnityEngine_UI_Image_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Sprite;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_calibrateControllerWindowTitle() { } | RVA 0x62AA30 | VA 0x18062AA30 | Ghidra 函数: TMPro.TMP_Text$$get_textPreprocessor__ICF13 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_ITextPreprocessor_o *
TMPro_TMP_Text__get_textPreprocessor__ICF13(TMPro_TMP_Text_o *__this,MethodInfo *method)

{
  return (__this->fields).m_TextPreprocessor;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_calibrateAxisStep1WindowTitle() { } | RVA 0x62AA10 | VA 0x18062AA10 | Ghidra 函数: TMPro.TMP_SubMeshUI$$GetMaterial__ICF13 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material_o *
TMPro_TMP_SubMeshUI__GetMaterial__ICF13(TMPro_TMP_SubMeshUI_o *__this,MethodInfo *method)

{
  return (__this->fields).m_sharedMaterial;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_calibrateAxisStep2WindowTitle() { } | RVA 0x61EC80 | VA 0x18061EC80 | Ghidra 函数: TMPro.TMP_Dropdown$$get_captionText__ICF17 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_Text_o *
TMPro_TMP_Dropdown__get_captionText__ICF17(TMPro_TMP_Dropdown_o *__this,MethodInfo *method)

{
  return (__this->fields).m_CaptionText;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_inputBehaviorSettingsWindowTitle() { } | RVA 0x382FB0 | VA 0x180382FB0 | Ghidra 函数: System.Xml.XmlDocument$$get_BaseURI__ICF18 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Xml_XmlDocument__get_BaseURI__ICF18(System_Xml_XmlDocument_o *__this,MethodInfo *method)

{
  return (__this->fields).baseURI;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_restoreDefaultsWindowTitle() { } | RVA 0x383010 | VA 0x180383010 | Ghidra 函数: TMPro.TMP_Dropdown$$get_itemText__ICF21 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_Text_o *
TMPro_TMP_Dropdown__get_itemText__ICF21(TMPro_TMP_Dropdown_o *__this,MethodInfo *method)

{
  return (__this->fields).m_ItemText;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_actionColumnLabel() { } | RVA 0x3E0960 | VA 0x1803E0960 | Ghidra 函数: GridMgr$$GetCurSpawningWaves__ICF19 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_LevelWave__o *
GridMgr__GetCurSpawningWaves__ICF19(GridMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._curWaves;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_keyboardColumnLabel() { } | RVA 0x621250 | VA 0x180621250 | Ghidra 函数: TMPro.TMP_Dropdown$$get_onValueChanged__ICF17 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_Dropdown_DropdownEvent_o *
TMPro_TMP_Dropdown__get_onValueChanged__ICF17(TMPro_TMP_Dropdown_o *__this,MethodInfo *method)

{
  return (__this->fields).m_OnValueChanged;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_mouseColumnLabel() { } | RVA 0x62AAD0 | VA 0x18062AAD0 | Ghidra 函数: TMPro.TMP_FontAsset$$get_atlasTextures__ICF13 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture2D_array *
TMPro_TMP_FontAsset__get_atlasTextures__ICF13(TMPro_TMP_FontAsset_o *__this,MethodInfo *method)

{
  return (__this->fields).m_AtlasTextures;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_controllerColumnLabel() { } | RVA 0x62AA80 | VA 0x18062AA80 | Ghidra 函数: UnityEngine.UIElements.Panel$$get_dispatcher__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UIElements_EventDispatcher_o *
UnityEngine_UIElements_Panel__get_dispatcher__ICF9
          (UnityEngine_UIElements_Panel_o *__this,MethodInfo *method)

{
  return (__this->fields)._dispatcher_k__BackingField;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_removeControllerButtonLabel() { } | RVA 0x62AAE0 | VA 0x18062AAE0 | Ghidra 函数: Shapes.MpbRegularPolygon$$Shapes.IDashableMpb.get_dashSpace__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_float__o *
Shapes_MpbRegularPolygon__Shapes_IDashableMpb_get_dashSpace__ICF4
          (Shapes_MpbRegularPolygon_o *__this,MethodInfo *method)

{
  return (__this->fields)._Shapes_IDashableMpb_dashSpace_k__BackingField;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_calibrateControllerButtonLabel() { } | RVA 0x62AA20 | VA 0x18062AA20 | Ghidra 函数: System.Xml.XmlTextReaderImpl$$get_BaseURI__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Xml_XmlTextReaderImpl__get_BaseURI__ICF4
          (System_Xml_XmlTextReaderImpl_o *__this,MethodInfo *method)

{
  return (__this->fields).reportedBaseUri;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_assignControllerButtonLabel() { } | RVA 0x477720 | VA 0x180477720 | Ghidra 函数: TMPro.TMP_FontAsset$$get_usedGlyphRects__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_GlyphRect__o *
TMPro_TMP_FontAsset__get_usedGlyphRects__ICF5(TMPro_TMP_FontAsset_o *__this,MethodInfo *method)

{
  return (__this->fields).m_UsedGlyphRects;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_inputBehaviorSettingsButtonLabel() { } | RVA 0x62AAA0 | VA 0x18062AAA0 | Ghidra 函数: TMPro.TMP_FontAsset$$get_freeGlyphRects__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_GlyphRect__o *
TMPro_TMP_FontAsset__get_freeGlyphRects__ICF6(TMPro_TMP_FontAsset_o *__this,MethodInfo *method)

{
  return (__this->fields).m_FreeGlyphRects;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_doneButtonLabel() { } | RVA 0x62AA90 | VA 0x18062AA90 | Ghidra 函数: TMPro.TMP_FontAsset$$get_fontFeatureTable__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_FontFeatureTable_o *
TMPro_TMP_FontAsset__get_fontFeatureTable__ICF6(TMPro_TMP_FontAsset_o *__this,MethodInfo *method)

{
  return (__this->fields).m_FontFeatureTable;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_restoreDefaultsButtonLabel() { } | RVA 0x620160 | VA 0x180620160 | Ghidra 函数: UnityEngine.UI.InputField$$get_text__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
UnityEngine_UI_InputField__get_text__ICF9(UnityEngine_UI_InputField_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Text;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_controllerSettingsGroupLabel() { } | RVA 0x5E1190 | VA 0x1805E1190 | Ghidra 函数: TMPro.TMP_FontAsset$$get_fontWeightTable__ICF27 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_FontWeightPair_array *
TMPro_TMP_FontAsset__get_fontWeightTable__ICF27(TMPro_TMP_FontAsset_o *__this,MethodInfo *method)

{
  return (__this->fields).m_FontWeightTable;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_playersGroupLabel() { } | RVA 0x477730 | VA 0x180477730 | Ghidra 函数: BaseGridMgr$$GetPlacePreview__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BuildingObj_o * BaseGridMgr__GetPlacePreview__ICF9(BaseGridMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._placePreview;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_assignedControllersGroupLabel() { } | RVA 0x62AA00 | VA 0x18062AA00 | Ghidra 函数: UnityEngine.InputSystem.Pointer$$get_delta__ICF12 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_InputSystem_Controls_DeltaControl_o *
UnityEngine_InputSystem_Pointer__get_delta__ICF12
          (UnityEngine_InputSystem_Pointer_o *__this,MethodInfo *method)

{
  return (UnityEngine_InputSystem_Controls_DeltaControl_o *)
         (__this->fields).super.m_Description.fields.m_Version;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_settingsGroupLabel() { } | RVA 0x62AB70 | VA 0x18062AB70 | Ghidra 函数: TMPro.TMP_InputField$$get_onEndEdit__ICF14 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_InputField_SubmitEvent_o *
TMPro_TMP_InputField__get_onEndEdit__ICF14(TMPro_TMP_InputField_o *__this,MethodInfo *method)

{
  return (__this->fields).m_OnEndEdit;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_mapCategoriesGroupLabel() { } | RVA 0x62AAB0 | VA 0x18062AAB0 | Ghidra 函数: TMPro.TMP_InputField$$get_onSubmit__ICF11 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_InputField_SubmitEvent_o *
TMPro_TMP_InputField__get_onSubmit__ICF11(TMPro_TMP_InputField_o *__this,MethodInfo *method)

{
  return (__this->fields).m_OnSubmit;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_restoreDefaultsWindowMessage() { } | RVA 0x62AAF0 | VA 0x18062AAF0 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$get_restoreDefaultsWindowMessage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__get_restoreDefaultsWindowMessage
          (Rewired_UI_ControlMapper_LanguageData_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  Rewired_ReInput_PlayerHelper_o *__this_00;
  System_String_o *pSVar3;
  
  if (DAT_183442e7d == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442e7d = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Rewired_ReInput__get_players((MethodInfo *)0x0);
  if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
    iVar2 = Rewired_ReInput_PlayerHelper__get_playerCount(__this_00,(MethodInfo *)0x0);
    if (iVar2 < 2) {
      return (__this->fields)._restoreDefaultsWindowMessage_onePlayer;
    }
    return (__this->fields)._restoreDefaultsWindowMessage_multiPlayer;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_calibrateWindow_deadZoneSliderLabel() { } | RVA 0x62AA50 | VA 0x18062AA50 | Ghidra 函数: TMPro.TMP_InputField$$get_onSelect__ICF18 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_InputField_SelectionEvent_o *
TMPro_TMP_InputField__get_onSelect__ICF18(TMPro_TMP_InputField_o *__this,MethodInfo *method)

{
  return (__this->fields).m_OnSelect;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_calibrateWindow_zeroSliderLabel() { } | RVA 0x62AA70 | VA 0x18062AA70 | Ghidra 函数: TMPro.TMP_FontAsset$$get_fontInfo__ICF20 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_FaceInfo_Legacy_o *
TMPro_TMP_FontAsset__get_fontInfo__ICF20(TMPro_TMP_FontAsset_o *__this,MethodInfo *method)

{
  return (__this->fields).m_fontInfo;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_calibrateWindow_sensitivitySliderLabel() { } | RVA 0x62AA60 | VA 0x18062AA60 | Ghidra 函数: UnityEngine.InputSystem.Pen$$get_tip__ICF18 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_InputSystem_Controls_ButtonControl_o *
UnityEngine_InputSystem_Pen__get_tip__ICF18
          (UnityEngine_InputSystem_Pen_o *__this,MethodInfo *method)

{
  return (UnityEngine_InputSystem_Controls_ButtonControl_o *)
         (__this->fields).super.super.m_UsagesForEachControl;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_calibrateWindow_invertToggleLabel() { } | RVA 0x396D10 | VA 0x180396D10 | Ghidra 函数: TMPro.TMP_Text$$get_colorGradientPreset__ICF20 ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_ColorGradient_o *
TMPro_TMP_Text__get_colorGradientPreset__ICF20(TMPro_TMP_Text_o *__this,MethodInfo *method)

{
  return *(TMPro_TMP_ColorGradient_o **)
          &(__this->fields).m_fontColorGradient.fields.bottomRight.fields.g;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string get_calibrateWindow_calibrateButtonLabel() { } | RVA 0x62AA40 | VA 0x18062AA40 | Ghidra 函数: TMPro.TMP_Text$$get_spriteAsset__ICF16 ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_SpriteAsset_o *
TMPro_TMP_Text__get_spriteAsset__ICF16(TMPro_TMP_Text_o *__this,MethodInfo *method)

{
  return *(TMPro_TMP_SpriteAsset_o **)
          &(__this->fields).m_fontColorGradient.fields.bottomRight.fields.a;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetControllerAssignmentConflictWindowMessage(string joystickName, string otherPlayerName, string currentPlayerName) { } | RVA 0x6294E0 | VA 0x1806294E0 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetControllerAssignmentConflictWindowMessage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetControllerAssignmentConflictWindowMessage
          (Rewired_UI_ControlMapper_LanguageData_o *__this,System_String_o *joystickName,
          System_String_o *otherPlayerName,System_String_o *currentPlayerName,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = System_String__Format
                     ((__this->fields)._controllerAssignmentConflictWindowMessage,
                      (Il2CppObject *)joystickName,(Il2CppObject *)otherPlayerName,
                      (Il2CppObject *)currentPlayerName,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetJoystickElementAssignmentPollingWindowMessage(string actionName) { } | RVA 0x629A60 | VA 0x180629A60 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetJoystickElementAssignmentPollingWindowMessage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetJoystickElementAssignmentPollingWindowMessage
          (Rewired_UI_ControlMapper_LanguageData_o *__this,System_String_o *actionName,
          MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = System_String__Format
                     ((__this->fields)._joystickElementAssignmentPollingWindowMessage,
                      (Il2CppObject *)actionName,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetJoystickElementAssignmentPollingWindowMessage_FullAxisFieldOnly(string actionName) { } | RVA 0x629A50 | VA 0x180629A50 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetJoystickElementAssignmentPollingWindowMessage_FullAxisFieldOnly ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetJoystickElementAssignmentPollingWindowMessage_FullAxisFieldOnly
          (Rewired_UI_ControlMapper_LanguageData_o *__this,System_String_o *actionName,
          MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = System_String__Format
                     ((__this->fields).
                      _joystickElementAssignmentPollingWindowMessage_fullAxisFieldOnly,
                      (Il2CppObject *)actionName,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetKeyboardElementAssignmentPollingWindowMessage(string actionName) { } | RVA 0x629A70 | VA 0x180629A70 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetKeyboardElementAssignmentPollingWindowMessage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetKeyboardElementAssignmentPollingWindowMessage
          (Rewired_UI_ControlMapper_LanguageData_o *__this,System_String_o *actionName,
          MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = System_String__Format
                     ((__this->fields)._keyboardElementAssignmentPollingWindowMessage,
                      (Il2CppObject *)actionName,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetMouseElementAssignmentPollingWindowMessage(string actionName) { } | RVA 0x629CD0 | VA 0x180629CD0 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetMouseElementAssignmentPollingWindowMessage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetMouseElementAssignmentPollingWindowMessage
          (Rewired_UI_ControlMapper_LanguageData_o *__this,System_String_o *actionName,
          MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = System_String__Format
                     ((__this->fields)._mouseElementAssignmentPollingWindowMessage,
                      (Il2CppObject *)actionName,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetMouseElementAssignmentPollingWindowMessage_FullAxisFieldOnly(string actionName) { } | RVA 0x629CC0 | VA 0x180629CC0 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetMouseElementAssignmentPollingWindowMessage_FullAxisFieldOnly ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetMouseElementAssignmentPollingWindowMessage_FullAxisFieldOnly
          (Rewired_UI_ControlMapper_LanguageData_o *__this,System_String_o *actionName,
          MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = System_String__Format
                     ((__this->fields)._mouseElementAssignmentPollingWindowMessage_fullAxisFieldOnly
                      ,(Il2CppObject *)actionName,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetElementAlreadyInUseBlocked(string elementName) { } | RVA 0x629610 | VA 0x180629610 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetElementAlreadyInUseBlocked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetElementAlreadyInUseBlocked
          (Rewired_UI_ControlMapper_LanguageData_o *__this,System_String_o *elementName,
          MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = System_String__Format
                     ((__this->fields)._elementAlreadyInUseBlocked,(Il2CppObject *)elementName,
                      (MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetElementAlreadyInUseCanReplace(string elementName, bool allowConflicts) { } | RVA 0x629620 | VA 0x180629620 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetElementAlreadyInUseCanReplace ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetElementAlreadyInUseCanReplace
          (Rewired_UI_ControlMapper_LanguageData_o *__this,System_String_o *elementName,
          bool allowConflicts,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (allowConflicts) {
    pSVar1 = System_String__Format
                       ((__this->fields)._elementAlreadyInUseCanReplace_conflictAllowed,
                        (Il2CppObject *)elementName,(MethodInfo *)0x0);
    return pSVar1;
  }
  pSVar1 = System_String__Format
                     ((__this->fields)._elementAlreadyInUseCanReplace,(Il2CppObject *)elementName,
                      (MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetMouseAssignmentConflictWindowMessage(string otherPlayerName, string thisPlayerName) { } | RVA 0x629CB0 | VA 0x180629CB0 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetMouseAssignmentConflictWindowMessage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetMouseAssignmentConflictWindowMessage
          (Rewired_UI_ControlMapper_LanguageData_o *__this,System_String_o *otherPlayerName,
          System_String_o *thisPlayerName,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = System_String__Format
                     ((__this->fields)._mouseAssignmentConflictWindowMessage,
                      (Il2CppObject *)otherPlayerName,(Il2CppObject *)thisPlayerName,
                      (MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetCalibrateAxisStep1WindowMessage(string axisName) { } | RVA 0x6294C0 | VA 0x1806294C0 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetCalibrateAxisStep1WindowMessage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetCalibrateAxisStep1WindowMessage
          (Rewired_UI_ControlMapper_LanguageData_o *__this,System_String_o *axisName,
          MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = System_String__Format
                     ((__this->fields)._calibrateAxisStep1WindowMessage,(Il2CppObject *)axisName,
                      (MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetCalibrateAxisStep2WindowMessage(string axisName) { } | RVA 0x6294D0 | VA 0x1806294D0 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetCalibrateAxisStep2WindowMessage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetCalibrateAxisStep2WindowMessage
          (Rewired_UI_ControlMapper_LanguageData_o *__this,System_String_o *axisName,
          MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = System_String__Format
                     ((__this->fields)._calibrateAxisStep2WindowMessage,(Il2CppObject *)axisName,
                      (MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetPlayerName(int playerId) { } | RVA 0x629CE0 | VA 0x180629CE0 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetPlayerName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetPlayerName
          (Rewired_UI_ControlMapper_LanguageData_o *__this,int32_t playerId,MethodInfo *method)

{
  code *pcVar1;
  Rewired_ReInput_PlayerHelper_o *__this_00;
  Rewired_Player_o *__this_01;
  System_String_o *pSVar2;
  System_String_o *str0;
  undefined8 uVar3;
  System_ArgumentException_o *__this_02;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = playerId;
  if (DAT_183442e7e == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442e7e = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Rewired_ReInput__get_players((MethodInfo *)0x0);
  if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
    __this_01 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,aiStackX_10[0],(MethodInfo *)0x0);
    if (__this_01 != (Rewired_Player_o *)0x0) {
      pSVar2 = Rewired_Player__get_descriptiveName(__this_01,(MethodInfo *)0x0);
      return pSVar2;
    }
    pSVar2 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
    str0 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_9408);
    pSVar2 = System_String__Concat(str0,pSVar2,(MethodInfo *)0x0);
    uVar3 = thunk_FUN_1802c04e0(&System_ArgumentException_TypeInfo);
    __this_02 = (System_ArgumentException_o *)thunk_FUN_1802f0450(uVar3);
    System_ArgumentException___ctor(__this_02,pSVar2,(MethodInfo *)0x0);
    uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetPlayerName__);
    FUN_1802b56d0(__this_02,uVar3);
    pcVar1 = (code *)swi(3);
    pSVar2 = (System_String_o *)(*pcVar1)();
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetControllerName(Controller controller) { } | RVA 0x629500 | VA 0x180629500 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetControllerName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetControllerName
          (Rewired_UI_ControlMapper_LanguageData_o *__this,Rewired_Controller_o *controller,
          MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  undefined8 uVar3;
  System_ArgumentNullException_o *__this_00;
  
  if (controller != (Rewired_Controller_o *)0x0) {
    pSVar2 = Rewired_Controller__get_name(controller,(MethodInfo *)0x0);
    return pSVar2;
  }
  uVar3 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
  __this_00 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar3);
  pSVar2 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_4497);
  System_ArgumentNullException___ctor(__this_00,pSVar2,(MethodInfo *)0x0);
  uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetControllerName__);
  FUN_1802b56d0(__this_00,uVar3);
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetElementIdentifierName(ActionElementMap actionElementMap) { } | RVA 0x629650 | VA 0x180629650 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetElementIdentifierName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetElementIdentifierName
          (Rewired_UI_ControlMapper_LanguageData_o *__this,
          Rewired_ActionElementMap_o *actionElementMap,MethodInfo *method)

{
  Rewired_ControllerMap_o *pRVar1;
  code *pcVar2;
  int32_t iVar3;
  uint uVar4;
  uint uVar5;
  Rewired_ReInput_LocalizationHelper_o *__this_00;
  Rewired_Interfaces_ILocalizedStringProvider_o *pRVar6;
  Rewired_Controller_o *pRVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  System_ArgumentNullException_o *__this_01;
  
  if (actionElementMap == (Rewired_ActionElementMap_o *)0x0) {
    uVar9 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
    __this_01 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar9);
    pSVar8 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_17854);
    System_ArgumentNullException___ctor(__this_01,pSVar8,(MethodInfo *)0x0);
    uVar9 = thunk_FUN_1802c04e0(&
                                Method_Rewired_UI_ControlMapper_LanguageData_GetElementIdentifierName__
                               );
    FUN_1802b56d0(__this_01,uVar9);
    pcVar2 = (code *)swi(3);
    pSVar8 = (System_String_o *)(*pcVar2)();
    return pSVar8;
  }
  if (DAT_183442e88 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442e88 = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Rewired_ReInput__get_localization((MethodInfo *)0x0);
  if (__this_00 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
    pRVar6 = Rewired_ReInput_LocalizationHelper__get_localizedStringProvider
                       (__this_00,(MethodInfo *)0x0);
    if (pRVar6 != (Rewired_Interfaces_ILocalizedStringProvider_o *)0x0) {
      pSVar8 = Rewired_ActionElementMap__get_elementIdentifierName
                         (actionElementMap,(MethodInfo *)0x0);
      return pSVar8;
    }
    pRVar1 = (actionElementMap->fields).SgUAVzrEwbiOfhsWRrWLFXPetVee;
    if (pRVar1 != (Rewired_ControllerMap_o *)0x0) {
      iVar3 = Rewired_ControllerMap__get_controllerType(pRVar1,(MethodInfo *)0x0);
      if (iVar3 == 0) {
        uVar4 = Rewired_ActionElementMap__get_keyCode(actionElementMap,(MethodInfo *)0x0);
        uVar5 = Rewired_ActionElementMap__get_modifierKeyFlags(actionElementMap,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000180629763. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pSVar8 = (System_String_o *)
                 (*(__this->klass->vtable)._65_GetElementIdentifierName.methodPtr)
                           (__this,(ulonglong)uVar4,(ulonglong)uVar5,
                            (__this->klass->vtable)._65_GetElementIdentifierName.method);
        return pSVar8;
      }
      pRVar1 = (actionElementMap->fields).SgUAVzrEwbiOfhsWRrWLFXPetVee;
      if (pRVar1 != (Rewired_ControllerMap_o *)0x0) {
        pRVar7 = Rewired_ControllerMap__get_controller(pRVar1,(MethodInfo *)0x0);
        pSVar8 = (System_String_o *)
                 (*(__this->klass->vtable)._64_GetElementIdentifierName.methodPtr)
                           (__this,pRVar7,
                            (ulonglong)(uint)(actionElementMap->fields)._elementIdentifierId,
                            (ulonglong)(uint)(actionElementMap->fields)._axisRange,
                            (__this->klass->vtable)._64_GetElementIdentifierName.method);
        return pSVar8;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar8 = (System_String_o *)(*pcVar2)();
  return pSVar8;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetElementIdentifierName(Controller controller, int elementIdentifierId, AxisRange axisRange) { } | RVA 0x6297D0 | VA 0x1806297D0 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetElementIdentifierName ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetElementIdentifierName
          (Rewired_UI_ControlMapper_LanguageData_o *__this,Rewired_Controller_o *controller,
          int32_t elementIdentifierId,int32_t axisRange,MethodInfo *method)

{
  code *pcVar1;
  Rewired_ControllerElementIdentifier_o *__this_00;
  longlong lVar2;
  System_String_o *pSVar3;
  System_ArgumentNullException_o *__this_01;
  System_String_o *str0;
  undefined8 uVar4;
  System_ArgumentException_o *__this_02;
  uint auStackX_18 [4];
  
  auStackX_18[0] = elementIdentifierId;
  if (controller == (Rewired_Controller_o *)0x0) {
    uVar4 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
    __this_01 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar4);
    pSVar3 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_4497);
    System_ArgumentNullException___ctor(__this_01,pSVar3,(MethodInfo *)0x0);
    uVar4 = thunk_FUN_1802c04e0(&
                                Method_Rewired_UI_ControlMapper_LanguageData_GetElementIdentifierName__
                               );
    FUN_1802b56d0(__this_01,uVar4);
    pcVar1 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar1)();
    return pSVar3;
  }
  __this_00 = Rewired_Controller__GetElementIdentifierById
                        (controller,elementIdentifierId,(MethodInfo *)0x0);
  if (__this_00 != (Rewired_ControllerElementIdentifier_o *)0x0) {
    lVar2 = (*(controller->klass->vtable)._6_GetElementById.methodPtr)
                      (controller,(ulonglong)auStackX_18[0],
                       (controller->klass->vtable)._6_GetElementById.method);
    if (lVar2 != 0) {
      pSVar3 = Rewired_ControllerElementIdentifier__GetDisplayName
                         (__this_00,*(int32_t *)(lVar2 + 0x20),axisRange,(MethodInfo *)0x0);
      return pSVar3;
    }
    return **(System_String_o ***)(_DAT_183458110 + 0xb8);
  }
  pSVar3 = System_Int32__ToString((int32_t)auStackX_18,(MethodInfo *)0x0);
  str0 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8989);
  pSVar3 = System_String__Concat(str0,pSVar3,(MethodInfo *)0x0);
  uVar4 = thunk_FUN_1802c04e0(&System_ArgumentException_TypeInfo);
  __this_02 = (System_ArgumentException_o *)thunk_FUN_1802f0450(uVar4);
  System_ArgumentException___ctor(__this_02,pSVar3,(MethodInfo *)0x0);
  uVar4 = thunk_FUN_1802c04e0(&
                              Method_Rewired_UI_ControlMapper_LanguageData_GetElementIdentifierName__
                             );
  FUN_1802b56d0(__this_02,uVar4);
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetElementIdentifierName(KeyCode keyCode, ModifierKeyFlags modifierKeyFlags) { } | RVA 0x629930 | VA 0x180629930 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetElementIdentifierName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetElementIdentifierName
          (Rewired_UI_ControlMapper_LanguageData_o *__this,int32_t keyCode,int32_t modifierKeyFlags,
          MethodInfo *method)

{
  Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *pRVar1;
  code *pcVar2;
  Rewired_ReInput_LocalizationHelper_o *__this_00;
  Rewired_Interfaces_ILocalizedStringProvider_o *pRVar3;
  System_String_o *pSVar4;
  Il2CppObject *arg0;
  System_String_o *arg2;
  
  if (DAT_183442e7f == '\0') {
    FUN_1802b54c0(&StringLiteral_18265);
    DAT_183442e7f = '\x01';
  }
  if (DAT_183442e88 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442e88 = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Rewired_ReInput__get_localization((MethodInfo *)0x0);
  if (__this_00 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
    pRVar3 = Rewired_ReInput_LocalizationHelper__get_localizedStringProvider
                       (__this_00,(MethodInfo *)0x0);
    if (pRVar3 == (Rewired_Interfaces_ILocalizedStringProvider_o *)0x0) {
      if (modifierKeyFlags == 0) {
        pSVar4 = Rewired_Keyboard__GetKeyName(keyCode,(MethodInfo *)0x0);
      }
      else {
        arg0 = (Il2CppObject *)
               (*(__this->klass->vtable)._71_ModifierKeyFlagsToString.methodPtr)
                         (__this,modifierKeyFlags,
                          (__this->klass->vtable)._71_ModifierKeyFlagsToString.method);
        pRVar1 = (__this->fields)._modifierKeys;
        if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0)
        goto LAB_180629a3c;
        pSVar4 = (pRVar1->fields).separator;
        arg2 = Rewired_Keyboard__GetKeyName(keyCode,(MethodInfo *)0x0);
        pSVar4 = System_String__Format
                           (StringLiteral_18265,arg0,(Il2CppObject *)pSVar4,(Il2CppObject *)arg2,
                            (MethodInfo *)0x0);
      }
    }
    else {
      pSVar4 = Rewired_Keyboard__GetKeyName(keyCode,modifierKeyFlags,(MethodInfo *)0x0);
    }
    return pSVar4;
  }
LAB_180629a3c:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar2)();
  return pSVar4;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetActionName(int actionId) { } | RVA 0x629160 | VA 0x180629160 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetActionName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetActionName
          (Rewired_UI_ControlMapper_LanguageData_o *__this,int32_t actionId,MethodInfo *method)

{
  code *pcVar1;
  Rewired_ReInput_MappingHelper_o *__this_00;
  Rewired_InputAction_o *__this_01;
  System_String_o *pSVar2;
  System_String_o *str0;
  undefined8 uVar3;
  System_ArgumentException_o *__this_02;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = actionId;
  if (DAT_183442e80 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442e80 = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
  if (__this_00 != (Rewired_ReInput_MappingHelper_o *)0x0) {
    __this_01 = Rewired_ReInput_MappingHelper__GetAction(__this_00,aiStackX_10[0],(MethodInfo *)0x0)
    ;
    if (__this_01 != (Rewired_InputAction_o *)0x0) {
      pSVar2 = Rewired_InputAction__get_descriptiveName(__this_01,(MethodInfo *)0x0);
      return pSVar2;
    }
    pSVar2 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
    str0 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8478);
    pSVar2 = System_String__Concat(str0,pSVar2,(MethodInfo *)0x0);
    uVar3 = thunk_FUN_1802c04e0(&System_ArgumentException_TypeInfo);
    __this_02 = (System_ArgumentException_o *)thunk_FUN_1802f0450(uVar3);
    System_ArgumentException___ctor(__this_02,pSVar2,(MethodInfo *)0x0);
    uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetActionName__);
    FUN_1802b56d0(__this_02,uVar3);
    pcVar1 = (code *)swi(3);
    pSVar2 = (System_String_o *)(*pcVar1)();
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetActionName(int actionId, AxisRange axisRange) { } | RVA 0x629250 | VA 0x180629250 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetActionName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetActionName
          (Rewired_UI_ControlMapper_LanguageData_o *__this,int32_t actionId,int32_t axisRange,
          MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  Rewired_ReInput_MappingHelper_o *__this_00;
  Rewired_InputAction_o *__this_01;
  Rewired_ReInput_LocalizationHelper_o *__this_02;
  Rewired_Interfaces_ILocalizedStringProvider_o *pRVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_NotImplementedException_o *__this_03;
  System_String_o *str0;
  System_ArgumentException_o *__this_04;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = actionId;
  if (DAT_183442e81 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3791);
    FUN_1802b54c0(&StringLiteral_3812);
    DAT_183442e81 = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
  if (__this_00 != (Rewired_ReInput_MappingHelper_o *)0x0) {
    __this_01 = Rewired_ReInput_MappingHelper__GetAction(__this_00,aiStackX_10[0],(MethodInfo *)0x0)
    ;
    if (__this_01 == (Rewired_InputAction_o *)0x0) {
      pSVar4 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
      str0 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8478);
      pSVar4 = System_String__Concat(str0,pSVar4,(MethodInfo *)0x0);
      uVar5 = thunk_FUN_1802c04e0(&System_ArgumentException_TypeInfo);
      __this_04 = (System_ArgumentException_o *)thunk_FUN_1802f0450(uVar5);
      System_ArgumentException___ctor(__this_04,pSVar4,(MethodInfo *)0x0);
      uVar5 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetActionName__);
      FUN_1802b56d0(__this_04,uVar5);
      pcVar1 = (code *)swi(3);
      pSVar4 = (System_String_o *)(*pcVar1)();
      return pSVar4;
    }
    if (DAT_183442e88 == '\0') {
      FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
      DAT_183442e88 = '\x01';
    }
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_02 = Rewired_ReInput__get_localization((MethodInfo *)0x0);
    if (__this_02 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
      pRVar3 = Rewired_ReInput_LocalizationHelper__get_localizedStringProvider
                         (__this_02,(MethodInfo *)0x0);
      if (pRVar3 != (Rewired_Interfaces_ILocalizedStringProvider_o *)0x0) {
        pSVar4 = Rewired_InputAction__GetDisplayName(__this_01,axisRange,(MethodInfo *)0x0);
        return pSVar4;
      }
      if (axisRange == 0) {
        pSVar4 = Rewired_InputAction__get_descriptiveName(__this_01,(MethodInfo *)0x0);
        return pSVar4;
      }
      if (axisRange == 1) {
        pSVar4 = Rewired_InputAction__get_positiveDescriptiveName(__this_01,(MethodInfo *)0x0);
        bVar2 = System_String__IsNullOrEmpty(pSVar4,(MethodInfo *)0x0);
        if (!bVar2) {
          pSVar4 = Rewired_InputAction__get_positiveDescriptiveName(__this_01,(MethodInfo *)0x0);
          return pSVar4;
        }
        pSVar4 = Rewired_InputAction__get_descriptiveName(__this_01,(MethodInfo *)0x0);
        pSVar4 = System_String__Concat(pSVar4,StringLiteral_3791,(MethodInfo *)0x0);
        return pSVar4;
      }
      if (axisRange == 2) {
        pSVar4 = Rewired_InputAction__get_negativeDescriptiveName(__this_01,(MethodInfo *)0x0);
        bVar2 = System_String__IsNullOrEmpty(pSVar4,(MethodInfo *)0x0);
        if (!bVar2) {
          pSVar4 = Rewired_InputAction__get_negativeDescriptiveName(__this_01,(MethodInfo *)0x0);
          return pSVar4;
        }
        pSVar4 = Rewired_InputAction__get_descriptiveName(__this_01,(MethodInfo *)0x0);
        pSVar4 = System_String__Concat(pSVar4,StringLiteral_3812,(MethodInfo *)0x0);
        return pSVar4;
      }
      uVar5 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
      __this_03 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar5);
      System_NotImplementedException___ctor(__this_03,(MethodInfo *)0x0);
      uVar5 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetActionName__);
      FUN_1802b56d0(__this_03,uVar5);
      pcVar1 = (code *)swi(3);
      pSVar4 = (System_String_o *)(*pcVar1)();
      return pSVar4;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetMapCategoryName(int id) { } | RVA 0x629BC0 | VA 0x180629BC0 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetMapCategoryName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetMapCategoryName
          (Rewired_UI_ControlMapper_LanguageData_o *__this,int32_t id,MethodInfo *method)

{
  code *pcVar1;
  Rewired_ReInput_MappingHelper_o *__this_00;
  Rewired_InputMapCategory_o *__this_01;
  System_String_o *pSVar2;
  System_String_o *str0;
  undefined8 uVar3;
  System_ArgumentException_o *__this_02;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = id;
  if (DAT_183442e82 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442e82 = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
  if (__this_00 != (Rewired_ReInput_MappingHelper_o *)0x0) {
    __this_01 = Rewired_ReInput_MappingHelper__GetMapCategory
                          (__this_00,aiStackX_10[0],(MethodInfo *)0x0);
    if (__this_01 != (Rewired_InputMapCategory_o *)0x0) {
      pSVar2 = Rewired_InputCategory__get_descriptiveName
                         ((Rewired_InputCategory_o *)__this_01,(MethodInfo *)0x0);
      return pSVar2;
    }
    pSVar2 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
    str0 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_9241);
    pSVar2 = System_String__Concat(str0,pSVar2,(MethodInfo *)0x0);
    uVar3 = thunk_FUN_1802c04e0(&System_ArgumentException_TypeInfo);
    __this_02 = (System_ArgumentException_o *)thunk_FUN_1802f0450(uVar3);
    System_ArgumentException___ctor(__this_02,pSVar2,(MethodInfo *)0x0);
    uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetMapCategoryName__);
    FUN_1802b56d0(__this_02,uVar3);
    pcVar1 = (code *)swi(3);
    pSVar2 = (System_String_o *)(*pcVar1)();
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetActionCategoryName(int id) { } | RVA 0x629070 | VA 0x180629070 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetActionCategoryName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetActionCategoryName
          (Rewired_UI_ControlMapper_LanguageData_o *__this,int32_t id,MethodInfo *method)

{
  code *pcVar1;
  Rewired_ReInput_MappingHelper_o *__this_00;
  Rewired_InputCategory_o *__this_01;
  System_String_o *pSVar2;
  System_String_o *str0;
  undefined8 uVar3;
  System_ArgumentException_o *__this_02;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = id;
  if (DAT_183442e83 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442e83 = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
  if (__this_00 != (Rewired_ReInput_MappingHelper_o *)0x0) {
    __this_01 = Rewired_ReInput_MappingHelper__GetActionCategory
                          (__this_00,aiStackX_10[0],(MethodInfo *)0x0);
    if (__this_01 != (Rewired_InputCategory_o *)0x0) {
      pSVar2 = Rewired_InputCategory__get_descriptiveName(__this_01,(MethodInfo *)0x0);
      return pSVar2;
    }
    pSVar2 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
    str0 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8471);
    pSVar2 = System_String__Concat(str0,pSVar2,(MethodInfo *)0x0);
    uVar3 = thunk_FUN_1802c04e0(&System_ArgumentException_TypeInfo);
    __this_02 = (System_ArgumentException_o *)thunk_FUN_1802f0450(uVar3);
    System_ArgumentException___ctor(__this_02,pSVar2,(MethodInfo *)0x0);
    uVar3 = thunk_FUN_1802c04e0(&
                                Method_Rewired_UI_ControlMapper_LanguageData_GetActionCategoryName__
                               );
    FUN_1802b56d0(__this_02,uVar3);
    pcVar1 = (code *)swi(3);
    pSVar2 = (System_String_o *)(*pcVar1)();
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string GetLayoutName(ControllerType controllerType, int id) { } | RVA 0x629A80 | VA 0x180629A80 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$GetLayoutName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__GetLayoutName
          (Rewired_UI_ControlMapper_LanguageData_o *__this,int32_t controllerType,int32_t id,
          MethodInfo *method)

{
  code *pcVar1;
  Rewired_ReInput_MappingHelper_o *__this_00;
  Rewired_InputLayout_o *__this_01;
  System_String_o *pSVar2;
  undefined8 uVar3;
  System_String_o *str3;
  System_String_o *str2;
  System_String_o *str0;
  System_ArgumentException_o *__this_02;
  int32_t aiStackX_10 [2];
  int32_t aiStackX_18 [2];
  System_Enum_o aSStack_28 [2];
  
  aiStackX_10[0] = controllerType;
  aiStackX_18[0] = id;
  if (DAT_183442e84 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442e84 = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
  if (__this_00 != (Rewired_ReInput_MappingHelper_o *)0x0) {
    __this_01 = Rewired_ReInput_MappingHelper__GetLayout
                          (__this_00,controllerType,aiStackX_18[0],(MethodInfo *)0x0);
    if (__this_01 != (Rewired_InputLayout_o *)0x0) {
      pSVar2 = Rewired_InputLayout__get_descriptiveName(__this_01,(MethodInfo *)0x0);
      return pSVar2;
    }
    uVar3 = thunk_FUN_1802c04e0(&Rewired_ControllerType_TypeInfo);
    FUN_180002a70(aSStack_28,uVar3,aiStackX_10);
    pSVar2 = System_Enum__ToString(aSStack_28,(MethodInfo *)0x0);
    str3 = System_Int32__ToString((int32_t)aiStackX_18,(MethodInfo *)0x0);
    str2 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_5590);
    str0 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_7890);
    pSVar2 = System_String__Concat(str0,pSVar2,str2,str3,(MethodInfo *)0x0);
    uVar3 = thunk_FUN_1802c04e0(&System_ArgumentException_TypeInfo);
    __this_02 = (System_ArgumentException_o *)thunk_FUN_1802f0450(uVar3);
    System_ArgumentException___ctor(__this_02,pSVar2,(MethodInfo *)0x0);
    uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetLayoutName__);
    FUN_1802b56d0(__this_02,uVar3);
    pcVar1 = (code *)swi(3);
    pSVar2 = (System_String_o *)(*pcVar1)();
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public override string ModifierKeyFlagsToString(ModifierKeyFlags flags) { } | RVA 0x629E20 | VA 0x180629E20 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$ModifierKeyFlagsToString ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_LanguageData__ModifierKeyFlagsToString
          (Rewired_UI_ControlMapper_LanguageData_o *__this,int32_t flags,MethodInfo *method)

{
  Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *pRVar1;
  code *pcVar2;
  bool bVar3;
  Rewired_ReInput_LocalizationHelper_o *__this_00;
  Rewired_Interfaces_ILocalizedStringProvider_o *pRVar4;
  System_String_o *pSVar5;
  uint uVar6;
  
  if (DAT_183442e88 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442e88 = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Rewired_ReInput__get_localization((MethodInfo *)0x0);
  if (__this_00 == (Rewired_ReInput_LocalizationHelper_o *)0x0) goto LAB_18062a068;
  pRVar4 = Rewired_ReInput_LocalizationHelper__get_localizedStringProvider
                     (__this_00,(MethodInfo *)0x0);
  if (pRVar4 == (Rewired_Interfaces_ILocalizedStringProvider_o *)0x0) {
    uVar6 = 0;
    pSVar5 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
    bVar3 = Rewired_Keyboard__ModifierKeyFlagsContain(flags,1,(MethodInfo *)0x0);
    if (bVar3) {
      pRVar1 = (__this->fields)._modifierKeys;
      if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0) goto LAB_18062a068;
      pSVar5 = System_String__Concat(pSVar5,(pRVar1->fields).control,(MethodInfo *)0x0);
      uVar6 = 1;
    }
    bVar3 = Rewired_Keyboard__ModifierKeyFlagsContain(flags,4,(MethodInfo *)0x0);
    if (bVar3) {
      if (uVar6 != 0) {
        pRVar1 = (__this->fields)._modifierKeys;
        if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0)
        goto LAB_18062a068;
        bVar3 = System_String__IsNullOrEmpty((pRVar1->fields).separator,(MethodInfo *)0x0);
        if (!bVar3) {
          pRVar1 = (__this->fields)._modifierKeys;
          if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0)
          goto LAB_18062a068;
          pSVar5 = System_String__Concat(pSVar5,(pRVar1->fields).separator,(MethodInfo *)0x0);
        }
      }
      pRVar1 = (__this->fields)._modifierKeys;
      if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0) goto LAB_18062a068;
      pSVar5 = System_String__Concat(pSVar5,(pRVar1->fields).command,(MethodInfo *)0x0);
      uVar6 = uVar6 + 1;
    }
    bVar3 = Rewired_Keyboard__ModifierKeyFlagsContain(flags,2,(MethodInfo *)0x0);
    if (bVar3) {
      if (uVar6 != 0) {
        pRVar1 = (__this->fields)._modifierKeys;
        if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0)
        goto LAB_18062a068;
        bVar3 = System_String__IsNullOrEmpty((pRVar1->fields).separator,(MethodInfo *)0x0);
        if (!bVar3) {
          pRVar1 = (__this->fields)._modifierKeys;
          if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0)
          goto LAB_18062a068;
          pSVar5 = System_String__Concat(pSVar5,(pRVar1->fields).separator,(MethodInfo *)0x0);
        }
      }
      pRVar1 = (__this->fields)._modifierKeys;
      if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0) goto LAB_18062a068;
      pSVar5 = System_String__Concat(pSVar5,(pRVar1->fields).alt,(MethodInfo *)0x0);
      uVar6 = uVar6 + 1;
    }
    if (2 < uVar6) {
      return pSVar5;
    }
    bVar3 = Rewired_Keyboard__ModifierKeyFlagsContain(flags,3,(MethodInfo *)0x0);
    if (!bVar3) {
      return pSVar5;
    }
    if (uVar6 != 0) {
      pRVar1 = (__this->fields)._modifierKeys;
      if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0) goto LAB_18062a068;
      bVar3 = System_String__IsNullOrEmpty((pRVar1->fields).separator,(MethodInfo *)0x0);
      if (!bVar3) {
        pRVar1 = (__this->fields)._modifierKeys;
        if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0)
        goto LAB_18062a068;
        pSVar5 = System_String__Concat(pSVar5,(pRVar1->fields).separator,(MethodInfo *)0x0);
      }
    }
    pRVar1 = (__this->fields)._modifierKeys;
    if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0) {
LAB_18062a068:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pSVar5 = (System_String_o *)(*pcVar2)();
      return pSVar5;
    }
    pSVar5 = System_String__Concat(pSVar5,(pRVar1->fields).shift,(MethodInfo *)0x0);
  }
  else {
    pSVar5 = Rewired_Keyboard__ModifierKeyFlagsToString(flags,(MethodInfo *)0x0);
  }
  return pSVar5;
}

/* ==================== Rewired.UI.ControlMapper.LanguageData :: public void .ctor() { } | RVA 0x62A070 | VA 0x18062A070 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_LanguageData___ctor
               (Rewired_UI_ControlMapper_LanguageData_o *__this,MethodInfo *method)

{
  if (DAT_183442e85 == '\0') {
    FUN_1802b54c0(&StringLiteral_9810);
    FUN_1802b54c0(&StringLiteral_6886);
    FUN_1802b54c0(&StringLiteral_18704);
    FUN_1802b54c0(&StringLiteral_13182);
    FUN_1802b54c0(&StringLiteral_10925);
    FUN_1802b54c0(&StringLiteral_4492);
    FUN_1802b54c0(&StringLiteral_15277);
    FUN_1802b54c0(&StringLiteral_1902);
    FUN_1802b54c0(&StringLiteral_16658);
    FUN_1802b54c0(&StringLiteral_18096);
    FUN_1802b54c0(&StringLiteral_2091);
    FUN_1802b54c0(&StringLiteral_18606);
    FUN_1802b54c0(&StringLiteral_17516);
    FUN_1802b54c0(&StringLiteral_814);
    FUN_1802b54c0(&StringLiteral_17523);
    FUN_1802b54c0(&StringLiteral_7068);
    FUN_1802b54c0(&StringLiteral_17502);
    FUN_1802b54c0(&StringLiteral_2097);
    FUN_1802b54c0(&StringLiteral_248);
    FUN_1802b54c0(&StringLiteral_5404);
    FUN_1802b54c0(&StringLiteral_7369);
    FUN_1802b54c0(&StringLiteral_2042);
    FUN_1802b54c0(&StringLiteral_2072);
    FUN_1802b54c0(&StringLiteral_10813);
    FUN_1802b54c0(&StringLiteral_13954);
    FUN_1802b54c0(&StringLiteral_10799);
    FUN_1802b54c0(&StringLiteral_5411);
    FUN_1802b54c0(&StringLiteral_17015);
    FUN_1802b54c0(&StringLiteral_6055);
    FUN_1802b54c0(&StringLiteral_16665);
    FUN_1802b54c0(&StringLiteral_10384);
    FUN_1802b54c0(&StringLiteral_4499);
    FUN_1802b54c0(&StringLiteral_5425);
    FUN_1802b54c0(&StringLiteral_10996);
    FUN_1802b54c0(&StringLiteral_14150);
    FUN_1802b54c0(&StringLiteral_9856);
    FUN_1802b54c0(&StringLiteral_8959);
    FUN_1802b54c0(&StringLiteral_2102);
    FUN_1802b54c0(&StringLiteral_9824);
    FUN_1802b54c0(&StringLiteral_821);
    FUN_1802b54c0(&StringLiteral_5418);
    FUN_1802b54c0(&StringLiteral_3862);
    FUN_1802b54c0(&StringLiteral_12017);
    FUN_1802b54c0(&StringLiteral_1954);
    FUN_1802b54c0(&StringLiteral_17022);
    FUN_1802b54c0(&StringLiteral_10695);
    FUN_1802b54c0(&StringLiteral_9043);
    FUN_1802b54c0(&StringLiteral_4506);
    FUN_1802b54c0(&StringLiteral_18268);
    FUN_1802b54c0(&StringLiteral_9796);
    FUN_1802b54c0(&StringLiteral_9448);
    FUN_1802b54c0(&StringLiteral_17509);
    DAT_183442e85 = '\x01';
  }
  (__this->fields)._yes = StringLiteral_10695;
  thunk_FUN_180331db0(&(__this->fields)._yes,StringLiteral_10695);
  (__this->fields)._no = StringLiteral_18268;
  thunk_FUN_180331db0(&(__this->fields)._no,StringLiteral_18268);
  (__this->fields)._add = StringLiteral_18704;
  thunk_FUN_180331db0(&(__this->fields)._add,StringLiteral_18704);
  (__this->fields)._replace = StringLiteral_7068;
  thunk_FUN_180331db0(&(__this->fields)._replace,StringLiteral_7068);
  (__this->fields)._remove = StringLiteral_6886;
  thunk_FUN_180331db0(&(__this->fields)._remove,StringLiteral_6886);
  (__this->fields)._swap = StringLiteral_13182;
  thunk_FUN_180331db0(&(__this->fields)._swap,StringLiteral_13182);
  (__this->fields)._cancel = StringLiteral_6055;
  thunk_FUN_180331db0(&(__this->fields)._cancel,StringLiteral_6055);
  (__this->fields)._none = StringLiteral_248;
  thunk_FUN_180331db0(&(__this->fields)._none,StringLiteral_248);
  (__this->fields)._okay = StringLiteral_1902;
  thunk_FUN_180331db0(&(__this->fields)._okay,StringLiteral_1902);
  (__this->fields)._done = StringLiteral_15277;
  thunk_FUN_180331db0(&(__this->fields)._done,StringLiteral_15277);
  (__this->fields)._default = StringLiteral_14150;
  thunk_FUN_180331db0(&(__this->fields)._default,StringLiteral_14150);
  (__this->fields)._assignControllerWindowTitle = StringLiteral_9448;
  thunk_FUN_180331db0(&(__this->fields)._assignControllerWindowTitle,StringLiteral_9448);
  (__this->fields)._assignControllerWindowMessage = StringLiteral_4506;
  thunk_FUN_180331db0(&(__this->fields)._assignControllerWindowMessage,StringLiteral_4506);
  (__this->fields)._controllerAssignmentConflictWindowTitle = StringLiteral_10813;
  thunk_FUN_180331db0(&(__this->fields)._controllerAssignmentConflictWindowTitle,StringLiteral_10813
                     );
  (__this->fields)._controllerAssignmentConflictWindowMessage = StringLiteral_17502;
  thunk_FUN_180331db0(&(__this->fields)._controllerAssignmentConflictWindowMessage,
                      StringLiteral_17502);
  (__this->fields)._elementAssignmentPrePollingWindowMessage = StringLiteral_1954;
  thunk_FUN_180331db0(&(__this->fields)._elementAssignmentPrePollingWindowMessage,StringLiteral_1954
                     );
  (__this->fields)._joystickElementAssignmentPollingWindowMessage = StringLiteral_821;
  thunk_FUN_180331db0(&(__this->fields)._joystickElementAssignmentPollingWindowMessage,
                      StringLiteral_821);
  (__this->fields)._joystickElementAssignmentPollingWindowMessage_fullAxisFieldOnly =
       StringLiteral_814;
  thunk_FUN_180331db0(&(__this->fields).
                       _joystickElementAssignmentPollingWindowMessage_fullAxisFieldOnly,
                      StringLiteral_814);
  (__this->fields)._keyboardElementAssignmentPollingWindowMessage = StringLiteral_4492;
  thunk_FUN_180331db0(&(__this->fields)._keyboardElementAssignmentPollingWindowMessage,
                      StringLiteral_4492);
  (__this->fields)._mouseElementAssignmentPollingWindowMessage = StringLiteral_4499;
  thunk_FUN_180331db0(&(__this->fields)._mouseElementAssignmentPollingWindowMessage,
                      StringLiteral_4499);
  (__this->fields)._mouseElementAssignmentPollingWindowMessage_fullAxisFieldOnly =
       StringLiteral_17015;
  thunk_FUN_180331db0(&(__this->fields).
                       _mouseElementAssignmentPollingWindowMessage_fullAxisFieldOnly,
                      StringLiteral_17015);
  (__this->fields)._elementAssignmentConflictWindowMessage = StringLiteral_2102;
  thunk_FUN_180331db0(&(__this->fields)._elementAssignmentConflictWindowMessage,StringLiteral_2102);
  (__this->fields)._elementAlreadyInUseBlocked = StringLiteral_17509;
  thunk_FUN_180331db0(&(__this->fields)._elementAlreadyInUseBlocked,StringLiteral_17509);
  (__this->fields)._elementAlreadyInUseCanReplace = StringLiteral_17516;
  thunk_FUN_180331db0(&(__this->fields)._elementAlreadyInUseCanReplace,StringLiteral_17516);
  (__this->fields)._elementAlreadyInUseCanReplace_conflictAllowed = StringLiteral_17523;
  thunk_FUN_180331db0(&(__this->fields)._elementAlreadyInUseCanReplace_conflictAllowed,
                      StringLiteral_17523);
  (__this->fields)._mouseAssignmentConflictWindowTitle = StringLiteral_16665;
  thunk_FUN_180331db0(&(__this->fields)._mouseAssignmentConflictWindowTitle,StringLiteral_16665);
  (__this->fields)._mouseAssignmentConflictWindowMessage = StringLiteral_18096;
  thunk_FUN_180331db0(&(__this->fields)._mouseAssignmentConflictWindowMessage,StringLiteral_18096);
  (__this->fields)._calibrateControllerWindowTitle = StringLiteral_5411;
  thunk_FUN_180331db0(&(__this->fields)._calibrateControllerWindowTitle,StringLiteral_5411);
  (__this->fields)._calibrateAxisStep1WindowTitle = StringLiteral_5425;
  thunk_FUN_180331db0(&(__this->fields)._calibrateAxisStep1WindowTitle,StringLiteral_5425);
  (__this->fields)._calibrateAxisStep1WindowMessage = StringLiteral_9043;
  thunk_FUN_180331db0(&(__this->fields)._calibrateAxisStep1WindowMessage,StringLiteral_9043);
  (__this->fields)._calibrateAxisStep2WindowTitle = StringLiteral_5418;
  thunk_FUN_180331db0(&(__this->fields)._calibrateAxisStep2WindowTitle,StringLiteral_5418);
  (__this->fields)._calibrateAxisStep2WindowMessage = StringLiteral_17022;
  thunk_FUN_180331db0(&(__this->fields)._calibrateAxisStep2WindowMessage,StringLiteral_17022);
  (__this->fields)._inputBehaviorSettingsWindowTitle = StringLiteral_9810;
  thunk_FUN_180331db0(&(__this->fields)._inputBehaviorSettingsWindowTitle,StringLiteral_9810);
  (__this->fields)._restoreDefaultsWindowTitle = StringLiteral_7369;
  thunk_FUN_180331db0(&(__this->fields)._restoreDefaultsWindowTitle,StringLiteral_7369);
  (__this->fields)._restoreDefaultsWindowMessage_onePlayer = StringLiteral_2097;
  thunk_FUN_180331db0(&(__this->fields)._restoreDefaultsWindowMessage_onePlayer,StringLiteral_2097);
  (__this->fields)._restoreDefaultsWindowMessage_multiPlayer = StringLiteral_2091;
  thunk_FUN_180331db0(&(__this->fields)._restoreDefaultsWindowMessage_multiPlayer,StringLiteral_2091
                     );
  (__this->fields)._actionColumnLabel = StringLiteral_18606;
  thunk_FUN_180331db0(&(__this->fields)._actionColumnLabel,StringLiteral_18606);
  (__this->fields)._keyboardColumnLabel = StringLiteral_12017;
  thunk_FUN_180331db0(&(__this->fields)._keyboardColumnLabel,StringLiteral_12017);
  (__this->fields)._mouseColumnLabel = StringLiteral_16658;
  thunk_FUN_180331db0(&(__this->fields)._mouseColumnLabel,StringLiteral_16658);
  (__this->fields)._controllerColumnLabel = StringLiteral_10799;
  thunk_FUN_180331db0(&(__this->fields)._controllerColumnLabel,StringLiteral_10799);
  (__this->fields)._removeControllerButtonLabel = StringLiteral_6886;
  thunk_FUN_180331db0(&(__this->fields)._removeControllerButtonLabel,StringLiteral_6886);
  (__this->fields)._calibrateControllerButtonLabel = StringLiteral_5404;
  thunk_FUN_180331db0(&(__this->fields)._calibrateControllerButtonLabel,StringLiteral_5404);
  (__this->fields)._assignControllerButtonLabel = StringLiteral_2042;
  thunk_FUN_180331db0(&(__this->fields)._assignControllerButtonLabel,StringLiteral_2042);
  (__this->fields)._inputBehaviorSettingsButtonLabel = StringLiteral_9796;
  thunk_FUN_180331db0(&(__this->fields)._inputBehaviorSettingsButtonLabel,StringLiteral_9796);
  (__this->fields)._doneButtonLabel = StringLiteral_15277;
  thunk_FUN_180331db0(&(__this->fields)._doneButtonLabel,StringLiteral_15277);
  (__this->fields)._restoreDefaultsButtonLabel = StringLiteral_7369;
  thunk_FUN_180331db0(&(__this->fields)._restoreDefaultsButtonLabel,StringLiteral_7369);
  (__this->fields)._playersGroupLabel = StringLiteral_3862;
  thunk_FUN_180331db0(&(__this->fields)._playersGroupLabel,StringLiteral_3862);
  (__this->fields)._controllerSettingsGroupLabel = StringLiteral_10925;
  thunk_FUN_180331db0(&(__this->fields)._controllerSettingsGroupLabel,StringLiteral_10925);
  (__this->fields)._assignedControllersGroupLabel = StringLiteral_2072;
  thunk_FUN_180331db0(&(__this->fields)._assignedControllersGroupLabel,StringLiteral_2072);
  (__this->fields)._settingsGroupLabel = StringLiteral_10384;
  thunk_FUN_180331db0(&(__this->fields)._settingsGroupLabel,StringLiteral_10384);
  (__this->fields)._mapCategoriesGroupLabel = StringLiteral_8959;
  thunk_FUN_180331db0(&(__this->fields)._mapCategoriesGroupLabel,StringLiteral_8959);
  (__this->fields)._calibrateWindow_deadZoneSliderLabel = StringLiteral_13954;
  thunk_FUN_180331db0(&(__this->fields)._calibrateWindow_deadZoneSliderLabel,StringLiteral_13954);
  (__this->fields)._calibrateWindow_zeroSliderLabel = StringLiteral_10996;
  thunk_FUN_180331db0(&(__this->fields)._calibrateWindow_zeroSliderLabel,StringLiteral_10996);
  (__this->fields)._calibrateWindow_sensitivitySliderLabel = StringLiteral_9824;
  thunk_FUN_180331db0(&(__this->fields)._calibrateWindow_sensitivitySliderLabel,StringLiteral_9824);
  (__this->fields)._calibrateWindow_invertToggleLabel = StringLiteral_9856;
  thunk_FUN_180331db0(&(__this->fields)._calibrateWindow_invertToggleLabel,StringLiteral_9856);
  (__this->fields)._calibrateWindow_calibrateButtonLabel = StringLiteral_5404;
  thunk_FUN_180331db0(&(__this->fields)._calibrateWindow_calibrateButtonLabel);
  UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== LanguageData.CustomEntry :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== LanguageData.CustomEntry :: public void .ctor(string key, string value) { } | RVA 0x5A3560 | VA 0x1805A3560 | Ghidra 函数: Pair2D$$.ctor__ICF81 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pair2D___ctor__ICF81(Pair2D_o *__this,Vector2D_o *pointA,Vector2D_o *pointB,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).A = pointA;
  thunk_FUN_180331db0(&__this->fields,pointA);
  (__this->fields).B = pointB;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).B >> 0xc);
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

/* ==================== LanguageData.CustomEntry :: public static Dictionary<string, string> ToDictionary(LanguageData.CustomEntry[] array) { } | RVA 0x61F050 | VA 0x18061F050 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData.CustomEntry$$ToDictionary ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_Dictionary_string__string__o *
Rewired_UI_ControlMapper_LanguageData_CustomEntry__ToDictionary
          (Rewired_UI_ControlMapper_LanguageData_CustomEntry_array *array,MethodInfo *method)

{
  Rewired_UI_ControlMapper_LanguageData_CustomEntry_o *pRVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar4;
  System_String_o *message;
  System_Collections_Generic_Dictionary_string__string__o *pSVar5;
  Rewired_UI_ControlMapper_LanguageData_CustomEntry_o **ppRVar6;
  uint uVar7;
  
  if (DAT_183442e86 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_ContainsKey__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6507);
    FUN_1802b54c0(&StringLiteral_11870);
    DAT_183442e86 = '\x01';
  }
  if (array == (Rewired_UI_ControlMapper_LanguageData_CustomEntry_array *)0x0) {
    pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
    System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
              (pSVar4,(MethodInfo_1000EB0 *)
                      Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
    return (System_Collections_Generic_Dictionary_string__string__o *)pSVar4;
  }
  pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (pSVar4,(MethodInfo_1000EB0 *)
                    Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
  uVar7 = 0;
  ppRVar6 = array->m_Items;
LAB_18061f0fe:
  do {
    if (*(int *)&array->max_length <= (int)uVar7) {
      return (System_Collections_Generic_Dictionary_string__string__o *)pSVar4;
    }
    if (*(uint *)&array->max_length <= uVar7) goto LAB_18061f25e;
    if (*ppRVar6 != (Rewired_UI_ControlMapper_LanguageData_CustomEntry_o *)0x0) {
      bVar3 = System_String__IsNullOrEmpty(((*ppRVar6)->fields).key,(MethodInfo *)0x0);
      if (!bVar3) {
        if (*(uint *)&array->max_length <= uVar7) goto LAB_18061f25e;
        if (*ppRVar6 == (Rewired_UI_ControlMapper_LanguageData_CustomEntry_o *)0x0)
        goto LAB_18061f258;
        bVar3 = System_String__IsNullOrEmpty(((*ppRVar6)->fields).value,(MethodInfo *)0x0);
        if (!bVar3) {
          if (*(uint *)&array->max_length <= uVar7) {
LAB_18061f25e:
            FUN_1802b5700();
            pcVar2 = (code *)swi(3);
            pSVar5 = (System_Collections_Generic_Dictionary_string__string__o *)(*pcVar2)();
            return pSVar5;
          }
          if ((*ppRVar6 == (Rewired_UI_ControlMapper_LanguageData_CustomEntry_o *)0x0) ||
             (pSVar4 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0))
          goto LAB_18061f258;
          bVar3 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                            ((System_Collections_Generic_Dictionary_object__int__o *)pSVar4,
                             (Il2CppObject *)((*ppRVar6)->fields).key,
                             (MethodInfo_FF1420 *)
                             Method_System_Collections_Generic_Dictionary<string,_string>_ContainsKey__
                            );
          if (*(uint *)&array->max_length <= uVar7) goto LAB_18061f25e;
          pRVar1 = *ppRVar6;
          if (!bVar3) {
            if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_CustomEntry_o *)0x0) {
LAB_18061f258:
              FUN_1802b5710();
              pcVar2 = (code *)swi(3);
              pSVar5 = (System_Collections_Generic_Dictionary_string__string__o *)(*pcVar2)();
              return pSVar5;
            }
            System_Collections_Generic_Dictionary<object,_object>__Add
                      ((System_Collections_Generic_Dictionary_object__object__o *)pSVar4,
                       (Il2CppObject *)(pRVar1->fields).key,(Il2CppObject *)(pRVar1->fields).value,
                       (MethodInfo_1003100 *)
                       Method_System_Collections_Generic_Dictionary<string,_string>_Add__);
            uVar7 = uVar7 + 1;
            ppRVar6 = ppRVar6 + 1;
            goto LAB_18061f0fe;
          }
          if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_CustomEntry_o *)0x0)
          goto LAB_18061f258;
          message = System_String__Concat
                              (StringLiteral_11870,(pRVar1->fields).key,StringLiteral_6507,
                               (MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__LogError((Il2CppObject *)message,(MethodInfo *)0x0);
        }
      }
    }
    uVar7 = uVar7 + 1;
    ppRVar6 = ppRVar6 + 1;
  } while( true );
}

/* ==================== LanguageData.ModifierKeys :: public void .ctor() { } | RVA 0x62B690 | VA 0x18062B690 | Ghidra 函数: Rewired.UI.ControlMapper.LanguageData.ModifierKeys$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_LanguageData_ModifierKeys___ctor
               (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *__this,MethodInfo *method)

{
  if (DAT_183442e87 == '\0') {
    FUN_1802b54c0(&StringLiteral_3798);
    FUN_1802b54c0(&StringLiteral_467);
    FUN_1802b54c0(&StringLiteral_10645);
    FUN_1802b54c0(&StringLiteral_10036);
    FUN_1802b54c0(&StringLiteral_10517);
    DAT_183442e87 = '\x01';
  }
  (__this->fields).control = StringLiteral_10645;
  thunk_FUN_180331db0(&__this->fields,StringLiteral_10645);
  (__this->fields).alt = StringLiteral_467;
  thunk_FUN_180331db0(&(__this->fields).alt,StringLiteral_467);
  (__this->fields).shift = StringLiteral_10517;
  thunk_FUN_180331db0(&(__this->fields).shift,StringLiteral_10517);
  (__this->fields).command = StringLiteral_10036;
  thunk_FUN_180331db0(&(__this->fields).command,StringLiteral_10036);
  (__this->fields).separator = StringLiteral_3798;
  thunk_FUN_180331db0(&(__this->fields).separator);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
