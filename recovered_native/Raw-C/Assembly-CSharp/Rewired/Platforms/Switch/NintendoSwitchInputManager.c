/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Platforms.Switch.NintendoSwitchInputManager :: private object Rewired.Utils.Interfaces.IExternalInputManager.Initialize(Platform platform, object configVars) { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== Rewired.Platforms.Switch.NintendoSwitchInputManager :: private void Rewired.Utils.Interfaces.IExternalInputManager.Deinitialize() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Rewired.Platforms.Switch.NintendoSwitchInputManager :: public void .ctor() { } | RVA 0x5C5750 | VA 0x1805C5750 | Ghidra 函数: Rewired.Platforms.Switch.NintendoSwitchInputManager$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Platforms_Switch_NintendoSwitchInputManager___ctor
               (Rewired_Platforms_Switch_NintendoSwitchInputManager_o *__this,MethodInfo *method)

{
  Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_o *__this_00;
  
  if (DAT_183442ba3 == '\0') {
    FUN_1802b54c0(&Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_TypeInfo);
    DAT_183442ba3 = '\x01';
  }
  __this_00 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_o *)
              thunk_FUN_1802f0450(
                                 Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_TypeInfo
                                 );
  Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields)._userData = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._userData);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== NintendoSwitchInputManager.UserData :: public int get_allowedNpadStyles() { } | RVA 0x3A79D0 | VA 0x1803A79D0 | Ghidra 函数: System.String$$get_Length__ICF193 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_String__get_Length__ICF193(System_String_o *__this,MethodInfo *method)

{
  return (__this->fields)._stringLength;
}

