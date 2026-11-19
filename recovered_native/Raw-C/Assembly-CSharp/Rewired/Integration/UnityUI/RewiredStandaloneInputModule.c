/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public InputManager_Base get_RewiredInputManager() { } | RVA 0x3A3F00 | VA 0x1803A3F00 | Ghidra 函数: EvoSelectBtn$$GetInfo__ICF46 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UpgradeInfo_o * EvoSelectBtn__GetInfo__ICF46(EvoSelectBtn_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInf;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_RewiredInputManager(InputManager_Base value) { } | RVA 0x5EA3C0 | VA 0x1805EA3C0 | Ghidra 函数: System.Net.HttpWebRequest$$set_Credentials__ICF19 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Net_HttpWebRequest__set_Credentials__ICF19
               (System_Net_HttpWebRequest_o *__this,System_Net_ICredentials_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).credentials = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).credentials >> 0xc);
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

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public bool get_UseAllRewiredGamePlayers() { } | RVA 0x562E90 | VA 0x180562E90 | Ghidra 函数: MaskedFTUEOverlay$$IsAnimating__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MaskedFTUEOverlay__IsAnimating__ICF8(MaskedFTUEOverlay_o *__this,MethodInfo *method)

{
  return (__this->fields)._isAnimating;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_UseAllRewiredGamePlayers(bool value) { } | RVA 0x5EA5F0 | VA 0x1805EA5F0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_UseAllRewiredGamePlayers ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_UseAllRewiredGamePlayers
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,bool value,
               MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = (__this->fields).useAllRewiredGamePlayers;
  (__this->fields).useAllRewiredGamePlayers = value;
  if (value != bVar1) {
    Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetupRewiredVars
              (__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public bool get_UseRewiredSystemPlayer() { } | RVA 0x5E9EB0 | VA 0x1805E9EB0 | Ghidra 函数: Shapes.ShapeRenderer$$get_StencilReadMask__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t Shapes_ShapeRenderer__get_StencilReadMask__ICF2
                  (Shapes_ShapeRenderer_o *__this,MethodInfo *method)

{
  return (__this->fields).stencilReadMask;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_UseRewiredSystemPlayer(bool value) { } | RVA 0x5EA620 | VA 0x1805EA620 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_UseRewiredSystemPlayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_UseRewiredSystemPlayer
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,bool value,
               MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = (__this->fields).useRewiredSystemPlayer;
  (__this->fields).useRewiredSystemPlayer = value;
  if (value != bVar1) {
    Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetupRewiredVars
              (__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public int[] get_RewiredPlayerIds() { } | RVA 0x5E9E00 | VA 0x1805E9E00 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$get_RewiredPlayerIds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int32_array *
Rewired_Integration_UnityUI_RewiredStandaloneInputModule__get_RewiredPlayerIds
          (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Il2CppClass *pIVar2;
  System_Int32_array *pSVar3;
  System_Int32_array *pSVar4;
  
  if (DAT_183442c6e == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    DAT_183442c6e = '\x01';
  }
  pSVar4 = (__this->fields).rewiredPlayerIds;
  if (pSVar4 == (System_Int32_array *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pSVar4 = (System_Int32_array *)(*pcVar1)();
    return pSVar4;
  }
  pSVar3 = (System_Int32_array *)
           System_Array__Clone__ICF9((System_Array_o *)pSVar4,(MethodInfo *)0x0);
  pIVar2 = int___TypeInfo;
  pSVar4 = pSVar3;
  if ((pSVar3 != (System_Int32_array *)0x0) &&
     (pSVar4 = (System_Int32_array *)thunk_FUN_1802ef2d0(pSVar3,int___TypeInfo),
     pSVar4 == (System_Int32_array *)0x0)) {
    FUN_1802b4830(pSVar3,pIVar2);
    pcVar1 = (code *)swi(3);
    pSVar4 = (System_Int32_array *)(*pcVar1)();
    return pSVar4;
  }
  return pSVar4;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_RewiredPlayerIds(int[] value) { } | RVA 0x5EA3D0 | VA 0x1805EA3D0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_RewiredPlayerIds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_RewiredPlayerIds
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               System_Int32_array *value,MethodInfo *method)

{
  code *pcVar1;
  Il2CppClass *pIVar2;
  System_Int32_array *pSVar3;
  System_Int32_array *pSVar4;
  
  if (DAT_183442c6f == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    DAT_183442c6f = '\x01';
  }
  if (value == (System_Int32_array *)0x0) {
    pSVar4 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0);
  }
  else {
    pSVar3 = (System_Int32_array *)
             System_Array__Clone__ICF9((System_Array_o *)value,(MethodInfo *)0x0);
    pIVar2 = int___TypeInfo;
    pSVar4 = pSVar3;
    if ((pSVar3 != (System_Int32_array *)0x0) &&
       (pSVar4 = (System_Int32_array *)thunk_FUN_1802ef2d0(pSVar3,int___TypeInfo),
       pSVar4 == (System_Int32_array *)0x0)) {
      FUN_1802b4830(pSVar3,pIVar2);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  if (__this == (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  (__this->fields).rewiredPlayerIds = pSVar4;
  thunk_FUN_180331db0(&(__this->fields).rewiredPlayerIds);
  Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetupRewiredVars
            (__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public bool get_UsePlayingPlayersOnly() { } | RVA 0x5E9EA0 | VA 0x1805E9EA0 | Ghidra 函数: System.Net.HttpWebRequest$$get_KeepAlive__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Net_HttpWebRequest__get_KeepAlive__ICF8
               (System_Net_HttpWebRequest_o *__this,MethodInfo *method)

{
  return (__this->fields).keepAlive;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_UsePlayingPlayersOnly(bool value) { } | RVA 0x5EA610 | VA 0x1805EA610 | Ghidra 函数: XGamingRuntime.XblAchievement$$set_IsRevoked__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XGamingRuntime_XblAchievement__set_IsRevoked__ICF3
               (XGamingRuntime_XblAchievement_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._IsRevoked_k__BackingField = value;
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public List<PlayerMouse> get_PlayerMice() { } | RVA 0x5E9D90 | VA 0x1805E9D90 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$get_PlayerMice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_PlayerMouse__o *
Rewired_Integration_UnityUI_RewiredStandaloneInputModule__get_PlayerMice
          (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PlayerMouse__o *collection;
  System_Collections_Generic_List_PlayerMouse__o *__this_00;
  
  if (DAT_183442c70 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<PlayerMouse>_TypeInfo);
    DAT_183442c70 = '\x01';
  }
  collection = (__this->fields).playerMice;
  __this_00 = (System_Collections_Generic_List_PlayerMouse__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<PlayerMouse>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            ((System_Collections_Generic_List_object__o *)__this_00,
             (System_Collections_Generic_IEnumerable_T__o *)collection,
             (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
  return __this_00;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_PlayerMice(List<PlayerMouse> value) { } | RVA 0x5EA310 | VA 0x1805EA310 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_PlayerMice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_PlayerMice
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               System_Collections_Generic_List_PlayerMouse__o *value,MethodInfo *method)

{
  System_Collections_Generic_List_PlayerMouse__o *__this_00;
  
  if (DAT_183442c71 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<PlayerMouse>_TypeInfo);
    DAT_183442c71 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_PlayerMouse__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<PlayerMouse>_TypeInfo);
  if (value == (System_Collections_Generic_List_PlayerMouse__o *)0x0) {
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)__this_00,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
  }
  else {
    System_Collections_Generic_List<object>___ctor
              ((System_Collections_Generic_List_object__o *)__this_00,
               (System_Collections_Generic_IEnumerable_T__o *)value,
               (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
  }
  (__this->fields).playerMice = __this_00;
  thunk_FUN_180331db0(&(__this->fields).playerMice);
  Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetupRewiredVars
            (__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public bool get_MoveOneElementPerAxisPress() { } | RVA 0x5E9D80 | VA 0x1805E9D80 | Ghidra 函数: System.Net.WebResponseStream$$get_KeepAlive__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Net_WebResponseStream__get_KeepAlive__ICF5
               (System_Net_WebResponseStream_o *__this,MethodInfo *method)

{
  return (__this->fields)._KeepAlive_k__BackingField;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_MoveOneElementPerAxisPress(bool value) { } | RVA 0x5EA300 | VA 0x1805EA300 | Ghidra 函数: System.Net.WebResponseStream$$set_KeepAlive__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Net_WebResponseStream__set_KeepAlive__ICF5
               (System_Net_WebResponseStream_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._KeepAlive_k__BackingField = value;
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public bool get_allowMouseInput() { } | RVA 0x3AFFB0 | VA 0x1803AFFB0 | Ghidra 函数: BaseUI$$IsSidebarSelected__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseUI__IsSidebarSelected__ICF5(BaseUI_o *__this,MethodInfo *method)

{
  return (__this->fields)._isSidebarSelected;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_allowMouseInput(bool value) { } | RVA 0x5EA7A0 | VA 0x1805EA7A0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_allowMouseInput ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_allowMouseInput
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,bool value,
               MethodInfo *method)

{
  (__this->fields).m_allowMouseInput = value;
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public bool get_allowMouseInputIfTouchSupported() { } | RVA 0x4FC0C0 | VA 0x1804FC0C0 | Ghidra 函数: BaseUI$$IsAnimatingSidebar__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseUI__IsAnimatingSidebar__ICF4(BaseUI_o *__this,MethodInfo *method)

{
  return (__this->fields)._isAnimatingSidebar;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_allowMouseInputIfTouchSupported(bool value) { } | RVA 0x5EA790 | VA 0x1805EA790 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_allowMouseInputIfTouchSupported ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_allowMouseInputIfTouchSupported
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,bool value,
               MethodInfo *method)

{
  (__this->fields).m_allowMouseInputIfTouchSupported = value;
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public bool get_allowTouchInput() { } | RVA 0x5E9EE0 | VA 0x1805E9EE0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$get_isTouchAllowed__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__get_isTouchAllowed__ICF2
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  return (__this->fields).m_allowTouchInput;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_allowTouchInput(bool value) { } | RVA 0x5EA7B0 | VA 0x1805EA7B0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_allowTouchInput ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_allowTouchInput
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,bool value,
               MethodInfo *method)

{
  (__this->fields).m_allowTouchInput = value;
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public bool get_deselectIfBackgroundClicked() { } | RVA 0x5E9F10 | VA 0x1805E9F10 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$get_deselectIfBackgroundClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__get_deselectIfBackgroundClicked
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  return (__this->fields).m_deselectIfBackgroundClicked;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_deselectIfBackgroundClicked(bool value) { } | RVA 0x5EA8D0 | VA 0x1805EA8D0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_deselectIfBackgroundClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_deselectIfBackgroundClicked
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,bool value,
               MethodInfo *method)

{
  (__this->fields).m_deselectIfBackgroundClicked = value;
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private bool get_deselectBeforeSelecting() { } | RVA 0x5E9F00 | VA 0x1805E9F00 | Ghidra 函数: Shapes.Polygon$$get_UseFill__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Shapes_Polygon__get_UseFill__ICF4(Shapes_Polygon_o *__this,MethodInfo *method)

{
  return (__this->fields).useFill;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void set_deselectBeforeSelecting(bool value) { } | RVA 0x5EA8C0 | VA 0x1805EA8C0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_deselectBeforeSelecting__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_deselectBeforeSelecting__ICF2
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,bool value,
               MethodInfo *method)

{
  (__this->fields).m_deselectBeforeSelecting = value;
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public bool get_SetActionsById() { } | RVA 0x5E9E80 | VA 0x1805E9E80 | Ghidra 函数: System.Net.WebResponseStream$$get_ChunkedRead__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Net_WebResponseStream__get_ChunkedRead__ICF3
               (System_Net_WebResponseStream_o *__this,MethodInfo *method)

{
  return (__this->fields)._ChunkedRead_k__BackingField;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_SetActionsById(bool value) { } | RVA 0x5EA490 | VA 0x1805EA490 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_SetActionsById ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_SetActionsById
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,bool value,
               MethodInfo *method)

{
  if ((__this->fields).setActionsById != value) {
    (__this->fields).setActionsById = value;
    Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetupRewiredVars
              (__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public int get_HorizontalActionId() { } | RVA 0x5E9D70 | VA 0x1805E9D70 | Ghidra 函数: Shapes.RegularPolygon$$get_RadiusSpace__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Shapes_RegularPolygon__get_RadiusSpace__ICF5
                  (Shapes_RegularPolygon_o *__this,MethodInfo *method)

{
  return (__this->fields).radiusSpace;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_HorizontalActionId(int value) { } | RVA 0x5EA1C0 | VA 0x1805EA1C0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_HorizontalActionId ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_HorizontalActionId
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,int32_t value,
               MethodInfo *method)

{
  code *pcVar1;
  Rewired_ReInput_MappingHelper_o *pRVar2;
  Rewired_InputAction_o *pRVar3;
  System_String_o **ppSVar4;
  
  if (DAT_183442c72 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c72 = '\x01';
  }
  if (value != (__this->fields).horizontalActionId) {
    (__this->fields).horizontalActionId = value;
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
      pRVar2 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
      if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805ea2f6;
      pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,value,(MethodInfo *)0x0);
      if (pRVar3 == (Rewired_InputAction_o *)0x0) {
        ppSVar4 = *(System_String_o ***)(_DAT_183458110 + 0xb8);
      }
      else {
        if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pRVar2 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
        if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) {
LAB_1805ea2f6:
          FUN_1802b5710();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,value,(MethodInfo *)0x0);
        if (pRVar3 == (Rewired_InputAction_o *)0x0) goto LAB_1805ea2f6;
        ppSVar4 = &(pRVar3->fields)._name;
      }
      (__this->fields).m_HorizontalAxis = *ppSVar4;
      thunk_FUN_180331db0(&(__this->fields).m_HorizontalAxis);
    }
  }
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public int get_VerticalActionId() { } | RVA 0x5E9EC0 | VA 0x1805E9EC0 | Ghidra 函数: System.Globalization.NumberFormatInfo$$get_CurrencyDecimalDigits__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Globalization_NumberFormatInfo__get_CurrencyDecimalDigits__ICF4
                  (System_Globalization_NumberFormatInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).currencyDecimalDigits;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_VerticalActionId(int value) { } | RVA 0x5EA640 | VA 0x1805EA640 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_VerticalActionId ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_VerticalActionId
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,int32_t value,
               MethodInfo *method)

{
  code *pcVar1;
  Rewired_ReInput_MappingHelper_o *pRVar2;
  Rewired_InputAction_o *pRVar3;
  System_String_o **ppSVar4;
  
  if (DAT_183442c73 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c73 = '\x01';
  }
  if (value != (__this->fields).verticalActionId) {
    (__this->fields).verticalActionId = value;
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
      pRVar2 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
      if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805ea776;
      pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,value,(MethodInfo *)0x0);
      if (pRVar3 == (Rewired_InputAction_o *)0x0) {
        ppSVar4 = *(System_String_o ***)(_DAT_183458110 + 0xb8);
      }
      else {
        if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pRVar2 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
        if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) {
LAB_1805ea776:
          FUN_1802b5710();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,value,(MethodInfo *)0x0);
        if (pRVar3 == (Rewired_InputAction_o *)0x0) goto LAB_1805ea776;
        ppSVar4 = &(pRVar3->fields)._name;
      }
      (__this->fields).m_VerticalAxis = *ppSVar4;
      thunk_FUN_180331db0(&(__this->fields).m_VerticalAxis);
    }
  }
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public int get_SubmitActionId() { } | RVA 0x5E9E90 | VA 0x1805E9E90 | Ghidra 函数: Shapes.RegularPolygon$$get_ThicknessSpace__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Shapes_RegularPolygon__get_ThicknessSpace__ICF5
                  (Shapes_RegularPolygon_o *__this,MethodInfo *method)

{
  return (__this->fields).thicknessSpace;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_SubmitActionId(int value) { } | RVA 0x5EA4B0 | VA 0x1805EA4B0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_SubmitActionId ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_SubmitActionId
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,int32_t value,
               MethodInfo *method)

{
  code *pcVar1;
  Rewired_ReInput_MappingHelper_o *pRVar2;
  Rewired_InputAction_o *pRVar3;
  System_String_o **ppSVar4;
  
  if (DAT_183442c74 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c74 = '\x01';
  }
  if (value != (__this->fields).submitActionId) {
    (__this->fields).submitActionId = value;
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
      pRVar2 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
      if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805ea5e6;
      pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,value,(MethodInfo *)0x0);
      if (pRVar3 == (Rewired_InputAction_o *)0x0) {
        ppSVar4 = *(System_String_o ***)(_DAT_183458110 + 0xb8);
      }
      else {
        if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pRVar2 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
        if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) {
LAB_1805ea5e6:
          FUN_1802b5710();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,value,(MethodInfo *)0x0);
        if (pRVar3 == (Rewired_InputAction_o *)0x0) goto LAB_1805ea5e6;
        ppSVar4 = &(pRVar3->fields)._name;
      }
      (__this->fields).m_SubmitButton = *ppSVar4;
      thunk_FUN_180331db0(&(__this->fields).m_SubmitButton);
    }
  }
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public int get_CancelActionId() { } | RVA 0x4C9240 | VA 0x1804C9240 | Ghidra 函数: PetInfo$$GetIdx__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PetInfo__GetIdx__ICF8(PetInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).Type;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_CancelActionId(int value) { } | RVA 0x5EA080 | VA 0x1805EA080 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_CancelActionId ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_CancelActionId
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,int32_t value,
               MethodInfo *method)

{
  code *pcVar1;
  Rewired_ReInput_MappingHelper_o *pRVar2;
  Rewired_InputAction_o *pRVar3;
  System_String_o **ppSVar4;
  
  if (DAT_183442c75 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c75 = '\x01';
  }
  if (value != (__this->fields).cancelActionId) {
    (__this->fields).cancelActionId = value;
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
      pRVar2 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
      if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805ea1b6;
      pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,value,(MethodInfo *)0x0);
      if (pRVar3 == (Rewired_InputAction_o *)0x0) {
        ppSVar4 = *(System_String_o ***)(_DAT_183458110 + 0xb8);
      }
      else {
        if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pRVar2 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
        if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) {
LAB_1805ea1b6:
          FUN_1802b5710();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,value,(MethodInfo *)0x0);
        if (pRVar3 == (Rewired_InputAction_o *)0x0) goto LAB_1805ea1b6;
        ppSVar4 = &(pRVar3->fields)._name;
      }
      (__this->fields).m_CancelButton = *ppSVar4;
      thunk_FUN_180331db0(&(__this->fields).m_CancelButton);
    }
  }
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: protected override bool get_isMouseSupported() { } | RVA 0x5E9F30 | VA 0x1805E9F30 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$get_isMouseSupported ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__get_isMouseSupported
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_IMouseInputSource__o *pSVar2;
  code *pcVar3;
  char cVar4;
  undefined uVar5;
  int64_t iVar6;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar7;
  int index;
  
  if (DAT_183442c5b == '\0') {
    FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_get_Item__);
    DAT_183442c5b = '\x01';
  }
  pSVar2 = (__this->fields).super.m_MouseInputSourcesList;
  if (pSVar2 != (System_Collections_Generic_List_IMouseInputSource__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    if (iVar1 == 0) {
      pRVar7 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource
                         ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                          (MethodInfo *)0x0);
      if (pRVar7 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0)
      goto LAB_1805ea046;
      cVar4 = FUN_180001de0(1,Rewired_UI_IMouseInputSource_TypeInfo,pRVar7);
      if (cVar4 != '\0') {
LAB_1805ea00b:
        if ((__this->fields).m_allowMouseInput != false) {
          if ((__this->fields).isTouchSupported != false) {
            return (__this->fields).m_allowMouseInputIfTouchSupported;
          }
          return true;
        }
      }
    }
    else {
      index = 0;
      if (0 < iVar1) {
        do {
          pSVar2 = (__this->fields).super.m_MouseInputSourcesList;
          if (pSVar2 == (System_Collections_Generic_List_IMouseInputSource__o *)0x0)
          goto LAB_1805ea046;
          iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<IMouseInputSource>_get_Item__);
          if (iVar6 == 0) goto LAB_1805ea046;
          cVar4 = FUN_180001de0(1,Rewired_UI_IMouseInputSource_TypeInfo,iVar6);
          if (cVar4 != '\0') goto LAB_1805ea00b;
          index = index + 1;
        } while (index < iVar1);
      }
    }
    return false;
  }
LAB_1805ea046:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public bool get_allowActivationOnMobileDevice() { } | RVA 0x5E9ED0 | VA 0x1805E9ED0 | Ghidra 函数: Shapes.Disc$$get_Dashed__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Shapes_Disc__get_Dashed__ICF3(Shapes_Disc_o *__this,MethodInfo *method)

{
  return (__this->fields).dashed;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_allowActivationOnMobileDevice(bool value) { } | RVA 0x5EA780 | VA 0x1805EA780 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_forceModuleActive__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_forceModuleActive__ICF2
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,bool value,
               MethodInfo *method)

{
  (__this->fields).m_ForceModuleActive = value;
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public float get_inputActionsPerSecond() { } | RVA 0x5E9F20 | VA 0x1805E9F20 | Ghidra 函数: Shapes.Disc$$get_Thickness__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Shapes_Disc__get_Thickness__ICF3(Shapes_Disc_o *__this,MethodInfo *method)

{
  return (__this->fields).thickness;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_inputActionsPerSecond(float value) { } | RVA 0x5EA9E0 | VA 0x1805EA9E0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_inputActionsPerSecond ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_inputActionsPerSecond
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,float value,
               MethodInfo *method)

{
  (__this->fields).m_InputActionsPerSecond = value;
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public float get_repeatDelay() { } | RVA 0x5EA050 | VA 0x1805EA050 | Ghidra 函数: Shapes.Line$$get_DashOffset__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Shapes_Line__get_DashOffset__ICF2(Shapes_Line_o *__this,MethodInfo *method)

{
  return (__this->fields).dashStyle.fields.offset;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_repeatDelay(float value) { } | RVA 0x5EA9F0 | VA 0x1805EA9F0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_repeatDelay ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_repeatDelay
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,float value,
               MethodInfo *method)

{
  (__this->fields).m_RepeatDelay = value;
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public string get_horizontalAxis() { } | RVA 0x4AD3A0 | VA 0x1804AD3A0 | Ghidra 函数: BuildingInfo$$GetCost__ICF26 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Cost_o * BuildingInfo__GetCost__ICF26(BuildingInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).BuildCost;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_horizontalAxis(string value) { } | RVA 0x5EA8E0 | VA 0x1805EA8E0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_horizontalAxis ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_horizontalAxis
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               System_String_o *value,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  Rewired_ReInput_MappingHelper_o *__this_00;
  
  if (DAT_183442c76 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c76 = '\x01';
  }
  bVar2 = System_String__Equals__ICF2((__this->fields).m_HorizontalAxis,value,(MethodInfo *)0x0);
  if (!bVar2) {
    (__this->fields).m_HorizontalAxis = value;
    thunk_FUN_180331db0(&(__this->fields).m_HorizontalAxis,value);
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
      iVar3 = Rewired_ReInput_MappingHelper__GetActionId(__this_00,value,(MethodInfo *)0x0);
      (__this->fields).horizontalActionId = iVar3;
    }
  }
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public string get_verticalAxis() { } | RVA 0x5EA070 | VA 0x1805EA070 | Ghidra 函数: System.Net.FtpControlStream$$get_ContentLength__ICF14 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int64_t System_Net_FtpControlStream__get_ContentLength__ICF14
                  (System_Net_FtpControlStream_o *__this,MethodInfo *method)

{
  return (__this->fields)._contentLength;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_verticalAxis(string value) { } | RVA 0x5EAB00 | VA 0x1805EAB00 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_verticalAxis ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_verticalAxis
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               System_String_o *value,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  Rewired_ReInput_MappingHelper_o *__this_00;
  
  if (DAT_183442c77 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c77 = '\x01';
  }
  bVar2 = System_String__Equals__ICF2((__this->fields).m_VerticalAxis,value,(MethodInfo *)0x0);
  if (!bVar2) {
    (__this->fields).m_VerticalAxis = value;
    thunk_FUN_180331db0(&(__this->fields).m_VerticalAxis,value);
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
      iVar3 = Rewired_ReInput_MappingHelper__GetActionId(__this_00,value,(MethodInfo *)0x0);
      (__this->fields).verticalActionId = iVar3;
    }
  }
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public string get_submitButton() { } | RVA 0x5EA060 | VA 0x1805EA060 | Ghidra 函数: System.Data.DataColumn$$get_SimpleType__ICF15 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Data_SimpleType_o *
System_Data_DataColumn__get_SimpleType__ICF15(System_Data_DataColumn_o *__this,MethodInfo *method)

{
  return (__this->fields)._simpleType;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_submitButton(string value) { } | RVA 0x5EAA00 | VA 0x1805EAA00 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_submitButton ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_submitButton
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               System_String_o *value,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  Rewired_ReInput_MappingHelper_o *__this_00;
  
  if (DAT_183442c78 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c78 = '\x01';
  }
  bVar2 = System_String__Equals__ICF2((__this->fields).m_SubmitButton,value,(MethodInfo *)0x0);
  if (!bVar2) {
    (__this->fields).m_SubmitButton = value;
    thunk_FUN_180331db0(&(__this->fields).m_SubmitButton,value);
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
      iVar3 = Rewired_ReInput_MappingHelper__GetActionId(__this_00,value,(MethodInfo *)0x0);
      (__this->fields).submitActionId = iVar3;
    }
  }
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public string get_cancelButton() { } | RVA 0x5E9EF0 | VA 0x1805E9EF0 | Ghidra 函数: System.Net.HttpWebRequest$$get_Proxy__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Net_IWebProxy_o *
System_Net_HttpWebRequest__get_Proxy__ICF8(System_Net_HttpWebRequest_o *__this,MethodInfo *method)

{
  return (__this->fields).proxy;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public void set_cancelButton(string value) { } | RVA 0x5EA7C0 | VA 0x1805EA7C0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$set_cancelButton ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_cancelButton
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               System_String_o *value,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  Rewired_ReInput_MappingHelper_o *__this_00;
  
  if (DAT_183442c79 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c79 = '\x01';
  }
  bVar2 = System_String__Equals__ICF2((__this->fields).m_CancelButton,value,(MethodInfo *)0x0);
  if (!bVar2) {
    (__this->fields).m_CancelButton = value;
    thunk_FUN_180331db0(&(__this->fields).m_CancelButton,value);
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
      iVar3 = Rewired_ReInput_MappingHelper__GetActionId(__this_00,value,(MethodInfo *)0x0);
      (__this->fields).cancelActionId = iVar3;
    }
  }
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void .ctor() { } | RVA 0x5E9AA0 | VA 0x1805E9AA0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule___ctor
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  System_Int32_array *pSVar1;
  System_Collections_Generic_List_PlayerMouse__o *__this_00;
  System_Collections_Generic_List_IMouseInputSource__o *__this_01;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_02;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *msg;
  System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *__this_03;
  bool bVar2;
  
  if (DAT_183442c7a == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<PlayerMouse>_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4404);
    FUN_1802b54c0(&StringLiteral_4600);
    FUN_1802b54c0(&StringLiteral_4348);
    FUN_1802b54c0(&StringLiteral_4607);
    DAT_183442c7a = '\x01';
  }
  pSVar1 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,1);
  (__this->fields).rewiredPlayerIds = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).rewiredPlayerIds,pSVar1);
  __this_00 = (System_Collections_Generic_List_PlayerMouse__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<PlayerMouse>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
  (__this->fields).playerMice = __this_00;
  thunk_FUN_180331db0(&(__this->fields).playerMice,__this_00);
  (__this->fields).horizontalActionId = -1;
  (__this->fields).verticalActionId = -1;
  (__this->fields).submitActionId = -1;
  (__this->fields).cancelActionId = -1;
  (__this->fields).m_HorizontalAxis = StringLiteral_4404;
  thunk_FUN_180331db0(&(__this->fields).m_HorizontalAxis,StringLiteral_4404);
  (__this->fields).m_VerticalAxis = StringLiteral_4607;
  thunk_FUN_180331db0(&(__this->fields).m_VerticalAxis,StringLiteral_4607);
  (__this->fields).m_SubmitButton = StringLiteral_4600;
  thunk_FUN_180331db0(&(__this->fields).m_SubmitButton,StringLiteral_4600);
  (__this->fields).m_CancelButton = StringLiteral_4348;
  thunk_FUN_180331db0(&(__this->fields).m_CancelButton,StringLiteral_4348);
  bVar2 = DAT_183442c69 == '\0';
  (__this->fields).m_InputActionsPerSecond = 10.0;
  (__this->fields).m_allowMouseInput = true;
  (__this->fields).m_allowMouseInputIfTouchSupported = true;
  (__this->fields).m_allowTouchInput = true;
  (__this->fields).m_deselectIfBackgroundClicked = true;
  (__this->fields).m_deselectBeforeSelecting = true;
  (__this->fields).m_HasFocus = true;
  if (bVar2) {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>__ctor__
                 );
    FUN_1802b54c0(&
                  System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TypeInfo
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<IMouseInputSource>_TypeInfo);
    FUN_1802b54c0(&Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_TypeInfo);
    DAT_183442c69 = '\x01';
  }
  __this_01 = (System_Collections_Generic_List_IMouseInputSource__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<IMouseInputSource>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<IMouseInputSource>__ctor__
            );
  (__this->fields).super.m_MouseInputSourcesList = __this_01;
  thunk_FUN_180331db0(&(__this->fields).super.m_MouseInputSourcesList,__this_01);
  __this_02 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this_02,
             (MethodInfo_F93ED0 *)
             Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>__ctor__
            );
  (__this->fields).super.m_PlayerPointerData =
       (System_Collections_Generic_Dictionary_int__Dictionary_int__PlayerPointerEventData_____o *)
       __this_02;
  thunk_FUN_180331db0(&(__this->fields).super.m_PlayerPointerData,__this_02);
  msg = (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *)
        thunk_FUN_1802f0450(
                           Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_TypeInfo
                           );
  if (DAT_183442c6d == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>__ctor__
                 );
    FUN_1802b54c0(&System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_TypeInfo);
    DAT_183442c6d = '\x01';
  }
  __this_03 = (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_TypeInfo
                                 );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_03,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>__ctor__);
  (msg->fields).m_TrackedButtons = __this_03;
  thunk_FUN_180331db0(&msg->fields);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (__this->fields).super.m_MouseState = msg;
  thunk_FUN_180331db0(&(__this->fields).super.m_MouseState);
  UnityEngine_EventSystems_BaseInputModule___ctor
            ((UnityEngine_EventSystems_BaseInputModule_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: protected override void Awake() { } | RVA 0x5E49C0 | VA 0x1805E49C0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__Awake
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar3;
  System_Action_o *__this_00;
  
  if (DAT_183442c7b == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Rewired_UI_ITouchInputSource_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredInitialized__
                 );
    DAT_183442c7b = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pRVar3 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource
                     ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                      (MethodInfo *)0x0);
  if (pRVar3 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0) {
    bVar2 = (bool)FUN_180001de0(1,Rewired_UI_ITouchInputSource_TypeInfo,pRVar3);
    (__this->fields).isTouchSupported = bVar2;
    __this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,
               (intptr_t)
               Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredInitialized__
               ,(MethodInfo *)0x0);
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Rewired_ReInput__add_InitializedEvent(__this_00,(MethodInfo *)0x0);
    Rewired_Integration_UnityUI_RewiredStandaloneInputModule__InitializeRewired
              (__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public override void UpdateModule() { } | RVA 0x5E9960 | VA 0x1805E9960 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$UpdateModule ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__UpdateModule
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  if (DAT_183442c7c == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c7c = '\x01';
  }
  if (DAT_183442c92 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c92 = '\x01';
  }
  if ((__this->fields).recompiling != false) {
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
      (__this->fields).recompiling = false;
      Rewired_Integration_UnityUI_RewiredStandaloneInputModule__InitializeRewired
                (__this,(MethodInfo *)0x0);
    }
    if ((__this->fields).recompiling != false) {
      return;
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
  if ((Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) &&
     ((__this->fields).m_HasFocus == false)) {
    Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ShouldIgnoreEventsOnNoFocus
              (__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public override bool IsModuleSupported() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public override bool ShouldActivateModule() { } | RVA 0x5E9090 | VA 0x1805E9090 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$ShouldActivateModule ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ShouldActivateModule
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_c *pRVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  code *pcVar3;
  ushort uVar21;
  ushort uVar22;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  char cVar9;
  undefined uVar10;
  int32_t iVar11;
  int32_t iVar12;
  Rewired_ReInput_PlayerHelper_o *pRVar13;
  Rewired_Player_o *pRVar14;
  System_Int32_array *pSVar15;
  Rewired_UI_IMouseInputSource_o *pRVar16;
  undefined8 uVar17;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar18;
  VirtualInvokeData *pVVar19;
  undefined (*pauVar20) [16];
  ulonglong uVar24;
  int32_t mouseIndex;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  uint uVar28;
  float fVar29;
  float fStackX_18;
  float fStackX_1c;
  undefined auStack_d8 [16];
  undefined auStack_c8 [16];
  undefined auStack_b8 [16];
  undefined auStack_a8 [16];
  float fStack_98;
  undefined auStack_88 [96];
  ulonglong uVar23;
  
  if (DAT_183442c7d == '\0') {
    FUN_1802b54c0(&Rewired_UI_ITouchInputSource_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c7d = '\x01';
  }
  fStack_98 = 0.0;
  auStack_d8 = ZEXT816(0);
  auStack_c8 = ZEXT816(0);
  auStack_b8 = ZEXT816(0);
  auStack_a8 = ZEXT816(0);
  bVar4 = UnityEngine_EventSystems_BaseInputModule__ShouldActivateModule
                    ((UnityEngine_EventSystems_BaseInputModule_o *)__this,(MethodInfo *)0x0);
  if ((bVar4) && ((__this->fields).recompiling == false)) {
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
      pSVar15 = (__this->fields).playerIds;
      uVar28 = 0;
      bVar6 = (__this->fields).m_ForceModuleActive;
      if (pSVar15 != (System_Int32_array *)0x0) {
        lVar27 = 0x20;
        lVar26 = 0x20;
        do {
          if (*(int *)&pSVar15->max_length <= (int)uVar28) {
            cVar9 = (*(__this->klass->vtable)._28_get_isMouseSupported.methodPtr)();
            if (cVar9 == '\0') goto LAB_1805e963d;
            if (DAT_183442c93 == '\0') {
              FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
              FUN_1802b54c0();
              DAT_183442c93 = '\x01';
            }
            pSVar15 = (__this->fields).playerIds;
            uVar28 = 0;
            if (pSVar15 != (System_Int32_array *)0x0) {
              lVar26 = 0x20;
              goto LAB_1805e93e5;
            }
            break;
          }
          if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pRVar13 = Rewired_ReInput__get_players((MethodInfo *)0x0);
          pSVar15 = (__this->fields).playerIds;
          if (pSVar15 == (System_Int32_array *)0x0) break;
          if (*(uint *)&pSVar15->max_length <= uVar28) goto LAB_1805e988d;
          if (pRVar13 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
          pRVar14 = Rewired_ReInput_PlayerHelper__GetPlayer
                              (pRVar13,*(int32_t *)((longlong)pSVar15->m_Items + lVar26 + -0x20),
                               (MethodInfo *)0x0);
          if ((pRVar14 != (Rewired_Player_o *)0x0) &&
             (((__this->fields).usePlayingPlayersOnly == false ||
              (bVar4 = Rewired_Player__get_isPlaying(pRVar14,(MethodInfo *)0x0), bVar4)))) {
            iVar12 = (__this->fields).submitActionId;
            if (iVar12 < 0) {
              bVar4 = false;
            }
            else {
              bVar4 = Rewired_Player__GetButtonDown(pRVar14,iVar12,(MethodInfo *)0x0);
            }
            iVar12 = (__this->fields).cancelActionId;
            if (iVar12 < 0) {
              bVar5 = false;
            }
            else {
              bVar5 = Rewired_Player__GetButtonDown(pRVar14,iVar12,(MethodInfo *)0x0);
            }
            iVar12 = (__this->fields).horizontalActionId;
            if ((bVar4 | bVar6) != 0) {
              bVar5 = true;
            }
            if ((__this->fields).moveOneElementPerAxisPress == false) {
              if (iVar12 < 0) {
                fVar29 = 0.0;
              }
              else {
                fVar29 = Rewired_Player__GetAxis(pRVar14,iVar12,(MethodInfo *)0x0);
              }
              bVar6 = FUN_1803d3b90(fVar29,0);
              iVar12 = (__this->fields).verticalActionId;
              if (iVar12 < 0) {
                fVar29 = 0.0;
              }
              else {
                fVar29 = Rewired_Player__GetAxis(pRVar14,iVar12,(MethodInfo *)0x0);
              }
              bVar7 = FUN_1803d3b90(fVar29,0);
              bVar6 = bVar7 ^ 1 | bVar6 ^ 1 | bVar5;
            }
            else {
              if ((iVar12 < 0) ||
                 (bVar4 = Rewired_Player__GetButtonDown(pRVar14,iVar12,(MethodInfo *)0x0), !bVar4))
              {
                iVar12 = (__this->fields).horizontalActionId;
                if (iVar12 < 0) {
                  bVar4 = false;
                }
                else {
                  bVar4 = Rewired_Player__GetNegativeButtonDown(pRVar14,iVar12,(MethodInfo *)0x0);
                }
              }
              else {
                bVar4 = true;
              }
              iVar12 = (__this->fields).verticalActionId;
              if ((iVar12 < 0) ||
                 (bVar8 = Rewired_Player__GetButtonDown(pRVar14,iVar12,(MethodInfo *)0x0), !bVar8))
              {
                iVar12 = (__this->fields).verticalActionId;
                if (iVar12 < 0) {
                  bVar8 = false;
                }
                else {
                  bVar8 = Rewired_Player__GetNegativeButtonDown(pRVar14,iVar12,(MethodInfo *)0x0);
                }
              }
              else {
                bVar8 = true;
              }
              bVar6 = bVar8 | bVar5 | bVar4;
            }
          }
          pSVar15 = (__this->fields).playerIds;
          uVar28 = uVar28 + 1;
          lVar26 = lVar26 + 4;
        } while (pSVar15 != (System_Int32_array *)0x0);
      }
      goto LAB_1805e9887;
    }
  }
  return false;
  while( true ) {
    if (*(uint *)&pSVar15->max_length <= uVar28) goto LAB_1805e988d;
    iVar12 = *(int32_t *)((longlong)pSVar15->m_Items + lVar26 + -0x20);
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pRVar13 = Rewired_ReInput__get_players((MethodInfo *)0x0);
    if (pRVar13 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
    pRVar14 = Rewired_ReInput_PlayerHelper__GetPlayer(pRVar13,iVar12,(MethodInfo *)0x0);
    if ((pRVar14 != (Rewired_Player_o *)0x0) &&
       (((__this->fields).usePlayingPlayersOnly == false ||
        (bVar4 = Rewired_Player__get_isPlaying(pRVar14,(MethodInfo *)0x0), bVar4)))) {
      iVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSourceCount
                         ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,iVar12,
                          (MethodInfo *)0x0);
      mouseIndex = 0;
      if (0 < iVar11) {
        do {
          pRVar16 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource
                              ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                               iVar12,mouseIndex,(MethodInfo *)0x0);
          if (pRVar16 != (Rewired_UI_IMouseInputSource_o *)0x0) {
            uVar17 = FUN_180001de0(8);
            fStackX_1c = (float)((ulonglong)uVar17 >> 0x20);
            fStackX_18 = (float)uVar17;
            if (0.0 < fStackX_1c * fStackX_1c + fStackX_18 * fStackX_18) {
              bVar7 = 1;
              goto LAB_1805e94ff;
            }
          }
          mouseIndex = mouseIndex + 1;
        } while (mouseIndex < iVar11);
      }
    }
    pSVar15 = (__this->fields).playerIds;
    uVar28 = uVar28 + 1;
    lVar26 = lVar26 + 4;
    if (pSVar15 == (System_Int32_array *)0x0) break;
LAB_1805e93e5:
    if (*(int *)&pSVar15->max_length <= (int)uVar28) {
      bVar7 = 0;
LAB_1805e94ff:
      bVar6 = (bVar7 | bVar6) != 0;
      if (DAT_183442c94 == '\0') {
        FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
        FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
        DAT_183442c94 = '\x01';
      }
      pSVar15 = (__this->fields).playerIds;
      uVar28 = 0;
      goto joined_r0x0001805e9541;
    }
    pSVar15 = (__this->fields).playerIds;
    if (pSVar15 == (System_Int32_array *)0x0) break;
  }
  goto LAB_1805e9887;
joined_r0x0001805e9541:
  if (pSVar15 == (System_Int32_array *)0x0) goto LAB_1805e9887;
  if (*(int *)&pSVar15->max_length <= (int)uVar28) goto LAB_1805e963d;
  pSVar15 = (__this->fields).playerIds;
  if (pSVar15 == (System_Int32_array *)0x0) goto LAB_1805e9887;
  if (*(uint *)&pSVar15->max_length <= uVar28) {
LAB_1805e988d:
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    uVar10 = (*pcVar3)();
    return (bool)uVar10;
  }
  iVar12 = *(int32_t *)((longlong)pSVar15->m_Items + lVar27 + -0x20);
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pRVar13 = Rewired_ReInput__get_players((MethodInfo *)0x0);
  if (pRVar13 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805e9887;
  pRVar14 = Rewired_ReInput_PlayerHelper__GetPlayer(pRVar13,iVar12,(MethodInfo *)0x0);
  if ((pRVar14 != (Rewired_Player_o *)0x0) &&
     (((__this->fields).usePlayingPlayersOnly == false ||
      (bVar4 = Rewired_Player__get_isPlaying(pRVar14,(MethodInfo *)0x0), bVar4)))) {
    iVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSourceCount
                       ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,iVar12,
                        (MethodInfo *)0x0);
    iVar25 = 0;
    if (0 < iVar11) {
      do {
        pRVar16 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource
                            ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                             iVar12,iVar25,(MethodInfo *)0x0);
        if ((pRVar16 != (Rewired_UI_IMouseInputSource_o *)0x0) &&
           (cVar9 = FUN_180002370(4), cVar9 != '\0')) {
          bVar6 = 1;
          goto LAB_1805e963d;
        }
        iVar25 = iVar25 + 1;
      } while (iVar25 < iVar11);
    }
  }
  pSVar15 = (__this->fields).playerIds;
  uVar28 = uVar28 + 1;
  lVar27 = lVar27 + 4;
  goto joined_r0x0001805e9541;
LAB_1805e963d:
  if ((__this->fields).m_allowTouchInput == false) {
    return (bool)bVar6;
  }
  uVar24 = 0;
  uVar28 = 0;
  pRVar18 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource
                      ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                       (MethodInfo *)0x0);
  while (pRVar18 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0)
  {
    pRVar1 = pRVar18->klass;
    uVar23 = 0;
    uVar22._0_1_ = (pRVar1->_2).rank;
    uVar22._1_1_ = (pRVar1->_2).minimumAlignment;
    if (uVar22 != 0) {
      pIVar2 = (pRVar1->_1).interfaceOffsets;
      do {
        if (pIVar2[uVar23].interfaceType == (Il2CppClass *)Rewired_UI_ITouchInputSource_TypeInfo) {
          pVVar19 = &(pRVar1->vtable)._0_Equals + (pIVar2[uVar23].offset + 2);
          goto LAB_1805e96c9;
        }
        uVar21 = (short)uVar23 + 1;
        uVar23 = (ulonglong)uVar21;
      } while (uVar21 < uVar22);
    }
    pVVar19 = (VirtualInvokeData *)FUN_1802b2550(pRVar18,Rewired_UI_ITouchInputSource_TypeInfo,2);
LAB_1805e96c9:
    iVar25 = (*pVVar19->methodPtr)(pRVar18);
    if (iVar25 <= (int)uVar28) {
      return (bool)bVar6;
    }
    pRVar18 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource
                        ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                         (MethodInfo *)0x0);
    if (pRVar18 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0)
    break;
    pRVar1 = pRVar18->klass;
    uVar23 = 0;
    uVar21._0_1_ = (pRVar1->_2).rank;
    uVar21._1_1_ = (pRVar1->_2).minimumAlignment;
    if (uVar21 != 0) {
      pIVar2 = (pRVar1->_1).interfaceOffsets;
      do {
        if (pIVar2[uVar23].interfaceType == (Il2CppClass *)Rewired_UI_ITouchInputSource_TypeInfo) {
          pVVar19 = &(pRVar1->vtable)._0_Equals + (pIVar2[uVar23].offset + 3);
          goto LAB_1805e9749;
        }
        uVar22 = (short)uVar23 + 1;
        uVar23 = (ulonglong)uVar22;
      } while (uVar22 < uVar21);
    }
    pVVar19 = (VirtualInvokeData *)FUN_1802b2550(pRVar18,Rewired_UI_ITouchInputSource_TypeInfo,3);
LAB_1805e9749:
    pauVar20 = (undefined (*) [16])(*pVVar19->methodPtr)(auStack_88,pRVar18,uVar24,pVVar19->method);
    auStack_d8 = *pauVar20;
    auStack_c8 = pauVar20[1];
    auStack_b8 = pauVar20[2];
    auStack_a8 = pauVar20[3];
    fStack_98 = *(float *)pauVar20[4];
    iVar12 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)auStack_d8,(MethodInfo *)0x0);
    if ((iVar12 == 0) ||
       (iVar12 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)auStack_d8,(MethodInfo *)0x0),
       iVar12 == 1)) {
      bVar4 = true;
    }
    else {
      iVar12 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)auStack_d8,(MethodInfo *)0x0);
      bVar4 = iVar12 == 2;
    }
    bVar6 = (bVar6 | bVar4) != 0;
    uVar28 = (int)uVar24 + 1;
    uVar24 = (ulonglong)uVar28;
    pRVar18 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource
                        ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                         (MethodInfo *)0x0);
  }
LAB_1805e9887:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar10 = (*pcVar3)();
  return (bool)uVar10;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public override void ActivateModule() { } | RVA 0x5E48E0 | VA 0x1805E48E0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$ActivateModule ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ActivateModule
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  UnityEngine_EventSystems_EventSystem_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_EventSystems_BaseEventData_o *pointer;
  UnityEngine_Object_o *x;
  
  if (DAT_183442c7e == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442c7e = '\x01';
  }
  if (((__this->fields).m_HasFocus == false) &&
     (bVar3 = Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ShouldIgnoreEventsOnNoFocus
                        (__this,(MethodInfo *)0x0), bVar3)) {
    return;
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).super.super.m_EventSystem;
  if (pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
    x = (UnityEngine_Object_o *)(pUVar1->fields).m_CurrentSelected;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      pUVar1 = (__this->fields).super.super.m_EventSystem;
      if (pUVar1 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1805e49b4;
      x = (UnityEngine_Object_o *)(pUVar1->fields).m_FirstSelected;
    }
    pUVar1 = (__this->fields).super.super.m_EventSystem;
    pointer = (UnityEngine_EventSystems_BaseEventData_o *)
              (*(__this->klass->vtable)._19_GetBaseEventData.methodPtr)
                        (__this,(__this->klass->vtable)._19_GetBaseEventData.method);
    if (pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                (pUVar1,(UnityEngine_GameObject_o *)x,pointer,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1805e49b4:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public override void DeactivateModule() { } | RVA 0x5E4D90 | VA 0x1805E4D90 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$DeactivateModule ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__DeactivateModule
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  Rewired_Integration_UnityUI_RewiredPointerInputModule__ClearSelection
            ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: public override void Process() { } | RVA 0x5E7A00 | VA 0x1805E7A00 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$Process ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__Process
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  UnityEngine_EventSystems_EventSystem_o *pUVar1;
  UnityEngine_Object_o *x;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int32_t iVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_EventSystems_BaseEventData_o *eventData;
  System_Int32_array *pSVar7;
  Rewired_ReInput_PlayerHelper_o *__this_00;
  Rewired_Player_o *__this_01;
  int32_t pointerIndex;
  uint uVar8;
  longlong lVar9;
  
  if (DAT_183442c7f == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c7f = '\x01';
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
  if ((Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA == false) ||
     ((((__this->fields).m_HasFocus == false &&
       (bVar3 = Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ShouldIgnoreEventsOnNoFocus
                          (__this,(MethodInfo *)0x0), bVar3)) ||
      (bVar3 = UnityEngine_Behaviour__get_enabled
                         ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0), !bVar3)))) {
    return;
  }
  pUVar6 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar6,(MethodInfo *)0x0);
    if (!bVar3) {
      return;
    }
    if (DAT_183442c88 == '\0') {
      FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IUpdateSelectedHandler>__
                   );
      FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_183442c88 = '\x01';
    }
    pUVar1 = (__this->fields).super.super.m_EventSystem;
    if (pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      x = (UnityEngine_Object_o *)(pUVar1->fields).m_CurrentSelected;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar3) {
        cVar4 = '\0';
      }
      else {
        eventData = (UnityEngine_EventSystems_BaseEventData_o *)
                    (*(__this->klass->vtable)._19_GetBaseEventData.methodPtr)
                              (__this,(__this->klass->vtable)._19_GetBaseEventData.method);
        pUVar1 = (__this->fields).super.super.m_EventSystem;
        if (pUVar1 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1805e7d9d;
        pUVar6 = (pUVar1->fields).m_CurrentSelected;
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (DAT_183442cea == '\0') {
          FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
          DAT_183442cea = '\x01';
        }
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                  (pUVar6,eventData,
                   (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                   UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->
                   s_UpdateSelectedHandler,
                   (MethodInfo_8F9880 *)
                   Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IUpdateSelectedHandler>__);
        if (eventData == (UnityEngine_EventSystems_BaseEventData_o *)0x0) goto LAB_1805e7d9d;
        cVar4 = (*(eventData->klass->vtable)._6_get_used.methodPtr)(eventData);
      }
      pUVar1 = (__this->fields).super.super.m_EventSystem;
      if (pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
        if ((((pUVar1->fields).m_sendNavigationEvents != false) && (cVar4 == '\0')) &&
           (bVar3 = Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SendMoveEventToSelectedObject
                              (__this,(MethodInfo *)0x0), !bVar3)) {
          Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SendSubmitEventToSelectedObject
                    (__this,(MethodInfo *)0x0);
        }
        bVar3 = Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessTouchEvents
                          (__this,(MethodInfo *)0x0);
        if (bVar3) {
          return;
        }
        cVar4 = (*(__this->klass->vtable)._28_get_isMouseSupported.methodPtr)
                          (__this,(__this->klass->vtable)._28_get_isMouseSupported.method);
        if (cVar4 == '\0') {
          return;
        }
        if (DAT_183442c86 == '\0') {
          FUN_1802b54c0();
          DAT_183442c86 = '\x01';
        }
        pSVar7 = (__this->fields).playerIds;
        uVar8 = 0;
        if (pSVar7 != (System_Int32_array *)0x0) {
          lVar9 = 0x20;
          do {
            if (*(int *)&pSVar7->max_length <= (int)uVar8) {
              return;
            }
            if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            __this_00 = Rewired_ReInput__get_players((MethodInfo *)0x0);
            pSVar7 = (__this->fields).playerIds;
            if (pSVar7 == (System_Int32_array *)0x0) break;
            if (*(uint *)&pSVar7->max_length <= uVar8) {
LAB_1805e7da3:
              FUN_1802b5700();
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
            __this_01 = Rewired_ReInput_PlayerHelper__GetPlayer
                                  (__this_00,*(int32_t *)((longlong)pSVar7->m_Items + lVar9 + -0x20)
                                   ,(MethodInfo *)0x0);
            if ((__this_01 != (Rewired_Player_o *)0x0) &&
               (((__this->fields).usePlayingPlayersOnly == false ||
                (bVar3 = Rewired_Player__get_isPlaying(__this_01,(MethodInfo *)0x0), bVar3)))) {
              pSVar7 = (__this->fields).playerIds;
              if (pSVar7 == (System_Int32_array *)0x0) break;
              if (*(uint *)&pSVar7->max_length <= uVar8) goto LAB_1805e7da3;
              iVar5 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSourceCount
                                ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                                 *(int32_t *)((longlong)pSVar7->m_Items + lVar9 + -0x20),
                                 (MethodInfo *)0x0);
              pointerIndex = 0;
              if (0 < iVar5) {
                do {
                  pSVar7 = (__this->fields).playerIds;
                  if (pSVar7 == (System_Int32_array *)0x0) goto LAB_1805e7d9d;
                  if (*(uint *)&pSVar7->max_length <= uVar8) goto LAB_1805e7da3;
                  Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMouseEvent
                            (__this,*(int32_t *)((longlong)pSVar7->m_Items + lVar9 + -0x20),
                             pointerIndex,(MethodInfo *)0x0);
                  pointerIndex = pointerIndex + 1;
                } while (pointerIndex < iVar5);
              }
            }
            pSVar7 = (__this->fields).playerIds;
            uVar8 = uVar8 + 1;
            lVar9 = lVar9 + 4;
          } while (pSVar7 != (System_Int32_array *)0x0);
        }
      }
    }
  }
LAB_1805e7d9d:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private bool ProcessTouchEvents() { } | RVA 0x5E68C0 | VA 0x1805E68C0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$ProcessTouchEvents ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessTouchEvents
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  ushort uVar2;
  float fVar3;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_c *pRVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  UnityEngine_Object_o *pUVar6;
  code *pcVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int32_t iVar19;
  int32_t iVar20;
  int32_t iVar21;
  int32_t iVar22;
  ushort uVar34;
  bool bVar23;
  undefined uVar24;
  int iVar25;
  int32_t iVar26;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar27;
  VirtualInvokeData *pVVar28;
  undefined (*pauVar29) [16];
  Rewired_Integration_UnityUI_PlayerPointerEventData_o *data;
  UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *pUVar30;
  UnityEngine_Object_o *pUVar31;
  Rewired_ReInput_TimeHelper_o *__this_00;
  UnityEngine_GameObject_o *pUVar32;
  UnityEngine_Object_o *pUVar33;
  ushort uVar35;
  MethodInfo *method_00;
  ulonglong uVar36;
  bool abStackX_8 [8];
  bool abStackX_18 [8];
  UnityEngine_Vector2_Fields UStackX_20;
  undefined auStack_148 [8];
  float fStack_140;
  float fStack_13c;
  undefined auStack_138 [8];
  float fStack_130;
  float fStack_12c;
  undefined auStack_128 [8];
  int32_t iStack_120;
  float fStack_11c;
  undefined auStack_118 [8];
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  UnityEngine_Touch_o aUStack_f8 [2];
  
  if (DAT_183442c80 == '\0') {
    FUN_1802b54c0(&Rewired_UI_ITouchInputSource_TypeInfo);
    DAT_183442c80 = '\x01';
  }
  _auStack_148 = ZEXT816(0);
  fStack_108 = 0.0;
  _auStack_138 = ZEXT816(0);
  abStackX_18[0] = false;
  _auStack_128 = ZEXT816(0);
  abStackX_8[0] = false;
  _auStack_118 = ZEXT816(0);
  if ((__this->fields).m_allowTouchInput == false) {
    return false;
  }
  uVar36 = 0;
  pRVar27 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource
                      ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                       (MethodInfo *)0x0);
  do {
    if (pRVar27 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0)
    {
LAB_1805e723c:
      FUN_1802b5710();
      pcVar7 = (code *)swi(3);
      uVar24 = (*pcVar7)();
      return (bool)uVar24;
    }
    pRVar4 = pRVar27->klass;
    uVar35 = 0;
    uVar2._0_1_ = (pRVar4->_2).rank;
    uVar2._1_1_ = (pRVar4->_2).minimumAlignment;
    if (uVar2 != 0) {
      pIVar5 = (pRVar4->_1).interfaceOffsets;
      uVar34 = uVar35;
      do {
        if (pIVar5[uVar34].interfaceType == (Il2CppClass *)Rewired_UI_ITouchInputSource_TypeInfo) {
          pVVar28 = &(pRVar4->vtable)._0_Equals + (pIVar5[uVar34].offset + 2);
          goto LAB_1805e69e9;
        }
        uVar34 = uVar34 + 1;
      } while (uVar34 < uVar2);
    }
    pVVar28 = (VirtualInvokeData *)FUN_1802b2550(pRVar27,Rewired_UI_ITouchInputSource_TypeInfo,2);
LAB_1805e69e9:
    iVar25 = (*pVVar28->methodPtr)(pRVar27);
    if (iVar25 <= (int)uVar36) {
      pRVar27 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource
                          ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                           (MethodInfo *)0x0);
      if (pRVar27 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0
         ) {
        iVar25 = FUN_180001de0(2,Rewired_UI_ITouchInputSource_TypeInfo,pRVar27);
        return 0 < iVar25;
      }
      goto LAB_1805e723c;
    }
    pRVar27 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource
                        ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                         (MethodInfo *)0x0);
    if (pRVar27 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0)
    goto LAB_1805e723c;
    pRVar4 = pRVar27->klass;
    uVar34._0_1_ = (pRVar4->_2).rank;
    uVar34._1_1_ = (pRVar4->_2).minimumAlignment;
    if (uVar34 != 0) {
      pIVar5 = (pRVar4->_1).interfaceOffsets;
      do {
        if (pIVar5[uVar35].interfaceType == (Il2CppClass *)Rewired_UI_ITouchInputSource_TypeInfo) {
          pVVar28 = &(pRVar4->vtable)._0_Equals + (pIVar5[uVar35].offset + 3);
          goto LAB_1805e6a69;
        }
        uVar35 = uVar35 + 1;
      } while (uVar35 < uVar34);
    }
    pVVar28 = (VirtualInvokeData *)FUN_1802b2550(pRVar27,Rewired_UI_ITouchInputSource_TypeInfo,3);
LAB_1805e6a69:
    pauVar29 = (undefined (*) [16])(*pVVar28->methodPtr)(aUStack_f8,pRVar27,uVar36,pVVar28->method);
    _auStack_148 = *pauVar29;
    _auStack_138 = pauVar29[1];
    _auStack_128 = pauVar29[2];
    _auStack_118 = pauVar29[3];
    fStack_108 = *(float *)pauVar29[4];
    iVar26 = UnityEngine_Touch__get_type__ICF5((UnityEngine_Touch_o *)auStack_148,(MethodInfo *)0x0)
    ;
    if (iVar26 != 1) {
      method_00 = (MethodInfo *)0x0;
      aUStack_f8[0].fields.m_AzimuthAngle = fStack_108;
      aUStack_f8[0].fields.m_FingerId = auStack_148._0_4_;
      aUStack_f8[0].fields.m_Position.fields.x = (float)auStack_148._4_4_;
      aUStack_f8[0].fields.m_Position.fields.y = fStack_140;
      aUStack_f8[0].fields.m_RawPosition.fields.x = fStack_13c;
      aUStack_f8[0].fields.m_RawPosition.fields.y = (float)auStack_138._0_4_;
      aUStack_f8[0].fields.m_PositionDelta.fields.x = (float)auStack_138._4_4_;
      aUStack_f8[0].fields.m_PositionDelta.fields.y = fStack_130;
      aUStack_f8[0].fields.m_TimeDelta = fStack_12c;
      aUStack_f8[0].fields.m_TapCount = auStack_128._0_4_;
      aUStack_f8[0].fields.m_Phase = auStack_128._4_4_;
      aUStack_f8[0].fields.m_Type = iStack_120;
      aUStack_f8[0].fields.m_Pressure = fStack_11c;
      aUStack_f8[0].fields.m_maximumPossiblePressure = (float)auStack_118._0_4_;
      aUStack_f8[0].fields.m_Radius = (float)auStack_118._4_4_;
      aUStack_f8[0].fields.m_RadiusVariance = fStack_110;
      aUStack_f8[0].fields.m_AltitudeAngle = fStack_10c;
      data = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetTouchPointerEventData
                       ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,0,0,
                        aUStack_f8,abStackX_8,abStackX_18,(MethodInfo *)0x0);
      if (DAT_183442c81 == '\0') {
        FUN_1802b54c0(&
                      Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IDropHandler>__
                     );
        FUN_1802b54c0(&
                      Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerDownHandler>__
                     );
        FUN_1802b54c0(&
                      Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerExitHandler>__
                     );
        FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IEndDragHandler>__);
        FUN_1802b54c0(&
                      Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IInitializePotentialDragHandler>__
                     );
        FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerClickHandler>__
                     );
        FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerUpHandler>__);
        FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IDragHandler>__
                     );
        FUN_1802b54c0(&
                      Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__
                     );
        FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
        FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
        FUN_1802b54c0();
        DAT_183442c81 = '\x01';
      }
      if (data == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
LAB_1805e7242:
        FUN_1802b5710();
        pcVar7 = (code *)swi(3);
        uVar24 = (*pcVar7)();
        return (bool)uVar24;
      }
      pUVar6 = (UnityEngine_Object_o *)
               (data->fields).super._pointerCurrentRaycast_k__BackingField.fields.m_GameObject;
      if (abStackX_8[0] != false) {
        (data->fields).super._eligibleForClick_k__BackingField = true;
        UStackX_20 = (UnityEngine_Vector2_Fields)
                     UnityEngine_BoxCollider2D__get_center__ICF2
                               ((UnityEngine_BoxCollider2D_o *)0x0,method_00);
        fVar3 = (data->fields).super._position_k__BackingField.fields.x;
        (data->fields).super._delta_k__BackingField.fields.x = UStackX_20.x;
        uVar15 = *(undefined4 *)
                  &(data->fields).super._pointerCurrentRaycast_k__BackingField.fields.m_GameObject;
        uVar16 = *(undefined4 *)
                  ((longlong)
                   &(data->fields).super._pointerCurrentRaycast_k__BackingField.fields.m_GameObject
                  + 4);
        uVar17 = *(undefined4 *)
                  &(data->fields).super._pointerCurrentRaycast_k__BackingField.fields.module;
        uVar18 = *(undefined4 *)
                  ((longlong)
                   &(data->fields).super._pointerCurrentRaycast_k__BackingField.fields.module + 4);
        (data->fields).super._pressPosition_k__BackingField.fields.x = fVar3;
        fVar3 = (data->fields).super._position_k__BackingField.fields.y;
        *(undefined4 *)
         &(data->fields).super._pointerPressRaycast_k__BackingField.fields.m_GameObject = uVar15;
        *(undefined4 *)
         ((longlong)&(data->fields).super._pointerPressRaycast_k__BackingField.fields.m_GameObject +
         4) = uVar16;
        *(undefined4 *)&(data->fields).super._pointerPressRaycast_k__BackingField.fields.module =
             uVar17;
        *(undefined4 *)
         ((longlong)&(data->fields).super._pointerPressRaycast_k__BackingField.fields.module + 4) =
             uVar18;
        (data->fields).super._useDragThreshold_k__BackingField = true;
        (data->fields).super._dragging_k__BackingField = false;
        iVar26 = (data->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                 sortingGroupOrder;
        iVar19 = (data->fields).super._pointerCurrentRaycast_k__BackingField.fields.sortingLayer;
        iVar20 = (data->fields).super._pointerCurrentRaycast_k__BackingField.fields.sortingOrder;
        fVar12 = (data->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldPosition.
                 fields.x;
        (data->fields).super._pressPosition_k__BackingField.fields.y = fVar3;
        (data->fields).super._delta_k__BackingField.fields.y = UStackX_20.y;
        fVar3 = (data->fields).super._pointerCurrentRaycast_k__BackingField.fields.index;
        iVar21 = (data->fields).super._pointerCurrentRaycast_k__BackingField.fields.depth;
        iVar22 = (data->fields).super._pointerCurrentRaycast_k__BackingField.fields.sortingGroupID;
        (data->fields).super._pointerPressRaycast_k__BackingField.fields.distance =
             (data->fields).super._pointerCurrentRaycast_k__BackingField.fields.distance;
        (data->fields).super._pointerPressRaycast_k__BackingField.fields.index = fVar3;
        (data->fields).super._pointerPressRaycast_k__BackingField.fields.depth = iVar21;
        (data->fields).super._pointerPressRaycast_k__BackingField.fields.sortingGroupID = iVar22;
        fVar3 = (data->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldPosition.
                fields.y;
        fVar9 = (data->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldPosition.
                fields.z;
        fVar10 = (data->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldNormal.
                 fields.x;
        fVar11 = (data->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldNormal.
                 fields.y;
        (data->fields).super._pointerPressRaycast_k__BackingField.fields.sortingGroupOrder = iVar26;
        (data->fields).super._pointerPressRaycast_k__BackingField.fields.sortingLayer = iVar19;
        (data->fields).super._pointerPressRaycast_k__BackingField.fields.sortingOrder = iVar20;
        (data->fields).super._pointerPressRaycast_k__BackingField.fields.worldPosition.fields.x =
             fVar12;
        fVar12 = (data->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldNormal.
                 fields.z;
        fVar13 = (data->fields).super._pointerCurrentRaycast_k__BackingField.fields.screenPosition.
                 fields.x;
        fVar14 = (data->fields).super._pointerCurrentRaycast_k__BackingField.fields.screenPosition.
                 fields.y;
        iVar26 = (data->fields).super._pointerCurrentRaycast_k__BackingField.fields.displayIndex;
        (data->fields).super._pointerPressRaycast_k__BackingField.fields.worldPosition.fields.y =
             fVar3;
        (data->fields).super._pointerPressRaycast_k__BackingField.fields.worldPosition.fields.z =
             fVar9;
        (data->fields).super._pointerPressRaycast_k__BackingField.fields.worldNormal.fields.x =
             fVar10;
        (data->fields).super._pointerPressRaycast_k__BackingField.fields.worldNormal.fields.y =
             fVar11;
        (data->fields).super._pointerPressRaycast_k__BackingField.fields.worldNormal.fields.z =
             fVar12;
        (data->fields).super._pointerPressRaycast_k__BackingField.fields.screenPosition.fields.x =
             fVar13;
        (data->fields).super._pointerPressRaycast_k__BackingField.fields.screenPosition.fields.y =
             fVar14;
        (data->fields).super._pointerPressRaycast_k__BackingField.fields.displayIndex = iVar26;
        thunk_FUN_180331db0(&(data->fields).super._pointerPressRaycast_k__BackingField,0);
        Rewired_Integration_UnityUI_RewiredStandaloneInputModule__HandleMouseTouchDeselectionOnSelectionChanged
                  (__this,(UnityEngine_GameObject_o *)pUVar6,
                   (UnityEngine_EventSystems_BaseEventData_o *)data,(MethodInfo *)0x0);
        pUVar31 = (UnityEngine_Object_o *)(data->fields).super._pointerEnter_k__BackingField;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar23 = UnityEngine_Object__op_Inequality(pUVar31,pUVar6,(MethodInfo *)0x0);
        if (bVar23) {
          UnityEngine_EventSystems_BaseInputModule__HandlePointerExitAndEnter
                    ((UnityEngine_EventSystems_BaseInputModule_o *)__this,
                     (UnityEngine_EventSystems_PointerEventData_o *)data,
                     (UnityEngine_GameObject_o *)pUVar6,(MethodInfo *)0x0);
          (data->fields).super._pointerEnter_k__BackingField = (UnityEngine_GameObject_o *)pUVar6;
          thunk_FUN_180331db0(&(data->fields).super._pointerEnter_k__BackingField,pUVar6);
        }
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar30 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da900(0);
        pUVar31 = (UnityEngine_Object_o *)
                  UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object>
                            ((UnityEngine_GameObject_o *)pUVar6,
                             (UnityEngine_EventSystems_BaseEventData_o *)data,pUVar30,
                             (MethodInfo_8F92F0 *)
                             Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerDownHandler>__
                            );
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar23 = UnityEngine_Object__op_Equality
                           (pUVar31,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar23) {
          if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar31 = (UnityEngine_Object_o *)
                    UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object>
                              ((UnityEngine_GameObject_o *)pUVar6,
                               (MethodInfo_8F9D30 *)
                               Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__
                              );
        }
        if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        __this_00 = Rewired_ReInput__get_time((MethodInfo *)0x0);
        if (__this_00 == (Rewired_ReInput_TimeHelper_o *)0x0) goto LAB_1805e7242;
        dVar8 = Rewired_ReInput_TimeHelper__get_unscaledTime(__this_00,(MethodInfo *)0x0);
        pUVar33 = (UnityEngine_Object_o *)(data->fields).super._lastPress_k__BackingField;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar23 = UnityEngine_Object__op_Equality(pUVar31,pUVar33,(MethodInfo *)0x0);
        if (bVar23) {
          if (dVar8 - (double)(data->fields).super._clickTime_k__BackingField < 0.300000011920929) {
            piVar1 = &(data->fields).super._clickCount_k__BackingField;
            *piVar1 = *piVar1 + 1;
          }
          else {
            (data->fields).super._clickCount_k__BackingField = 1;
          }
          (data->fields).super._clickTime_k__BackingField = (float)dVar8;
        }
        else {
          (data->fields).super._clickCount_k__BackingField = 1;
        }
        UnityEngine_EventSystems_PointerEventData__set_pointerPress
                  ((UnityEngine_EventSystems_PointerEventData_o *)data,
                   (UnityEngine_GameObject_o *)pUVar31,(MethodInfo *)0x0);
        (data->fields).super._rawPointerPress_k__BackingField = (UnityEngine_GameObject_o *)pUVar6;
        thunk_FUN_180331db0(&(data->fields).super._rawPointerPress_k__BackingField,pUVar6);
        (data->fields).super._clickTime_k__BackingField = (float)dVar8;
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar32 = UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object>
                            ((UnityEngine_GameObject_o *)pUVar6,
                             (MethodInfo_8F9D30 *)
                             Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IDragHandler>__
                            );
        (data->fields).super._pointerDrag_k__BackingField = pUVar32;
        thunk_FUN_180331db0(&(data->fields).super._pointerDrag_k__BackingField);
        pUVar31 = (UnityEngine_Object_o *)(data->fields).super._pointerDrag_k__BackingField;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar23 = UnityEngine_Object__op_Inequality
                           (pUVar31,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar23) {
          pUVar32 = (data->fields).super._pointerDrag_k__BackingField;
          if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar30 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da860(0);
          UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                    (pUVar32,(UnityEngine_EventSystems_BaseEventData_o *)data,pUVar30,
                     (MethodInfo_8F9880 *)
                     Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IInitializePotentialDragHandler>__
                    );
        }
      }
      if (abStackX_18[0] == false) {
        (*(__this->klass->vtable)._31_ProcessMove.methodPtr)
                  (__this,data,(__this->klass->vtable)._31_ProcessMove.method);
        (*(__this->klass->vtable)._32_ProcessDrag.methodPtr)
                  (__this,data,(__this->klass->vtable)._32_ProcessDrag.method);
      }
      else {
        pUVar32 = (data->fields).super.m_PointerPress;
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar30 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da9a0(0);
        UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                  (pUVar32,(UnityEngine_EventSystems_BaseEventData_o *)data,pUVar30,
                   (MethodInfo_8F9880 *)
                   Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerUpHandler>__);
        pUVar33 = (UnityEngine_Object_o *)
                  UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object>
                            ((UnityEngine_GameObject_o *)pUVar6,
                             (MethodInfo_8F9D30 *)
                             Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__
                            );
        pUVar31 = (UnityEngine_Object_o *)(data->fields).super.m_PointerPress;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar23 = UnityEngine_Object__op_Equality(pUVar31,pUVar33,(MethodInfo *)0x0);
        if ((bVar23) && ((data->fields).super._eligibleForClick_k__BackingField != false)) {
          pUVar32 = (data->fields).super.m_PointerPress;
          if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar30 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da8b0(0);
          UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                    (pUVar32,(UnityEngine_EventSystems_BaseEventData_o *)data,pUVar30,
                     (MethodInfo_8F9880 *)
                     Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerClickHandler>__);
        }
        else {
          pUVar31 = (UnityEngine_Object_o *)(data->fields).super._pointerDrag_k__BackingField;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar23 = UnityEngine_Object__op_Inequality
                             (pUVar31,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if ((bVar23) && ((data->fields).super._dragging_k__BackingField != false)) {
            if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pUVar30 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da7c0(0);
            UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object>
                      ((UnityEngine_GameObject_o *)pUVar6,
                       (UnityEngine_EventSystems_BaseEventData_o *)data,pUVar30,
                       (MethodInfo_8F92F0 *)
                       Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IDropHandler>__
                      );
          }
        }
        (data->fields).super._eligibleForClick_k__BackingField = false;
        UnityEngine_EventSystems_PointerEventData__set_pointerPress
                  ((UnityEngine_EventSystems_PointerEventData_o *)data,
                   (UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
        (data->fields).super._rawPointerPress_k__BackingField = (UnityEngine_GameObject_o *)0x0;
        thunk_FUN_180331db0(&(data->fields).super._rawPointerPress_k__BackingField);
        pUVar6 = (UnityEngine_Object_o *)(data->fields).super._pointerDrag_k__BackingField;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar23 = UnityEngine_Object__op_Inequality
                           (pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if ((bVar23) && ((data->fields).super._dragging_k__BackingField != false)) {
          pUVar32 = (data->fields).super._pointerDrag_k__BackingField;
          if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar30 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da810(0);
          UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                    (pUVar32,(UnityEngine_EventSystems_BaseEventData_o *)data,pUVar30,
                     (MethodInfo_8F9880 *)
                     Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IEndDragHandler>__);
        }
        (data->fields).super._dragging_k__BackingField = false;
        (data->fields).super._pointerDrag_k__BackingField = (UnityEngine_GameObject_o *)0x0;
        thunk_FUN_180331db0(&(data->fields).super._pointerDrag_k__BackingField);
        pUVar6 = (UnityEngine_Object_o *)(data->fields).super._pointerDrag_k__BackingField;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar23 = UnityEngine_Object__op_Inequality
                           (pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar23) {
          pUVar32 = (data->fields).super._pointerDrag_k__BackingField;
          if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar30 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da810(0);
          UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                    (pUVar32,(UnityEngine_EventSystems_BaseEventData_o *)data,pUVar30,
                     (MethodInfo_8F9880 *)
                     Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IEndDragHandler>__);
        }
        (data->fields).super._pointerDrag_k__BackingField = (UnityEngine_GameObject_o *)0x0;
        thunk_FUN_180331db0(&(data->fields).super._pointerDrag_k__BackingField,0);
        pUVar32 = (data->fields).super._pointerEnter_k__BackingField;
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar30 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da950(0);
        UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object>
                  (pUVar32,(UnityEngine_EventSystems_BaseEventData_o *)data,pUVar30,
                   (MethodInfo_8F92F0 *)
                   Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerExitHandler>__
                  );
        (data->fields).super._pointerEnter_k__BackingField = (UnityEngine_GameObject_o *)0x0;
        thunk_FUN_180331db0(&(data->fields).super._pointerEnter_k__BackingField,0);
        Rewired_Integration_UnityUI_RewiredPointerInputModule__RemovePointerData
                  ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,data,
                   (MethodInfo *)0x0);
      }
    }
    uVar36 = (ulonglong)((int)uVar36 + 1);
    pRVar27 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource
                        ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                         (MethodInfo *)0x0);
  } while( true );
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void ProcessTouchPress(PointerEventData pointerEvent, bool pressed, bool released) { } | RVA 0x5E7250 | VA 0x1805E7250 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$ProcessTouchPress ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessTouchPress
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *pointerEvent,bool pressed,bool released,
               MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Object_o *pUVar4;
  code *pcVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int32_t iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int32_t iVar17;
  int32_t iVar18;
  int32_t iVar19;
  int32_t iVar20;
  bool bVar21;
  UnityEngine_Object_o *pUVar22;
  Rewired_ReInput_TimeHelper_o *__this_00;
  UnityEngine_GameObject_o *pUVar23;
  UnityEngine_Object_o *pUVar24;
  UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *pUVar25;
  
  if (DAT_183442c81 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IDropHandler>__);
    FUN_1802b54c0(&
                  Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerDownHandler>__
                 );
    FUN_1802b54c0(&
                  Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerExitHandler>__
                 );
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IEndDragHandler>__);
    FUN_1802b54c0(&
                  Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IInitializePotentialDragHandler>__
                 );
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerClickHandler>__);
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerUpHandler>__);
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IDragHandler>__);
    FUN_1802b54c0(&
                  Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__
                 );
    FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c81 = '\x01';
  }
  if (pointerEvent != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    pUVar4 = (UnityEngine_Object_o *)
             (pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.m_GameObject;
    if (pressed) {
      (pointerEvent->fields)._eligibleForClick_k__BackingField = true;
      if (DAT_183441d87 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_183441d87 = '\x01';
      }
      fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
      fVar3 = (pointerEvent->fields)._position_k__BackingField.fields.x;
      (pointerEvent->fields)._delta_k__BackingField.fields.x =
           (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      uVar13 = *(undefined4 *)
                &(pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.m_GameObject;
      uVar14 = *(undefined4 *)
                ((longlong)
                 &(pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.m_GameObject
                + 4);
      uVar15 = *(undefined4 *)
                &(pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.module;
      uVar16 = *(undefined4 *)
                ((longlong)
                 &(pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.module + 4);
      (pointerEvent->fields)._pressPosition_k__BackingField.fields.x = fVar3;
      fVar3 = (pointerEvent->fields)._position_k__BackingField.fields.y;
      *(undefined4 *)
       &(pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.m_GameObject = uVar13;
      *(undefined4 *)
       ((longlong)&(pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.m_GameObject +
       4) = uVar14;
      *(undefined4 *)&(pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.module =
           uVar15;
      *(undefined4 *)
       ((longlong)&(pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.module + 4) =
           uVar16;
      (pointerEvent->fields)._useDragThreshold_k__BackingField = true;
      (pointerEvent->fields)._dragging_k__BackingField = false;
      iVar12 = (pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.
               sortingGroupOrder;
      iVar17 = (pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.sortingLayer;
      iVar18 = (pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.sortingOrder;
      fVar9 = (pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.worldPosition.
              fields.x;
      (pointerEvent->fields)._pressPosition_k__BackingField.fields.y = fVar3;
      (pointerEvent->fields)._delta_k__BackingField.fields.y = fVar2;
      fVar2 = (pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.index;
      iVar19 = (pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.depth;
      iVar20 = (pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.sortingGroupID;
      (pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.distance =
           (pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.distance;
      (pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.index = fVar2;
      (pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.depth = iVar19;
      (pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.sortingGroupID = iVar20;
      fVar2 = (pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.worldPosition.
              fields.y;
      fVar3 = (pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.worldPosition.
              fields.z;
      fVar7 = (pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.worldNormal.
              fields.x;
      fVar8 = (pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.worldNormal.
              fields.y;
      (pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.sortingGroupOrder = iVar12;
      (pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.sortingLayer = iVar17;
      (pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.sortingOrder = iVar18;
      (pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.worldPosition.fields.x =
           fVar9;
      fVar9 = (pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.worldNormal.
              fields.z;
      fVar10 = (pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.screenPosition.
               fields.x;
      fVar11 = (pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.screenPosition.
               fields.y;
      iVar12 = (pointerEvent->fields)._pointerCurrentRaycast_k__BackingField.fields.displayIndex;
      (pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.worldPosition.fields.y =
           fVar2;
      (pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.worldPosition.fields.z =
           fVar3;
      (pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.worldNormal.fields.x =
           fVar7;
      (pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.worldNormal.fields.y =
           fVar8;
      (pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.worldNormal.fields.z =
           fVar9;
      (pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.screenPosition.fields.x =
           fVar10;
      (pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.screenPosition.fields.y =
           fVar11;
      (pointerEvent->fields)._pointerPressRaycast_k__BackingField.fields.displayIndex = iVar12;
      thunk_FUN_180331db0(&(pointerEvent->fields)._pointerPressRaycast_k__BackingField,0);
      Rewired_Integration_UnityUI_RewiredStandaloneInputModule__HandleMouseTouchDeselectionOnSelectionChanged
                (__this,(UnityEngine_GameObject_o *)pUVar4,
                 (UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,(MethodInfo *)0x0);
      pUVar22 = (UnityEngine_Object_o *)(pointerEvent->fields)._pointerEnter_k__BackingField;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar21 = UnityEngine_Object__op_Inequality(pUVar22,pUVar4,(MethodInfo *)0x0);
      if (bVar21) {
        UnityEngine_EventSystems_BaseInputModule__HandlePointerExitAndEnter
                  ((UnityEngine_EventSystems_BaseInputModule_o *)__this,pointerEvent,
                   (UnityEngine_GameObject_o *)pUVar4,(MethodInfo *)0x0);
        (pointerEvent->fields)._pointerEnter_k__BackingField = (UnityEngine_GameObject_o *)pUVar4;
        thunk_FUN_180331db0(&(pointerEvent->fields)._pointerEnter_k__BackingField,pUVar4);
      }
      if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (DAT_183442ce0 == '\0') {
        FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
        DAT_183442ce0 = '\x01';
      }
      if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar22 = (UnityEngine_Object_o *)
                UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object>
                          ((UnityEngine_GameObject_o *)pUVar4,
                           (UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,
                           (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                           UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->
                           s_PointerDownHandler,
                           (MethodInfo_8F92F0 *)
                           Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerDownHandler>__
                          );
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar21 = UnityEngine_Object__op_Equality
                         (pUVar22,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar21) {
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar22 = (UnityEngine_Object_o *)
                  UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object>
                            ((UnityEngine_GameObject_o *)pUVar4,
                             (MethodInfo_8F9D30 *)
                             Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__
                            );
      }
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this_00 = Rewired_ReInput__get_time((MethodInfo *)0x0);
      if (__this_00 == (Rewired_ReInput_TimeHelper_o *)0x0) goto LAB_1805e79ec;
      dVar6 = Rewired_ReInput_TimeHelper__get_unscaledTime(__this_00,(MethodInfo *)0x0);
      pUVar24 = (UnityEngine_Object_o *)(pointerEvent->fields)._lastPress_k__BackingField;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar21 = UnityEngine_Object__op_Equality(pUVar22,pUVar24,(MethodInfo *)0x0);
      if (bVar21) {
        if (dVar6 - (double)(pointerEvent->fields)._clickTime_k__BackingField < 0.300000011920929) {
          piVar1 = &(pointerEvent->fields)._clickCount_k__BackingField;
          *piVar1 = *piVar1 + 1;
        }
        else {
          (pointerEvent->fields)._clickCount_k__BackingField = 1;
        }
        (pointerEvent->fields)._clickTime_k__BackingField = (float)dVar6;
      }
      else {
        (pointerEvent->fields)._clickCount_k__BackingField = 1;
      }
      UnityEngine_EventSystems_PointerEventData__set_pointerPress
                (pointerEvent,(UnityEngine_GameObject_o *)pUVar22,(MethodInfo *)0x0);
      (pointerEvent->fields)._rawPointerPress_k__BackingField = (UnityEngine_GameObject_o *)pUVar4;
      thunk_FUN_180331db0(&(pointerEvent->fields)._rawPointerPress_k__BackingField,pUVar4);
      (pointerEvent->fields)._clickTime_k__BackingField = (float)dVar6;
      if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar23 = UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object>
                          ((UnityEngine_GameObject_o *)pUVar4,
                           (MethodInfo_8F9D30 *)
                           Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IDragHandler>__
                          );
      (pointerEvent->fields)._pointerDrag_k__BackingField = pUVar23;
      thunk_FUN_180331db0(&(pointerEvent->fields)._pointerDrag_k__BackingField);
      pUVar22 = (UnityEngine_Object_o *)(pointerEvent->fields)._pointerDrag_k__BackingField;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar21 = UnityEngine_Object__op_Inequality
                         (pUVar22,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar21) {
        pUVar23 = (pointerEvent->fields)._pointerDrag_k__BackingField;
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (DAT_183442ce1 == '\0') {
          FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
          DAT_183442ce1 = '\x01';
        }
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                  (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,
                   (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                   UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->
                   s_InitializePotentialDragHandler,
                   (MethodInfo_8F9880 *)
                   Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IInitializePotentialDragHandler>__
                  );
      }
    }
    if (released) {
      pUVar23 = (pointerEvent->fields).m_PointerPress;
      if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (DAT_183442cde == '\0') {
        FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
        DAT_183442cde = '\x01';
      }
      if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,
                 (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                 UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_PointerUpHandler,
                 (MethodInfo_8F9880 *)
                 Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerUpHandler>__);
      pUVar24 = (UnityEngine_Object_o *)
                UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object>
                          ((UnityEngine_GameObject_o *)pUVar4,
                           (MethodInfo_8F9D30 *)
                           Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__
                          );
      pUVar22 = (UnityEngine_Object_o *)(pointerEvent->fields).m_PointerPress;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar21 = UnityEngine_Object__op_Equality(pUVar22,pUVar24,(MethodInfo *)0x0);
      if ((bVar21) && ((pointerEvent->fields)._eligibleForClick_k__BackingField != false)) {
        pUVar23 = (pointerEvent->fields).m_PointerPress;
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar25 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da8b0(0);
        UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                  (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,pUVar25,
                   (MethodInfo_8F9880 *)
                   Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerClickHandler>__);
      }
      else {
        pUVar22 = (UnityEngine_Object_o *)(pointerEvent->fields)._pointerDrag_k__BackingField;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar21 = UnityEngine_Object__op_Inequality
                           (pUVar22,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if ((bVar21) && ((pointerEvent->fields)._dragging_k__BackingField != false)) {
          if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar25 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da7c0(0);
          UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object>
                    ((UnityEngine_GameObject_o *)pUVar4,
                     (UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,pUVar25,
                     (MethodInfo_8F92F0 *)
                     Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IDropHandler>__)
          ;
        }
      }
      (pointerEvent->fields)._eligibleForClick_k__BackingField = false;
      UnityEngine_EventSystems_PointerEventData__set_pointerPress
                (pointerEvent,(UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
      (pointerEvent->fields)._rawPointerPress_k__BackingField = (UnityEngine_GameObject_o *)0x0;
      thunk_FUN_180331db0(&(pointerEvent->fields)._rawPointerPress_k__BackingField);
      pUVar4 = (UnityEngine_Object_o *)(pointerEvent->fields)._pointerDrag_k__BackingField;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar21 = UnityEngine_Object__op_Inequality
                         (pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if ((bVar21) && ((pointerEvent->fields)._dragging_k__BackingField != false)) {
        pUVar23 = (pointerEvent->fields)._pointerDrag_k__BackingField;
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar25 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da810(0);
        UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                  (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,pUVar25,
                   (MethodInfo_8F9880 *)
                   Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IEndDragHandler>__);
      }
      (pointerEvent->fields)._dragging_k__BackingField = false;
      (pointerEvent->fields)._pointerDrag_k__BackingField = (UnityEngine_GameObject_o *)0x0;
      thunk_FUN_180331db0(&(pointerEvent->fields)._pointerDrag_k__BackingField);
      pUVar4 = (UnityEngine_Object_o *)(pointerEvent->fields)._pointerDrag_k__BackingField;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar21 = UnityEngine_Object__op_Inequality
                         (pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar21) {
        pUVar23 = (pointerEvent->fields)._pointerDrag_k__BackingField;
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (DAT_183442ce4 == '\0') {
          FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
          DAT_183442ce4 = '\x01';
        }
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                  (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,
                   (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                   UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_EndDragHandler,
                   (MethodInfo_8F9880 *)
                   Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IEndDragHandler>__);
      }
      (pointerEvent->fields)._pointerDrag_k__BackingField = (UnityEngine_GameObject_o *)0x0;
      thunk_FUN_180331db0(&(pointerEvent->fields)._pointerDrag_k__BackingField,0);
      pUVar23 = (pointerEvent->fields)._pointerEnter_k__BackingField;
      if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (DAT_183442ce5 == '\0') {
        FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
        DAT_183442ce5 = '\x01';
      }
      if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object>
                (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,
                 (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                 UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->
                 s_PointerExitHandler,
                 (MethodInfo_8F92F0 *)
                 Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerExitHandler>__
                );
      (pointerEvent->fields)._pointerEnter_k__BackingField = (UnityEngine_GameObject_o *)0x0;
      thunk_FUN_180331db0(&(pointerEvent->fields)._pointerEnter_k__BackingField,0);
    }
    return;
  }
LAB_1805e79ec:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private bool SendSubmitEventToSelectedObject() { } | RVA 0x5E8140 | VA 0x1805E8140 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$SendSubmitEventToSelectedObject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SendSubmitEventToSelectedObject
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_EventSystems_EventSystem_o *pUVar2;
  UnityEngine_Object_o *x;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  UnityEngine_EventSystems_BaseEventData_o *eventData;
  System_Int32_array *pSVar6;
  Rewired_ReInput_PlayerHelper_o *__this_00;
  Rewired_Player_o *__this_01;
  UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *functor;
  UnityEngine_GameObject_o *target;
  uint uVar7;
  MethodInfo *method_00;
  longlong lVar8;
  
  if (DAT_183442c82 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<ICancelHandler>__);
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<ISubmitHandler>__);
    FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c82 = '\x01';
  }
  pUVar2 = (__this->fields).super.super.m_EventSystem;
  if (pUVar2 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
    x = (UnityEngine_Object_o *)(pUVar2->fields).m_CurrentSelected;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if ((bVar4) || ((__this->fields).recompiling != bVar4)) {
      return false;
    }
    eventData = (UnityEngine_EventSystems_BaseEventData_o *)
                (*(__this->klass->vtable)._19_GetBaseEventData.methodPtr)
                          (__this,(__this->klass->vtable)._19_GetBaseEventData.method);
    uVar7 = 0;
    pSVar6 = (__this->fields).playerIds;
    if (pSVar6 != (System_Int32_array *)0x0) {
      lVar8 = 0x20;
      do {
        if (*(int *)&pSVar6->max_length <= (int)uVar7) {
LAB_1805e832d:
          if (eventData != (UnityEngine_EventSystems_BaseEventData_o *)0x0) {
            uVar5 = (*(eventData->klass->vtable)._6_get_used.methodPtr)
                              (eventData,(eventData->klass->vtable)._6_get_used.method);
            return (bool)uVar5;
          }
          break;
        }
        if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        __this_00 = Rewired_ReInput__get_players((MethodInfo *)0x0);
        pSVar6 = (__this->fields).playerIds;
        if (pSVar6 == (System_Int32_array *)0x0) break;
        if (*(uint *)&pSVar6->max_length <= uVar7) {
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          uVar5 = (*pcVar3)();
          return (bool)uVar5;
        }
        if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
        __this_01 = Rewired_ReInput_PlayerHelper__GetPlayer
                              (__this_00,*(int32_t *)((longlong)pSVar6->m_Items + lVar8 + -0x20),
                               (MethodInfo *)0x0);
        if ((__this_01 != (Rewired_Player_o *)0x0) &&
           (((__this->fields).usePlayingPlayersOnly == false ||
            (bVar4 = Rewired_Player__get_isPlaying(__this_01,(MethodInfo *)0x0), bVar4)))) {
          iVar1 = (__this->fields).submitActionId;
          if ((iVar1 < 0) ||
             (bVar4 = Rewired_Player__GetButtonDown(__this_01,iVar1,(MethodInfo *)0x0), !bVar4)) {
            iVar1 = (__this->fields).cancelActionId;
            if ((iVar1 < 0) ||
               (bVar4 = Rewired_Player__GetButtonDown(__this_01,iVar1,(MethodInfo *)0x0), !bVar4))
            goto LAB_1805e82ce;
            pUVar2 = (__this->fields).super.super.m_EventSystem;
            if (pUVar2 == (UnityEngine_EventSystems_EventSystem_o *)0x0) break;
            target = (pUVar2->fields).m_CurrentSelected;
            if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            functor = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da760(0);
            method_00 = Method_UnityEngine_EventSystems_ExecuteEvents_Execute<ICancelHandler>__;
          }
          else {
            pUVar2 = (__this->fields).super.super.m_EventSystem;
            if (pUVar2 == (UnityEngine_EventSystems_EventSystem_o *)0x0) break;
            target = (pUVar2->fields).m_CurrentSelected;
            if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            functor = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da9f0(0);
            method_00 = Method_UnityEngine_EventSystems_ExecuteEvents_Execute<ISubmitHandler>__;
          }
          UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                    (target,eventData,functor,(MethodInfo_8F9880 *)method_00);
          goto LAB_1805e832d;
        }
LAB_1805e82ce:
        pSVar6 = (__this->fields).playerIds;
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 4;
      } while (pSVar6 != (System_Int32_array *)0x0);
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private Vector2 GetRawMoveVector() { } | RVA 0x5E5220 | VA 0x1805E5220 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$GetRawMoveVector ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
Rewired_Integration_UnityUI_RewiredStandaloneInputModule__GetRawMoveVector
          (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  UnityEngine_Vector2_Fields UVar3;
  bool bVar4;
  char cVar5;
  System_Int32_array *pSVar6;
  Rewired_ReInput_PlayerHelper_o *__this_00;
  Rewired_Player_o *__this_01;
  UnityEngine_Vector2_o UVar7;
  uint uVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (DAT_183442c83 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c83 = '\x01';
  }
  if ((__this->fields).recompiling != false) {
    if (DAT_183441d87 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d87 = '\x01';
    }
    return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
  }
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  pSVar6 = (__this->fields).playerIds;
  uVar8 = 0;
  fVar13 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  fVar12 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  if (pSVar6 != (System_Int32_array *)0x0) {
    lVar9 = 0x20;
    do {
      if (*(int *)&pSVar6->max_length <= (int)uVar8) {
        UVar3.y = fVar12;
        UVar3.x = fVar13;
        return (UnityEngine_Vector2_o)UVar3;
      }
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this_00 = Rewired_ReInput__get_players((MethodInfo *)0x0);
      pSVar6 = (__this->fields).playerIds;
      if (pSVar6 == (System_Int32_array *)0x0) break;
      if (*(uint *)&pSVar6->max_length <= uVar8) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        UVar7.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
        return (UnityEngine_Vector2_o)UVar7.fields;
      }
      if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
      __this_01 = Rewired_ReInput_PlayerHelper__GetPlayer
                            (__this_00,*(int32_t *)((longlong)pSVar6->m_Items + lVar9 + -0x20),
                             (MethodInfo *)0x0);
      if ((__this_01 != (Rewired_Player_o *)0x0) &&
         (((__this->fields).usePlayingPlayersOnly == false ||
          (bVar4 = Rewired_Player__get_isPlaying(__this_01,(MethodInfo *)0x0), bVar4)))) {
        iVar1 = (__this->fields).horizontalActionId;
        if (iVar1 < 0) {
          fVar10 = 0.0;
        }
        else {
          fVar10 = Rewired_Player__GetAxis(__this_01,iVar1,(MethodInfo *)0x0);
        }
        iVar1 = (__this->fields).verticalActionId;
        if (iVar1 < 0) {
          fVar11 = 0.0;
        }
        else {
          fVar11 = Rewired_Player__GetAxis(__this_01,iVar1,(MethodInfo *)0x0);
        }
        cVar5 = FUN_1803d3b90(fVar10,0);
        if (cVar5 != '\0') {
          fVar10 = 0.0;
        }
        cVar5 = FUN_1803d3b90(fVar11,0);
        if (cVar5 != '\0') {
          fVar11 = 0.0;
        }
        iVar1 = (__this->fields).horizontalActionId;
        if ((__this->fields).moveOneElementPerAxisPress == false) {
          if (((-1 < iVar1) &&
              (bVar4 = Rewired_Player__GetButton(__this_01,iVar1,(MethodInfo *)0x0), bVar4)) &&
             (0.0 < fVar10)) {
            fVar13 = fVar13 + 1.0;
          }
          iVar1 = (__this->fields).horizontalActionId;
          if (((-1 < iVar1) &&
              (bVar4 = Rewired_Player__GetNegativeButton(__this_01,iVar1,(MethodInfo *)0x0), bVar4))
             && (fVar10 < 0.0)) {
            fVar13 = fVar13 - 1.0;
          }
          iVar1 = (__this->fields).verticalActionId;
          if (((-1 < iVar1) &&
              (bVar4 = Rewired_Player__GetButton(__this_01,iVar1,(MethodInfo *)0x0), bVar4)) &&
             (0.0 < fVar11)) {
            fVar12 = fVar12 + 1.0;
          }
          iVar1 = (__this->fields).verticalActionId;
          if (-1 < iVar1) {
            bVar4 = Rewired_Player__GetNegativeButton(__this_01,iVar1,(MethodInfo *)0x0);
LAB_1805e54ea:
            if ((bVar4 != false) && (fVar11 < 0.0)) {
              fVar12 = fVar12 - 1.0;
            }
          }
        }
        else {
          if (((-1 < iVar1) &&
              (bVar4 = Rewired_Player__GetButtonDown(__this_01,iVar1,(MethodInfo *)0x0), bVar4)) &&
             (0.0 < fVar10)) {
            fVar13 = fVar13 + 1.0;
          }
          iVar1 = (__this->fields).horizontalActionId;
          if (((-1 < iVar1) &&
              (bVar4 = Rewired_Player__GetNegativeButtonDown(__this_01,iVar1,(MethodInfo *)0x0),
              bVar4)) && (fVar10 < 0.0)) {
            fVar13 = fVar13 - 1.0;
          }
          iVar1 = (__this->fields).verticalActionId;
          if (((-1 < iVar1) &&
              (bVar4 = Rewired_Player__GetButtonDown(__this_01,iVar1,(MethodInfo *)0x0), bVar4)) &&
             (0.0 < fVar11)) {
            fVar12 = fVar12 + 1.0;
          }
          iVar1 = (__this->fields).verticalActionId;
          if (-1 < iVar1) {
            bVar4 = Rewired_Player__GetNegativeButtonDown(__this_01,iVar1,(MethodInfo *)0x0);
            goto LAB_1805e54ea;
          }
        }
      }
      pSVar6 = (__this->fields).playerIds;
      uVar8 = uVar8 + 1;
      lVar9 = lVar9 + 4;
    } while (pSVar6 != (System_Int32_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  UVar7.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
  return (UnityEngine_Vector2_o)UVar7.fields;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private bool SendMoveEventToSelectedObject() { } | RVA 0x5E7DB0 | VA 0x1805E7DB0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$SendMoveEventToSelectedObject ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SendMoveEventToSelectedObject
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  UnityEngine_EventSystems_EventSystem_o *pUVar3;
  UnityEngine_GameObject_o *target;
  code *pcVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  undefined uVar9;
  Rewired_ReInput_TimeHelper_o *__this_00;
  UnityEngine_EventSystems_BaseEventData_o *eventData;
  bool bVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  bool abStackX_8 [16];
  bool abStackX_18 [8];
  UnityEngine_Vector2_Fields UStackX_20;
  
  if (DAT_183442c84 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IMoveHandler>__);
    FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c84 = '\x01';
  }
  abStackX_8[0] = false;
  abStackX_18[0] = false;
  if ((__this->fields).recompiling != false) {
    return false;
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Rewired_ReInput__get_time((MethodInfo *)0x0);
  if (__this_00 != (Rewired_ReInput_TimeHelper_o *)0x0) {
    dVar12 = Rewired_ReInput_TimeHelper__get_unscaledTime(__this_00,(MethodInfo *)0x0);
    UStackX_20 = (UnityEngine_Vector2_Fields)
                 Rewired_Integration_UnityUI_RewiredStandaloneInputModule__GetRawMoveVector
                           (__this,(MethodInfo *)0x0);
    fVar6 = UStackX_20.x;
    cVar8 = FUN_1803d3b90((ulonglong)UStackX_20 & 0xffffffff,0,0);
    fVar7 = UStackX_20.y;
    if ((cVar8 != '\0') && (cVar8 = FUN_1803d3b90(UStackX_20.y,0,0), cVar8 != '\0')) {
      (__this->fields).m_ConsecutiveMoveCount = 0;
      return false;
    }
    fVar13 = fVar7 * (__this->fields).m_LastMoveVector.fields.y +
             fVar6 * (__this->fields).m_LastMoveVector.fields.x;
    Rewired_Integration_UnityUI_RewiredStandaloneInputModule__CheckButtonOrKeyMovement
              (__this,abStackX_8,abStackX_18,(MethodInfo *)0x0);
    bVar5 = abStackX_18[0];
    eventData = (UnityEngine_EventSystems_BaseEventData_o *)0x0;
    bVar10 = (abStackX_18[0] | abStackX_8[0]) != 0;
    if ((abStackX_18[0] | abStackX_8[0]) != 0) {
      eventData = (UnityEngine_EventSystems_BaseEventData_o *)
                  (*(__this->klass->vtable)._18_GetAxisEventData.methodPtr)
                            (__this,fVar6,fVar7,0,
                             (__this->klass->vtable)._18_GetAxisEventData.method);
      if (eventData == (UnityEngine_EventSystems_BaseEventData_o *)0x0) goto LAB_1805e8134;
      iVar2 = *(int *)&eventData[1].monitor;
      bVar10 = true;
      if (((iVar2 == 1 || iVar2 == 3) & bVar5) == 0) {
        bVar10 = (bool)(abStackX_8[0] & (iVar2 == 0 || iVar2 == 2));
      }
    }
    if (bVar10 == false) {
      fVar11 = (__this->fields).m_RepeatDelay;
      if (((fVar11 <= 0.0) || (fVar13 <= 0.0)) || ((__this->fields).m_ConsecutiveMoveCount != 1)) {
        fVar11 = 1.0 / (__this->fields).m_InputActionsPerSecond;
      }
      if (dVar12 <= (double)fVar11 + (__this->fields).m_PrevActionTime) {
        return false;
      }
    }
    if ((eventData != (UnityEngine_EventSystems_BaseEventData_o *)0x0) ||
       (eventData = (UnityEngine_EventSystems_BaseEventData_o *)
                    (*(__this->klass->vtable)._18_GetAxisEventData.methodPtr)
                              (__this,fVar6,fVar7,0,
                               (__this->klass->vtable)._18_GetAxisEventData.method),
       eventData != (UnityEngine_EventSystems_BaseEventData_o *)0x0)) {
      if (*(int *)&eventData[1].monitor == 4) {
        (__this->fields).m_ConsecutiveMoveCount = 0;
      }
      else {
        pUVar3 = (__this->fields).super.super.m_EventSystem;
        if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1805e8134;
        target = (pUVar3->fields).m_CurrentSelected;
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (DAT_183442ce8 == '\0') {
          FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
          DAT_183442ce8 = '\x01';
        }
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                  (target,eventData,
                   (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                   UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_MoveHandler,
                   (MethodInfo_8F9880 *)
                   Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IMoveHandler>__);
        if (fVar13 <= 0.0) {
          (__this->fields).m_ConsecutiveMoveCount = 0;
        }
        if (((__this->fields).m_ConsecutiveMoveCount == 0) || ((bVar5 | abStackX_8[0]) == 0)) {
          piVar1 = &(__this->fields).m_ConsecutiveMoveCount;
          *piVar1 = *piVar1 + 1;
        }
        (__this->fields).m_PrevActionTime = dVar12;
        (__this->fields).m_LastMoveVector.fields.x = fVar6;
        (__this->fields).m_LastMoveVector.fields.y = fVar7;
      }
      uVar9 = (*(eventData->klass->vtable)._6_get_used.methodPtr)
                        (eventData,(eventData->klass->vtable)._6_get_used.method);
      return (bool)uVar9;
    }
  }
LAB_1805e8134:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar9 = (*pcVar4)();
  return (bool)uVar9;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void CheckButtonOrKeyMovement(out bool downHorizontal, out bool downVertical) { } | RVA 0x5E4AA0 | VA 0x1805E4AA0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$CheckButtonOrKeyMovement ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__CheckButtonOrKeyMovement
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               bool *downHorizontal,bool *downVertical,MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  System_Int32_array *pSVar5;
  Rewired_ReInput_PlayerHelper_o *__this_00;
  Rewired_Player_o *__this_01;
  uint uVar6;
  longlong lVar7;
  
  if (DAT_183442c85 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c85 = '\x01';
  }
  *downHorizontal = false;
  uVar6 = 0;
  *downVertical = false;
  pSVar5 = (__this->fields).playerIds;
  if (pSVar5 != (System_Int32_array *)0x0) {
    lVar7 = 0x20;
    do {
      if (*(int *)&pSVar5->max_length <= (int)uVar6) {
        return;
      }
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this_00 = Rewired_ReInput__get_players((MethodInfo *)0x0);
      pSVar5 = (__this->fields).playerIds;
      if (pSVar5 == (System_Int32_array *)0x0) break;
      if (*(uint *)&pSVar5->max_length <= uVar6) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
      __this_01 = Rewired_ReInput_PlayerHelper__GetPlayer
                            (__this_00,*(int32_t *)((longlong)pSVar5->m_Items + lVar7 + -0x20),
                             (MethodInfo *)0x0);
      if ((__this_01 != (Rewired_Player_o *)0x0) &&
         (((__this->fields).usePlayingPlayersOnly == false ||
          (bVar3 = Rewired_Player__get_isPlaying(__this_01,(MethodInfo *)0x0), bVar3)))) {
        iVar1 = (__this->fields).horizontalActionId;
        bVar3 = *downHorizontal;
        if ((iVar1 < 0) ||
           (bVar4 = Rewired_Player__GetButtonDown(__this_01,iVar1,(MethodInfo *)0x0), !bVar4)) {
          iVar1 = (__this->fields).horizontalActionId;
          if (iVar1 < 0) {
            bVar4 = false;
          }
          else {
            bVar4 = Rewired_Player__GetNegativeButtonDown(__this_01,iVar1,(MethodInfo *)0x0);
          }
        }
        else {
          bVar4 = true;
        }
        *downHorizontal = (bool)(bVar3 | bVar4);
        iVar1 = (__this->fields).verticalActionId;
        bVar3 = *downVertical;
        if ((iVar1 < 0) ||
           (bVar4 = Rewired_Player__GetButtonDown(__this_01,iVar1,(MethodInfo *)0x0), !bVar4)) {
          iVar1 = (__this->fields).verticalActionId;
          if (iVar1 < 0) {
            bVar4 = false;
          }
          else {
            bVar4 = Rewired_Player__GetNegativeButtonDown(__this_01,iVar1,(MethodInfo *)0x0);
          }
        }
        else {
          bVar4 = true;
        }
        *downVertical = (bool)(bVar3 | bVar4);
      }
      pSVar5 = (__this->fields).playerIds;
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 4;
    } while (pSVar5 != (System_Int32_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void ProcessMouseEvents() { } | RVA 0x5E60D0 | VA 0x1805E60D0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$ProcessMouseEvents ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMouseEvents
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_Int32_array *pSVar4;
  Rewired_ReInput_PlayerHelper_o *__this_00;
  Rewired_Player_o *__this_01;
  int32_t pointerIndex;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_183442c86 == '\0') {
    FUN_1802b54c0();
    DAT_183442c86 = '\x01';
  }
  pSVar4 = (__this->fields).playerIds;
  uVar5 = 0;
  if (pSVar4 != (System_Int32_array *)0x0) {
    lVar6 = 0x20;
    do {
      if (*(int *)&pSVar4->max_length <= (int)uVar5) {
        return;
      }
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this_00 = Rewired_ReInput__get_players((MethodInfo *)0x0);
      pSVar4 = (__this->fields).playerIds;
      if (pSVar4 == (System_Int32_array *)0x0) break;
      if (*(uint *)&pSVar4->max_length <= uVar5) {
LAB_1805e6222:
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
      __this_01 = Rewired_ReInput_PlayerHelper__GetPlayer
                            (__this_00,*(int32_t *)((longlong)pSVar4->m_Items + lVar6 + -0x20),
                             (MethodInfo *)0x0);
      if ((__this_01 != (Rewired_Player_o *)0x0) &&
         (((__this->fields).usePlayingPlayersOnly == false ||
          (bVar2 = Rewired_Player__get_isPlaying(__this_01,(MethodInfo *)0x0), bVar2)))) {
        pSVar4 = (__this->fields).playerIds;
        if (pSVar4 == (System_Int32_array *)0x0) break;
        if (*(uint *)&pSVar4->max_length <= uVar5) goto LAB_1805e6222;
        iVar3 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSourceCount
                          ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                           *(int32_t *)((longlong)pSVar4->m_Items + lVar6 + -0x20),(MethodInfo *)0x0
                          );
        pointerIndex = 0;
        if (0 < iVar3) {
          do {
            pSVar4 = (__this->fields).playerIds;
            if (pSVar4 == (System_Int32_array *)0x0) goto LAB_1805e621c;
            if (*(uint *)&pSVar4->max_length <= uVar5) goto LAB_1805e6222;
            Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMouseEvent
                      (__this,*(int32_t *)((longlong)pSVar4->m_Items + lVar6 + -0x20),pointerIndex,
                       (MethodInfo *)0x0);
            pointerIndex = pointerIndex + 1;
          } while (pointerIndex < iVar3);
        }
      }
      pSVar4 = (__this->fields).playerIds;
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 4;
    } while (pSVar4 != (System_Int32_array *)0x0);
  }
LAB_1805e621c:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void ProcessMouseEvent(int playerId, int pointerIndex) { } | RVA 0x5E5CD0 | VA 0x1805E5CD0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$ProcessMouseEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMouseEvent
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,int32_t playerId,
               int32_t pointerIndex,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *data;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *pRVar4;
  Rewired_UI_IMouseInputSource_c *pRVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRVar7;
  code *pcVar8;
  char cVar9;
  int iVar10;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *__this_00;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *pRVar11;
  Rewired_UI_IMouseInputSource_o *pRVar12;
  VirtualInvokeData *pVVar13;
  UnityEngine_GameObject_o *pUVar14;
  ushort uVar15;
  int button;
  
  if (DAT_183442c87 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IScrollHandler>__)
    ;
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IScrollHandler>__);
    FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
    FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
    DAT_183442c87 = '\x01';
  }
  __this_00 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *)
              (*(__this->klass->vtable)._30_GetMousePointerEventData.methodPtr)(__this);
  if (__this_00 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *)0x0) {
    return;
  }
  pRVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState
                      (__this_00,0,(MethodInfo *)0x0);
  if (pRVar11 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0) {
    data = (pRVar11->fields).m_EventData;
    Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMousePress
              (__this,data,(MethodInfo *)0x0);
    if (data != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0)
    {
      (*(__this->klass->vtable)._31_ProcessMove.methodPtr)
                (__this,(data->fields).buttonData,(__this->klass->vtable)._31_ProcessMove.method);
      (*(__this->klass->vtable)._32_ProcessDrag.methodPtr)(__this,(data->fields).buttonData);
      pRVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState
                          (__this_00,1,(MethodInfo *)0x0);
      if (pRVar11 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0) {
        Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMousePress
                  (__this,(pRVar11->fields).m_EventData,(MethodInfo *)0x0);
        pRVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState
                            (__this_00,1,(MethodInfo *)0x0);
        if ((pRVar11 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0)
           && (pRVar4 = (pRVar11->fields).m_EventData,
              pRVar4 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o
                         *)0x0)) {
          (*(__this->klass->vtable)._32_ProcessDrag.methodPtr)(__this,(pRVar4->fields).buttonData);
          pRVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState
                              (__this_00,2,(MethodInfo *)0x0);
          if (pRVar11 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0)
          {
            Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMousePress
                      (__this,(pRVar11->fields).m_EventData,(MethodInfo *)0x0);
            pRVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState
                                (__this_00,2,(MethodInfo *)0x0);
            if ((pRVar11 !=
                 (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0) &&
               (pRVar4 = (pRVar11->fields).m_EventData,
               pRVar4 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o
                          *)0x0)) {
              (*(__this->klass->vtable)._32_ProcessDrag.methodPtr)
                        (__this,(pRVar4->fields).buttonData,
                         (__this->klass->vtable)._32_ProcessDrag.method);
              pRVar12 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource
                                  ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this
                                   ,playerId,pointerIndex,(MethodInfo *)0x0);
              if (pRVar12 == (Rewired_UI_IMouseInputSource_o *)0x0) {
                return;
              }
              button = 3;
              do {
                pRVar5 = pRVar12->klass;
                uVar15 = 0;
                uVar3._0_1_ = (pRVar5->_2).rank;
                uVar3._1_1_ = (pRVar5->_2).minimumAlignment;
                if (uVar3 != 0) {
                  pIVar6 = (pRVar5->_1).interfaceOffsets;
                  do {
                    if (pIVar6[uVar15].interfaceType ==
                        (Il2CppClass *)Rewired_UI_IMouseInputSource_TypeInfo) {
                      pVVar13 = pRVar5->vtable + (pIVar6[uVar15].offset + 3);
                      goto LAB_1805e5f19;
                    }
                    uVar15 = uVar15 + 1;
                  } while (uVar15 < uVar3);
                }
                pVVar13 = (VirtualInvokeData *)
                          FUN_1802b2550(pRVar12,Rewired_UI_IMouseInputSource_TypeInfo,3);
LAB_1805e5f19:
                iVar10 = (*pVVar13->methodPtr)(pRVar12,pVVar13->method);
                if (iVar10 <= button) {
                  pRVar7 = (data->fields).buttonData;
                  if (pRVar7 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
                    fVar1 = (pRVar7->fields).super._scrollDelta_k__BackingField.fields.x;
                    fVar2 = (pRVar7->fields).super._scrollDelta_k__BackingField.fields.y;
                    cVar9 = FUN_1803d3b90(fVar2 * fVar2 + fVar1 * fVar1,0,0);
                    if (cVar9 != '\0') {
                      return;
                    }
                    pRVar7 = (data->fields).buttonData;
                    if (pRVar7 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
                      pUVar14 = (pRVar7->fields).super._pointerCurrentRaycast_k__BackingField.fields
                                .m_GameObject;
                      if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c
                          == 0) {
                        il2cpp_runtime_class_init();
                      }
                      pUVar14 = UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object>
                                          (pUVar14,(MethodInfo_8F9D30 *)
                                                                                                      
                                                  Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IScrollHandler>__
                                          );
                      pRVar7 = (data->fields).buttonData;
                      if (DAT_183442ce9 == '\0') {
                        FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
                        DAT_183442ce9 = '\x01';
                      }
                      if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c
                          == 0) {
                        il2cpp_runtime_class_init(UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
                      }
                      UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object>
                                (pUVar14,(UnityEngine_EventSystems_BaseEventData_o *)pRVar7,
                                 (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                                 UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->
                                 s_ScrollHandler,
                                 (MethodInfo_8F92F0 *)
                                 Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IScrollHandler>__
                                );
                      return;
                    }
                  }
                  break;
                }
                pRVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState
                                    (__this_00,button,(MethodInfo *)0x0);
                if (pRVar11 ==
                    (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0)
                break;
                Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMousePress
                          (__this,(pRVar11->fields).m_EventData,(MethodInfo *)0x0);
                pRVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState
                                    (__this_00,button,(MethodInfo *)0x0);
                if ((pRVar11 ==
                     (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0) ||
                   (pRVar4 = (pRVar11->fields).m_EventData,
                   pRVar4 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o
                              *)0x0)) break;
                (*(__this->klass->vtable)._32_ProcessDrag.methodPtr)
                          (__this,(pRVar4->fields).buttonData,
                           (__this->klass->vtable)._32_ProcessDrag.method);
                button = button + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private bool SendUpdateEventToSelectedObject() { } | RVA 0x5E83B0 | VA 0x1805E83B0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$SendUpdateEventToSelectedObject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SendUpdateEventToSelectedObject
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  UnityEngine_EventSystems_EventSystem_o *pUVar1;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *target;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  UnityEngine_EventSystems_BaseEventData_o *eventData;
  
  if (DAT_183442c88 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IUpdateSelectedHandler>__);
    FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442c88 = '\x01';
  }
  pUVar1 = (__this->fields).super.super.m_EventSystem;
  if (pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
    x = (UnityEngine_Object_o *)(pUVar1->fields).m_CurrentSelected;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      return false;
    }
    eventData = (UnityEngine_EventSystems_BaseEventData_o *)
                (*(__this->klass->vtable)._19_GetBaseEventData.methodPtr)
                          (__this,(__this->klass->vtable)._19_GetBaseEventData.method);
    pUVar1 = (__this->fields).super.super.m_EventSystem;
    if (pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      target = (pUVar1->fields).m_CurrentSelected;
      if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (DAT_183442cea == '\0') {
        FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
        DAT_183442cea = '\x01';
      }
      if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                (target,eventData,
                 (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                 UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->
                 s_UpdateSelectedHandler,
                 (MethodInfo_8F9880 *)
                 Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IUpdateSelectedHandler>__);
      if (eventData != (UnityEngine_EventSystems_BaseEventData_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805e84e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*(eventData->klass->vtable)._6_get_used.methodPtr)
                          (eventData,(eventData->klass->vtable)._6_get_used.method);
        return (bool)uVar4;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void ProcessMousePress(RewiredPointerInputModule.MouseButtonEventData data) { } | RVA 0x5E6230 | VA 0x1805E6230 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$ProcessMousePress ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMousePress
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *data,
               MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  Rewired_Integration_UnityUI_PlayerPointerEventData_o *__this_00;
  UnityEngine_Object_o *x;
  code *pcVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int32_t iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int32_t iVar16;
  int32_t iVar17;
  int32_t iVar18;
  int32_t iVar19;
  bool bVar20;
  Rewired_UI_IMouseInputSource_o *pRVar21;
  UnityEngine_Object_o *pUVar22;
  Rewired_ReInput_TimeHelper_o *__this_01;
  UnityEngine_GameObject_o *pUVar23;
  UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *pUVar24;
  UnityEngine_Object_o *pUVar25;
  
  if (DAT_183442c89 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IDropHandler>__);
    FUN_1802b54c0(&
                  Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerDownHandler>__
                 );
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IEndDragHandler>__);
    FUN_1802b54c0(&
                  Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IInitializePotentialDragHandler>__
                 );
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerClickHandler>__);
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerUpHandler>__);
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IDragHandler>__);
    FUN_1802b54c0(&
                  Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__
                 );
    FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c89 = '\x01';
  }
  if ((data != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0)
     && (__this_00 = (data->fields).buttonData,
        __this_00 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0)) {
    pRVar21 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource
                        ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                         (__this_00->fields)._playerId_k__BackingField,
                         (__this_00->fields)._inputSourceIndex_k__BackingField,(MethodInfo *)0x0);
    if (pRVar21 != (Rewired_UI_IMouseInputSource_o *)0x0) {
      x = (UnityEngine_Object_o *)
          (__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.m_GameObject;
      if (((data->fields).buttonState == 0) || ((data->fields).buttonState == 2)) {
        (__this_00->fields).super._eligibleForClick_k__BackingField = true;
        if (DAT_183441d87 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441d87 = '\x01';
        }
        fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
        fVar3 = (__this_00->fields).super._position_k__BackingField.fields.x;
        (__this_00->fields).super._delta_k__BackingField.fields.x =
             (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
        uVar12 = *(undefined4 *)
                  &(__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                   m_GameObject;
        uVar13 = *(undefined4 *)
                  ((longlong)
                   &(__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                    m_GameObject + 4);
        uVar14 = *(undefined4 *)
                  &(__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.module;
        uVar15 = *(undefined4 *)
                  ((longlong)
                   &(__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.module +
                  4);
        (__this_00->fields).super._pressPosition_k__BackingField.fields.x = fVar3;
        fVar3 = (__this_00->fields).super._position_k__BackingField.fields.y;
        *(undefined4 *)
         &(__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.m_GameObject =
             uVar12;
        *(undefined4 *)
         ((longlong)
          &(__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.m_GameObject + 4) =
             uVar13;
        *(undefined4 *)&(__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.module
             = uVar14;
        *(undefined4 *)
         ((longlong)&(__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.module +
         4) = uVar15;
        (__this_00->fields).super._useDragThreshold_k__BackingField = true;
        (__this_00->fields).super._dragging_k__BackingField = false;
        iVar11 = (__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                 sortingGroupOrder;
        iVar16 = (__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                 sortingLayer;
        iVar17 = (__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                 sortingOrder;
        fVar8 = (__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                worldPosition.fields.x;
        (__this_00->fields).super._pressPosition_k__BackingField.fields.y = fVar3;
        (__this_00->fields).super._delta_k__BackingField.fields.y = fVar2;
        fVar2 = (__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.index;
        iVar18 = (__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.depth;
        iVar19 = (__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                 sortingGroupID;
        (__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.distance =
             (__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.distance;
        (__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.index = fVar2;
        (__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.depth = iVar18;
        (__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.sortingGroupID =
             iVar19;
        fVar2 = (__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                worldPosition.fields.y;
        fVar3 = (__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                worldPosition.fields.z;
        fVar6 = (__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldNormal.
                fields.x;
        fVar7 = (__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldNormal.
                fields.y;
        (__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.sortingGroupOrder =
             iVar11;
        (__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.sortingLayer = iVar16;
        (__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.sortingOrder = iVar17;
        (__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.worldPosition.fields.x
             = fVar8;
        fVar8 = (__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldNormal.
                fields.z;
        fVar9 = (__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                screenPosition.fields.x;
        fVar10 = (__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                 screenPosition.fields.y;
        iVar11 = (__this_00->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                 displayIndex;
        (__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.worldPosition.fields.y
             = fVar2;
        (__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.worldPosition.fields.z
             = fVar3;
        (__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.worldNormal.fields.x =
             fVar6;
        (__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.worldNormal.fields.y =
             fVar7;
        (__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.worldNormal.fields.z =
             fVar8;
        (__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.screenPosition.fields.
        x = fVar9;
        (__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.screenPosition.fields.
        y = fVar10;
        (__this_00->fields).super._pointerPressRaycast_k__BackingField.fields.displayIndex = iVar11;
        thunk_FUN_180331db0(&(__this_00->fields).super._pointerPressRaycast_k__BackingField,0);
        Rewired_Integration_UnityUI_RewiredStandaloneInputModule__HandleMouseTouchDeselectionOnSelectionChanged
                  (__this,(UnityEngine_GameObject_o *)x,
                   (UnityEngine_EventSystems_BaseEventData_o *)__this_00,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (DAT_183442ce0 == '\0') {
          FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
          DAT_183442ce0 = '\x01';
        }
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar22 = (UnityEngine_Object_o *)
                  UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object>
                            ((UnityEngine_GameObject_o *)x,
                             (UnityEngine_EventSystems_BaseEventData_o *)__this_00,
                             (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                             UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->
                             s_PointerDownHandler,
                             (MethodInfo_8F92F0 *)
                             Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerDownHandler>__
                            );
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar20 = UnityEngine_Object__op_Equality
                           (pUVar22,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar20) {
          if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar22 = (UnityEngine_Object_o *)
                    UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object>
                              ((UnityEngine_GameObject_o *)x,
                               (MethodInfo_8F9D30 *)
                               Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__
                              );
        }
        if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        __this_01 = Rewired_ReInput__get_time((MethodInfo *)0x0);
        if (__this_01 == (Rewired_ReInput_TimeHelper_o *)0x0) goto LAB_1805e68b0;
        dVar5 = Rewired_ReInput_TimeHelper__get_unscaledTime(__this_01,(MethodInfo *)0x0);
        pUVar25 = (UnityEngine_Object_o *)(__this_00->fields).super._lastPress_k__BackingField;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar20 = UnityEngine_Object__op_Equality(pUVar22,pUVar25,(MethodInfo *)0x0);
        if (bVar20) {
          if (dVar5 - (double)(__this_00->fields).super._clickTime_k__BackingField <
              0.300000011920929) {
            piVar1 = &(__this_00->fields).super._clickCount_k__BackingField;
            *piVar1 = *piVar1 + 1;
          }
          else {
            (__this_00->fields).super._clickCount_k__BackingField = 1;
          }
          (__this_00->fields).super._clickTime_k__BackingField = (float)dVar5;
        }
        else {
          (__this_00->fields).super._clickCount_k__BackingField = 1;
        }
        UnityEngine_EventSystems_PointerEventData__set_pointerPress
                  ((UnityEngine_EventSystems_PointerEventData_o *)__this_00,
                   (UnityEngine_GameObject_o *)pUVar22,(MethodInfo *)0x0);
        (__this_00->fields).super._rawPointerPress_k__BackingField = (UnityEngine_GameObject_o *)x;
        thunk_FUN_180331db0(&(__this_00->fields).super._rawPointerPress_k__BackingField,x);
        (__this_00->fields).super._clickTime_k__BackingField = (float)dVar5;
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar23 = UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object>
                            ((UnityEngine_GameObject_o *)x,
                             (MethodInfo_8F9D30 *)
                             Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IDragHandler>__
                            );
        (__this_00->fields).super._pointerDrag_k__BackingField = pUVar23;
        thunk_FUN_180331db0(&(__this_00->fields).super._pointerDrag_k__BackingField);
        pUVar22 = (UnityEngine_Object_o *)(__this_00->fields).super._pointerDrag_k__BackingField;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar20 = UnityEngine_Object__op_Inequality
                           (pUVar22,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar20) {
          pUVar23 = (__this_00->fields).super._pointerDrag_k__BackingField;
          if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar24 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da860(0);
          UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                    (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)__this_00,pUVar24,
                     (MethodInfo_8F9880 *)
                     Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IInitializePotentialDragHandler>__
                    );
        }
      }
      if (((data->fields).buttonState == 1) || ((data->fields).buttonState == 2)) {
        pUVar23 = (__this_00->fields).super.m_PointerPress;
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (DAT_183442cde == '\0') {
          FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
          DAT_183442cde = '\x01';
        }
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                  (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)__this_00,
                   (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                   UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->
                   s_PointerUpHandler,
                   (MethodInfo_8F9880 *)
                   Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerUpHandler>__);
        pUVar25 = (UnityEngine_Object_o *)
                  UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object>
                            ((UnityEngine_GameObject_o *)x,
                             (MethodInfo_8F9D30 *)
                             Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__
                            );
        pUVar22 = (UnityEngine_Object_o *)(__this_00->fields).super.m_PointerPress;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar20 = UnityEngine_Object__op_Equality(pUVar22,pUVar25,(MethodInfo *)0x0);
        if ((bVar20) && ((__this_00->fields).super._eligibleForClick_k__BackingField != false)) {
          pUVar23 = (__this_00->fields).super.m_PointerPress;
          if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar24 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da8b0(0);
          UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                    (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)__this_00,pUVar24,
                     (MethodInfo_8F9880 *)
                     Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerClickHandler>__);
        }
        else {
          pUVar22 = (UnityEngine_Object_o *)(__this_00->fields).super._pointerDrag_k__BackingField;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar20 = UnityEngine_Object__op_Inequality
                             (pUVar22,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if ((bVar20) && ((__this_00->fields).super._dragging_k__BackingField != false)) {
            if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pUVar24 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da7c0(0);
            UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object>
                      ((UnityEngine_GameObject_o *)x,
                       (UnityEngine_EventSystems_BaseEventData_o *)__this_00,pUVar24,
                       (MethodInfo_8F92F0 *)
                       Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IDropHandler>__
                      );
          }
        }
        (__this_00->fields).super._eligibleForClick_k__BackingField = false;
        UnityEngine_EventSystems_PointerEventData__set_pointerPress
                  ((UnityEngine_EventSystems_PointerEventData_o *)__this_00,
                   (UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
        (__this_00->fields).super._rawPointerPress_k__BackingField = (UnityEngine_GameObject_o *)0x0
        ;
        thunk_FUN_180331db0(&(__this_00->fields).super._rawPointerPress_k__BackingField);
        pUVar22 = (UnityEngine_Object_o *)(__this_00->fields).super._pointerDrag_k__BackingField;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar20 = UnityEngine_Object__op_Inequality
                           (pUVar22,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if ((bVar20) && ((__this_00->fields).super._dragging_k__BackingField != false)) {
          pUVar23 = (__this_00->fields).super._pointerDrag_k__BackingField;
          if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar24 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da810(0);
          UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                    (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)__this_00,pUVar24,
                     (MethodInfo_8F9880 *)
                     Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IEndDragHandler>__);
        }
        (__this_00->fields).super._dragging_k__BackingField = false;
        (__this_00->fields).super._pointerDrag_k__BackingField = (UnityEngine_GameObject_o *)0x0;
        thunk_FUN_180331db0(&(__this_00->fields).super._pointerDrag_k__BackingField,0);
        pUVar22 = (UnityEngine_Object_o *)(__this_00->fields).super._pointerEnter_k__BackingField;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar20 = UnityEngine_Object__op_Inequality(x,pUVar22,(MethodInfo *)0x0);
        if (bVar20) {
          UnityEngine_EventSystems_BaseInputModule__HandlePointerExitAndEnter
                    ((UnityEngine_EventSystems_BaseInputModule_o *)__this,
                     (UnityEngine_EventSystems_PointerEventData_o *)__this_00,
                     (UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
          UnityEngine_EventSystems_BaseInputModule__HandlePointerExitAndEnter
                    ((UnityEngine_EventSystems_BaseInputModule_o *)__this,
                     (UnityEngine_EventSystems_PointerEventData_o *)__this_00,
                     (UnityEngine_GameObject_o *)x,(MethodInfo *)0x0);
        }
      }
    }
    return;
  }
LAB_1805e68b0:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void HandleMouseTouchDeselectionOnSelectionChanged(GameObject currentOverGo, BaseEventData pointerEvent) { } | RVA 0x5E55C0 | VA 0x1805E55C0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$HandleMouseTouchDeselectionOnSelectionChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__HandleMouseTouchDeselectionOnSelectionChanged
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               UnityEngine_GameObject_o *currentOverGo,
               UnityEngine_EventSystems_BaseEventData_o *pointerEvent,MethodInfo *method)

{
  UnityEngine_EventSystems_EventSystem_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *pUVar4;
  
  if (DAT_183442c8a == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<ISelectHandler>__);
    FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442c8a = '\x01';
  }
  if (((__this->fields).m_deselectIfBackgroundClicked == false) ||
     ((__this->fields).m_deselectBeforeSelecting == false)) {
    if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    x = (UnityEngine_Object_o *)
        UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object>
                  (currentOverGo,
                   (MethodInfo_8F9D30 *)
                   Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<ISelectHandler>__);
    if ((__this->fields).m_deselectIfBackgroundClicked == false) {
      if ((__this->fields).m_deselectBeforeSelecting == false) {
        return;
      }
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar3) {
        return;
      }
      pUVar1 = (__this->fields).super.super.m_EventSystem;
      if (pUVar1 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1805e57d3;
      pUVar4 = (UnityEngine_Object_o *)(pUVar1->fields).m_CurrentSelected;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
    }
    else {
      pUVar1 = (__this->fields).super.super.m_EventSystem;
      if (pUVar1 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1805e57d3;
      pUVar4 = (UnityEngine_Object_o *)(pUVar1->fields).m_CurrentSelected;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality(x,pUVar4,(MethodInfo *)0x0);
      if (!bVar3) {
        return;
      }
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar4 = (UnityEngine_Object_o *)0x0;
    }
  }
  else {
    if (DAT_183442c67 == '\0') {
      FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<ISelectHandler>__
                   );
      FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_183442c67 = '\x01';
    }
    if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    x = (UnityEngine_Object_o *)
        UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object>
                  (currentOverGo,
                   (MethodInfo_8F9D30 *)
                   Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<ISelectHandler>__);
    pUVar1 = (__this->fields).super.super.m_EventSystem;
    if (pUVar1 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1805e57d3;
    pUVar4 = (UnityEngine_Object_o *)(pUVar1->fields).m_CurrentSelected;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
  }
  bVar3 = UnityEngine_Object__op_Inequality(x,pUVar4,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar1 = (__this->fields).super.super.m_EventSystem;
    if (pUVar1 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
LAB_1805e57d3:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
              (pUVar1,(UnityEngine_GameObject_o *)0x0,pointerEvent,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void OnApplicationFocus(bool hasFocus) { } | RVA 0x5E5B80 | VA 0x1805E5B80 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$OnApplicationFocus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__OnApplicationFocus
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,bool hasFocus,
               MethodInfo *method)

{
  (__this->fields).m_HasFocus = hasFocus;
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private bool ShouldIgnoreEventsOnNoFocus() { } | RVA 0x5E98A0 | VA 0x1805E98A0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$ShouldIgnoreEventsOnNoFocus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ShouldIgnoreEventsOnNoFocus
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  Rewired_ReInput_ConfigHelper_o *__this_00;
  
  if (DAT_183442c8b == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c8b = '\x01';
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
    __this_00 = Rewired_ReInput__get_configuration((MethodInfo *)0x0);
    if (__this_00 != (Rewired_ReInput_ConfigHelper_o *)0x0) {
      bVar2 = Rewired_ReInput_ConfigHelper__get_ignoreInputWhenAppNotInFocus
                        (__this_00,(MethodInfo *)0x0);
      return bVar2;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return (bool)uVar3;
  }
  return true;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: protected override void OnDestroy() { } | RVA 0x5E5B90 | VA 0x1805E5B90 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__OnDestroy
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  System_Action_o *pSVar1;
  
  if (DAT_183442c8c == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnEditorRecompile__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredInitialized__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredShutDown__
                 );
    DAT_183442c8c = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar1 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar1,(Il2CppObject *)__this,
             (intptr_t)
             Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredInitialized__,
             (MethodInfo *)0x0);
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Rewired_ReInput__remove_InitializedEvent(pSVar1,(MethodInfo *)0x0);
  pSVar1 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar1,(Il2CppObject *)__this,
             (intptr_t)
             Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredShutDown__,
             (MethodInfo *)0x0);
  Rewired_ReInput__remove_ShutDownEvent(pSVar1,(MethodInfo *)0x0);
  pSVar1 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar1,(Il2CppObject *)__this,
             (intptr_t)
             Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnEditorRecompile__,
             (MethodInfo *)0x0);
  Rewired_ReInput__remove_EditorRecompileEvent(pSVar1,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: protected override bool IsDefaultPlayer(int playerId) { } | RVA 0x5E59B0 | VA 0x1805E59B0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$IsDefaultPlayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__IsDefaultPlayer
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,int32_t playerId,
               MethodInfo *method)

{
  System_Int32_array *pSVar1;
  Rewired_Player_ControllerHelper_o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  Rewired_ReInput_PlayerHelper_o *__this_01;
  Rewired_Player_o *__this_02;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  
  if (DAT_183442c8d == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c8d = '\x01';
  }
  if ((__this->fields).playerIds != (System_Int32_array *)0x0) {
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
      iVar6 = 0;
      do {
        uVar5 = 0;
        lVar7 = 0x20;
        while( true ) {
          pSVar1 = (__this->fields).playerIds;
          if (pSVar1 == (System_Int32_array *)0x0) goto LAB_1805e5b65;
          if (*(int *)&pSVar1->max_length <= (int)uVar5) break;
          if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          __this_01 = Rewired_ReInput__get_players((MethodInfo *)0x0);
          pSVar1 = (__this->fields).playerIds;
          if (pSVar1 == (System_Int32_array *)0x0) goto LAB_1805e5b65;
          if (*(uint *)&pSVar1->max_length <= uVar5) goto LAB_1805e5b6b;
          if (__this_01 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805e5b65;
          __this_02 = Rewired_ReInput_PlayerHelper__GetPlayer
                                (__this_01,*(int32_t *)((longlong)pSVar1->m_Items + lVar7 + -0x20),
                                 (MethodInfo *)0x0);
          if (__this_02 != (Rewired_Player_o *)0x0) {
            if (iVar6 < 1) {
              if ((__this->fields).usePlayingPlayersOnly != false) {
                bVar3 = Rewired_Player__get_isPlaying(__this_02,(MethodInfo *)0x0);
                if (!bVar3) goto LAB_1805e5b13;
                goto LAB_1805e5afa;
              }
LAB_1805e5aff:
              __this_00 = (__this_02->fields).controllers;
              if (__this_00 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805e5b65;
              bVar3 = Rewired_Player_ControllerHelper__get_hasMouse(__this_00,(MethodInfo *)0x0);
              if (!bVar3) goto LAB_1805e5b13;
            }
            else {
LAB_1805e5afa:
              if (iVar6 < 2) goto LAB_1805e5aff;
            }
            pSVar1 = (__this->fields).playerIds;
            if (pSVar1 != (System_Int32_array *)0x0) {
              if (uVar5 < *(uint *)&pSVar1->max_length) {
                return pSVar1->m_Items[(int)uVar5] == playerId;
              }
LAB_1805e5b6b:
              FUN_1802b5700();
              pcVar2 = (code *)swi(3);
              uVar4 = (*pcVar2)();
              return (bool)uVar4;
            }
LAB_1805e5b65:
            FUN_1802b5710();
            pcVar2 = (code *)swi(3);
            uVar4 = (*pcVar2)();
            return (bool)uVar4;
          }
LAB_1805e5b13:
          uVar5 = uVar5 + 1;
          lVar7 = lVar7 + 4;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 3);
    }
  }
  return false;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void InitializeRewired() { } | RVA 0x5E57E0 | VA 0x1805E57E0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$InitializeRewired ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__InitializeRewired
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  System_Action_o *pSVar1;
  
  if (DAT_183442c8e == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnEditorRecompile__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredShutDown__
                 );
    FUN_1802b54c0(&StringLiteral_7781);
    DAT_183442c8e = '\x01';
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
    pSVar1 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar1,(Il2CppObject *)__this,
               (intptr_t)
               Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredShutDown__,
               (MethodInfo *)0x0);
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Rewired_ReInput__remove_ShutDownEvent(pSVar1,(MethodInfo *)0x0);
    pSVar1 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar1,(Il2CppObject *)__this,
               (intptr_t)
               Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredShutDown__,
               (MethodInfo *)0x0);
    Rewired_ReInput__add_ShutDownEvent(pSVar1,(MethodInfo *)0x0);
    pSVar1 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar1,(Il2CppObject *)__this,
               (intptr_t)
               Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnEditorRecompile__,
               (MethodInfo *)0x0);
    Rewired_ReInput__remove_EditorRecompileEvent(pSVar1,(MethodInfo *)0x0);
    pSVar1 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar1,(Il2CppObject *)__this,
               (intptr_t)
               Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnEditorRecompile__,
               (MethodInfo *)0x0);
    Rewired_ReInput__add_EditorRecompileEvent(pSVar1,(MethodInfo *)0x0);
    Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetupRewiredVars
              (__this,(MethodInfo *)0x0);
    return;
  }
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_7781,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void SetupRewiredVars() { } | RVA 0x5E8A00 | VA 0x1805E8A00 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$SetupRewiredVars ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetupRewiredVars
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  ushort uVar2;
  System_Collections_Generic_List_IMouseInputSource__o *pSVar3;
  System_Collections_Generic_IList_Player__c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  bool bVar7;
  ushort uVar19;
  bool bVar8;
  bool bVar9;
  int32_t iVar10;
  undefined4 uVar11;
  System_Collections_Generic_List_object__o *__this_00;
  Rewired_ReInput_PlayerHelper_o *pRVar12;
  Rewired_Player_o *pRVar13;
  System_Object_array *pSVar14;
  System_Collections_Generic_List_PlayerMouse__o *pSVar15;
  Il2CppObject *object;
  System_Collections_Generic_IList_Player__o *pSVar16;
  System_Int32_array *pSVar17;
  VirtualInvokeData *pVVar18;
  ushort uVar20;
  uint uVar22;
  int iVar23;
  longlong lVar24;
  ulonglong uVar21;
  
  if (DAT_183442c8f == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_ICollection<Player>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IList<Player>_TypeInfo);
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Insert__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_ToArray__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c8f = '\x01';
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
  Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetUpRewiredActions
            (__this,(MethodInfo *)0x0);
  if ((__this->fields).useAllRewiredGamePlayers == false) {
    pSVar17 = (__this->fields).rewiredPlayerIds;
    bVar7 = false;
    bVar9 = false;
    if (pSVar17 != (System_Int32_array *)0x0) {
      __this_00 = (System_Collections_Generic_List_object__o *)
                  thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
      System_Collections_Generic_List<object>___ctor
                (__this_00,*(int *)&pSVar17->max_length + 1,
                 (MethodInfo_13511F0 *)Method_System_Collections_Generic_List<int>__ctor__);
      pSVar17 = (__this->fields).rewiredPlayerIds;
      uVar22 = 0;
      if (pSVar17 != (System_Int32_array *)0x0) {
        lVar24 = 0x20;
        while ((int)uVar22 < *(int *)&pSVar17->max_length) {
          if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pRVar12 = Rewired_ReInput__get_players((MethodInfo *)0x0);
          pSVar17 = (__this->fields).rewiredPlayerIds;
          if (pSVar17 == (System_Int32_array *)0x0) goto LAB_1805e9076;
          if (*(uint *)&pSVar17->max_length <= uVar22) {
LAB_1805e907c:
            FUN_1802b5700();
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          if (pRVar12 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805e9076;
          pRVar13 = Rewired_ReInput_PlayerHelper__GetPlayer
                              (pRVar12,*(int32_t *)((longlong)pSVar17->m_Items + lVar24 + -0x20),
                               (MethodInfo *)0x0);
          if (pRVar13 != (Rewired_Player_o *)0x0) {
            iVar10 = Rewired_Player__get_id(pRVar13,(MethodInfo *)0x0);
            if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805e9076;
            bVar8 = System_Collections_Generic_List<int>__Contains
                              ((System_Collections_Generic_List_int__o *)__this_00,iVar10,
                               (MethodInfo_13B1510 *)
                               Method_System_Collections_Generic_List<int>_Contains__);
            if (!bVar8) {
              Rewired_Player__get_id(pRVar13,(MethodInfo *)0x0);
              FUN_1800034e0(__this_00);
              iVar10 = Rewired_Player__get_id(pRVar13,(MethodInfo *)0x0);
              bVar9 = bVar7;
              if (iVar10 == 9999999) {
                bVar7 = true;
                bVar9 = true;
              }
            }
          }
          pSVar17 = (__this->fields).rewiredPlayerIds;
          uVar22 = uVar22 + 1;
          lVar24 = lVar24 + 4;
          if (pSVar17 == (System_Int32_array *)0x0) goto LAB_1805e9076;
        }
        if (((__this->fields).useRewiredSystemPlayer == false) || (bVar9)) {
          if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805e9076;
        }
        else {
          if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pRVar12 = Rewired_ReInput__get_players((MethodInfo *)0x0);
          if (((pRVar12 == (Rewired_ReInput_PlayerHelper_o *)0x0) ||
              (pRVar13 = Rewired_ReInput_PlayerHelper__GetSystemPlayer(pRVar12,(MethodInfo *)0x0),
              pRVar13 == (Rewired_Player_o *)0x0)) ||
             (iVar10 = Rewired_Player__get_id(pRVar13,(MethodInfo *)0x0),
             __this_00 == (System_Collections_Generic_List_object__o *)0x0)) goto LAB_1805e9076;
          System_Collections_Generic_List<int>__Insert
                    ((System_Collections_Generic_List_int__o *)__this_00,0,iVar10,
                     (MethodInfo_13B5BB0 *)Method_System_Collections_Generic_List<int>_Insert__);
        }
        pSVar14 = System_Collections_Generic_List<object>__ToArray
                            (__this_00,
                             (MethodInfo_1350FE0 *)
                             Method_System_Collections_Generic_List<int>_ToArray__);
        (__this->fields).playerIds = (System_Int32_array *)pSVar14;
        thunk_FUN_180331db0(&(__this->fields).playerIds);
LAB_1805e8cf1:
        iVar23 = 0;
        if (DAT_183442c90 == '\0') {
          FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>_get_Count__);
          FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>_get_Item__);
          FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
          FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<PlayerMouse>__);
          FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
          DAT_183442c90 = '\x01';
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
        if (DAT_183442c5a == '\0') {
          FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_Clear__);
          DAT_183442c5a = '\x01';
        }
        pSVar3 = (__this->fields).super.m_MouseInputSourcesList;
        if (pSVar3 == (System_Collections_Generic_List_IMouseInputSource__o *)0x0)
        goto LAB_1805e9076;
        iVar10 = (pSVar3->fields)._size;
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar3->fields)._size = 0;
        if (0 < iVar10) {
          System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar10,(MethodInfo *)0x0);
        }
        pSVar15 = (__this->fields).playerMice;
        if (pSVar15 == (System_Collections_Generic_List_PlayerMouse__o *)0x0) goto LAB_1805e9076;
        do {
          if ((pSVar15->fields)._size <= iVar23) {
            return;
          }
          pSVar15 = (__this->fields).playerMice;
          if (pSVar15 == (System_Collections_Generic_List_PlayerMouse__o *)0x0) break;
          object = (Il2CppObject *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar15,iVar23,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<PlayerMouse>_get_Item__);
          if (*(int *)&(Rewired_Utils_UnityTools_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar9 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object>
                            (object,(MethodInfo_A34EA0 *)
                                    Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<PlayerMouse>__
                            );
          if (!bVar9) {
            Rewired_Integration_UnityUI_RewiredPointerInputModule__AddMouseInputSource
                      ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                       (Rewired_UI_IMouseInputSource_o *)object,(MethodInfo *)0x0);
          }
          pSVar15 = (__this->fields).playerMice;
          iVar23 = iVar23 + 1;
        } while (pSVar15 != (System_Collections_Generic_List_PlayerMouse__o *)0x0);
      }
    }
  }
  else {
    if ((__this->fields).useRewiredSystemPlayer == false) {
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pRVar12 = Rewired_ReInput__get_players((MethodInfo *)0x0);
      if (pRVar12 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805e9076;
      pSVar16 = Rewired_ReInput_PlayerHelper__get_Players(pRVar12,(MethodInfo *)0x0);
    }
    else {
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pRVar12 = Rewired_ReInput__get_players((MethodInfo *)0x0);
      if (pRVar12 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805e9076;
      pSVar16 = Rewired_ReInput_PlayerHelper__get_AllPlayers(pRVar12,(MethodInfo *)0x0);
    }
    if (pSVar16 != (System_Collections_Generic_IList_Player__o *)0x0) {
      uVar11 = FUN_180001de0(0,System_Collections_Generic_ICollection<Player>_TypeInfo,pSVar16);
      pSVar17 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,uVar11);
      (__this->fields).playerIds = pSVar17;
      thunk_FUN_180331db0(&(__this->fields).playerIds,pSVar17);
      lVar24 = 0x20;
      uVar22 = 0;
      do {
        pSVar4 = pSVar16->klass;
        uVar21 = 0;
        uVar2._0_1_ = (pSVar4->_2).rank;
        uVar2._1_1_ = (pSVar4->_2).minimumAlignment;
        uVar20 = 0;
        if (uVar2 != 0) {
          pIVar5 = (pSVar4->_1).interfaceOffsets;
          do {
            if (pIVar5[uVar21].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_ICollection<Player>_TypeInfo) {
              pVVar18 = pSVar4->vtable + pIVar5[uVar21].offset;
              goto LAB_1805e8f76;
            }
            uVar19 = (short)uVar21 + 1;
            uVar21 = (ulonglong)uVar19;
          } while (uVar19 < uVar2);
        }
        pVVar18 = (VirtualInvokeData *)
                  FUN_1802b2550(pSVar16,System_Collections_Generic_ICollection<Player>_TypeInfo,0);
LAB_1805e8f76:
        iVar23 = (*pVVar18->methodPtr)(pSVar16);
        if (iVar23 <= (int)uVar22) goto LAB_1805e8cf1;
        pSVar4 = pSVar16->klass;
        pSVar17 = (__this->fields).playerIds;
        uVar19._0_1_ = (pSVar4->_2).rank;
        uVar19._1_1_ = (pSVar4->_2).minimumAlignment;
        if (uVar19 != 0) {
          pIVar5 = (pSVar4->_1).interfaceOffsets;
          do {
            if (pIVar5[uVar20].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IList<Player>_TypeInfo) {
              pVVar18 = pSVar4->vtable + pIVar5[uVar20].offset;
              goto LAB_1805e8fd5;
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 < uVar19);
        }
        pVVar18 = (VirtualInvokeData *)
                  FUN_1802b2550(pSVar16,System_Collections_Generic_IList<Player>_TypeInfo,0);
LAB_1805e8fd5:
        pRVar13 = (Rewired_Player_o *)(*pVVar18->methodPtr)(pSVar16);
        if ((pRVar13 == (Rewired_Player_o *)0x0) ||
           (iVar10 = Rewired_Player__get_id(pRVar13,(MethodInfo *)0x0),
           pSVar17 == (System_Int32_array *)0x0)) break;
        if (*(uint *)&pSVar17->max_length <= uVar22) goto LAB_1805e907c;
        uVar22 = uVar22 + 1;
        *(int32_t *)((longlong)pSVar17->m_Items + lVar24 + -0x20) = iVar10;
        lVar24 = lVar24 + 4;
      } while( true );
    }
  }
LAB_1805e9076:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void SetUpRewiredPlayerMice() { } | RVA 0x5E8860 | VA 0x1805E8860 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$SetUpRewiredPlayerMice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetUpRewiredPlayerMice
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_IMouseInputSource__o *pSVar2;
  System_Collections_Generic_List_PlayerMouse__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  Il2CppObject *object;
  int index;
  
  if (DAT_183442c90 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>_get_Item__);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<PlayerMouse>__);
    FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
    DAT_183442c90 = '\x01';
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
  if (DAT_183442c5a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_Clear__);
    DAT_183442c5a = '\x01';
  }
  pSVar2 = (__this->fields).super.m_MouseInputSourcesList;
  if (pSVar2 != (System_Collections_Generic_List_IMouseInputSource__o *)0x0) {
    length = (pSVar2->fields)._size;
    index = 0;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
    }
    pSVar3 = (__this->fields).playerMice;
    while (pSVar3 != (System_Collections_Generic_List_PlayerMouse__o *)0x0) {
      if ((pSVar3->fields)._size <= index) {
        return;
      }
      pSVar3 = (__this->fields).playerMice;
      if (pSVar3 == (System_Collections_Generic_List_PlayerMouse__o *)0x0) break;
      object = (Il2CppObject *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar3,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<PlayerMouse>_get_Item__);
      if (*(int *)&(Rewired_Utils_UnityTools_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object>
                        (object,(MethodInfo_A34EA0 *)
                                Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<PlayerMouse>__);
      if (!bVar5) {
        Rewired_Integration_UnityUI_RewiredPointerInputModule__AddMouseInputSource
                  ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                   (Rewired_UI_IMouseInputSource_o *)object,(MethodInfo *)0x0);
      }
      index = index + 1;
      pSVar3 = (__this->fields).playerMice;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void SetUpRewiredActions() { } | RVA 0x5E8500 | VA 0x1805E8500 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$SetUpRewiredActions ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetUpRewiredActions
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  int32_t iVar5;
  Rewired_ReInput_MappingHelper_o *pRVar6;
  Rewired_InputAction_o *pRVar7;
  uint uVar8;
  
  if (DAT_183442c91 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c91 = '\x01';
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
  if ((__this->fields).setActionsById == false) {
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pRVar6 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
    if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
      iVar5 = Rewired_ReInput_MappingHelper__GetActionId
                        (pRVar6,(__this->fields).m_HorizontalAxis,(MethodInfo *)0x0);
      (__this->fields).horizontalActionId = iVar5;
      pRVar6 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
      if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
        iVar5 = Rewired_ReInput_MappingHelper__GetActionId
                          (pRVar6,(__this->fields).m_VerticalAxis,(MethodInfo *)0x0);
        (__this->fields).verticalActionId = iVar5;
        pRVar6 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
        if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
          iVar5 = Rewired_ReInput_MappingHelper__GetActionId
                            (pRVar6,(__this->fields).m_SubmitButton,(MethodInfo *)0x0);
          (__this->fields).submitActionId = iVar5;
          pRVar6 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
          if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
            iVar5 = Rewired_ReInput_MappingHelper__GetActionId
                              (pRVar6,(__this->fields).m_CancelButton,(MethodInfo *)0x0);
            (__this->fields).cancelActionId = iVar5;
            return;
          }
        }
      }
    }
  }
  else {
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pRVar6 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
    if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
      pRVar7 = Rewired_ReInput_MappingHelper__GetAction
                         (pRVar6,(__this->fields).horizontalActionId,(MethodInfo *)0x0);
      if (pRVar7 == (Rewired_InputAction_o *)0x0) {
        (__this->fields).m_HorizontalAxis = **(System_String_o ***)(_DAT_183458110 + 0xb8);
        thunk_FUN_180331db0(&(__this->fields).m_HorizontalAxis);
        (__this->fields).horizontalActionId = -1;
      }
      else {
        (__this->fields).m_HorizontalAxis = (pRVar7->fields)._name;
        thunk_FUN_180331db0(&(__this->fields).m_HorizontalAxis);
      }
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pRVar6 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
      if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
        pRVar7 = Rewired_ReInput_MappingHelper__GetAction
                           (pRVar6,(__this->fields).verticalActionId,(MethodInfo *)0x0);
        if (pRVar7 == (Rewired_InputAction_o *)0x0) {
          (__this->fields).m_VerticalAxis = **(System_String_o ***)(_DAT_183458110 + 0xb8);
          thunk_FUN_180331db0(&(__this->fields).m_VerticalAxis);
          (__this->fields).verticalActionId = -1;
        }
        else {
          (__this->fields).m_VerticalAxis = (pRVar7->fields)._name;
          thunk_FUN_180331db0(&(__this->fields).m_VerticalAxis);
        }
        if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pRVar6 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
        if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
          pRVar7 = Rewired_ReInput_MappingHelper__GetAction
                             (pRVar6,(__this->fields).submitActionId,(MethodInfo *)0x0);
          if (pRVar7 == (Rewired_InputAction_o *)0x0) {
            (__this->fields).m_SubmitButton = **(System_String_o ***)(_DAT_183458110 + 0xb8);
            thunk_FUN_180331db0(&(__this->fields).m_SubmitButton);
            (__this->fields).submitActionId = -1;
          }
          else {
            (__this->fields).m_SubmitButton = (pRVar7->fields)._name;
            thunk_FUN_180331db0(&(__this->fields).m_SubmitButton);
          }
          if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pRVar6 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
          if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
            pRVar7 = Rewired_ReInput_MappingHelper__GetAction
                               (pRVar6,(__this->fields).cancelActionId,(MethodInfo *)0x0);
            if (pRVar7 == (Rewired_InputAction_o *)0x0) {
              (__this->fields).m_CancelButton = **(System_String_o ***)(_DAT_183458110 + 0xb8);
              thunk_FUN_180331db0(&(__this->fields).m_CancelButton);
              (__this->fields).cancelActionId = -1;
              return;
            }
            (__this->fields).m_CancelButton = (pRVar7->fields)._name;
            if (_DAT_183459b48 != 0) {
              uVar8 = (uint)((ulonglong)&(__this->fields).m_CancelButton >> 0xc);
              puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
              do {
                uVar3 = *puVar1;
                LOCK();
                uVar2 = *puVar1;
                if (uVar3 == uVar2) {
                  *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
                }
                UNLOCK();
              } while (uVar3 != uVar2);
            }
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private bool GetButton(Player player, int actionId) { } | RVA 0x5E4FD0 | VA 0x1805E4FD0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$GetButton ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__GetButton
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               Rewired_Player_o *player,int32_t actionId,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  
  if (actionId < 0) {
    return false;
  }
  if (player != (Rewired_Player_o *)0x0) {
    bVar2 = Rewired_Player__GetButton(player,actionId,(MethodInfo *)0x0);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private bool GetButtonDown(Player player, int actionId) { } | RVA 0x5E4F90 | VA 0x1805E4F90 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$GetButtonDown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__GetButtonDown
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               Rewired_Player_o *player,int32_t actionId,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  
  if (actionId < 0) {
    return false;
  }
  if (player != (Rewired_Player_o *)0x0) {
    bVar2 = Rewired_Player__GetButtonDown(player,actionId,(MethodInfo *)0x0);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private bool GetNegativeButton(Player player, int actionId) { } | RVA 0x5E51E0 | VA 0x1805E51E0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$GetNegativeButton ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__GetNegativeButton
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               Rewired_Player_o *player,int32_t actionId,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  
  if (actionId < 0) {
    return false;
  }
  if (player != (Rewired_Player_o *)0x0) {
    bVar2 = Rewired_Player__GetNegativeButton(player,actionId,(MethodInfo *)0x0);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private bool GetNegativeButtonDown(Player player, int actionId) { } | RVA 0x5E51A0 | VA 0x1805E51A0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$GetNegativeButtonDown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__GetNegativeButtonDown
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               Rewired_Player_o *player,int32_t actionId,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  
  if (actionId < 0) {
    return false;
  }
  if (player != (Rewired_Player_o *)0x0) {
    bVar2 = Rewired_Player__GetNegativeButtonDown(player,actionId,(MethodInfo *)0x0);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private float GetAxis(Player player, int actionId) { } | RVA 0x5E4F50 | VA 0x1805E4F50 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$GetAxis ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_Integration_UnityUI_RewiredStandaloneInputModule__GetAxis
                (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
                Rewired_Player_o *player,int32_t actionId,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  
  if (actionId < 0) {
    return 0.0;
  }
  if (player != (Rewired_Player_o *)0x0) {
    fVar2 = Rewired_Player__GetAxis(player,actionId,(MethodInfo *)0x0);
    return fVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void CheckEditorRecompile() { } | RVA 0x5E4C50 | VA 0x1805E4C50 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$CheckEditorRecompile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__CheckEditorRecompile
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  if (DAT_183442c92 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c92 = '\x01';
  }
  if ((__this->fields).recompiling != false) {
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
      (__this->fields).recompiling = false;
      Rewired_Integration_UnityUI_RewiredStandaloneInputModule__InitializeRewired
                (__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void OnEditorRecompile() { } | RVA 0x5E5CA0 | VA 0x1805E5CA0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$OnEditorRecompile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__OnEditorRecompile
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  (__this->fields).recompiling = true;
  Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ClearRewiredVars
            (__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void ClearRewiredVars() { } | RVA 0x5E4D00 | VA 0x1805E4D00 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$ClearRewiredVars ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ClearRewiredVars
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Int32_array *pSVar2;
  System_Collections_Generic_List_IMouseInputSource__o *pSVar3;
  code *pcVar4;
  
  pSVar2 = (__this->fields).playerIds;
  if (pSVar2 != (System_Int32_array *)0x0) {
    System_Array__Clear((System_Array_o *)(__this->fields).playerIds,0,
                        *(int32_t *)&pSVar2->max_length,(MethodInfo *)0x0);
    if (DAT_183442c5a == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_Clear__);
      DAT_183442c5a = '\x01';
    }
    pSVar3 = (__this->fields).super.m_MouseInputSourcesList;
    if (pSVar3 != (System_Collections_Generic_List_IMouseInputSource__o *)0x0) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0);
        return;
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private bool DidAnyMouseMove() { } | RVA 0x5E4DB0 | VA 0x1805E4DB0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$DidAnyMouseMove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__DidAnyMouseMove
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  int32_t playerId;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  int32_t iVar4;
  System_Int32_array *pSVar5;
  Rewired_ReInput_PlayerHelper_o *__this_00;
  Rewired_Player_o *__this_01;
  Rewired_UI_IMouseInputSource_o *pRVar6;
  undefined8 uVar7;
  int32_t mouseIndex;
  uint uVar8;
  longlong lVar9;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183442c93 == '\0') {
    FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
    FUN_1802b54c0();
    DAT_183442c93 = '\x01';
  }
  pSVar5 = (__this->fields).playerIds;
  uVar8 = 0;
  if (pSVar5 != (System_Int32_array *)0x0) {
    lVar9 = 0x20;
    do {
      if (*(int *)&pSVar5->max_length <= (int)uVar8) {
        return false;
      }
      pSVar5 = (__this->fields).playerIds;
      if (pSVar5 == (System_Int32_array *)0x0) break;
      if (*(uint *)&pSVar5->max_length <= uVar8) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        uVar3 = (*pcVar1)();
        return (bool)uVar3;
      }
      playerId = *(int32_t *)((longlong)pSVar5->m_Items + lVar9 + -0x20);
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this_00 = Rewired_ReInput__get_players((MethodInfo *)0x0);
      if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
      __this_01 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId,(MethodInfo *)0x0);
      if ((__this_01 != (Rewired_Player_o *)0x0) &&
         (((__this->fields).usePlayingPlayersOnly == false ||
          (bVar2 = Rewired_Player__get_isPlaying(__this_01,(MethodInfo *)0x0), bVar2)))) {
        iVar4 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSourceCount
                          ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                           playerId,(MethodInfo *)0x0);
        mouseIndex = 0;
        if (0 < iVar4) {
          do {
            pRVar6 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource
                               ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                                playerId,mouseIndex,(MethodInfo *)0x0);
            if (pRVar6 != (Rewired_UI_IMouseInputSource_o *)0x0) {
              uVar7 = FUN_180001de0(8,Rewired_UI_IMouseInputSource_TypeInfo);
              fStackX_c = (float)((ulonglong)uVar7 >> 0x20);
              fStackX_8 = (float)uVar7;
              if (0.0 < fStackX_c * fStackX_c + fStackX_8 * fStackX_8) {
                return true;
              }
            }
            mouseIndex = mouseIndex + 1;
          } while (mouseIndex < iVar4);
        }
      }
      pSVar5 = (__this->fields).playerIds;
      uVar8 = uVar8 + 1;
      lVar9 = lVar9 + 4;
    } while (pSVar5 != (System_Int32_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private bool GetMouseButtonDownOnAnyMouse(int buttonIndex) { } | RVA 0x5E5010 | VA 0x1805E5010 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$GetMouseButtonDownOnAnyMouse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__GetMouseButtonDownOnAnyMouse
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               int32_t buttonIndex,MethodInfo *method)

{
  int32_t playerId;
  code *pcVar1;
  bool bVar2;
  char cVar3;
  undefined uVar4;
  int32_t iVar5;
  System_Int32_array *pSVar6;
  Rewired_ReInput_PlayerHelper_o *__this_00;
  Rewired_Player_o *__this_01;
  Rewired_UI_IMouseInputSource_o *pRVar7;
  int32_t mouseIndex;
  uint uVar8;
  longlong lVar9;
  
  if (DAT_183442c94 == '\0') {
    FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
    FUN_1802b54c0();
    DAT_183442c94 = '\x01';
  }
  pSVar6 = (__this->fields).playerIds;
  uVar8 = 0;
  if (pSVar6 != (System_Int32_array *)0x0) {
    lVar9 = 0x20;
    do {
      if (*(int *)&pSVar6->max_length <= (int)uVar8) {
        return false;
      }
      pSVar6 = (__this->fields).playerIds;
      if (pSVar6 == (System_Int32_array *)0x0) break;
      if (*(uint *)&pSVar6->max_length <= uVar8) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        uVar4 = (*pcVar1)();
        return (bool)uVar4;
      }
      playerId = *(int32_t *)((longlong)pSVar6->m_Items + lVar9 + -0x20);
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this_00 = Rewired_ReInput__get_players((MethodInfo *)0x0);
      if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
      __this_01 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId,(MethodInfo *)0x0);
      if ((__this_01 != (Rewired_Player_o *)0x0) &&
         (((__this->fields).usePlayingPlayersOnly == false ||
          (bVar2 = Rewired_Player__get_isPlaying(__this_01,(MethodInfo *)0x0), bVar2)))) {
        iVar5 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSourceCount
                          ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                           playerId,(MethodInfo *)0x0);
        mouseIndex = 0;
        if (0 < iVar5) {
          do {
            pRVar7 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource
                               ((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)__this,
                                playerId,mouseIndex,(MethodInfo *)0x0);
            if ((pRVar7 != (Rewired_UI_IMouseInputSource_o *)0x0) &&
               (cVar3 = FUN_180002370(4,Rewired_UI_IMouseInputSource_TypeInfo), cVar3 != '\0')) {
              return true;
            }
            mouseIndex = mouseIndex + 1;
          } while (mouseIndex < iVar5);
        }
      }
      pSVar6 = (__this->fields).playerIds;
      uVar8 = uVar8 + 1;
      lVar9 = lVar9 + 4;
    } while (pSVar6 != (System_Int32_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar4 = (*pcVar1)();
  return (bool)uVar4;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void OnRewiredInitialized() { } | RVA 0x5E5CB0 | VA 0x1805E5CB0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$OnRewiredInitialized ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__OnRewiredInitialized
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  Rewired_Integration_UnityUI_RewiredStandaloneInputModule__InitializeRewired
            (__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredStandaloneInputModule :: private void OnRewiredShutDown() { } | RVA 0x5E5CC0 | VA 0x1805E5CC0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule$$OnRewiredShutDown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__OnRewiredShutDown
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *__this,
               MethodInfo *method)

{
  Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ClearRewiredVars
            (__this,(MethodInfo *)0x0);
  return;
}

/* ==================== RewiredStandaloneInputModule.PlayerSetting :: public void .ctor() { } | RVA 0x5E1260 | VA 0x1805E1260 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule.PlayerSetting$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting___ctor
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_PlayerMouse__o *__this_00;
  
  if (DAT_183442c95 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<PlayerMouse>_TypeInfo);
    DAT_183442c95 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_PlayerMouse__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<PlayerMouse>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
  (__this->fields).playerMice = __this_00;
  thunk_FUN_180331db0(&(__this->fields).playerMice);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== RewiredStandaloneInputModule.PlayerSetting :: private void .ctor(RewiredStandaloneInputModule.PlayerSetting other) { } | RVA 0x5E12E0 | VA 0x1805E12E0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule.PlayerSetting$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting___ctor
               (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_o *__this,
               Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_o *other,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Rewired_Components_PlayerMouse_array *pRVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  bool bVar6;
  System_Collections_Generic_List_PlayerMouse__o *pSVar7;
  undefined8 uVar8;
  System_ArgumentNullException_o *__this_00;
  System_String_o *paramName;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Rewired_Components_PlayerMouse_o *pRStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Rewired_Components_PlayerMouse_o *pRStack_18;
  
  if (DAT_183442c96 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<PlayerMouse>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<PlayerMouse>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<PlayerMouse>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<PlayerMouse>_TypeInfo);
    DAT_183442c96 = '\x01';
  }
  pSVar7 = (System_Collections_Generic_List_PlayerMouse__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<PlayerMouse>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar7,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
  (__this->fields).playerMice = pSVar7;
  thunk_FUN_180331db0(&(__this->fields).playerMice);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (other == (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_o *)0x0) {
    uVar8 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
    __this_00 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar8);
    paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_3541);
    System_ArgumentNullException___ctor(__this_00,paramName,(MethodInfo *)0x0);
    uVar8 = thunk_FUN_1802c04e0(&
                                Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting__ctor__
                               );
    FUN_1802b56d0(__this_00,uVar8);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  (__this->fields).playerId = (other->fields).playerId;
  pSVar7 = (System_Collections_Generic_List_PlayerMouse__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<PlayerMouse>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar7,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
  (__this->fields).playerMice = pSVar7;
  thunk_FUN_180331db0(&(__this->fields).playerMice,pSVar7);
  if ((other->fields).playerMice != (System_Collections_Generic_List_PlayerMouse__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)(other->fields).playerMice,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<PlayerMouse>_GetEnumerator__);
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pRStack_18 = pRStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<PlayerMouse>_MoveNext__);
      pMVar5 = Method_System_Collections_Generic_List<PlayerMouse>_Add__;
      if (!bVar6) break;
      pSVar7 = (__this->fields).playerMice;
      if (pSVar7 == (System_Collections_Generic_List_PlayerMouse__o *)0x0) goto LAB_1805e14e2;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      pRVar3 = (pSVar7->fields)._items;
      uVar2 = (pSVar7->fields)._size;
      if (pRVar3 == (Rewired_Components_PlayerMouse_array *)0x0) {
LAB_1805e14dd:
        FUN_1802b5710();
LAB_1805e14e2:
        FUN_1802b5710();
        FUN_1802b1490();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if (uVar2 < *(uint *)&pRVar3->max_length) {
        (pSVar7->fields)._size = uVar2 + 1;
        if (*(uint *)&pRVar3->max_length <= uVar2) {
          FUN_1802b5700();
          goto LAB_1805e14dd;
        }
        pRVar3->m_Items[(int)uVar2] = pRStack_18;
        thunk_FUN_180331db0(pRVar3->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pRStack_18,
                   (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                        Method_System_Collections_Generic_List_Enumerator<PlayerMouse>_Dispose__);
  }
  return;
}

/* ==================== RewiredStandaloneInputModule.PlayerSetting :: public RewiredStandaloneInputModule.PlayerSetting Clone() { } | RVA 0x5E1200 | VA 0x1805E1200 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredStandaloneInputModule.PlayerSetting$$Clone ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_o *
Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting__Clone
          (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_o *__this,
          MethodInfo *method)

{
  Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_o *__this_00;
  
  if (DAT_183442c97 == '\0') {
    FUN_1802b54c0(&Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_TypeInfo);
    DAT_183442c97 = '\x01';
  }
  __this_00 = (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_o *)
              thunk_FUN_1802f0450(
                                 Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_TypeInfo
                                 );
  Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting___ctor
            (__this_00,__this,(MethodInfo *)0x0);
  return __this_00;
}
