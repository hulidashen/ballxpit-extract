/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Platforms.Switch2.NintendoSwitch2InputManager :: private object Rewired.Utils.Interfaces.IExternalInputManager.Initialize(Platform platform, object configVars) { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== Rewired.Platforms.Switch2.NintendoSwitch2InputManager :: private void Rewired.Utils.Interfaces.IExternalInputManager.Deinitialize() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Rewired.Platforms.Switch2.NintendoSwitch2InputManager :: public void .ctor() { } | RVA 0x5C56E0 | VA 0x1805C56E0 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Platforms_Switch2_NintendoSwitch2InputManager___ctor
               (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_o *__this,MethodInfo *method)

{
  Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_o *__this_00;
  
  if (DAT_183442b9b == '\0') {
    FUN_1802b54c0(&Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_TypeInfo);
    DAT_183442b9b = '\x01';
  }
  __this_00 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_o *)
              thunk_FUN_1802f0450(
                                 Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_TypeInfo
                                 );
  Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData___ctor(__this_00,(MethodInfo *)0x0)
  ;
  (__this->fields)._userData = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._userData);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public int get_allowedNpadStyles() { } | RVA 0x3A79D0 | VA 0x1803A79D0 | Ghidra 函数: System.String$$get_Length__ICF193 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_String__get_Length__ICF193(System_String_o *__this,MethodInfo *method)