/* ==================== NintendoSwitchInputManager.UserData :: public void set_allowedNpadStyles(int value) { } | RVA 0x5D47F0 | VA 0x1805D47F0 | Ghidra 函数: System.Guid.GuidResult$$Init__ICF101 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Guid_GuidResult__Init__ICF101
               (System_Guid_GuidResult_o *__this,int32_t canThrow,MethodInfo *method)

{
  (__this->fields)._throwStyle = canThrow;
  return;
}

/* ==================== NintendoSwitchInputManager.UserData :: public int get_joyConGripStyle() { } | RVA 0x4DA7B0 | VA 0x1804DA7B0 | Ghidra 函数: System.Version$$get_Minor__ICF111 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Version__get_Minor__ICF111(System_Version_o *__this,MethodInfo *method)

{
  return (__this->fields)._Minor;
}

/* ==================== NintendoSwitchInputManager.UserData :: public void set_joyConGripStyle(int value) { } | RVA 0x5BB640 | VA 0x1805BB640 | Ghidra 函数: XGamingRuntime.XColor$$set_Value__ICF72 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XGamingRuntime_XColor__set_Value__ICF72
               (XGamingRuntime_XColor_o *__this,uint32_t value,MethodInfo *method)

{
  (__this->fields)._Value_k__BackingField = value;
  return;
}

/* ==================== NintendoSwitchInputManager.UserData :: public bool get_adjustIMUsForGripStyle() { } | RVA 0x5D4800 | VA 0x1805D4800 | Ghidra 函数: UnityEngine.Logger$$get_logEnabled__ICF50 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnityEngine_Logger__get_logEnabled__ICF50(UnityEngine_Logger_o *__this,MethodInfo *method)

{
  return (__this->fields)._logEnabled_k__BackingField;
}

/* ==================== NintendoSwitchInputManager.UserData :: public void set_adjustIMUsForGripStyle(bool value) { } | RVA 0x5D4810 | VA 0x1805D4810 | Ghidra 函数: UnityEngine.Logger$$set_logEnabled__ICF35 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Logger__set_logEnabled__ICF35
               (UnityEngine_Logger_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._logEnabled_k__BackingField = value;
  return;
}

/* ==================== NintendoSwitchInputManager.UserData :: public int get_handheldActivationMode() { } | RVA 0x5D4820 | VA 0x1805D4820 | Ghidra 函数: System.Version$$get_Revision__ICF61 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Version__get_Revision__ICF61(System_Version_o *__this,MethodInfo *method)

{
  return (__this->fields)._Revision;
}

/* ==================== NintendoSwitchInputManager.UserData :: public void set_handheldActivationMode(int value) { } | RVA 0x5D4830 | VA 0x1805D4830 | Ghidra 函数: UnityEngine.Logger$$set_filterLogType__ICF41 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Logger__set_filterLogType__ICF41
               (UnityEngine_Logger_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._filterLogType_k__BackingField = value;
  return;
}

/* ==================== NintendoSwitchInputManager.UserData :: public bool get_assignJoysticksByNpadId() { } | RVA 0x5D4710 | VA 0x1805D4710 | Ghidra 函数: TMPro.TextContainer$$get_hasChanged__ICF101 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TMPro_TextContainer__get_hasChanged__ICF101(TMPro_TextContainer_o *__this,MethodInfo *method)

{
  return (__this->fields).m_hasChanged;
}

/* ==================== NintendoSwitchInputManager.UserData :: public void set_assignJoysticksByNpadId(bool value) { } | RVA 0x380760 | VA 0x180380760 | Ghidra 函数: TMPro.TextContainer$$set_hasChanged__ICF33 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TextContainer__set_hasChanged__ICF33
               (TMPro_TextContainer_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).m_hasChanged = value;
  return;
}

/* ==================== NintendoSwitchInputManager.UserData :: public bool get_useVibrationThread() { } | RVA 0x5D4740 | VA 0x1805D4740 | Ghidra 函数: System.Text.Encoding$$get_IsReadOnly__ICF15 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Text_Encoding__get_IsReadOnly__ICF15(System_Text_Encoding_o *__this,MethodInfo *method)

{
  return (__this->fields).m_isReadOnly;
}

/* ==================== NintendoSwitchInputManager.UserData :: public void set_useVibrationThread(bool value) { } | RVA 0x5D4790 | VA 0x1805D4790 | Ghidra 函数: System.Text.Encoding$$setReadOnly__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Text_Encoding__setReadOnly__ICF9
               (System_Text_Encoding_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).m_isReadOnly = value;
  return;
}

/* ==================== NintendoSwitchInputManager.UserData :: private NintendoSwitchInputManager.NpadSettings_Internal get_npadNo1() { } | RVA 0x4C2840 | VA 0x1804C2840 | Ghidra 函数: CharBattleInst$$GetPropArray__ICF287 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Boolean_array *
CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *__this,MethodInfo *method)

{
  return (__this->fields)._hasProp;
}

/* ==================== NintendoSwitchInputManager.UserData :: private NintendoSwitchInputManager.NpadSettings_Internal get_npadNo2() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== NintendoSwitchInputManager.UserData :: private NintendoSwitchInputManager.NpadSettings_Internal get_npadNo3() { } | RVA 0x5C9CA0 | VA 0x1805C9CA0 | Ghidra 函数: PartSys$$GetShape__ICF177 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_ShapeModule_o
PartSys__GetShape__ICF177(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_ShapeModule_o)
         (UnityEngine_ParticleSystem_ShapeModule_Fields)
         (__this->fields)._shape.fields.m_ParticleSystem;
}

/* ==================== NintendoSwitchInputManager.UserData :: private NintendoSwitchInputManager.NpadSettings_Internal get_npadNo4() { } | RVA 0x5133A0 | VA 0x1805133A0 | Ghidra 函数: EggListItem$$GetInst__ICF152 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== NintendoSwitchInputManager.UserData :: private NintendoSwitchInputManager.NpadSettings_Internal get_npadNo5() { } | RVA 0x5C9CB0 | VA 0x1805C9CB0 | Ghidra 函数: System.Net.Cookie$$get_Path__ICF121 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *__this,MethodInfo *method)

{
  return (__this->fields).m_path;
}

/* ==================== NintendoSwitchInputManager.UserData :: private NintendoSwitchInputManager.NpadSettings_Internal get_npadNo6() { } | RVA 0x4DE3E0 | VA 0x1804DE3E0 | Ghidra 函数: AssignWorkerItem$$GetChar__ICF117 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._char;
}

/* ==================== NintendoSwitchInputManager.UserData :: private NintendoSwitchInputManager.NpadSettings_Internal get_npadNo7() { } | RVA 0x572470 | VA 0x180572470 | Ghidra 函数: PetLabSelectItem$$GetInst__ICF100 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== NintendoSwitchInputManager.UserData :: private NintendoSwitchInputManager.NpadSettings_Internal get_npadNo8() { } | RVA 0x5D47D0 | VA 0x1805D47D0 | Ghidra 函数: System.Data.DataSet$$get_Locale__ICF70 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Globalization_CultureInfo_o *
System_Data_DataSet__get_Locale__ICF70(System_Data_DataSet_o *__this,MethodInfo *method)

{
  return (__this->fields)._culture;
}

/* ==================== NintendoSwitchInputManager.UserData :: private NintendoSwitchInputManager.NpadSettings_Internal get_npadHandheld() { } | RVA 0x5D47E0 | VA 0x1805D47E0 | Ghidra 函数: Mono.Xml.SecurityParser$$ToXml__ICF80 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Security_SecurityElement_o *
Mono_Xml_SecurityParser__ToXml__ICF80(Mono_Xml_SecurityParser_o *__this,MethodInfo *method)

{
  return (__this->fields).root;
}

/* ==================== NintendoSwitchInputManager.UserData :: public NintendoSwitchInputManager.DebugPadSettings_Internal get_debugPad() { } | RVA 0x5CB770 | VA 0x1805CB770 | Ghidra 函数: System.Data.DataSet$$get_MainTableName__ICF57 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Data_DataSet__get_MainTableName__ICF57(System_Data_DataSet_o *__this,MethodInfo *method)

{
  return (__this->fields)._mainTableName;
}

/* ==================== NintendoSwitchInputManager.UserData :: private Dictionary<int, object[]> get_delegates() { } | RVA 0x5D68A0 | VA 0x1805D68A0 | Ghidra 函数: Rewired.Platforms.Switch.NintendoSwitchInputManager.UserData$$get_delegates ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_Dictionary_int__object____o *
Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData__get_delegates
          (Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_o *__this,MethodInfo *method
          )

{
  code *pcVar1;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  Il2CppObject *pIVar2;
  Il2CppClass *pIVar3;
  longlong lVar4;
  void *pvVar5;
  undefined8 uVar6;
  System_Collections_Generic_Dictionary_int__object____o *pSVar7;
  
  if (DAT_183442ba4 == '\0') {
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
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_0__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_10__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_11__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_12__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_13__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_14__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_15__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_16__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_17__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_18__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_19__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_1__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_20__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_21__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_2__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_3__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_4__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_5__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_6__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_7__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_8__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_9__
                 );
    DAT_183442ba4 = '\x01';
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
  if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
              if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
                  if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
                      if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
                          if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
                            if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
                              if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
                                if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
                                  if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
                                    if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
                                      if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
                                        if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
                                          if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
                                            if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
                                              if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
          goto LAB_1805d7713;
        }
      }
LAB_1805d7719:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
      return pSVar7;
    }
  }
LAB_1805d7713:
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
  return pSVar7;
}

/* ==================== NintendoSwitchInputManager.UserData :: private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value) { }  [泛型实例 NintendoSwitchInputManager.UserData.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>] | RVA 0xA58620 | VA 0x180A58620 | Ghidra 函数: Rewired.Platforms.Switch.NintendoSwitchInputManager.UserData$$Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TryGetValue<__Il2CppFullySharedGenericType>
               (Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_o *__this,int32_t key,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_A58620 *method)

{
  void *pvVar1;
  uint32_t uVar2;
  MethodInfo_A58620_RGCTXs *pMVar3;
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
  
  if (method->rgctx_data == (MethodInfo_A58620_RGCTXs *)0x0) {
    auStack_70[0] = 0x180a58659;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (method->rgctx_data == (MethodInfo_A58620_RGCTXs *)0x0) {
      auStack_70[0] = 0x180a58668;
      FUN_1802b2cd0(method);
    }
  }
  uVar2 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_70[0] = 0x180a58692;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  pIStackX_20 = (Il2CppObject *)0x0;
  pvVar1 = (void *)((longlong)apvStack_38 + lVar10);
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a586ac;
  __this_00 = Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData__get_delegates
                        (__this,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a586cb;
    bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,
                       &pIStackX_20,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (bVar8) {
      if (pIStackX_20 == (Il2CppObject *)0x0) goto LAB_180a58796;
      if (*(int *)&pIStackX_20[1].monitor == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a587a1;
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar9 = (*pcVar7)();
        return (bool)uVar9;
      }
      pIVar13 = pIStackX_20[2].klass;
      pIVar11 = method->rgctx_data->_2_System_Func_T_;
      if (((pIVar11->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58707;
        pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
      }
      *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58712;
      pvVar12 = (void *)thunk_FUN_1802ef2d0(pIVar13,pIVar11);
      if (pvVar12 != (void *)0x0) {
        pMVar3 = method->rgctx_data;
        apvStack_38[0] = pvVar1;
        *(void **)((longlong)apvStack_48 + lVar10) = pvVar1;
        pMVar4 = pMVar3->_3_System_Func_T__Invoke;
        pIVar5 = pMVar4->invoker_method;
        pIVar6 = pMVar4->methodPointer;
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58739;
        (*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_38,*(void **)((longlong)apvStack_48 + lVar10));
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58747;
        FUN_180377590(value,pvVar1,uVar2);
        pIVar13 = method->rgctx_data->_1_T;
        if (((pIVar13->_2).field_0x6d & 1) == 0) {
          *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58760;
          pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
        }
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5876e;
        FUN_1802b4800(pIVar13,value,pvVar1);
        return true;
      }
    }
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58792;
    FUN_1803771d0(value,0,uVar2);
    return false;
  }
LAB_180a58796:
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5879b;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== NintendoSwitchInputManager.UserData :: private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value) { }  [泛型实例 NintendoSwitchInputManager.UserData.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>] | RVA 0xA58AC0 | VA 0x180A58AC0 | Ghidra 函数: Rewired.Platforms.Switch.NintendoSwitchInputManager.UserData$$Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TrySetValue<__Il2CppFullySharedGenericType>
               (Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_o *__this,int32_t key,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_A58AC0 *method)

{
  uint32_t uVar1;
  undefined8 uVar2;
  MethodInfo_A58AC0_RGCTXs *pMVar3;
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
  if (method->rgctx_data == (MethodInfo_A58AC0_RGCTXs *)0x0) {
    auStack_70[0] = 0x180a58afd;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (method->rgctx_data == (MethodInfo_A58AC0_RGCTXs *)0x0) {
      auStack_70[0] = 0x180a58b0c;
      FUN_1802b2cd0(method);
    }
  }
  uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_70[0] = 0x180a58b37;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  UStackX_18.monitor = (void *)0x0;
  plVar14 = (longlong *)((longlong)apvStack_48 + lVar10 + 0x10);
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58b51;
  __this_00 = Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData__get_delegates
                        (__this,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58b70;
    bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,
                       (Il2CppObject **)&UStackX_18.monitor,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (bVar8) {
      if (UStackX_18.monitor == (void *)0x0) goto LAB_180a58c2f;
      if (*(uint *)((longlong)UStackX_18.monitor + 0x18) < 2) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58c3a;
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar9 = (*pcVar7)();
        return (bool)uVar9;
      }
      uVar2 = *(undefined8 *)((longlong)UStackX_18.monitor + 0x28);
      pIVar11 = method->rgctx_data->_0_System_Action_T_;
      if (((pIVar11->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58bab;
        pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
      }
      *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58bb6;
      pvVar12 = (void *)thunk_FUN_1802ef2d0(uVar2,pIVar11);
      if (pvVar12 != (void *)0x0) {
        pUVar13 = &UStackX_18;
        if ((int)(method->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
          pUVar13 = value;
        }
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58bde;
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
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58c14;
        (*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_48 + 2,*(void **)((longlong)apvStack_48 + lVar10));
        return true;
      }
    }
    return false;
  }
LAB_180a58c2f:
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58c34;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== NintendoSwitchInputManager.UserData :: public void .ctor() { } | RVA 0x5D4C50 | VA 0x1805D4C50 | Ghidra 函数: Rewired.Platforms.Switch.NintendoSwitchInputManager.UserData$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData___ctor
               (Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_o *__this,
               MethodInfo *method)

{
  Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *pRVar1;
  Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_o *msg;
  
  if (DAT_183442ba5 == '\0') {
    FUN_1802b54c0(&
                  Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_TypeInfo
                 );
    FUN_1802b54c0(&
                  Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo
                 );
    DAT_183442ba5 = '\x01';
  }
  (__this->fields)._allowedNpadStyles = -1;
  (__this->fields)._joyConGripStyle = 1;
  (__this->fields)._adjustIMUsForGripStyle = true;
  (__this->fields)._assignJoysticksByNpadId = true;
  (__this->fields)._useVibrationThread = true;
  pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 0;
  (__this->fields)._npadNo1 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo1);
  pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 1;
  (__this->fields)._npadNo2 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo2);
  pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 2;
  (__this->fields)._npadNo3 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo3);
  pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 3;
  (__this->fields)._npadNo4 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo4);
  pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 4;
  (__this->fields)._npadNo5 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo5);
  pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 5;
  (__this->fields)._npadNo6 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo6);
  pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 6;
  (__this->fields)._npadNo7 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo7);
  pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 7;
  (__this->fields)._npadNo8 = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadNo8);
  pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)
           thunk_FUN_1802f0450(
                              Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo
                              );
  (pRVar1->fields)._isAllowed = true;
  (pRVar1->fields)._joyConAssignmentMode = -1;
  Mathk__Log__ICF1633((Il2CppObject *)pRVar1,(MethodInfo *)0x0);
  (pRVar1->fields)._rewiredPlayerId = 0;
  (__this->fields)._npadHandheld = pRVar1;
  thunk_FUN_180331db0(&(__this->fields)._npadHandheld);
  msg = (Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_o *)
        thunk_FUN_1802f0450(
                           Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_TypeInfo
                           );
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields)._rewiredPlayerId = 0;
  (__this->fields)._debugPad = msg;
  thunk_FUN_180331db0(&(__this->fields)._debugPad);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== NintendoSwitchInputManager.NpadSettings_Internal :: private bool get_isAllowed() { } | RVA 0x5BB620 | VA 0x1805BB620 | Ghidra 函数: Mono.Security.ASN1$$get_Tag__ICF108 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t Mono_Security_ASN1__get_Tag__ICF108(Mono_Security_ASN1_1_o *__this,MethodInfo *method)

{
  return (__this->fields).m_nTag;
}

/* ==================== NintendoSwitchInputManager.NpadSettings_Internal :: private void set_isAllowed(bool value) { } | RVA 0x5BB630 | VA 0x1805BB630 | Ghidra 函数: XGamingRuntime.XColor$$set_A__ICF65 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XGamingRuntime_XColor__set_A__ICF65
               (XGamingRuntime_XColor_o *__this,uint8_t value,MethodInfo *method)

{
  (__this->fields)._A_k__BackingField = value;
  return;
}

/* ==================== NintendoSwitchInputManager.NpadSettings_Internal :: private int get_joyConAssignmentMode() { } | RVA 0x5C57C0 | VA 0x1805C57C0 | Ghidra 函数: System.Version$$get_Build__ICF160 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Version__get_Build__ICF160(System_Version_o *__this,MethodInfo *method)

{
  return (__this->fields)._Build;
}

/* ==================== NintendoSwitchInputManager.NpadSettings_Internal :: private void set_joyConAssignmentMode(int value) { } | RVA 0x5C57D0 | VA 0x1805C57D0 | Ghidra 函数: UnityEngine.UI.FontData$$set_fontSize__ICF75 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_FontData__set_fontSize__ICF75
               (UnityEngine_UI_FontData_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).m_FontSize = value;
  return;
}

/* ==================== NintendoSwitchInputManager.NpadSettings_Internal :: internal void .ctor(int playerId) { } | RVA 0x5C57E0 | VA 0x1805C57E0 | Ghidra 函数: Rewired.Platforms.Switch.NintendoSwitchInputManager.NpadSettings_Internal$$.ctor__ICF2 ==================== */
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