{
  return (__this->fields)._stringLength;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public void set_allowedNpadStyles(int value) { } | RVA 0x5D47F0 | VA 0x1805D47F0 | Ghidra 函数: System.Guid.GuidResult$$Init__ICF101 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Guid_GuidResult__Init__ICF101
               (System_Guid_GuidResult_o *__this,int32_t canThrow,MethodInfo *method)

{
  (__this->fields)._throwStyle = canThrow;
  return;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public int get_joyConGripStyle() { } | RVA 0x4DA7B0 | VA 0x1804DA7B0 | Ghidra 函数: System.Version$$get_Minor__ICF111 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Version__get_Minor__ICF111(System_Version_o *__this,MethodInfo *method)

{
  return (__this->fields)._Minor;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public void set_joyConGripStyle(int value) { } | RVA 0x5BB640 | VA 0x1805BB640 | Ghidra 函数: XGamingRuntime.XColor$$set_Value__ICF72 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XGamingRuntime_XColor__set_Value__ICF72
               (XGamingRuntime_XColor_o *__this,uint32_t value,MethodInfo *method)

{
  (__this->fields)._Value_k__BackingField = value;
  return;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public bool get_adjustIMUsForGripStyle() { } | RVA 0x5D4800 | VA 0x1805D4800 | Ghidra 函数: UnityEngine.Logger$$get_logEnabled__ICF50 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnityEngine_Logger__get_logEnabled__ICF50(UnityEngine_Logger_o *__this,MethodInfo *method)

{
  return (__this->fields)._logEnabled_k__BackingField;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public void set_adjustIMUsForGripStyle(bool value) { } | RVA 0x5D4810 | VA 0x1805D4810 | Ghidra 函数: UnityEngine.Logger$$set_logEnabled__ICF35 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Logger__set_logEnabled__ICF35
               (UnityEngine_Logger_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._logEnabled_k__BackingField = value;
  return;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public int get_handheldActivationMode() { } | RVA 0x5D4820 | VA 0x1805D4820 | Ghidra 函数: System.Version$$get_Revision__ICF61 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Version__get_Revision__ICF61(System_Version_o *__this,MethodInfo *method)

{
  return (__this->fields)._Revision;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public void set_handheldActivationMode(int value) { } | RVA 0x5D4830 | VA 0x1805D4830 | Ghidra 函数: UnityEngine.Logger$$set_filterLogType__ICF41 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Logger__set_filterLogType__ICF41
               (UnityEngine_Logger_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._filterLogType_k__BackingField = value;
  return;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public bool get_assignJoysticksByNpadId() { } | RVA 0x5D4710 | VA 0x1805D4710 | Ghidra 函数: TMPro.TextContainer$$get_hasChanged__ICF101 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TMPro_TextContainer__get_hasChanged__ICF101(TMPro_TextContainer_o *__this,MethodInfo *method)

{
  return (__this->fields).m_hasChanged;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public void set_assignJoysticksByNpadId(bool value) { } | RVA 0x380760 | VA 0x180380760 | Ghidra 函数: TMPro.TextContainer$$set_hasChanged__ICF33 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TextContainer__set_hasChanged__ICF33
               (TMPro_TextContainer_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).m_hasChanged = value;
  return;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public bool get_useVibrationThread() { } | RVA 0x5D4740 | VA 0x1805D4740 | Ghidra 函数: System.Text.Encoding$$get_IsReadOnly__ICF15 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Text_Encoding__get_IsReadOnly__ICF15(System_Text_Encoding_o *__this,MethodInfo *method)

{
  return (__this->fields).m_isReadOnly;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public void set_useVibrationThread(bool value) { } | RVA 0x5D4790 | VA 0x1805D4790 | Ghidra 函数: System.Text.Encoding$$setReadOnly__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Text_Encoding__setReadOnly__ICF9
               (System_Text_Encoding_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).m_isReadOnly = value;
  return;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public bool get_autoStartIMUs() { } | RVA 0x5D4750 | VA 0x1805D4750 | Ghidra 函数: System.Xml.Schema.ForwardAxis$$get_IsSelfAxis__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Xml_Schema_ForwardAxis__get_IsSelfAxis__ICF6
               (System_Xml_Schema_ForwardAxis_o *__this,MethodInfo *method)

{
  return (__this->fields)._isSelfAxis;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public void set_autoStartIMUs(bool value) { } | RVA 0x5D47A0 | VA 0x1805D47A0 | Ghidra 函数: Rewired.Data.UserDataStore_KeyValue$$set_loadJoystickAssignments__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Data_UserDataStore_KeyValue__set_loadJoystickAssignments__ICF5
               (Rewired_Data_UserDataStore_KeyValue_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._loadJoystickAssignments = value;
  return;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public bool get_autoStartJoyConMouseSensors() { } | RVA 0x5D4760 | VA 0x1805D4760 | Ghidra 函数: Rewired.Data.UserDataStore_KeyValue$$get_loadKeyboardAssignments__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Data_UserDataStore_KeyValue__get_loadKeyboardAssignments__ICF5
               (Rewired_Data_UserDataStore_KeyValue_o *__this,MethodInfo *method)

{
  return (__this->fields)._loadKeyboardAssignments;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public void set_autoStartJoyConMouseSensors(bool value) { } | RVA 0x5D47B0 | VA 0x1805D47B0 | Ghidra 函数: Rewired.Data.UserDataStore_KeyValue$$set_loadKeyboardAssignments__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Data_UserDataStore_KeyValue__set_loadKeyboardAssignments__ICF4
               (Rewired_Data_UserDataStore_KeyValue_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._loadKeyboardAssignments = value;
  return;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public bool get_allowJoyConMouseRebindPolling() { } | RVA 0x5D4770 | VA 0x1805D4770 | Ghidra 函数: Rewired.ActionElementMap$$get_invert__ICF20 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_ActionElementMap__get_invert__ICF20
               (Rewired_ActionElementMap_o *__this,MethodInfo *method)

{
  return (__this->fields)._invert;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public void set_allowJoyConMouseRebindPolling(bool value) { } | RVA 0x5D47C0 | VA 0x1805D47C0 | Ghidra 函数: System.Net.Cookie$$set_Discard__ICF14 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Net_Cookie__set_Discard__ICF14
               (System_Net_Cookie_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).m_discard = value;
  return;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public bool get_supportJoyConMouseSensors() { } | RVA 0x5D4860 | VA 0x1805D4860 | Ghidra 函数: Rewired.InputBehavior$$get_digitalAxisInstantReverse__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_InputBehavior__get_digitalAxisInstantReverse__ICF5
               (Rewired_InputBehavior_o *__this,MethodInfo *method)

{
  return (__this->fields)._digitalAxisInstantReverse;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public void set_supportJoyConMouseSensors(bool value) { } | RVA 0x5D4870 | VA 0x1805D4870 | Ghidra 函数: Rewired.InputBehavior$$set_digitalAxisInstantReverse__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_InputBehavior__set_digitalAxisInstantReverse__ICF5
               (Rewired_InputBehavior_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._digitalAxisInstantReverse = value;
  return;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public int get_streamPlayAllowedGuestNpadStyles() { } | RVA 0x5D42F0 | VA 0x1805D42F0 | Ghidra 函数: Rewired.InputLayout$$get_id__ICF91 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_InputLayout__get_id__ICF91(Rewired_InputLayout_o *__this,MethodInfo *method)

{
  return (__this->fields)._id;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public void set_streamPlayAllowedGuestNpadStyles(int value) { } | RVA 0x5D4780 | VA 0x1805D4780 | Ghidra 函数: TMPro.ColorTween$$set_tweenMode__ICF56 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_ColorTween__set_tweenMode__ICF56
               (TMPro_ColorTween_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).m_TweenMode = value;
  return;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public int get_streamPlayGuestJoyConGripStyle() { } | RVA 0x5D4880 | VA 0x1805D4880 | Ghidra 函数: Rewired.TouchInfo$$get_tapCount__ICF45 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_TouchInfo__get_tapCount__ICF45(Rewired_TouchInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).vgVCztwmViIlbIQEuLNeznJWlAMr;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public void set_streamPlayGuestJoyConGripStyle(int value) { } | RVA 0x5D4890 | VA 0x1805D4890 | Ghidra 函数: Rewired.TouchInfo$$set_tapCount__ICF26 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_TouchInfo__set_tapCount__ICF26
               (Rewired_TouchInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).vgVCztwmViIlbIQEuLNeznJWlAMr = value;
  return;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public int get_streamPlayGuestSupportedHidFeatures() { } | RVA 0x5D48A0 | VA 0x1805D48A0 | Ghidra 函数: Rewired.InputCategory$$get_id__ICF70 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_InputCategory__get_id__ICF70(Rewired_InputCategory_o *__this,MethodInfo *method)

{
  return (__this->fields)._id;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public void set_streamPlayGuestSupportedHidFeatures(int value) { } | RVA 0x5D48B0 | VA 0x1805D48B0 | Ghidra 函数: System.Net.CookieTokenizer$$set_Token__ICF39 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Net_CookieTokenizer__set_Token__ICF39
               (System_Net_CookieTokenizer_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).m_token = value;
  return;
}

/* ==================== NintendoSwitch2InputManager.UserData :: private NintendoSwitch2InputManager.NpadSettings_Internal get_npadNo1() { } | RVA 0x5C9CA0 | VA 0x1805C9CA0 | Ghidra 函数: PartSys$$GetShape__ICF177 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_ShapeModule_o
PartSys__GetShape__ICF177(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_ShapeModule_o)
         (UnityEngine_ParticleSystem_ShapeModule_Fields)
         (__this->fields)._shape.fields.m_ParticleSystem;
}

/* ==================== NintendoSwitch2InputManager.UserData :: private NintendoSwitch2InputManager.NpadSettings_Internal get_npadNo2() { } | RVA 0x5133A0 | VA 0x1805133A0 | Ghidra 函数: EggListItem$$GetInst__ICF152 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== NintendoSwitch2InputManager.UserData :: private NintendoSwitch2InputManager.NpadSettings_Internal get_npadNo3() { } | RVA 0x5C9CB0 | VA 0x1805C9CB0 | Ghidra 函数: System.Net.Cookie$$get_Path__ICF121 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *__this,MethodInfo *method)

{
  return (__this->fields).m_path;
}

/* ==================== NintendoSwitch2InputManager.UserData :: private NintendoSwitch2InputManager.NpadSettings_Internal get_npadNo4() { } | RVA 0x4DE3E0 | VA 0x1804DE3E0 | Ghidra 函数: AssignWorkerItem$$GetChar__ICF117 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._char;
}

/* ==================== NintendoSwitch2InputManager.UserData :: private NintendoSwitch2InputManager.NpadSettings_Internal get_npadNo5() { } | RVA 0x572470 | VA 0x180572470 | Ghidra 函数: PetLabSelectItem$$GetInst__ICF100 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== NintendoSwitch2InputManager.UserData :: private NintendoSwitch2InputManager.NpadSettings_Internal get_npadNo6() { } | RVA 0x5D47D0 | VA 0x1805D47D0 | Ghidra 函数: System.Data.DataSet$$get_Locale__ICF70 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Globalization_CultureInfo_o *
System_Data_DataSet__get_Locale__ICF70(System_Data_DataSet_o *__this,MethodInfo *method)

{
  return (__this->fields)._culture;
}

/* ==================== NintendoSwitch2InputManager.UserData :: private NintendoSwitch2InputManager.NpadSettings_Internal get_npadNo7() { } | RVA 0x5D47E0 | VA 0x1805D47E0 | Ghidra 函数: Mono.Xml.SecurityParser$$ToXml__ICF80 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Security_SecurityElement_o *
Mono_Xml_SecurityParser__ToXml__ICF80(Mono_Xml_SecurityParser_o *__this,MethodInfo *method)

{
  return (__this->fields).root;
}

/* ==================== NintendoSwitch2InputManager.UserData :: private NintendoSwitch2InputManager.NpadSettings_Internal get_npadNo8() { } | RVA 0x5CB770 | VA 0x1805CB770 | Ghidra 函数: System.Data.DataSet$$get_MainTableName__ICF57 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Data_DataSet__get_MainTableName__ICF57(System_Data_DataSet_o *__this,MethodInfo *method)

{
  return (__this->fields)._mainTableName;
}

/* ==================== NintendoSwitch2InputManager.UserData :: private NintendoSwitch2InputManager.NpadSettings_Internal get_npadHandheld() { } | RVA 0x4C4240 | VA 0x1804C4240 | Ghidra 函数: CharInfo$$GetIconSprite__ICF51 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o * CharInfo__GetIconSprite__ICF51(CharInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).IconSmall;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public NintendoSwitch2InputManager.DebugPadSettings_Internal get_debugPad() { } | RVA 0x3A3F00 | VA 0x1803A3F00 | Ghidra 函数: EvoSelectBtn$$GetInfo__ICF46 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UpgradeInfo_o * EvoSelectBtn__GetInfo__ICF46(EvoSelectBtn_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInf;
}

/* ==================== NintendoSwitch2InputManager.UserData :: private NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal get_streamPlayGuest1() { } | RVA 0x3D64A0 | VA 0x1803D64A0 | Ghidra 函数: TMPro.TMP_Asset$$get_material__ICF49 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material_o *
TMPro_TMP_Asset__get_material__ICF49(TMPro_TMP_Asset_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Material;
}

/* ==================== NintendoSwitch2InputManager.UserData :: private NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal get_streamPlayGuest2() { } | RVA 0x562E80 | VA 0x180562E80 | Ghidra 函数: MaskedFTUEOverlay$$GetCurArgs__ICF50 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FTUEArgs_o * MaskedFTUEOverlay__GetCurArgs__ICF50(MaskedFTUEOverlay_o *__this,MethodInfo *method)

{
  return (__this->fields)._curArgs;
}

/* ==================== NintendoSwitch2InputManager.UserData :: private NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal get_streamPlayGuest3() { } | RVA 0x5D48C0 | VA 0x1805D48C0 | Ghidra 函数: System.Xml.XmlDocument$$get_Name__ICF43 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Xml_XmlDocument__get_Name__ICF43(System_Xml_XmlDocument_o *__this,MethodInfo *method)

{
  return (__this->fields).strDocumentName;
}

/* ==================== NintendoSwitch2InputManager.UserData :: private Dictionary<int, object[]> get_delegates() { } | RVA 0x5D4F00 | VA 0x1805D4F00 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.UserData$$get_delegates ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_Dictionary_int__object____o *
Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData__get_delegates
          (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_o *__this,
          MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  Il2CppObject *pIVar2;
  Il2CppClass *pIVar3;
  longlong lVar4;
  void *pvVar5;
  undefined8 uVar6;
  System_Collections_Generic_Dictionary_int__object____o *pSVar7;
  
  if (DAT_183442b9c == '\0') {
    FUN_1802b54c0(&System_Action<bool>_TypeInfo);
    FUN_1802b54c0(&System_Action<int>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
    FUN_1802b54c0(&System_Func<bool>_TypeInfo);
    FUN_1802b54c0(&System_Func<int>_TypeInfo);
    FUN_1802b54c0(&System_Func<object>_TypeInfo);
    FUN_1802b54c0(&object___TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_0__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_10__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_11__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_12__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_13__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_14__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_15__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_16__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_17__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_18__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_19__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_1__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_20__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_21__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_22__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_23__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_24__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_25__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_26__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_27__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_28__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_29__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_2__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_30__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_31__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_32__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_33__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_34__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_35__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_36__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_37__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_38__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_39__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_3__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_40__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_4__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_5__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_6__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_7__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_8__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_9__
                 );
    DAT_183442b9c = '\x01';
  }
  if ((__this->fields).__delegates != (System_Collections_Generic_Dictionary_int__object____o *)0x0)
  {
    return (__this->fields).__delegates;
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
  System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this_00,
             (MethodInfo_F93ED0 *)
             Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
  pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
  pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
  System_Func<int>___ctor__ICF3();
  if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
  if (pIVar3 != (Il2CppClass *)0x0) {
    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
    if (lVar4 == 0) {
      uVar6 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar6,0);
      pcVar1 = (code *)swi(3);
      pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
      return pSVar7;
    }
  }
  if (*(int *)&pIVar2[1].monitor != 0) {
    pIVar2[2].klass = pIVar3;
    thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
    pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
    System_Action<int>___ctor__ICF43();
    if (pvVar5 != (void *)0x0) {
      lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
      if (lVar4 == 0) {
        uVar6 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar6,0);
        pcVar1 = (code *)swi(3);
        pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
        return pSVar7;
      }
    }
    if (1 < *(uint *)&pIVar2[1].monitor) {
      pIVar2[2].monitor = pvVar5;
      thunk_FUN_180331db0(&pIVar2[2].monitor);
      if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
        System_Collections_Generic_Dictionary<int,_object>__Add
                  ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0,pIVar2,
                   (MethodInfo_FA58E0 *)
                   Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
        pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
        pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
        System_Func<int>___ctor__ICF3();
        if (pIVar2 != (Il2CppObject *)0x0) {
          if (pIVar3 != (Il2CppClass *)0x0) {
            lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
            if (lVar4 == 0) {
              uVar6 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar6,0);
              pcVar1 = (code *)swi(3);
              pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
              return pSVar7;
            }
          }
          if (*(int *)&pIVar2[1].monitor != 0) {
            pIVar2[2].klass = pIVar3;
            thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
            pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
            System_Action<int>___ctor__ICF43();
            if (pvVar5 != (void *)0x0) {
              lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
              if (lVar4 == 0) {
                uVar6 = thunk_FUN_1802c9ca0();
                FUN_1802b56d0(uVar6,0);
                pcVar1 = (code *)swi(3);
                pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
                return pSVar7;
              }
            }
            if (1 < *(uint *)&pIVar2[1].monitor) {
              pIVar2[2].monitor = pvVar5;
              thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
              System_Collections_Generic_Dictionary<int,_object>__Add
                        ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,1,pIVar2,
                         (MethodInfo_FA58E0 *)
                         Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
              pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
              pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
              System_Func<bool>___ctor__ICF5();
              if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
              if (pIVar3 != (Il2CppClass *)0x0) {
                lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
                if (lVar4 == 0) {
                  uVar6 = thunk_FUN_1802c9ca0();
                  FUN_1802b56d0(uVar6,0);
                  pcVar1 = (code *)swi(3);
                  pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
                  return pSVar7;
                }
              }
              if (*(int *)&pIVar2[1].monitor != 0) {
                pIVar2[2].klass = pIVar3;
                thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<bool>_TypeInfo);
                System_Action<bool>___ctor__ICF6();
                if (pvVar5 != (void *)0x0) {
                  lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
                  if (lVar4 == 0) {
                    uVar6 = thunk_FUN_1802c9ca0();
                    FUN_1802b56d0(uVar6,0);
                    pcVar1 = (code *)swi(3);
                    pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
                    return pSVar7;
                  }
                }
                if (1 < *(uint *)&pIVar2[1].monitor) {
                  pIVar2[2].monitor = pvVar5;
                  thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
                  System_Collections_Generic_Dictionary<int,_object>__Add
                            ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,2,
                             pIVar2,(MethodInfo_FA58E0 *)
                                    Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                            );
                  pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
                  pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
                  System_Func<int>___ctor__ICF3();
                  if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
                  if (pIVar3 != (Il2CppClass *)0x0) {
                    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
                    if (lVar4 == 0) {
                      uVar6 = thunk_FUN_1802c9ca0();
                      FUN_1802b56d0(uVar6,0);
                      pcVar1 = (code *)swi(3);
                      pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)()
                      ;
                      return pSVar7;
                    }
                  }
                  if (*(int *)&pIVar2[1].monitor != 0) {
                    pIVar2[2].klass = pIVar3;
                    thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                    pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
                    System_Action<int>___ctor__ICF43();
                    if (pvVar5 != (void *)0x0) {
                      lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
                      if (lVar4 == 0) {
                        uVar6 = thunk_FUN_1802c9ca0();
                        FUN_1802b56d0(uVar6,0);
                        pcVar1 = (code *)swi(3);
                        pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)
                                 (*pcVar1)();
                        return pSVar7;
                      }
                    }
                    if (1 < *(uint *)&pIVar2[1].monitor) {
                      pIVar2[2].monitor = pvVar5;
                      thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
                      System_Collections_Generic_Dictionary<int,_object>__Add
                                ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,3
                                 ,pIVar2,(MethodInfo_FA58E0 *)
                                         Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                );
                      pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
                      pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
                      System_Func<bool>___ctor__ICF5();
                      if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
                      if (pIVar3 != (Il2CppClass *)0x0) {
                        lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
                        if (lVar4 == 0) {
                          uVar6 = thunk_FUN_1802c9ca0();
                          FUN_1802b56d0(uVar6,0);
                          pcVar1 = (code *)swi(3);
                          pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)
                                   (*pcVar1)();
                          return pSVar7;
                        }
                      }
                      if (*(int *)&pIVar2[1].monitor != 0) {
                        pIVar2[2].klass = pIVar3;
                        thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                        pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<bool>_TypeInfo);
                        System_Action<bool>___ctor__ICF6();
                        if (pvVar5 != (void *)0x0) {
                          lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
                          if (lVar4 == 0) {
                            uVar6 = thunk_FUN_1802c9ca0();
                            FUN_1802b56d0(uVar6,0);
                            pcVar1 = (code *)swi(3);
                            pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)
                                     (*pcVar1)();
                            return pSVar7;
                          }
                        }
                        if (1 < *(uint *)&pIVar2[1].monitor) {
                          pIVar2[2].monitor = pvVar5;
                          thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
                          System_Collections_Generic_Dictionary<int,_object>__Add
                                    ((System_Collections_Generic_Dictionary_int__object__o *)
                                     __this_00,4,pIVar2,
                                     (MethodInfo_FA58E0 *)
                                     Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                    );
                          pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
                          pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
                          System_Func<long>___ctor__ICF5();
                          if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
                          if (pIVar3 != (Il2CppClass *)0x0) {
                            lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
                            if (lVar4 == 0) {
                              uVar6 = thunk_FUN_1802c9ca0();
                              FUN_1802b56d0(uVar6,0);
                              pcVar1 = (code *)swi(3);
                              pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)
                                       (*pcVar1)();
                              return pSVar7;
                            }
                          }
                          if (*(int *)&pIVar2[1].monitor != 0) {
                            pIVar2[2].klass = pIVar3;
                            thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                            System_Collections_Generic_Dictionary<int,_object>__Add
                                      ((System_Collections_Generic_Dictionary_int__object__o *)
                                       __this_00,5,pIVar2,
                                       (MethodInfo_FA58E0 *)
                                       Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                      );
                            pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
                            pIVar3 = (Il2CppClass *)
                                     thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
                            System_Func<long>___ctor__ICF5();
                            if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
                            if (pIVar3 != (Il2CppClass *)0x0) {
                              lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
                              if (lVar4 == 0) {
                                uVar6 = thunk_FUN_1802c9ca0();
                                FUN_1802b56d0(uVar6,0);
                                pcVar1 = (code *)swi(3);
                                pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)
                                         (*pcVar1)();
                                return pSVar7;
                              }
                            }
                            if (*(int *)&pIVar2[1].monitor != 0) {
                              pIVar2[2].klass = pIVar3;
                              thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                              System_Collections_Generic_Dictionary<int,_object>__Add
                                        ((System_Collections_Generic_Dictionary_int__object__o *)
                                         __this_00,6,pIVar2,
                                         (MethodInfo_FA58E0 *)
                                         Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                        );
                              pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
                              pIVar3 = (Il2CppClass *)
                                       thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
                              System_Func<long>___ctor__ICF5();
                              if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
                              if (pIVar3 != (Il2CppClass *)0x0) {
                                lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class
                                                           );
                                if (lVar4 == 0) {
                                  uVar6 = thunk_FUN_1802c9ca0();
                                  FUN_1802b56d0(uVar6,0);
                                  pcVar1 = (code *)swi(3);
                                  pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *
                                           )(*pcVar1)();
                                  return pSVar7;
                                }
                              }
                              if (*(int *)&pIVar2[1].monitor != 0) {
                                pIVar2[2].klass = pIVar3;
                                thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                System_Collections_Generic_Dictionary<int,_object>__Add
                                          ((System_Collections_Generic_Dictionary_int__object__o *)
                                           __this_00,7,pIVar2,
                                           (MethodInfo_FA58E0 *)
                                           Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                          );
                                pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
                                pIVar3 = (Il2CppClass *)
                                         thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
                                System_Func<long>___ctor__ICF5();
                                if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
                                if (pIVar3 != (Il2CppClass *)0x0) {
                                  lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).
                                                                     element_class);
                                  if (lVar4 == 0) {
                                    uVar6 = thunk_FUN_1802c9ca0();
                                    FUN_1802b56d0(uVar6,0);
                                    pcVar1 = (code *)swi(3);
                                    pSVar7 = (System_Collections_Generic_Dictionary_int__object____o
                                              *)(*pcVar1)();
                                    return pSVar7;
                                  }
                                }
                                if (*(int *)&pIVar2[1].monitor != 0) {
                                  pIVar2[2].klass = pIVar3;
                                  thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                  System_Collections_Generic_Dictionary<int,_object>__Add
                                            ((System_Collections_Generic_Dictionary_int__object__o *
                                             )__this_00,8,pIVar2,
                                             (MethodInfo_FA58E0 *)
                                             Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                            );
                                  pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
                                  pIVar3 = (Il2CppClass *)
                                           thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
                                  System_Func<long>___ctor__ICF5();
                                  if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
                                  if (pIVar3 != (Il2CppClass *)0x0) {
                                    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).
                                                                       element_class);
                                    if (lVar4 == 0) {
                                      uVar6 = thunk_FUN_1802c9ca0();
                                      FUN_1802b56d0(uVar6,0);
                                      pcVar1 = (code *)swi(3);
                                      pSVar7 = (System_Collections_Generic_Dictionary_int__object____o
                                                *)(*pcVar1)();
                                      return pSVar7;
                                    }
                                  }
                                  if (*(int *)&pIVar2[1].monitor != 0) {
                                    pIVar2[2].klass = pIVar3;
                                    thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                    System_Collections_Generic_Dictionary<int,_object>__Add
                                              ((System_Collections_Generic_Dictionary_int__object__o
                                                *)__this_00,9,pIVar2,
                                               (MethodInfo_FA58E0 *)
                                               Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                              );
                                    pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
                                    pIVar3 = (Il2CppClass *)
                                             thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
                                    System_Func<long>___ctor__ICF5();
                                    if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
                                    if (pIVar3 != (Il2CppClass *)0x0) {
                                      lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).
                                                                         element_class);
                                      if (lVar4 == 0) {
                                        uVar6 = thunk_FUN_1802c9ca0();
                                        FUN_1802b56d0(uVar6,0);
                                        pcVar1 = (code *)swi(3);
                                        pSVar7 = (System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                        return pSVar7;
                                      }
                                    }
                                    if (*(int *)&pIVar2[1].monitor != 0) {
                                      pIVar2[2].klass = pIVar3;
                                      thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                      System_Collections_Generic_Dictionary<int,_object>__Add
                                                ((System_Collections_Generic_Dictionary_int__object__o
                                                  *)__this_00,10,pIVar2,
                                                 (MethodInfo_FA58E0 *)
                                                 Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                                );
                                      pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
                                      pIVar3 = (Il2CppClass *)
                                               thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
                                      System_Func<long>___ctor__ICF5();
                                      if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
                                      if (pIVar3 != (Il2CppClass *)0x0) {
                                        lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).
                                                                           element_class);
                                        if (lVar4 == 0) {
                                          uVar6 = thunk_FUN_1802c9ca0();
                                          FUN_1802b56d0(uVar6,0);
                                          pcVar1 = (code *)swi(3);
                                          pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                          return pSVar7;
                                        }
                                      }
                                      if (*(int *)&pIVar2[1].monitor != 0) {
                                        pIVar2[2].klass = pIVar3;
                                        thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                        System_Collections_Generic_Dictionary<int,_object>__Add
                                                  ((
                                                  System_Collections_Generic_Dictionary_int__object__o
                                                  *)__this_00,0xb,pIVar2,
                                                  (MethodInfo_FA58E0 *)
                                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                                  );
                                        pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
                                        pIVar3 = (Il2CppClass *)
                                                 thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
                                        System_Func<long>___ctor__ICF5();
                                        if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
                                        if (pIVar3 != (Il2CppClass *)0x0) {
                                          lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).
                                                                             element_class);
                                          if (lVar4 == 0) {
                                            uVar6 = thunk_FUN_1802c9ca0();
                                            FUN_1802b56d0(uVar6,0);
                                            pcVar1 = (code *)swi(3);
                                            pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                            return pSVar7;
                                          }
                                        }
                                        if (*(int *)&pIVar2[1].monitor != 0) {
                                          pIVar2[2].klass = pIVar3;
                                          thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                          System_Collections_Generic_Dictionary<int,_object>__Add
                                                    ((
                                                  System_Collections_Generic_Dictionary_int__object__o
                                                  *)__this_00,0xc,pIVar2,
                                                  (MethodInfo_FA58E0 *)
                                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                                  );
                                          pIVar2 = (Il2CppObject *)
                                                   FUN_1802b4870(object___TypeInfo,2);
                                          pIVar3 = (Il2CppClass *)
                                                   thunk_FUN_1802f0450(System_Func<object>_TypeInfo)
                                          ;
                                          System_Func<long>___ctor__ICF5();
                                          if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
                                          if (pIVar3 != (Il2CppClass *)0x0) {
                                            lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).
                                                                               element_class);
                                            if (lVar4 == 0) {
                                              uVar6 = thunk_FUN_1802c9ca0();
                                              FUN_1802b56d0(uVar6,0);
                                              pcVar1 = (code *)swi(3);
                                              pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                              return pSVar7;
                                            }
                                          }
                                          if (*(int *)&pIVar2[1].monitor != 0) {
                                            pIVar2[2].klass = pIVar3;
                                            thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                            System_Collections_Generic_Dictionary<int,_object>__Add
                                                      ((
                                                  System_Collections_Generic_Dictionary_int__object__o
                                                  *)__this_00,0xd,pIVar2,
                                                  (MethodInfo_FA58E0 *)
                                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                                  );
                                            pIVar2 = (Il2CppObject *)
                                                     FUN_1802b4870(object___TypeInfo,2);
                                            pIVar3 = (Il2CppClass *)
                                                     thunk_FUN_1802f0450(
                                                  System_Func<object>_TypeInfo);
                                            System_Func<long>___ctor__ICF5();
                                            if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
                                            if (pIVar3 != (Il2CppClass *)0x0) {
                                              lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1)
                                                                                 .element_class);
                                              if (lVar4 == 0) {
                                                uVar6 = thunk_FUN_1802c9ca0();
                                                FUN_1802b56d0(uVar6,0);
                                                pcVar1 = (code *)swi(3);
                                                pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                return pSVar7;
                                              }
                                            }
                                            if (*(int *)&pIVar2[1].monitor != 0) {
                                              pIVar2[2].klass = pIVar3;
                                              thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                              System_Collections_Generic_Dictionary<int,_object>__Add
                                                        ((
                                                  System_Collections_Generic_Dictionary_int__object__o
                                                  *)__this_00,0xe,pIVar2,
                                                  (MethodInfo_FA58E0 *)
                                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                                  );
                                              pIVar2 = (Il2CppObject *)
                                                       FUN_1802b4870(object___TypeInfo,2);
                                              pIVar3 = (Il2CppClass *)
                                                       thunk_FUN_1802f0450(
                                                  System_Func<bool>_TypeInfo);
                                              System_Func<bool>___ctor__ICF5();
                                              if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
                                              if (pIVar3 != (Il2CppClass *)0x0) {
                                                lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->
                                                                                   _1).element_class
                                                                           );
                                                if (lVar4 == 0) {
                                                  uVar6 = thunk_FUN_1802c9ca0();
                                                  FUN_1802b56d0(uVar6,0);
                                                  pcVar1 = (code *)swi(3);
                                                  pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                }
                                              }
                                              if (*(int *)&pIVar2[1].monitor != 0) {
                                                pIVar2[2].klass = pIVar3;
                                                thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                                pvVar5 = (void *)thunk_FUN_1802f0450(
                                                  System_Action<bool>_TypeInfo);
                                                System_Action<bool>___ctor__ICF6();
                                                if (pvVar5 != (void *)0x0) {
                                                  lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass
                                                                                     ->_1).
                                                  element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                }
                                                if (1 < *(uint *)&pIVar2[1].monitor) {
                                                  pIVar2[2].monitor = pvVar5;
                                                  thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
                                                  System_Collections_Generic_Dictionary<int,_object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_int__object__o
                                                  *)__this_00,0xf,pIVar2,
                                                  (MethodInfo_FA58E0 *)
                                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                                  );
                                                  pIVar2 = (Il2CppObject *)
                                                           FUN_1802b4870(object___TypeInfo,2);
                                                  pIVar3 = (Il2CppClass *)
                                                           thunk_FUN_1802f0450(
                                                  System_Func<bool>_TypeInfo);
                                                  System_Func<bool>___ctor__ICF5();
                                                  if (pIVar2 == (Il2CppObject *)0x0)
                                                  goto LAB_1805d6896;
                                                  if (pIVar3 != (Il2CppClass *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (*(int *)&pIVar2[1].monitor != 0) {
                                                    pIVar2[2].klass = pIVar3;
                                                    thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                                    pvVar5 = (void *)thunk_FUN_1802f0450(
                                                  System_Action<bool>_TypeInfo);
                                                  System_Action<bool>___ctor__ICF6();
                                                  if (pvVar5 != (void *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (1 < *(uint *)&pIVar2[1].monitor) {
                                                    pIVar2[2].monitor = pvVar5;
                                                    thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
                                                                                                        
                                                  System_Collections_Generic_Dictionary<int,_object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_int__object__o
                                                  *)__this_00,0x10,pIVar2,
                                                  (MethodInfo_FA58E0 *)
                                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                                  );
                                                  pIVar2 = (Il2CppObject *)
                                                           FUN_1802b4870(object___TypeInfo,2);
                                                  pIVar3 = (Il2CppClass *)
                                                           thunk_FUN_1802f0450(
                                                  System_Func<bool>_TypeInfo);
                                                  System_Func<bool>___ctor__ICF5();
                                                  if (pIVar2 == (Il2CppObject *)0x0)
                                                  goto LAB_1805d6896;
                                                  if (pIVar3 != (Il2CppClass *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (*(int *)&pIVar2[1].monitor != 0) {
                                                    pIVar2[2].klass = pIVar3;
                                                    thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                                    pvVar5 = (void *)thunk_FUN_1802f0450(
                                                  System_Action<bool>_TypeInfo);
                                                  System_Action<bool>___ctor__ICF6();
                                                  if (pvVar5 != (void *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (1 < *(uint *)&pIVar2[1].monitor) {
                                                    pIVar2[2].monitor = pvVar5;
                                                    thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
                                                                                                        
                                                  System_Collections_Generic_Dictionary<int,_object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_int__object__o
                                                  *)__this_00,0x11,pIVar2,
                                                  (MethodInfo_FA58E0 *)
                                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                                  );
                                                  pIVar2 = (Il2CppObject *)
                                                           FUN_1802b4870(object___TypeInfo,2);
                                                  pIVar3 = (Il2CppClass *)
                                                           thunk_FUN_1802f0450(
                                                  System_Func<bool>_TypeInfo);
                                                  System_Func<bool>___ctor__ICF5();
                                                  if (pIVar2 == (Il2CppObject *)0x0)
                                                  goto LAB_1805d6896;
                                                  if (pIVar3 != (Il2CppClass *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (*(int *)&pIVar2[1].monitor != 0) {
                                                    pIVar2[2].klass = pIVar3;
                                                    thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                                    pvVar5 = (void *)thunk_FUN_1802f0450(
                                                  System_Action<bool>_TypeInfo);
                                                  System_Action<bool>___ctor__ICF6();
                                                  if (pvVar5 != (void *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (1 < *(uint *)&pIVar2[1].monitor) {
                                                    pIVar2[2].monitor = pvVar5;
                                                    thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
                                                                                                        
                                                  System_Collections_Generic_Dictionary<int,_object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_int__object__o
                                                  *)__this_00,0x12,pIVar2,
                                                  (MethodInfo_FA58E0 *)
                                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                                  );
                                                  pIVar2 = (Il2CppObject *)
                                                           FUN_1802b4870(object___TypeInfo,2);
                                                  pIVar3 = (Il2CppClass *)
                                                           thunk_FUN_1802f0450(
                                                  System_Func<bool>_TypeInfo);
                                                  System_Func<bool>___ctor__ICF5();
                                                  if (pIVar2 == (Il2CppObject *)0x0)
                                                  goto LAB_1805d6896;
                                                  if (pIVar3 != (Il2CppClass *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (*(int *)&pIVar2[1].monitor != 0) {
                                                    pIVar2[2].klass = pIVar3;
                                                    thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                                    pvVar5 = (void *)thunk_FUN_1802f0450(
                                                  System_Action<bool>_TypeInfo);
                                                  System_Action<bool>___ctor__ICF6();
                                                  if (pvVar5 != (void *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (1 < *(uint *)&pIVar2[1].monitor) {
                                                    pIVar2[2].monitor = pvVar5;
                                                    thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
                                                                                                        
                                                  System_Collections_Generic_Dictionary<int,_object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_int__object__o
                                                  *)__this_00,0x13,pIVar2,
                                                  (MethodInfo_FA58E0 *)
                                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                                  );
                                                  pIVar2 = (Il2CppObject *)
                                                           FUN_1802b4870(object___TypeInfo,2);
                                                  pIVar3 = (Il2CppClass *)
                                                           thunk_FUN_1802f0450(
                                                  System_Func<bool>_TypeInfo);
                                                  System_Func<bool>___ctor__ICF5();
                                                  if (pIVar2 == (Il2CppObject *)0x0)
                                                  goto LAB_1805d6896;
                                                  if (pIVar3 != (Il2CppClass *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (*(int *)&pIVar2[1].monitor != 0) {
                                                    pIVar2[2].klass = pIVar3;
                                                    thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                                    pvVar5 = (void *)thunk_FUN_1802f0450(
                                                  System_Action<bool>_TypeInfo);
                                                  System_Action<bool>___ctor__ICF6();
                                                  if (pvVar5 != (void *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (1 < *(uint *)&pIVar2[1].monitor) {
                                                    pIVar2[2].monitor = pvVar5;
                                                    thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
                                                                                                        
                                                  System_Collections_Generic_Dictionary<int,_object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_int__object__o
                                                  *)__this_00,0x14,pIVar2,
                                                  (MethodInfo_FA58E0 *)
                                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                                  );
                                                  pIVar2 = (Il2CppObject *)
                                                           FUN_1802b4870(object___TypeInfo,2);
                                                  pIVar3 = (Il2CppClass *)
                                                           thunk_FUN_1802f0450(
                                                  System_Func<int>_TypeInfo);
                                                  System_Func<int>___ctor__ICF3();
                                                  if (pIVar2 == (Il2CppObject *)0x0)
                                                  goto LAB_1805d6896;
                                                  if (pIVar3 != (Il2CppClass *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (*(int *)&pIVar2[1].monitor != 0) {
                                                    pIVar2[2].klass = pIVar3;
                                                    thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                                    pvVar5 = (void *)thunk_FUN_1802f0450(
                                                  System_Action<int>_TypeInfo);
                                                  System_Action<int>___ctor__ICF43();
                                                  if (pvVar5 != (void *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (1 < *(uint *)&pIVar2[1].monitor) {
                                                    pIVar2[2].monitor = pvVar5;
                                                    thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
                                                                                                        
                                                  System_Collections_Generic_Dictionary<int,_object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_int__object__o
                                                  *)__this_00,0x15,pIVar2,
                                                  (MethodInfo_FA58E0 *)
                                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                                  );
                                                  pIVar2 = (Il2CppObject *)
                                                           FUN_1802b4870(object___TypeInfo,2);
                                                  pIVar3 = (Il2CppClass *)
                                                           thunk_FUN_1802f0450(
                                                  System_Func<int>_TypeInfo);
                                                  System_Func<int>___ctor__ICF3();
                                                  if (pIVar2 == (Il2CppObject *)0x0)
                                                  goto LAB_1805d6896;
                                                  if (pIVar3 != (Il2CppClass *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (*(int *)&pIVar2[1].monitor != 0) {
                                                    pIVar2[2].klass = pIVar3;
                                                    thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                                    pvVar5 = (void *)thunk_FUN_1802f0450(
                                                  System_Action<int>_TypeInfo);
                                                  System_Action<int>___ctor__ICF43();
                                                  if (pvVar5 != (void *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (1 < *(uint *)&pIVar2[1].monitor) {
                                                    pIVar2[2].monitor = pvVar5;
                                                    thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
                                                                                                        
                                                  System_Collections_Generic_Dictionary<int,_object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_int__object__o
                                                  *)__this_00,0x16,pIVar2,
                                                  (MethodInfo_FA58E0 *)
                                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                                  );
                                                  pIVar2 = (Il2CppObject *)
                                                           FUN_1802b4870(object___TypeInfo,2);
                                                  pIVar3 = (Il2CppClass *)
                                                           thunk_FUN_1802f0450(
                                                  System_Func<int>_TypeInfo);
                                                  System_Func<int>___ctor__ICF3();
                                                  if (pIVar2 == (Il2CppObject *)0x0)
                                                  goto LAB_1805d6896;
                                                  if (pIVar3 != (Il2CppClass *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (*(int *)&pIVar2[1].monitor != 0) {
                                                    pIVar2[2].klass = pIVar3;
                                                    thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                                    pvVar5 = (void *)thunk_FUN_1802f0450(
                                                  System_Action<int>_TypeInfo);
                                                  System_Action<int>___ctor__ICF43();
                                                  if (pvVar5 != (void *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (1 < *(uint *)&pIVar2[1].monitor) {
                                                    pIVar2[2].monitor = pvVar5;
                                                    thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
                                                                                                        
                                                  System_Collections_Generic_Dictionary<int,_object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_int__object__o
                                                  *)__this_00,0x17,pIVar2,
                                                  (MethodInfo_FA58E0 *)
                                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                                  );
                                                  pIVar2 = (Il2CppObject *)
                                                           FUN_1802b4870(object___TypeInfo,2);
                                                  pIVar3 = (Il2CppClass *)
                                                           thunk_FUN_1802f0450(
                                                  System_Func<object>_TypeInfo);
                                                  System_Func<long>___ctor__ICF5();
                                                  if (pIVar2 == (Il2CppObject *)0x0)
                                                  goto LAB_1805d6896;
                                                  if (pIVar3 != (Il2CppClass *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (*(int *)&pIVar2[1].monitor != 0) {
                                                    pIVar2[2].klass = pIVar3;
                                                    thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                                                                                        
                                                  System_Collections_Generic_Dictionary<int,_object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_int__object__o
                                                  *)__this_00,100,pIVar2,
                                                  (MethodInfo_FA58E0 *)
                                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                                  );
                                                  pIVar2 = (Il2CppObject *)
                                                           FUN_1802b4870(object___TypeInfo,2);
                                                  pIVar3 = (Il2CppClass *)
                                                           thunk_FUN_1802f0450(
                                                  System_Func<object>_TypeInfo);
                                                  System_Func<long>___ctor__ICF5();
                                                  if (pIVar2 == (Il2CppObject *)0x0)
                                                  goto LAB_1805d6896;
                                                  if (pIVar3 != (Il2CppClass *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (*(int *)&pIVar2[1].monitor != 0) {
                                                    pIVar2[2].klass = pIVar3;
                                                    thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                                                                                        
                                                  System_Collections_Generic_Dictionary<int,_object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_int__object__o
                                                  *)__this_00,0x65,pIVar2,
                                                  (MethodInfo_FA58E0 *)
                                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                                  );
                                                  pIVar2 = (Il2CppObject *)
                                                           FUN_1802b4870(object___TypeInfo,2);
                                                  pIVar3 = (Il2CppClass *)
                                                           thunk_FUN_1802f0450(
                                                  System_Func<object>_TypeInfo);
                                                  System_Func<long>___ctor__ICF5();
                                                  if (pIVar2 == (Il2CppObject *)0x0)
                                                  goto LAB_1805d6896;
                                                  if (pIVar3 != (Il2CppClass *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->
                                                  klass->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    pSVar7 = (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)(*pcVar1)();
                                                  return pSVar7;
                                                  }
                                                  }
                                                  if (*(int *)&pIVar2[1].monitor != 0) {
                                                    pIVar2[2].klass = pIVar3;
                                                    thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                                                                                                        
                                                  System_Collections_Generic_Dictionary<int,_object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_int__object__o
                                                  *)__this_00,0x66,pIVar2,
                                                  (MethodInfo_FA58E0 *)
                                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                                  );
                                                  (__this->fields).__delegates =
                                                       (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)__this_00;
                                                  thunk_FUN_180331db0(&(__this->fields).__delegates,
                                                                      __this_00);
                                                  return (
                                                  System_Collections_Generic_Dictionary_int__object____o
                                                  *)__this_00;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_1805d6890;
        }
      }
LAB_1805d6896:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
      return pSVar7;
    }
  }
LAB_1805d6890:
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
  return pSVar7;
}

/* ==================== NintendoSwitch2InputManager.UserData :: private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value) { }  [泛型实例 NintendoSwitch2InputManager.UserData.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>] | RVA 0xA587B0 | VA 0x180A587B0 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.UserData$$Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TryGetValue<__Il2CppFullySharedGenericType>
               (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_o *__this,int32_t key
               ,Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_A587B0 *method)

{
  void *pvVar1;
  uint32_t uVar2;
  MethodInfo_A587B0_RGCTXs *pMVar3;
  MethodInfo *pMVar4;
  InvokerMethod pIVar5;
  Il2CppMethodPointer pIVar6;
  code *pcVar7;
  bool bVar8;
  undefined uVar9;
  longlong lVar10;
  System_Collections_Generic_Dictionary_int__object____o *__this_00;
  Il2CppClass *pIVar11;
  void *pvVar12;
  Il2CppClass *pIVar13;
  Il2CppObject *pIStackX_20;
  undefined8 auStack_70 [5];
  void *apvStack_48 [2];
  void *apvStack_38 [2];
  
  if (method->rgctx_data == (MethodInfo_A587B0_RGCTXs *)0x0) {
    auStack_70[0] = 0x180a587e9;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (method->rgctx_data == (MethodInfo_A587B0_RGCTXs *)0x0) {
      auStack_70[0] = 0x180a587f8;
      FUN_1802b2cd0(method);
    }
  }
  uVar2 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_70[0] = 0x180a58822;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  pIStackX_20 = (Il2CppObject *)0x0;
  pvVar1 = (void *)((longlong)apvStack_38 + lVar10);
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5883c;
  __this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData__get_delegates
                        (__this,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5885b;
    bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,
                       &pIStackX_20,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (bVar8) {
      if (pIStackX_20 == (Il2CppObject *)0x0) goto LAB_180a58926;
      if (*(int *)&pIStackX_20[1].monitor == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58931;
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar9 = (*pcVar7)();
        return (bool)uVar9;
      }
      pIVar13 = pIStackX_20[2].klass;
      pIVar11 = method->rgctx_data->_2_System_Func_T_;
      if (((pIVar11->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58897;
        pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
      }
      *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a588a2;
      pvVar12 = (void *)thunk_FUN_1802ef2d0(pIVar13,pIVar11);
      if (pvVar12 != (void *)0x0) {
        pMVar3 = method->rgctx_data;
        apvStack_38[0] = pvVar1;
        *(void **)((longlong)apvStack_48 + lVar10) = pvVar1;
        pMVar4 = pMVar3->_3_System_Func_T__Invoke;
        pIVar5 = pMVar4->invoker_method;
        pIVar6 = pMVar4->methodPointer;
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a588c9;
        (*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_38,*(void **)((longlong)apvStack_48 + lVar10));
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a588d7;
        FUN_180377590(value,pvVar1,uVar2);
        pIVar13 = method->rgctx_data->_1_T;
        if (((pIVar13->_2).field_0x6d & 1) == 0) {
          *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a588f0;
          pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
        }
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a588fe;
        FUN_1802b4800(pIVar13,value,pvVar1);
        return true;
      }
    }
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58922;
    FUN_1803771d0(value,0,uVar2);
    return false;
  }
LAB_180a58926:
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5892b;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== NintendoSwitch2InputManager.UserData :: private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value) { }  [泛型实例 NintendoSwitch2InputManager.UserData.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>] | RVA 0xA58940 | VA 0x180A58940 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.UserData$$Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TrySetValue<__Il2CppFullySharedGenericType>
               (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_o *__this,int32_t key
               ,Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_A58940 *method)

{
  uint32_t uVar1;
  undefined8 uVar2;
  MethodInfo_A58940_RGCTXs *pMVar3;
  MethodInfo *pMVar4;
  InvokerMethod pIVar5;
  Il2CppMethodPointer pIVar6;
  code *pcVar7;
  bool bVar8;
  undefined uVar9;
  longlong lVar10;
  System_Collections_Generic_Dictionary_int__object____o *__this_00;
  Il2CppClass *pIVar11;
  void *pvVar12;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar13;
  longlong *plVar14;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UStackX_18;
  undefined8 auStack_70 [5];
  void *apvStack_48 [2];
  longlong alStack_38 [2];
  
  UStackX_18.klass = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)value;
  if (method->rgctx_data == (MethodInfo_A58940_RGCTXs *)0x0) {
    auStack_70[0] = 0x180a5897d;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (method->rgctx_data == (MethodInfo_A58940_RGCTXs *)0x0) {
      auStack_70[0] = 0x180a5898c;
      FUN_1802b2cd0(method);
    }
  }
  uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_70[0] = 0x180a589b7;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  UStackX_18.monitor = (void *)0x0;
  plVar14 = (longlong *)((longlong)apvStack_48 + lVar10 + 0x10);
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a589d1;
  __this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData__get_delegates
                        (__this,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a589f0;
    bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,
                       (Il2CppObject **)&UStackX_18.monitor,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (bVar8) {
      if (UStackX_18.monitor == (void *)0x0) goto LAB_180a58aaf;
      if (*(uint *)((longlong)UStackX_18.monitor + 0x18) < 2) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58aba;
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar9 = (*pcVar7)();
        return (bool)uVar9;
      }
      uVar2 = *(undefined8 *)((longlong)UStackX_18.monitor + 0x28);
      pIVar11 = method->rgctx_data->_0_System_Action_T_;
      if (((pIVar11->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58a2b;
        pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
      }
      *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58a36;
      pvVar12 = (void *)thunk_FUN_1802ef2d0(uVar2,pIVar11);
      if (pvVar12 != (void *)0x0) {
        pUVar13 = &UStackX_18;
        if ((int)(method->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
          pUVar13 = value;
        }
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58a5e;
        FUN_180377590(plVar14,pUVar13,uVar1);
        if (-1 < (int)(method->rgctx_data->_1_T->_1).byval_arg.bits) {
          plVar14 = (longlong *)*plVar14;
        }
        pMVar3 = method->rgctx_data;
        alStack_38[0] = (longlong)plVar14;
        *(longlong **)((longlong)apvStack_48 + lVar10) = plVar14;
        pMVar4 = pMVar3->_2_System_Action_T__Invoke;
        pIVar5 = pMVar4->invoker_method;
        pIVar6 = pMVar4->methodPointer;
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58a94;
        (*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_48 + 2,*(void **)((longlong)apvStack_48 + lVar10));
        return true;
      }
    }
    return false;
  }
LAB_180a58aaf:
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58ab4;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== NintendoSwitch2InputManager.UserData :: public void .ctor() { } | RVA 0x5D48D0 | VA 0x1805D48D0 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.UserData$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData___ctor
               (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_o *__this,
               MethodInfo *method)

{
  Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *pRVar1;
  Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_o *msg;
  Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_o *pRVar2;
  
  if (DAT_183442b9d == '\0') {
    FUN_1802b54c0(&
                  Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_TypeInfo
                 );
    FUN_1802b54c0(&
                  Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo
                 );
    FUN_1802b54c0(&
                  Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_TypeInfo
                 );
    DAT_183442b9d = '\x01';
  }
  (__this->fields)._allowedNpadStyles = 0x1f;
  (__this->fields)._joyConGripStyle = 1;
  (__this->fields)._adjustIMUsForGripStyle = true;
  (__this->fields)._assignJoysticksByNpadId = true;
  (__this->fields)._useVibrationThread = true;
  (__this->fields)._autoStartIMUs = true;
  (__this->fields)._streamPlayAllowedGuestNpadStyles = 0x1f;
  (__this->fields)._streamPlayGuestJoyConGripStyle = 1;
  (__this->fields)._streamPlayGuestSupportedHidFeatures = 4;
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 0;
  (__this->fields)._npadNo1 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo1);
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 1;
  (__this->fields)._npadNo2 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo2);
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 2;
  (__this->fields)._npadNo3 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo3);
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 3;
  (__this->fields)._npadNo4 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo4);
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 4;
  (__this->fields)._npadNo5 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo5);
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 5;
  (__this->fields)._npadNo6 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo6);
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 6;
  (__this->fields)._npadNo7 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo7);
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 7;
  (__this->fields)._npadNo8 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo8);
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 0;
  (__this->fields)._npadHandheld = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadHandheld);
  msg = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_o *)
        thunk_FUN_1802f0450(
                           Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_TypeInfo
                           );
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields)._rewiredPlayerId = 0;
  (__this->fields)._debugPad = msg;
  thunk_FUN_180331db0(&(__this->fields)._debugPad);
  pRVar2 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_o
            *)thunk_FUN_1802f0450(
                                 Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_TypeInfo
                                 );
  Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal___ctor
            (pRVar2,0,1,(MethodInfo *)0x0);
  (__this->fields)._streamPlayGuest1 = pRVar2;
  thunk_FUN_180331db0(&(__this->fields)._streamPlayGuest1,pRVar2);
  pRVar2 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_o
            *)thunk_FUN_1802f0450(
                                 Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_TypeInfo
                                 );
  Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal___ctor
            (pRVar2,1,2,(MethodInfo *)0x0);
  (__this->fields)._streamPlayGuest2 = pRVar2;
  thunk_FUN_180331db0(&(__this->fields)._streamPlayGuest2,pRVar2);
  pRVar2 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_o
            *)thunk_FUN_1802f0450(
                                 Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_TypeInfo
                                 );
  Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal___ctor
            (pRVar2,2,3,(MethodInfo *)0x0);
  (__this->fields)._streamPlayGuest3 = pRVar2;
  thunk_FUN_180331db0(&(__this->fields)._streamPlayGuest3);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== NintendoSwitch2InputManager.UserData :: private bool <get_delegates>b__95_28() { } | RVA 0x5D4840 | VA 0x1805D4840 | Ghidra 函数: Rewired.InputBehavior$$get_digitalAxisSnap__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_InputBehavior__get_digitalAxisSnap__ICF9
               (Rewired_InputBehavior_o *__this,MethodInfo *method)

{
  return (__this->fields)._digitalAxisSnap;
}

/* ==================== NintendoSwitch2InputManager.UserData :: private void <get_delegates>b__95_29(bool x) { } | RVA 0x5D4850 | VA 0x1805D4850 | Ghidra 函数: Rewired.InputBehavior$$set_digitalAxisSnap__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_InputBehavior__set_digitalAxisSnap__ICF6
               (Rewired_InputBehavior_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._digitalAxisSnap = value;
  return;
}

/* ==================== NintendoSwitch2InputManager.NpadSettings_Internal :: private bool get_isAllowed() { } | RVA 0x5BB620 | VA 0x1805BB620 | Ghidra 函数: Mono.Security.ASN1$$get_Tag__ICF108 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t Mono_Security_ASN1__get_Tag__ICF108(Mono_Security_ASN1_1_o *__this,MethodInfo *method)

{
  return (__this->fields).m_nTag;
}

/* ==================== NintendoSwitch2InputManager.NpadSettings_Internal :: private void set_isAllowed(bool value) { } | RVA 0x5BB630 | VA 0x1805BB630 | Ghidra 函数: XGamingRuntime.XColor$$set_A__ICF65 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XGamingRuntime_XColor__set_A__ICF65
               (XGamingRuntime_XColor_o *__this,uint8_t value,MethodInfo *method)

{
  (__this->fields)._A_k__BackingField = value;
  return;
}

/* ==================== NintendoSwitch2InputManager.NpadSettings_Internal :: private int get_joyConAssignmentMode() { } | RVA 0x5C57C0 | VA 0x1805C57C0 | Ghidra 函数: System.Version$$get_Build__ICF160 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Version__get_Build__ICF160(System_Version_o *__this,MethodInfo *method)

{
  return (__this->fields)._Build;
}

/* ==================== NintendoSwitch2InputManager.NpadSettings_Internal :: private void set_joyConAssignmentMode(int value) { } | RVA 0x5C57D0 | VA 0x1805C57D0 | Ghidra 函数: UnityEngine.UI.FontData$$set_fontSize__ICF75 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_FontData__set_fontSize__ICF75
               (UnityEngine_UI_FontData_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).m_FontSize = value;
  return;
}

/* ==================== NintendoSwitch2InputManager.NpadSettings_Internal :: internal void .ctor(int playerId) { } | RVA 0x5C57E0 | VA 0x1805C57E0 | Ghidra 函数: Rewired.Platforms.Switch.NintendoSwitchInputManager.NpadSettings_Internal$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal___ctor__ICF2
               (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *__this,
               int32_t playerId,MethodInfo *method)

{
  (__this->fields)._isAllowed = true;
  (__this->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._rewiredPlayerId = playerId;
  return;
}

/* ==================== NintendoSwitch2InputManager.NpadSettings_Internal :: private Dictionary<int, object[]> get_delegates() { } | RVA 0x5C5810 | VA 0x1805C5810 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.NpadSettings_Internal$$get_delegates ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_Dictionary_int__object____o *
Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal__get_delegates
          (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *__this,
          MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  Il2CppObject *pIVar2;
  Il2CppClass *pIVar3;
  longlong lVar4;
  void *pvVar5;
  undefined8 uVar6;
  System_Collections_Generic_Dictionary_int__object____o *pSVar7;
  
  if (DAT_183442b9e == '\0') {
    FUN_1802b54c0(&System_Action<bool>_TypeInfo);
    FUN_1802b54c0(&System_Action<int>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
    FUN_1802b54c0(&System_Func<bool>_TypeInfo);
    FUN_1802b54c0(&System_Func<int>_TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_<get_delegates>b__15_0__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_<get_delegates>b__15_1__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_<get_delegates>b__15_2__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_<get_delegates>b__15_3__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_<get_delegates>b__15_4__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_<get_delegates>b__15_5__
                 );
    FUN_1802b54c0(&object___TypeInfo);
    DAT_183442b9e = '\x01';
  }
  if ((__this->fields).__delegates != (System_Collections_Generic_Dictionary_int__object____o *)0x0)
  {
    return (__this->fields).__delegates;
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
  System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this_00,
             (MethodInfo_F93ED0 *)
             Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
  pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
  pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
  System_Func<bool>___ctor__ICF5();
  if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805c5c69;
  if (pIVar3 != (Il2CppClass *)0x0) {
    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
    if (lVar4 == 0) {
      uVar6 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar6,0);
      pcVar1 = (code *)swi(3);
      pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
      return pSVar7;
    }
  }
  if (*(int *)&pIVar2[1].monitor != 0) {
    pIVar2[2].klass = pIVar3;
    thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
    pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<bool>_TypeInfo);
    System_Action<bool>___ctor__ICF6();
    if (pvVar5 != (void *)0x0) {
      lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
      if (lVar4 == 0) {
        uVar6 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar6,0);
        pcVar1 = (code *)swi(3);
        pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
        return pSVar7;
      }
    }
    if (1 < *(uint *)&pIVar2[1].monitor) {
      pIVar2[2].monitor = pvVar5;
      thunk_FUN_180331db0(&pIVar2[2].monitor);
      if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
        System_Collections_Generic_Dictionary<int,_object>__Add
                  ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0,pIVar2,
                   (MethodInfo_FA58E0 *)
                   Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
        pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
        pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
        System_Func<int>___ctor__ICF3();
        if (pIVar2 != (Il2CppObject *)0x0) {
          if (pIVar3 != (Il2CppClass *)0x0) {
            lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
            if (lVar4 == 0) {
              uVar6 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar6,0);
              pcVar1 = (code *)swi(3);
              pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
              return pSVar7;
            }
          }
          if (*(int *)&pIVar2[1].monitor != 0) {
            pIVar2[2].klass = pIVar3;
            thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
            pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
            System_Action<int>___ctor__ICF43();
            if (pvVar5 != (void *)0x0) {
              lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
              if (lVar4 == 0) {
                uVar6 = thunk_FUN_1802c9ca0();
                FUN_1802b56d0(uVar6,0);
                pcVar1 = (code *)swi(3);
                pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
                return pSVar7;
              }
            }
            if (1 < *(uint *)&pIVar2[1].monitor) {
              pIVar2[2].monitor = pvVar5;
              thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
              System_Collections_Generic_Dictionary<int,_object>__Add
                        ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,1,pIVar2,
                         (MethodInfo_FA58E0 *)
                         Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
              pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
              pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
              System_Func<int>___ctor__ICF3();
              if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805c5c69;
              if (pIVar3 != (Il2CppClass *)0x0) {
                lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
                if (lVar4 == 0) {
                  uVar6 = thunk_FUN_1802c9ca0();
                  FUN_1802b56d0(uVar6,0);
                  pcVar1 = (code *)swi(3);
                  pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
                  return pSVar7;
                }
              }
              if (*(int *)&pIVar2[1].monitor != 0) {
                pIVar2[2].klass = pIVar3;
                thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
                System_Action<int>___ctor__ICF43();
                if (pvVar5 != (void *)0x0) {
                  lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
                  if (lVar4 == 0) {
                    uVar6 = thunk_FUN_1802c9ca0();
                    FUN_1802b56d0(uVar6,0);
                    pcVar1 = (code *)swi(3);
                    pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
                    return pSVar7;
                  }
                }
                if (1 < *(uint *)&pIVar2[1].monitor) {
                  pIVar2[2].monitor = pvVar5;
                  thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
                  System_Collections_Generic_Dictionary<int,_object>__Add
                            ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,2,
                             pIVar2,(MethodInfo_FA58E0 *)
                                    Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                            );
                  (__this->fields).__delegates =
                       (System_Collections_Generic_Dictionary_int__object____o *)__this_00;
                  thunk_FUN_180331db0(&(__this->fields).__delegates,__this_00);
                  return (System_Collections_Generic_Dictionary_int__object____o *)__this_00;
                }
              }
            }
          }
          goto LAB_1805c5c63;
        }
      }
LAB_1805c5c69:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
      return pSVar7;
    }
  }
LAB_1805c5c63:
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
  return pSVar7;
}

/* ==================== NintendoSwitch2InputManager.NpadSettings_Internal :: private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value) { }  [泛型实例 NintendoSwitch2InputManager.NpadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>] | RVA 0xA52C60 | VA 0x180A52C60 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.NpadSettings_Internal$$Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TryGetValue<__Il2CppFullySharedGenericType>
               (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o
                *__this,int32_t key,Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_A52C60 *method)

{
  void *pvVar1;
  uint32_t uVar2;
  MethodInfo_A52C60_RGCTXs *pMVar3;
  MethodInfo *pMVar4;
  InvokerMethod pIVar5;
  Il2CppMethodPointer pIVar6;
  code *pcVar7;
  bool bVar8;
  undefined uVar9;
  longlong lVar10;
  System_Collections_Generic_Dictionary_int__object____o *__this_00;
  Il2CppClass *pIVar11;
  void *pvVar12;
  Il2CppClass *pIVar13;
  Il2CppObject *pIStackX_20;
  undefined8 auStack_70 [5];
  void *apvStack_48 [2];
  void *apvStack_38 [2];
  
  if (method->rgctx_data == (MethodInfo_A52C60_RGCTXs *)0x0) {
    auStack_70[0] = 0x180a52c99;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (method->rgctx_data == (MethodInfo_A52C60_RGCTXs *)0x0) {
      auStack_70[0] = 0x180a52ca8;
      FUN_1802b2cd0(method);
    }
  }
  uVar2 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_70[0] = 0x180a52cd2;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  pIStackX_20 = (Il2CppObject *)0x0;
  pvVar1 = (void *)((longlong)apvStack_38 + lVar10);
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52cec;
  __this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal__get_delegates
                        (__this,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52d0b;
    bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,
                       &pIStackX_20,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (bVar8) {
      if (pIStackX_20 == (Il2CppObject *)0x0) goto LAB_180a52dd6;
      if (*(int *)&pIStackX_20[1].monitor == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52de1;
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar9 = (*pcVar7)();
        return (bool)uVar9;
      }
      pIVar13 = pIStackX_20[2].klass;
      pIVar11 = method->rgctx_data->_2_System_Func_T_;
      if (((pIVar11->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52d47;
        pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
      }
      *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52d52;
      pvVar12 = (void *)thunk_FUN_1802ef2d0(pIVar13,pIVar11);
      if (pvVar12 != (void *)0x0) {
        pMVar3 = method->rgctx_data;
        apvStack_38[0] = pvVar1;
        *(void **)((longlong)apvStack_48 + lVar10) = pvVar1;
        pMVar4 = pMVar3->_3_System_Func_T__Invoke;
        pIVar5 = pMVar4->invoker_method;
        pIVar6 = pMVar4->methodPointer;
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52d79;
        (*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_38,*(void **)((longlong)apvStack_48 + lVar10));
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52d87;
        FUN_180377590(value,pvVar1,uVar2);
        pIVar13 = method->rgctx_data->_1_T;
        if (((pIVar13->_2).field_0x6d & 1) == 0) {
          *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52da0;
          pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
        }
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52dae;
        FUN_1802b4800(pIVar13,value,pvVar1);
        return true;
      }
    }
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52dd2;
    FUN_1803771d0(value,0,uVar2);
    return false;
  }
LAB_180a52dd6:
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52ddb;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== NintendoSwitch2InputManager.NpadSettings_Internal :: private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value) { }  [泛型实例 NintendoSwitch2InputManager.NpadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>] | RVA 0xA52F80 | VA 0x180A52F80 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.NpadSettings_Internal$$Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TrySetValue<__Il2CppFullySharedGenericType>
               (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o
                *__this,int32_t key,Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_A52F80 *method)

{
  uint32_t uVar1;
  undefined8 uVar2;
  MethodInfo_A52F80_RGCTXs *pMVar3;
  MethodInfo *pMVar4;
  InvokerMethod pIVar5;
  Il2CppMethodPointer pIVar6;
  code *pcVar7;
  bool bVar8;
  undefined uVar9;
  longlong lVar10;
  System_Collections_Generic_Dictionary_int__object____o *__this_00;
  Il2CppClass *pIVar11;
  void *pvVar12;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar13;
  longlong *plVar14;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UStackX_18;
  undefined8 auStack_70 [5];
  void *apvStack_48 [2];
  longlong alStack_38 [2];
  
  UStackX_18.klass = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)value;
  if (method->rgctx_data == (MethodInfo_A52F80_RGCTXs *)0x0) {
    auStack_70[0] = 0x180a52fbd;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (method->rgctx_data == (MethodInfo_A52F80_RGCTXs *)0x0) {
      auStack_70[0] = 0x180a52fcc;
      FUN_1802b2cd0(method);
    }
  }
  uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_70[0] = 0x180a52ff7;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  UStackX_18.monitor = (void *)0x0;
  plVar14 = (longlong *)((longlong)apvStack_48 + lVar10 + 0x10);
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a53011;
  __this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal__get_delegates
                        (__this,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a53030;
    bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,
                       (Il2CppObject **)&UStackX_18.monitor,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (bVar8) {
      if (UStackX_18.monitor == (void *)0x0) goto LAB_180a530ef;
      if (*(uint *)((longlong)UStackX_18.monitor + 0x18) < 2) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a530fa;
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar9 = (*pcVar7)();
        return (bool)uVar9;
      }
      uVar2 = *(undefined8 *)((longlong)UStackX_18.monitor + 0x28);
      pIVar11 = method->rgctx_data->_0_System_Action_T_;
      if (((pIVar11->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5306b;
        pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
      }
      *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a53076;
      pvVar12 = (void *)thunk_FUN_1802ef2d0(uVar2,pIVar11);
      if (pvVar12 != (void *)0x0) {
        pUVar13 = &UStackX_18;
        if ((int)(method->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
          pUVar13 = value;
        }
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5309e;
        FUN_180377590(plVar14,pUVar13,uVar1);
        if (-1 < (int)(method->rgctx_data->_1_T->_1).byval_arg.bits) {
          plVar14 = (longlong *)*plVar14;
        }
        pMVar3 = method->rgctx_data;
        alStack_38[0] = (longlong)plVar14;
        *(longlong **)((longlong)apvStack_48 + lVar10) = plVar14;
        pMVar4 = pMVar3->_2_System_Action_T__Invoke;
        pIVar5 = pMVar4->invoker_method;
        pIVar6 = pMVar4->methodPointer;
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a530d4;
        (*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_48 + 2,*(void **)((longlong)apvStack_48 + lVar10));
        return true;
      }
    }
    return false;
  }
LAB_180a530ef:
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a530f4;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal :: internal void .ctor(int guestId, int playerId) { } | RVA 0x5C9CC0 | VA 0x1805C9CC0 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal___ctor
               (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_o
                *__this,int32_t guestId,int32_t playerId,MethodInfo *method)

{
  Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o
  *pRVar1;
  
  if (DAT_183442b9f == '\0') {
    FUN_1802b54c0(&
                  Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo
                 );
    DAT_183442b9f = '\x01';
  }
  (__this->fields)._rewiredPlayerId = -1;
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o
            *)thunk_FUN_1802f0450(
                                 Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo
                                 );
  (pRVar1->fields)._rewiredPlayerId = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._npadId = 0;
  (__this->fields)._npadNo1 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo1);
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o
            *)thunk_FUN_1802f0450(
                                 Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo
                                 );
  (pRVar1->fields)._rewiredPlayerId = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._npadId = 1;
  (__this->fields)._npadNo2 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo2);
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o
            *)thunk_FUN_1802f0450(
                                 Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo
                                 );
  (pRVar1->fields)._rewiredPlayerId = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._npadId = 2;
  (__this->fields)._npadNo3 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo3);
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o
            *)thunk_FUN_1802f0450(
                                 Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo
                                 );
  (pRVar1->fields)._rewiredPlayerId = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._npadId = 3;
  (__this->fields)._npadNo4 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo4);
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o
            *)thunk_FUN_1802f0450(
                                 Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo
                                 );
  (pRVar1->fields)._rewiredPlayerId = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._npadId = 4;
  (__this->fields)._npadNo5 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo5);
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o
            *)thunk_FUN_1802f0450(
                                 Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo
                                 );
  (pRVar1->fields)._rewiredPlayerId = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._npadId = 5;
  (__this->fields)._npadNo6 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo6);
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o
            *)thunk_FUN_1802f0450(
                                 Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo
                                 );
  (pRVar1->fields)._rewiredPlayerId = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._npadId = 6;
  (__this->fields)._npadNo7 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo7);
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o
            *)thunk_FUN_1802f0450(
                                 Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo
                                 );
  (pRVar1->fields)._rewiredPlayerId = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._npadId = 7;
  (__this->fields)._npadNo8 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo8);
  pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o
            *)thunk_FUN_1802f0450(
                                 Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo
                                 );
  (pRVar1->fields)._rewiredPlayerId = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._npadId = 0x20;
  (__this->fields)._npadHandheld = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadHandheld);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._guestId = guestId;
  (__this->fields)._rewiredPlayerId = playerId;
  return;
}

/* ==================== NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal :: private Dictionary<int, object[]> get_delegates() { } | RVA 0x5C9F20 | VA 0x1805C9F20 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal$$get_delegates ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_Dictionary_int__object____o *
Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal__get_delegates
          (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_o
           *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  Il2CppObject *pIVar2;
  Il2CppClass *pIVar3;
  longlong lVar4;
  void *pvVar5;
  undefined8 uVar6;
  System_Collections_Generic_Dictionary_int__object____o *pSVar7;
  
  if (DAT_183442ba0 == '\0') {
    FUN_1802b54c0(&System_Action<int>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
    FUN_1802b54c0(&System_Func<IKeyedData<int>>_TypeInfo);
    FUN_1802b54c0(&System_Func<int>_TypeInfo);
    FUN_1802b54c0(&object___TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_0__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_10__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_11__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_1__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_2__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_3__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_4__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_5__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_6__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_7__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_8__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_9__
                 );
    DAT_183442ba0 = '\x01';
  }
  if ((__this->fields).__delegates != (System_Collections_Generic_Dictionary_int__object____o *)0x0)
  {
    return (__this->fields).__delegates;
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
  System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this_00,
             (MethodInfo_F93ED0 *)
             Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
  pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
  pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
  System_Func<int>___ctor__ICF3();
  if (pIVar2 != (Il2CppObject *)0x0) {
    if (pIVar3 != (Il2CppClass *)0x0) {
      lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
      if (lVar4 == 0) {
        uVar6 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar6,0);
        pcVar1 = (code *)swi(3);
        pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
        return pSVar7;
      }
    }
    if (*(int *)&pIVar2[1].monitor == 0) goto LAB_1805ca7d1;
    pIVar2[2].klass = pIVar3;
    thunk_FUN_180331db0(pIVar2 + 2);
    if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
      System_Collections_Generic_Dictionary<int,_object>__Add
                ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0,pIVar2,
                 (MethodInfo_FA58E0 *)
                 Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
      pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
      pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
      System_Func<int>___ctor__ICF3();
      if (pIVar2 != (Il2CppObject *)0x0) {
        if (pIVar3 != (Il2CppClass *)0x0) {
          lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
          if (lVar4 == 0) {
            uVar6 = thunk_FUN_1802c9ca0();
            FUN_1802b56d0(uVar6,0);
            pcVar1 = (code *)swi(3);
            pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
            return pSVar7;
          }
        }
        if (*(int *)&pIVar2[1].monitor != 0) {
          pIVar2[2].klass = pIVar3;
          thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
          pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
          System_Action<int>___ctor__ICF43();
          if (pvVar5 != (void *)0x0) {
            lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
            if (lVar4 == 0) {
              uVar6 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar6,0);
              pcVar1 = (code *)swi(3);
              pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
              return pSVar7;
            }
          }
          if (1 < *(uint *)&pIVar2[1].monitor) {
            pIVar2[2].monitor = pvVar5;
            thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
            System_Collections_Generic_Dictionary<int,_object>__Add
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,1,pIVar2,
                       (MethodInfo_FA58E0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
            pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
            pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo);
            System_Func<long>___ctor__ICF5();
            if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
            if (pIVar3 != (Il2CppClass *)0x0) {
              lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
              if (lVar4 == 0) {
                uVar6 = thunk_FUN_1802c9ca0();
                FUN_1802b56d0(uVar6,0);
                pcVar1 = (code *)swi(3);
                pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
                return pSVar7;
              }
            }
            if (*(int *)&pIVar2[1].monitor != 0) {
              pIVar2[2].klass = pIVar3;
              thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
              System_Collections_Generic_Dictionary<int,_object>__Add
                        ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,2,pIVar2,
                         (MethodInfo_FA58E0 *)
                         Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
              pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
              pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo);
              System_Func<long>___ctor__ICF5();
              if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
              if (pIVar3 != (Il2CppClass *)0x0) {
                lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
                if (lVar4 == 0) {
                  uVar6 = thunk_FUN_1802c9ca0();
                  FUN_1802b56d0(uVar6,0);
                  pcVar1 = (code *)swi(3);
                  pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
                  return pSVar7;
                }
              }
              if (*(int *)&pIVar2[1].monitor != 0) {
                pIVar2[2].klass = pIVar3;
                thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                System_Collections_Generic_Dictionary<int,_object>__Add
                          ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,3,
                           pIVar2,(MethodInfo_FA58E0 *)
                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__)
                ;
                pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
                pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo);
                System_Func<long>___ctor__ICF5();
                if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
                if (pIVar3 != (Il2CppClass *)0x0) {
                  lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
                  if (lVar4 == 0) {
                    uVar6 = thunk_FUN_1802c9ca0();
                    FUN_1802b56d0(uVar6,0);
                    pcVar1 = (code *)swi(3);
                    pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
                    return pSVar7;
                  }
                }
                if (*(int *)&pIVar2[1].monitor != 0) {
                  pIVar2[2].klass = pIVar3;
                  thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                  System_Collections_Generic_Dictionary<int,_object>__Add
                            ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,4,
                             pIVar2,(MethodInfo_FA58E0 *)
                                    Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                            );
                  pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
                  pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo)
                  ;
                  System_Func<long>___ctor__ICF5();
                  if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
                  if (pIVar3 != (Il2CppClass *)0x0) {
                    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
                    if (lVar4 == 0) {
                      uVar6 = thunk_FUN_1802c9ca0();
                      FUN_1802b56d0(uVar6,0);
                      pcVar1 = (code *)swi(3);
                      pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)()
                      ;
                      return pSVar7;
                    }
                  }
                  if (*(int *)&pIVar2[1].monitor != 0) {
                    pIVar2[2].klass = pIVar3;
                    thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                    System_Collections_Generic_Dictionary<int,_object>__Add
                              ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,5,
                               pIVar2,(MethodInfo_FA58E0 *)
                                      Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                              );
                    pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
                    pIVar3 = (Il2CppClass *)
                             thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo);
                    System_Func<long>___ctor__ICF5();
                    if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
                    if (pIVar3 != (Il2CppClass *)0x0) {
                      lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
                      if (lVar4 == 0) {
                        uVar6 = thunk_FUN_1802c9ca0();
                        FUN_1802b56d0(uVar6,0);
                        pcVar1 = (code *)swi(3);
                        pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)
                                 (*pcVar1)();
                        return pSVar7;
                      }
                    }
                    if (*(int *)&pIVar2[1].monitor != 0) {
                      pIVar2[2].klass = pIVar3;
                      thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                      System_Collections_Generic_Dictionary<int,_object>__Add
                                ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,6
                                 ,pIVar2,(MethodInfo_FA58E0 *)
                                         Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                );
                      pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
                      pIVar3 = (Il2CppClass *)
                               thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo);
                      System_Func<long>___ctor__ICF5();
                      if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
                      if (pIVar3 != (Il2CppClass *)0x0) {
                        lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
                        if (lVar4 == 0) {
                          uVar6 = thunk_FUN_1802c9ca0();
                          FUN_1802b56d0(uVar6,0);
                          pcVar1 = (code *)swi(3);
                          pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)
                                   (*pcVar1)();
                          return pSVar7;
                        }
                      }
                      if (*(int *)&pIVar2[1].monitor != 0) {
                        pIVar2[2].klass = pIVar3;
                        thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                        System_Collections_Generic_Dictionary<int,_object>__Add
                                  ((System_Collections_Generic_Dictionary_int__object__o *)__this_00
                                   ,7,pIVar2,
                                   (MethodInfo_FA58E0 *)
                                   Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                  );
                        pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
                        pIVar3 = (Il2CppClass *)
                                 thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo);
                        System_Func<long>___ctor__ICF5();
                        if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
                        if (pIVar3 != (Il2CppClass *)0x0) {
                          lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
                          if (lVar4 == 0) {
                            uVar6 = thunk_FUN_1802c9ca0();
                            FUN_1802b56d0(uVar6,0);
                            pcVar1 = (code *)swi(3);
                            pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)
                                     (*pcVar1)();
                            return pSVar7;
                          }
                        }
                        if (*(int *)&pIVar2[1].monitor != 0) {
                          pIVar2[2].klass = pIVar3;
                          thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                          System_Collections_Generic_Dictionary<int,_object>__Add
                                    ((System_Collections_Generic_Dictionary_int__object__o *)
                                     __this_00,8,pIVar2,
                                     (MethodInfo_FA58E0 *)
                                     Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                    );
                          pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
                          pIVar3 = (Il2CppClass *)
                                   thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo);
                          System_Func<long>___ctor__ICF5();
                          if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
                          if (pIVar3 != (Il2CppClass *)0x0) {
                            lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
                            if (lVar4 == 0) {
                              uVar6 = thunk_FUN_1802c9ca0();
                              FUN_1802b56d0(uVar6,0);
                              pcVar1 = (code *)swi(3);
                              pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)
                                       (*pcVar1)();
                              return pSVar7;
                            }
                          }
                          if (*(int *)&pIVar2[1].monitor != 0) {
                            pIVar2[2].klass = pIVar3;
                            thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                            System_Collections_Generic_Dictionary<int,_object>__Add
                                      ((System_Collections_Generic_Dictionary_int__object__o *)
                                       __this_00,9,pIVar2,
                                       (MethodInfo_FA58E0 *)
                                       Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                      );
                            pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
                            pIVar3 = (Il2CppClass *)
                                     thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo);
                            System_Func<long>___ctor__ICF5();
                            if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
                            if (pIVar3 != (Il2CppClass *)0x0) {
                              lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
                              if (lVar4 == 0) {
                                uVar6 = thunk_FUN_1802c9ca0();
                                FUN_1802b56d0(uVar6,0);
                                pcVar1 = (code *)swi(3);
                                pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)
                                         (*pcVar1)();
                                return pSVar7;
                              }
                            }
                            if (*(int *)&pIVar2[1].monitor != 0) {
                              pIVar2[2].klass = pIVar3;
                              thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
                              System_Collections_Generic_Dictionary<int,_object>__Add
                                        ((System_Collections_Generic_Dictionary_int__object__o *)
                                         __this_00,10,pIVar2,
                                         (MethodInfo_FA58E0 *)
                                         Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__
                                        );
                              (__this->fields).__delegates =
                                   (System_Collections_Generic_Dictionary_int__object____o *)
                                   __this_00;
                              thunk_FUN_180331db0(&(__this->fields).__delegates,__this_00);
                              return (System_Collections_Generic_Dictionary_int__object____o *)
                                     __this_00;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_1805ca7d1:
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
        return pSVar7;
      }
    }
  }
LAB_1805ca7d7:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
  return pSVar7;
}

/* ==================== NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal :: private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value) { }  [泛型实例 NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>] | RVA 0xA56660 | VA 0x180A56660 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal$$Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TryGetValue<__Il2CppFullySharedGenericType>
               (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_o
                *__this,int32_t key,Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_A56660 *method)

{
  void *pvVar1;
  uint32_t uVar2;
  MethodInfo_A56660_RGCTXs *pMVar3;
  MethodInfo *pMVar4;
  InvokerMethod pIVar5;
  Il2CppMethodPointer pIVar6;
  code *pcVar7;
  bool bVar8;
  undefined uVar9;
  longlong lVar10;
  System_Collections_Generic_Dictionary_int__object____o *__this_00;
  Il2CppClass *pIVar11;
  void *pvVar12;
  Il2CppClass *pIVar13;
  Il2CppObject *pIStackX_20;
  undefined8 auStack_70 [5];
  void *apvStack_48 [2];
  void *apvStack_38 [2];
  
  if (method->rgctx_data == (MethodInfo_A56660_RGCTXs *)0x0) {
    auStack_70[0] = 0x180a56699;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (method->rgctx_data == (MethodInfo_A56660_RGCTXs *)0x0) {
      auStack_70[0] = 0x180a566a8;
      FUN_1802b2cd0(method);
    }
  }
  uVar2 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_70[0] = 0x180a566d2;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  pIStackX_20 = (Il2CppObject *)0x0;
  pvVar1 = (void *)((longlong)apvStack_38 + lVar10);
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a566ec;
  __this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal__get_delegates
                        (__this,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5670b;
    bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,
                       &pIStackX_20,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (bVar8) {
      if (pIStackX_20 == (Il2CppObject *)0x0) goto LAB_180a567d6;
      if (*(int *)&pIStackX_20[1].monitor == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a567e1;
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar9 = (*pcVar7)();
        return (bool)uVar9;
      }
      pIVar13 = pIStackX_20[2].klass;
      pIVar11 = method->rgctx_data->_2_System_Func_T_;
      if (((pIVar11->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56747;
        pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
      }
      *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56752;
      pvVar12 = (void *)thunk_FUN_1802ef2d0(pIVar13,pIVar11);
      if (pvVar12 != (void *)0x0) {
        pMVar3 = method->rgctx_data;
        apvStack_38[0] = pvVar1;
        *(void **)((longlong)apvStack_48 + lVar10) = pvVar1;
        pMVar4 = pMVar3->_3_System_Func_T__Invoke;
        pIVar5 = pMVar4->invoker_method;
        pIVar6 = pMVar4->methodPointer;
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56779;
        (*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_38,*(void **)((longlong)apvStack_48 + lVar10));
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56787;
        FUN_180377590(value,pvVar1,uVar2);
        pIVar13 = method->rgctx_data->_1_T;
        if (((pIVar13->_2).field_0x6d & 1) == 0) {
          *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a567a0;
          pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
        }
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a567ae;
        FUN_1802b4800(pIVar13,value,pvVar1);
        return true;
      }
    }
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a567d2;
    FUN_1803771d0(value,0,uVar2);
    return false;
  }
LAB_180a567d6:
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a567db;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal :: private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value) { }  [泛型实例 NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>] | RVA 0xA567F0 | VA 0x180A567F0 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal$$Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TrySetValue<__Il2CppFullySharedGenericType>
               (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_o
                *__this,int32_t key,Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_A567F0 *method)

{
  uint32_t uVar1;
  undefined8 uVar2;
  MethodInfo_A567F0_RGCTXs *pMVar3;
  MethodInfo *pMVar4;
  InvokerMethod pIVar5;
  Il2CppMethodPointer pIVar6;
  code *pcVar7;
  bool bVar8;
  undefined uVar9;
  longlong lVar10;
  System_Collections_Generic_Dictionary_int__object____o *__this_00;
  Il2CppClass *pIVar11;
  void *pvVar12;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar13;
  longlong *plVar14;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UStackX_18;
  undefined8 auStack_70 [5];
  void *apvStack_48 [2];
  longlong alStack_38 [2];
  
  UStackX_18.klass = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)value;
  if (method->rgctx_data == (MethodInfo_A567F0_RGCTXs *)0x0) {
    auStack_70[0] = 0x180a5682d;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (method->rgctx_data == (MethodInfo_A567F0_RGCTXs *)0x0) {
      auStack_70[0] = 0x180a5683c;
      FUN_1802b2cd0(method);
    }
  }
  uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_70[0] = 0x180a56867;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  UStackX_18.monitor = (void *)0x0;
  plVar14 = (longlong *)((longlong)apvStack_48 + lVar10 + 0x10);
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56881;
  __this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal__get_delegates
                        (__this,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a568a0;
    bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,
                       (Il2CppObject **)&UStackX_18.monitor,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (bVar8) {
      if (UStackX_18.monitor == (void *)0x0) goto LAB_180a5695f;
      if (*(uint *)((longlong)UStackX_18.monitor + 0x18) < 2) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5696a;
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar9 = (*pcVar7)();
        return (bool)uVar9;
      }
      uVar2 = *(undefined8 *)((longlong)UStackX_18.monitor + 0x28);
      pIVar11 = method->rgctx_data->_0_System_Action_T_;
      if (((pIVar11->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a568db;
        pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
      }
      *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a568e6;
      pvVar12 = (void *)thunk_FUN_1802ef2d0(uVar2,pIVar11);
      if (pvVar12 != (void *)0x0) {
        pUVar13 = &UStackX_18;
        if ((int)(method->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
          pUVar13 = value;
        }
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5690e;
        FUN_180377590(plVar14,pUVar13,uVar1);
        if (-1 < (int)(method->rgctx_data->_1_T->_1).byval_arg.bits) {
          plVar14 = (longlong *)*plVar14;
        }
        pMVar3 = method->rgctx_data;
        alStack_38[0] = (longlong)plVar14;
        *(longlong **)((longlong)apvStack_48 + lVar10) = plVar14;
        pMVar4 = pMVar3->_2_System_Action_T__Invoke;
        pIVar5 = pMVar4->invoker_method;
        pIVar6 = pMVar4->methodPointer;
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56944;
        (*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_48 + 2,*(void **)((longlong)apvStack_48 + lVar10));
        return true;
      }
    }
    return false;
  }
LAB_180a5695f:
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56964;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal :: private IKeyedData<int> <get_delegates>b__17_3() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal :: private IKeyedData<int> <get_delegates>b__17_4() { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal :: private IKeyedData<int> <get_delegates>b__17_5() { } | RVA 0x4C2840 | VA 0x1804C2840 | Ghidra 函数: CharBattleInst$$GetPropArray__ICF287 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Boolean_array *
CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *__this,MethodInfo *method)

{
  return (__this->fields)._hasProp;
}

/* ==================== NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal :: private IKeyedData<int> <get_delegates>b__17_6() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal :: private bool get_overrideParent() { } | RVA 0x5C9860 | VA 0x1805C9860 | Ghidra 函数: TMPro.FloatTween$$GetIgnoreTimescale__ICF18 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TMPro_FloatTween__GetIgnoreTimescale__ICF18(TMPro_FloatTween_o *__this,MethodInfo *method)

{
  return (__this->fields).m_IgnoreTimeScale;
}

/* ==================== NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal :: private void set_overrideParent(bool value) { } | RVA 0x5C9870 | VA 0x1805C9870 | Ghidra 函数: TMPro.FloatTween$$set_ignoreTimeScale__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_FloatTween__set_ignoreTimeScale__ICF9
               (TMPro_FloatTween_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).m_IgnoreTimeScale = value;
  return;
}

/* ==================== NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal :: internal void .ctor(int npadId) { } | RVA 0x5C9880 | VA 0x1805C9880 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal___ctor
               (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o
                *__this,int32_t npadId,MethodInfo *method)

{
  (__this->fields)._rewiredPlayerId = -1;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._npadId = npadId;
  return;
}

/* ==================== NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal :: private Dictionary<int, object[]> get_delegates() { } | RVA 0x5C98B0 | VA 0x1805C98B0 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal$$get_delegates ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_Dictionary_int__object____o *
Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal__get_delegates
          (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o
           *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  Il2CppObject *pIVar2;
  Il2CppClass *pIVar3;
  longlong lVar4;
  void *pvVar5;
  undefined8 uVar6;
  System_Collections_Generic_Dictionary_int__object____o *pSVar7;
  
  if (DAT_183442ba1 == '\0') {
    FUN_1802b54c0(&System_Action<bool>_TypeInfo);
    FUN_1802b54c0(&System_Action<int>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
    FUN_1802b54c0(&System_Func<bool>_TypeInfo);
    FUN_1802b54c0(&System_Func<int>_TypeInfo);
    FUN_1802b54c0(&object___TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_<get_delegates>b__12_0__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_<get_delegates>b__12_1__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_<get_delegates>b__12_2__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_<get_delegates>b__12_3__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_<get_delegates>b__12_4__
                 );
    DAT_183442ba1 = '\x01';
  }
  if ((__this->fields).__delegates != (System_Collections_Generic_Dictionary_int__object____o *)0x0)
  {
    return (__this->fields).__delegates;
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
  System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this_00,
             (MethodInfo_F93ED0 *)
             Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
  pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
  pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
  System_Func<int>___ctor__ICF3();
  if (pIVar2 != (Il2CppObject *)0x0) {
    if (pIVar3 != (Il2CppClass *)0x0) {
      lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
      if (lVar4 == 0) {
        uVar6 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar6,0);
        pcVar1 = (code *)swi(3);
        pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
        return pSVar7;
      }
    }
    if (*(int *)&pIVar2[1].monitor == 0) {
LAB_1805c9c8c:
      FUN_1802b5700();
      pcVar1 = (code *)swi(3);
      pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
      return pSVar7;
    }
    pIVar2[2].klass = pIVar3;
    thunk_FUN_180331db0(pIVar2 + 2);
    if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
      System_Collections_Generic_Dictionary<int,_object>__Add
                ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0,pIVar2,
                 (MethodInfo_FA58E0 *)
                 Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
      pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
      pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
      System_Func<int>___ctor__ICF3();
      if (pIVar2 != (Il2CppObject *)0x0) {
        if (pIVar3 != (Il2CppClass *)0x0) {
          lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
          if (lVar4 == 0) {
            uVar6 = thunk_FUN_1802c9ca0();
            FUN_1802b56d0(uVar6,0);
            pcVar1 = (code *)swi(3);
            pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
            return pSVar7;
          }
        }
        if (*(int *)&pIVar2[1].monitor != 0) {
          pIVar2[2].klass = pIVar3;
          thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
          pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
          System_Action<int>___ctor__ICF43();
          if (pvVar5 != (void *)0x0) {
            lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
            if (lVar4 == 0) {
              uVar6 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar6,0);
              pcVar1 = (code *)swi(3);
              pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
              return pSVar7;
            }
          }
          if (1 < *(uint *)&pIVar2[1].monitor) {
            pIVar2[2].monitor = pvVar5;
            thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
            System_Collections_Generic_Dictionary<int,_object>__Add
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,1,pIVar2,
                       (MethodInfo_FA58E0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
            pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
            pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
            System_Func<bool>___ctor__ICF5();
            if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805c9c92;
            if (pIVar3 != (Il2CppClass *)0x0) {
              lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
              if (lVar4 == 0) {
                uVar6 = thunk_FUN_1802c9ca0();
                FUN_1802b56d0(uVar6,0);
                pcVar1 = (code *)swi(3);
                pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
                return pSVar7;
              }
            }
            if (*(int *)&pIVar2[1].monitor != 0) {
              pIVar2[2].klass = pIVar3;
              thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
              pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<bool>_TypeInfo);
              System_Action<bool>___ctor__ICF6();
              if (pvVar5 != (void *)0x0) {
                lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
                if (lVar4 == 0) {
                  uVar6 = thunk_FUN_1802c9ca0();
                  FUN_1802b56d0(uVar6,0);
                  pcVar1 = (code *)swi(3);
                  pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
                  return pSVar7;
                }
              }
              if (1 < *(uint *)&pIVar2[1].monitor) {
                pIVar2[2].monitor = pvVar5;
                thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
                System_Collections_Generic_Dictionary<int,_object>__Add
                          ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,2,
                           pIVar2,(MethodInfo_FA58E0 *)
                                  Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__)
                ;
                (__this->fields).__delegates =
                     (System_Collections_Generic_Dictionary_int__object____o *)__this_00;
                thunk_FUN_180331db0(&(__this->fields).__delegates,__this_00);
                return (System_Collections_Generic_Dictionary_int__object____o *)__this_00;
              }
            }
          }
        }
        goto LAB_1805c9c8c;
      }
    }
  }
LAB_1805c9c92:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
  return pSVar7;
}

/* ==================== NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal :: private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value) { }  [泛型实例 NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>] | RVA 0xA56350 | VA 0x180A56350 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal$$Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TryGetValue<__Il2CppFullySharedGenericType>
               (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o
                *__this,int32_t key,Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_A56350 *method)

{
  void *pvVar1;
  uint32_t uVar2;
  MethodInfo_A56350_RGCTXs *pMVar3;
  MethodInfo *pMVar4;
  InvokerMethod pIVar5;
  Il2CppMethodPointer pIVar6;
  code *pcVar7;
  bool bVar8;
  undefined uVar9;
  longlong lVar10;
  System_Collections_Generic_Dictionary_int__object____o *__this_00;
  Il2CppClass *pIVar11;
  void *pvVar12;
  Il2CppClass *pIVar13;
  Il2CppObject *pIStackX_20;
  undefined8 auStack_70 [5];
  void *apvStack_48 [2];
  void *apvStack_38 [2];
  
  if (method->rgctx_data == (MethodInfo_A56350_RGCTXs *)0x0) {
    auStack_70[0] = 0x180a56389;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (method->rgctx_data == (MethodInfo_A56350_RGCTXs *)0x0) {
      auStack_70[0] = 0x180a56398;
      FUN_1802b2cd0(method);
    }
  }
  uVar2 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_70[0] = 0x180a563c2;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  pIStackX_20 = (Il2CppObject *)0x0;
  pvVar1 = (void *)((longlong)apvStack_38 + lVar10);
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a563dc;
  __this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal__get_delegates
                        (__this,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a563fb;
    bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,
                       &pIStackX_20,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (bVar8) {
      if (pIStackX_20 == (Il2CppObject *)0x0) goto LAB_180a564c6;
      if (*(int *)&pIStackX_20[1].monitor == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a564d1;
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar9 = (*pcVar7)();
        return (bool)uVar9;
      }
      pIVar13 = pIStackX_20[2].klass;
      pIVar11 = method->rgctx_data->_2_System_Func_T_;
      if (((pIVar11->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56437;
        pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
      }
      *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56442;
      pvVar12 = (void *)thunk_FUN_1802ef2d0(pIVar13,pIVar11);
      if (pvVar12 != (void *)0x0) {
        pMVar3 = method->rgctx_data;
        apvStack_38[0] = pvVar1;
        *(void **)((longlong)apvStack_48 + lVar10) = pvVar1;
        pMVar4 = pMVar3->_3_System_Func_T__Invoke;
        pIVar5 = pMVar4->invoker_method;
        pIVar6 = pMVar4->methodPointer;
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56469;
        (*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_38,*(void **)((longlong)apvStack_48 + lVar10));
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56477;
        FUN_180377590(value,pvVar1,uVar2);
        pIVar13 = method->rgctx_data->_1_T;
        if (((pIVar13->_2).field_0x6d & 1) == 0) {
          *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56490;
          pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
        }
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5649e;
        FUN_1802b4800(pIVar13,value,pvVar1);
        return true;
      }
    }
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a564c2;
    FUN_1803771d0(value,0,uVar2);
    return false;
  }
LAB_180a564c6:
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a564cb;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal :: private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value) { }  [泛型实例 NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>] | RVA 0xA564E0 | VA 0x180A564E0 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal$$Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TrySetValue<__Il2CppFullySharedGenericType>
               (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o
                *__this,int32_t key,Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_A564E0 *method)

{
  uint32_t uVar1;
  undefined8 uVar2;
  MethodInfo_A564E0_RGCTXs *pMVar3;
  MethodInfo *pMVar4;
  InvokerMethod pIVar5;
  Il2CppMethodPointer pIVar6;
  code *pcVar7;
  bool bVar8;
  undefined uVar9;
  longlong lVar10;
  System_Collections_Generic_Dictionary_int__object____o *__this_00;
  Il2CppClass *pIVar11;
  void *pvVar12;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar13;
  longlong *plVar14;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UStackX_18;
  undefined8 auStack_70 [5];
  void *apvStack_48 [2];
  longlong alStack_38 [2];
  
  UStackX_18.klass = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)value;
  if (method->rgctx_data == (MethodInfo_A564E0_RGCTXs *)0x0) {
    auStack_70[0] = 0x180a5651d;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (method->rgctx_data == (MethodInfo_A564E0_RGCTXs *)0x0) {
      auStack_70[0] = 0x180a5652c;
      FUN_1802b2cd0(method);
    }
  }
  uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_70[0] = 0x180a56557;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  UStackX_18.monitor = (void *)0x0;
  plVar14 = (longlong *)((longlong)apvStack_48 + lVar10 + 0x10);
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56571;
  __this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal__get_delegates
                        (__this,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56590;
    bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,
                       (Il2CppObject **)&UStackX_18.monitor,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (bVar8) {
      if (UStackX_18.monitor == (void *)0x0) goto LAB_180a5664f;
      if (*(uint *)((longlong)UStackX_18.monitor + 0x18) < 2) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5665a;
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar9 = (*pcVar7)();
        return (bool)uVar9;
      }
      uVar2 = *(undefined8 *)((longlong)UStackX_18.monitor + 0x28);
      pIVar11 = method->rgctx_data->_0_System_Action_T_;
      if (((pIVar11->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a565cb;
        pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
      }
      *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a565d6;
      pvVar12 = (void *)thunk_FUN_1802ef2d0(uVar2,pIVar11);
      if (pvVar12 != (void *)0x0) {
        pUVar13 = &UStackX_18;
        if ((int)(method->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
          pUVar13 = value;
        }
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a565fe;
        FUN_180377590(plVar14,pUVar13,uVar1);
        if (-1 < (int)(method->rgctx_data->_1_T->_1).byval_arg.bits) {
          plVar14 = (longlong *)*plVar14;
        }
        pMVar3 = method->rgctx_data;
        alStack_38[0] = (longlong)plVar14;
        *(longlong **)((longlong)apvStack_48 + lVar10) = plVar14;
        pMVar4 = pMVar3->_2_System_Action_T__Invoke;
        pIVar5 = pMVar4->invoker_method;
        pIVar6 = pMVar4->methodPointer;
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56634;
        (*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_48 + 2,*(void **)((longlong)apvStack_48 + lVar10));
        return true;
      }
    }
    return false;
  }
LAB_180a5664f:
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56654;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== NintendoSwitch2InputManager.DebugPadSettings_Internal :: internal void .ctor(int playerId) { } | RVA 0x5BB650 | VA 0x1805BB650 | Ghidra 函数: Rewired.Platforms.Switch.NintendoSwitchInputManager.DebugPadSettings_Internal$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal___ctor__ICF2
               (Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_o
                *__this,int32_t playerId,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._rewiredPlayerId = playerId;
  return;
}

/* ==================== NintendoSwitch2InputManager.DebugPadSettings_Internal :: private Dictionary<int, object[]> get_delegates() { } | RVA 0x5BB680 | VA 0x1805BB680 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.DebugPadSettings_Internal$$get_delegates ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_Dictionary_int__object____o *
Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal__get_delegates
          (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_o *__this
          ,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  Il2CppObject *pIVar2;
  Il2CppClass *pIVar3;
  longlong lVar4;
  void *pvVar5;
  undefined8 uVar6;
  System_Collections_Generic_Dictionary_int__object____o *pSVar7;
  
  if (DAT_183442ba2 == '\0') {
    FUN_1802b54c0(&System_Action<bool>_TypeInfo);
    FUN_1802b54c0(&System_Action<int>_TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_<get_delegates>b__11_0__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_<get_delegates>b__11_1__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_<get_delegates>b__11_2__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_<get_delegates>b__11_3__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
    FUN_1802b54c0(&System_Func<bool>_TypeInfo);
    FUN_1802b54c0(&System_Func<int>_TypeInfo);
    FUN_1802b54c0(&object___TypeInfo);
    DAT_183442ba2 = '\x01';
  }
  if ((__this->fields).__delegates != (System_Collections_Generic_Dictionary_int__object____o *)0x0)
  {
    return (__this->fields).__delegates;
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
  System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this_00,
             (MethodInfo_F93ED0 *)
             Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
  pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
  pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
  System_Func<bool>___ctor__ICF5();
  if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805bb9b7;
  if (pIVar3 != (Il2CppClass *)0x0) {
    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
    if (lVar4 == 0) {
      uVar6 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar6,0);
      pcVar1 = (code *)swi(3);
      pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
      return pSVar7;
    }
  }
  if (*(int *)&pIVar2[1].monitor != 0) {
    pIVar2[2].klass = pIVar3;
    thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
    pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<bool>_TypeInfo);
    System_Action<bool>___ctor__ICF6();
    if (pvVar5 != (void *)0x0) {
      lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
      if (lVar4 == 0) {
        uVar6 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar6,0);
        pcVar1 = (code *)swi(3);
        pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
        return pSVar7;
      }
    }
    if (1 < *(uint *)&pIVar2[1].monitor) {
      pIVar2[2].monitor = pvVar5;
      thunk_FUN_180331db0(&pIVar2[2].monitor);
      if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
        System_Collections_Generic_Dictionary<int,_object>__Add
                  ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0,pIVar2,
                   (MethodInfo_FA58E0 *)
                   Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
        pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
        pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
        System_Func<int>___ctor__ICF3();
        if (pIVar2 != (Il2CppObject *)0x0) {
          if (pIVar3 != (Il2CppClass *)0x0) {
            lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
            if (lVar4 == 0) {
              uVar6 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar6,0);
              pcVar1 = (code *)swi(3);
              pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
              return pSVar7;
            }
          }
          if (*(int *)&pIVar2[1].monitor != 0) {
            pIVar2[2].klass = pIVar3;
            thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
            pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
            System_Action<int>___ctor__ICF43();
            if (pvVar5 != (void *)0x0) {
              lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
              if (lVar4 == 0) {
                uVar6 = thunk_FUN_1802c9ca0();
                FUN_1802b56d0(uVar6,0);
                pcVar1 = (code *)swi(3);
                pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
                return pSVar7;
              }
            }
            if (1 < *(uint *)&pIVar2[1].monitor) {
              pIVar2[2].monitor = pvVar5;
              thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
              System_Collections_Generic_Dictionary<int,_object>__Add
                        ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,1,pIVar2,
                         (MethodInfo_FA58E0 *)
                         Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
              (__this->fields).__delegates =
                   (System_Collections_Generic_Dictionary_int__object____o *)__this_00;
              thunk_FUN_180331db0(&(__this->fields).__delegates,__this_00);
              return (System_Collections_Generic_Dictionary_int__object____o *)__this_00;
            }
          }
          goto LAB_1805bb9b1;
        }
      }
LAB_1805bb9b7:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
      return pSVar7;
    }
  }
LAB_1805bb9b1:
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
  return pSVar7;
}

/* ==================== NintendoSwitch2InputManager.DebugPadSettings_Internal :: private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value) { }  [泛型实例 NintendoSwitch2InputManager.DebugPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>] | RVA 0xA4B190 | VA 0x180A4B190 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.DebugPadSettings_Internal$$Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TryGetValue<__Il2CppFullySharedGenericType>
               (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_o
                *__this,int32_t key,Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_A4B190 *method)

{
  void *pvVar1;
  uint32_t uVar2;
  MethodInfo_A4B190_RGCTXs *pMVar3;
  MethodInfo *pMVar4;
  InvokerMethod pIVar5;
  Il2CppMethodPointer pIVar6;
  code *pcVar7;
  bool bVar8;
  undefined uVar9;
  longlong lVar10;
  System_Collections_Generic_Dictionary_int__object____o *__this_00;
  Il2CppClass *pIVar11;
  void *pvVar12;
  Il2CppClass *pIVar13;
  Il2CppObject *pIStackX_20;
  undefined8 auStack_70 [5];
  void *apvStack_48 [2];
  void *apvStack_38 [2];
  
  if (method->rgctx_data == (MethodInfo_A4B190_RGCTXs *)0x0) {
    auStack_70[0] = 0x180a4b1c9;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (method->rgctx_data == (MethodInfo_A4B190_RGCTXs *)0x0) {
      auStack_70[0] = 0x180a4b1d8;
      FUN_1802b2cd0(method);
    }
  }
  uVar2 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_70[0] = 0x180a4b202;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  pIStackX_20 = (Il2CppObject *)0x0;
  pvVar1 = (void *)((longlong)apvStack_38 + lVar10);
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b21c;
  __this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal__get_delegates
                        (__this,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b23b;
    bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,
                       &pIStackX_20,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (bVar8) {
      if (pIStackX_20 == (Il2CppObject *)0x0) goto LAB_180a4b306;
      if (*(int *)&pIStackX_20[1].monitor == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b311;
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar9 = (*pcVar7)();
        return (bool)uVar9;
      }
      pIVar13 = pIStackX_20[2].klass;
      pIVar11 = method->rgctx_data->_2_System_Func_T_;
      if (((pIVar11->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b277;
        pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
      }
      *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b282;
      pvVar12 = (void *)thunk_FUN_1802ef2d0(pIVar13,pIVar11);
      if (pvVar12 != (void *)0x0) {
        pMVar3 = method->rgctx_data;
        apvStack_38[0] = pvVar1;
        *(void **)((longlong)apvStack_48 + lVar10) = pvVar1;
        pMVar4 = pMVar3->_3_System_Func_T__Invoke;
        pIVar5 = pMVar4->invoker_method;
        pIVar6 = pMVar4->methodPointer;
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b2a9;
        (*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_38,*(void **)((longlong)apvStack_48 + lVar10));
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b2b7;
        FUN_180377590(value,pvVar1,uVar2);
        pIVar13 = method->rgctx_data->_1_T;
        if (((pIVar13->_2).field_0x6d & 1) == 0) {
          *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b2d0;
          pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
        }
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b2de;
        FUN_1802b4800(pIVar13,value,pvVar1);
        return true;
      }
    }
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b302;
    FUN_1803771d0(value,0,uVar2);
    return false;
  }
LAB_180a4b306:
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b30b;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== NintendoSwitch2InputManager.DebugPadSettings_Internal :: private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value) { }  [泛型实例 NintendoSwitch2InputManager.DebugPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>] | RVA 0xA4B320 | VA 0x180A4B320 | Ghidra 函数: Rewired.Platforms.Switch2.NintendoSwitch2InputManager.DebugPadSettings_Internal$$Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TrySetValue<__Il2CppFullySharedGenericType>
               (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_o
                *__this,int32_t key,Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_A4B320 *method)

{
  uint32_t uVar1;
  undefined8 uVar2;
  MethodInfo_A4B320_RGCTXs *pMVar3;
  MethodInfo *pMVar4;
  InvokerMethod pIVar5;
  Il2CppMethodPointer pIVar6;
  code *pcVar7;
  bool bVar8;
  undefined uVar9;
  longlong lVar10;
  System_Collections_Generic_Dictionary_int__object____o *__this_00;
  Il2CppClass *pIVar11;
  void *pvVar12;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar13;
  longlong *plVar14;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UStackX_18;
  undefined8 auStack_70 [5];
  void *apvStack_48 [2];
  longlong alStack_38 [2];
  
  UStackX_18.klass = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)value;
  if (method->rgctx_data == (MethodInfo_A4B320_RGCTXs *)0x0) {
    auStack_70[0] = 0x180a4b35d;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (method->rgctx_data == (MethodInfo_A4B320_RGCTXs *)0x0) {
      auStack_70[0] = 0x180a4b36c;
      FUN_1802b2cd0(method);
    }
  }
  uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_70[0] = 0x180a4b397;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  UStackX_18.monitor = (void *)0x0;
  plVar14 = (longlong *)((longlong)apvStack_48 + lVar10 + 0x10);
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b3b1;
  __this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal__get_delegates
                        (__this,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b3d0;
    bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,
                       (Il2CppObject **)&UStackX_18.monitor,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (bVar8) {
      if (UStackX_18.monitor == (void *)0x0) goto LAB_180a4b48f;
      if (*(uint *)((longlong)UStackX_18.monitor + 0x18) < 2) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b49a;
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar9 = (*pcVar7)();
        return (bool)uVar9;
      }
      uVar2 = *(undefined8 *)((longlong)UStackX_18.monitor + 0x28);
      pIVar11 = method->rgctx_data->_0_System_Action_T_;
      if (((pIVar11->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b40b;
        pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
      }
      *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b416;
      pvVar12 = (void *)thunk_FUN_1802ef2d0(uVar2,pIVar11);
      if (pvVar12 != (void *)0x0) {
        pUVar13 = &UStackX_18;
        if ((int)(method->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
          pUVar13 = value;
        }
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b43e;
        FUN_180377590(plVar14,pUVar13,uVar1);
        if (-1 < (int)(method->rgctx_data->_1_T->_1).byval_arg.bits) {
          plVar14 = (longlong *)*plVar14;
        }
        pMVar3 = method->rgctx_data;
        alStack_38[0] = (longlong)plVar14;
        *(longlong **)((longlong)apvStack_48 + lVar10) = plVar14;
        pMVar4 = pMVar3->_2_System_Action_T__Invoke;
        pIVar5 = pMVar4->invoker_method;
        pIVar6 = pMVar4->methodPointer;
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b474;
        (*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_48 + 2,*(void **)((longlong)apvStack_48 + lVar10));
        return true;
      }
    }
    return false;
  }
LAB_180a4b48f:
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b494;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}