/* ==================== NintendoSwitchInputManager.NpadSettings_Internal :: private Dictionary<int, object[]> get_delegates() { } | RVA 0x5C5C70 | VA 0x1805C5C70 | Ghidra 函数: Rewired.Platforms.Switch.NintendoSwitchInputManager.NpadSettings_Internal$$get_delegates ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_Dictionary_int__object____o *
Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal__get_delegates
          (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *__this,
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
  
  if (DAT_183442ba6 == '\0') {
    FUN_1802b54c0(&System_Action<bool>_TypeInfo);
    FUN_1802b54c0(&System_Action<int>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
    FUN_1802b54c0(&System_Func<bool>_TypeInfo);
    FUN_1802b54c0(&System_Func<int>_TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_<get_delegates>b__15_0__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_<get_delegates>b__15_1__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_<get_delegates>b__15_2__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_<get_delegates>b__15_3__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_<get_delegates>b__15_4__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_<get_delegates>b__15_5__
                 );
    FUN_1802b54c0(&object___TypeInfo);
    DAT_183442ba6 = '\x01';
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
  if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805c60c9;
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
              if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805c60c9;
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
          goto LAB_1805c60c3;
        }
      }
LAB_1805c60c9:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
      return pSVar7;
    }
  }
LAB_1805c60c3:
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
  return pSVar7;
}

/* ==================== NintendoSwitchInputManager.NpadSettings_Internal :: private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value) { }  [泛型实例 NintendoSwitchInputManager.NpadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>] | RVA 0xA52DF0 | VA 0x180A52DF0 | Ghidra 函数: Rewired.Platforms.Switch.NintendoSwitchInputManager.NpadSettings_Internal$$Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TryGetValue<__Il2CppFullySharedGenericType>
               (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *__this,
               int32_t key,Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_A52DF0 *method)

{
  void *pvVar1;
  uint32_t uVar2;
  MethodInfo_A52DF0_RGCTXs *pMVar3;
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
  
  if (method->rgctx_data == (MethodInfo_A52DF0_RGCTXs *)0x0) {
    auStack_70[0] = 0x180a52e29;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (method->rgctx_data == (MethodInfo_A52DF0_RGCTXs *)0x0) {
      auStack_70[0] = 0x180a52e38;
      FUN_1802b2cd0(method);
    }
  }
  uVar2 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_70[0] = 0x180a52e62;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  pIStackX_20 = (Il2CppObject *)0x0;
  pvVar1 = (void *)((longlong)apvStack_38 + lVar10);
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52e7c;
  __this_00 = Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal__get_delegates
                        (__this,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52e9b;
    bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,
                       &pIStackX_20,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (bVar8) {
      if (pIStackX_20 == (Il2CppObject *)0x0) goto LAB_180a52f66;
      if (*(int *)&pIStackX_20[1].monitor == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52f71;
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar9 = (*pcVar7)();
        return (bool)uVar9;
      }
      pIVar13 = pIStackX_20[2].klass;
      pIVar11 = method->rgctx_data->_2_System_Func_T_;
      if (((pIVar11->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52ed7;
        pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
      }
      *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52ee2;
      pvVar12 = (void *)thunk_FUN_1802ef2d0(pIVar13,pIVar11);
      if (pvVar12 != (void *)0x0) {
        pMVar3 = method->rgctx_data;
        apvStack_38[0] = pvVar1;
        *(void **)((longlong)apvStack_48 + lVar10) = pvVar1;
        pMVar4 = pMVar3->_3_System_Func_T__Invoke;
        pIVar5 = pMVar4->invoker_method;
        pIVar6 = pMVar4->methodPointer;
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52f09;
        (*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_38,*(void **)((longlong)apvStack_48 + lVar10));
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52f17;
        FUN_180377590(value,pvVar1,uVar2);
        pIVar13 = method->rgctx_data->_1_T;
        if (((pIVar13->_2).field_0x6d & 1) == 0) {
          *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52f30;
          pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
        }
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52f3e;
        FUN_1802b4800(pIVar13,value,pvVar1);
        return true;
      }
    }
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52f62;
    FUN_1803771d0(value,0,uVar2);
    return false;
  }
LAB_180a52f66:
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52f6b;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== NintendoSwitchInputManager.NpadSettings_Internal :: private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value) { }  [泛型实例 NintendoSwitchInputManager.NpadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>] | RVA 0xA53100 | VA 0x180A53100 | Ghidra 函数: Rewired.Platforms.Switch.NintendoSwitchInputManager.NpadSettings_Internal$$Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TrySetValue<__Il2CppFullySharedGenericType>
               (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *__this,
               int32_t key,Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_A53100 *method)

{
  uint32_t uVar1;
  undefined8 uVar2;
  MethodInfo_A53100_RGCTXs *pMVar3;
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
  if (method->rgctx_data == (MethodInfo_A53100_RGCTXs *)0x0) {
    auStack_70[0] = 0x180a5313d;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (method->rgctx_data == (MethodInfo_A53100_RGCTXs *)0x0) {
      auStack_70[0] = 0x180a5314c;
      FUN_1802b2cd0(method);
    }
  }
  uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_70[0] = 0x180a53177;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  UStackX_18.monitor = (void *)0x0;
  plVar14 = (longlong *)((longlong)apvStack_48 + lVar10 + 0x10);
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a53191;
  __this_00 = Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal__get_delegates
                        (__this,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a531b0;
    bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,
                       (Il2CppObject **)&UStackX_18.monitor,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (bVar8) {
      if (UStackX_18.monitor == (void *)0x0) goto LAB_180a5326f;
      if (*(uint *)((longlong)UStackX_18.monitor + 0x18) < 2) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5327a;
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar9 = (*pcVar7)();
        return (bool)uVar9;
      }
      uVar2 = *(undefined8 *)((longlong)UStackX_18.monitor + 0x28);
      pIVar11 = method->rgctx_data->_0_System_Action_T_;
      if (((pIVar11->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a531eb;
        pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
      }
      *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a531f6;
      pvVar12 = (void *)thunk_FUN_1802ef2d0(uVar2,pIVar11);
      if (pvVar12 != (void *)0x0) {
        pUVar13 = &UStackX_18;
        if ((int)(method->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
          pUVar13 = value;
        }
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5321e;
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
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a53254;
        (*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_48 + 2,*(void **)((longlong)apvStack_48 + lVar10));
        return true;
      }
    }
    return false;
  }
LAB_180a5326f:
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a53274;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== NintendoSwitchInputManager.DebugPadSettings_Internal :: internal void .ctor(int playerId) { } | RVA 0x5BB650 | VA 0x1805BB650 | Ghidra 函数: Rewired.Platforms.Switch.NintendoSwitchInputManager.DebugPadSettings_Internal$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal___ctor__ICF2
               (Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_o
                *__this,int32_t playerId,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._rewiredPlayerId = playerId;
  return;
}

/* ==================== NintendoSwitchInputManager.DebugPadSettings_Internal :: private Dictionary<int, object[]> get_delegates() { } | RVA 0x5BB9C0 | VA 0x1805BB9C0 | Ghidra 函数: Rewired.Platforms.Switch.NintendoSwitchInputManager.DebugPadSettings_Internal$$get_delegates ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_Dictionary_int__object____o *
Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal__get_delegates
          (Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_o *__this,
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
  
  if (DAT_183442ba7 == '\0') {
    FUN_1802b54c0(&System_Action<bool>_TypeInfo);
    FUN_1802b54c0(&System_Action<int>_TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_<get_delegates>b__11_0__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_<get_delegates>b__11_1__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_<get_delegates>b__11_2__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_<get_delegates>b__11_3__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
    FUN_1802b54c0(&System_Func<bool>_TypeInfo);
    FUN_1802b54c0(&System_Func<int>_TypeInfo);
    FUN_1802b54c0(&object___TypeInfo);
    DAT_183442ba7 = '\x01';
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
  if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805bbcf7;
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
          goto LAB_1805bbcf1;
        }
      }
LAB_1805bbcf7:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
      return pSVar7;
    }
  }
LAB_1805bbcf1:
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
  return pSVar7;
}

/* ==================== NintendoSwitchInputManager.DebugPadSettings_Internal :: private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value) { }  [泛型实例 NintendoSwitchInputManager.DebugPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>] | RVA 0xA4B000 | VA 0x180A4B000 | Ghidra 函数: Rewired.Platforms.Switch.NintendoSwitchInputManager.DebugPadSettings_Internal$$Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TryGetValue<__Il2CppFullySharedGenericType>
               (Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_o
                *__this,int32_t key,Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_A4B000 *method)

{
  void *pvVar1;
  uint32_t uVar2;
  MethodInfo_A4B000_RGCTXs *pMVar3;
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
  
  if (method->rgctx_data == (MethodInfo_A4B000_RGCTXs *)0x0) {
    auStack_70[0] = 0x180a4b039;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (method->rgctx_data == (MethodInfo_A4B000_RGCTXs *)0x0) {
      auStack_70[0] = 0x180a4b048;
      FUN_1802b2cd0(method);
    }
  }
  uVar2 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_70[0] = 0x180a4b072;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  pIStackX_20 = (Il2CppObject *)0x0;
  pvVar1 = (void *)((longlong)apvStack_38 + lVar10);
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b08c;
  __this_00 = Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal__get_delegates
                        (__this,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b0ab;
    bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,
                       &pIStackX_20,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (bVar8) {
      if (pIStackX_20 == (Il2CppObject *)0x0) goto LAB_180a4b176;
      if (*(int *)&pIStackX_20[1].monitor == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b181;
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar9 = (*pcVar7)();
        return (bool)uVar9;
      }
      pIVar13 = pIStackX_20[2].klass;
      pIVar11 = method->rgctx_data->_2_System_Func_T_;
      if (((pIVar11->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b0e7;
        pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
      }
      *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b0f2;
      pvVar12 = (void *)thunk_FUN_1802ef2d0(pIVar13,pIVar11);
      if (pvVar12 != (void *)0x0) {
        pMVar3 = method->rgctx_data;
        apvStack_38[0] = pvVar1;
        *(void **)((longlong)apvStack_48 + lVar10) = pvVar1;
        pMVar4 = pMVar3->_3_System_Func_T__Invoke;
        pIVar5 = pMVar4->invoker_method;
        pIVar6 = pMVar4->methodPointer;
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b119;
        (*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_38,*(void **)((longlong)apvStack_48 + lVar10));
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b127;
        FUN_180377590(value,pvVar1,uVar2);
        pIVar13 = method->rgctx_data->_1_T;
        if (((pIVar13->_2).field_0x6d & 1) == 0) {
          *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b140;
          pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
        }
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b14e;
        FUN_1802b4800(pIVar13,value,pvVar1);
        return true;
      }
    }
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b172;
    FUN_1803771d0(value,0,uVar2);
    return false;
  }
LAB_180a4b176:
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b17b;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== NintendoSwitchInputManager.DebugPadSettings_Internal :: private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value) { }  [泛型实例 NintendoSwitchInputManager.DebugPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>] | RVA 0xA4B4A0 | VA 0x180A4B4A0 | Ghidra 函数: Rewired.Platforms.Switch.NintendoSwitchInputManager.DebugPadSettings_Internal$$Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TrySetValue<__Il2CppFullySharedGenericType>
               (Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_o
                *__this,int32_t key,Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_A4B4A0 *method)

{
  uint32_t uVar1;
  undefined8 uVar2;
  MethodInfo_A4B4A0_RGCTXs *pMVar3;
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
  if (method->rgctx_data == (MethodInfo_A4B4A0_RGCTXs *)0x0) {
    auStack_70[0] = 0x180a4b4dd;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (method->rgctx_data == (MethodInfo_A4B4A0_RGCTXs *)0x0) {
      auStack_70[0] = 0x180a4b4ec;
      FUN_1802b2cd0(method);
    }
  }
  uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_70[0] = 0x180a4b517;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  UStackX_18.monitor = (void *)0x0;
  plVar14 = (longlong *)((longlong)apvStack_48 + lVar10 + 0x10);
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b531;
  __this_00 = Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal__get_delegates
                        (__this,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
    *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b550;
    bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,
                       (Il2CppObject **)&UStackX_18.monitor,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
    if (bVar8) {
      if (UStackX_18.monitor == (void *)0x0) goto LAB_180a4b60f;
      if (*(uint *)((longlong)UStackX_18.monitor + 0x18) < 2) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b61a;
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar9 = (*pcVar7)();
        return (bool)uVar9;
      }
      uVar2 = *(undefined8 *)((longlong)UStackX_18.monitor + 0x28);
      pIVar11 = method->rgctx_data->_0_System_Action_T_;
      if (((pIVar11->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b58b;
        pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
      }
      *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b596;
      pvVar12 = (void *)thunk_FUN_1802ef2d0(uVar2,pIVar11);
      if (pvVar12 != (void *)0x0) {
        pUVar13 = &UStackX_18;
        if ((int)(method->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
          pUVar13 = value;
        }
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b5be;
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
        *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b5f4;
        (*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_48 + 2,*(void **)((longlong)apvStack_48 + lVar10));
        return true;
      }
    }
    return false;
  }
LAB_180a4b60f:
  *(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b614;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}
