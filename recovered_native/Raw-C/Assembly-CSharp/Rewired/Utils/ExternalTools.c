/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Utils.ExternalTools :: public static Func<object> get_getPlatformInitializerDelegate() { } | RVA 0x5BC780 | VA 0x1805BC780 | Ghidra 函数: Rewired.Utils.ExternalTools$$get_getPlatformInitializerDelegate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Func_object__o *
Rewired_Utils_ExternalTools__get_getPlatformInitializerDelegate(MethodInfo *method)

{
  if (DAT_183442ba8 == '\0') {
    FUN_1802b54c0(&Rewired_Utils_ExternalTools_TypeInfo);
    DAT_183442ba8 = '\x01';
  }
  return Rewired_Utils_ExternalTools_TypeInfo->static_fields->_getPlatformInitializerDelegate;
}

/* ==================== Rewired.Utils.ExternalTools :: public static void set_getPlatformInitializerDelegate(Func<object> value) { } | RVA 0x5BC920 | VA 0x1805BC920 | Ghidra 函数: Rewired.Utils.ExternalTools$$set_getPlatformInitializerDelegate ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Utils_ExternalTools__set_getPlatformInitializerDelegate
               (System_Func_object__o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183442ba9 == '\0') {
    FUN_1802b54c0(&Rewired_Utils_ExternalTools_TypeInfo);
    DAT_183442ba9 = '\x01';
  }
  Rewired_Utils_ExternalTools_TypeInfo->static_fields->_getPlatformInitializerDelegate = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)Rewired_Utils_ExternalTools_TypeInfo->static_fields >> 0xc);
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

/* ==================== Rewired.Utils.ExternalTools :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Utils.ExternalTools :: public void Destroy() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Rewired.Utils.ExternalTools :: public bool get_isEditorPaused() { } | RVA 0x5BB620 | VA 0x1805BB620 | Ghidra 函数: Mono.Security.ASN1$$get_Tag__ICF108 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t Mono_Security_ASN1__get_Tag__ICF108(Mono_Security_ASN1_1_o *__this,MethodInfo *method)

{
  return (__this->fields).m_nTag;
}

/* ==================== Rewired.Utils.ExternalTools :: public void add_EditorPausedStateChangedEvent(Action<bool> value) { } | RVA 0x5BC610 | VA 0x1805BC610 | Ghidra 函数: Rewired.Utils.ExternalTools$$add_EditorPausedStateChangedEvent ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Utils_ExternalTools__add_EditorPausedStateChangedEvent
               (Rewired_Utils_ExternalTools_o *__this,System_Action_bool__o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_bool__c *pSVar5;
  System_Delegate_o *pSVar6;
  System_Action_bool__o *pSVar7;
  longlong lVar8;
  uint uVar9;
  
  if (DAT_183442baa == '\0') {
    FUN_1802b54c0(&System_Action<bool>_TypeInfo);
    DAT_183442baa = '\x01';
  }
  pSVar6 = System_Delegate__Combine
                     ((System_Delegate_o *)(__this->fields)._EditorPausedStateChangedEvent,
                      (System_Delegate_o *)value,(MethodInfo *)0x0);
  pSVar5 = System_Action<bool>_TypeInfo;
  if (pSVar6 == (System_Delegate_o *)0x0) {
    (__this->fields)._EditorPausedStateChangedEvent = (System_Action_bool__o *)0x0;
  }
  else {
    pSVar7 = (System_Action_bool__o *)thunk_FUN_1802ef2d0(pSVar6,System_Action<bool>_TypeInfo);
    if (pSVar7 == (System_Action_bool__o *)0x0) {
      FUN_1802b4830(pSVar6,pSVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    (__this->fields)._EditorPausedStateChangedEvent = pSVar7;
    pSVar5 = System_Action<bool>_TypeInfo;
    lVar8 = thunk_FUN_1802ef2d0(pSVar6,System_Action<bool>_TypeInfo);
    if (lVar8 == 0) {
      FUN_1802b4830(pSVar6,pSVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar9 = (uint)((ulonglong)&(__this->fields)._EditorPausedStateChangedEvent >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Rewired.Utils.ExternalTools :: public void remove_EditorPausedStateChangedEvent(Action<bool> value) { } | RVA 0x5BC7C0 | VA 0x1805BC7C0 | Ghidra 函数: Rewired.Utils.ExternalTools$$remove_EditorPausedStateChangedEvent ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Utils_ExternalTools__remove_EditorPausedStateChangedEvent
               (Rewired_Utils_ExternalTools_o *__this,System_Action_bool__o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_bool__c *pSVar5;
  System_Delegate_o *pSVar6;
  System_Action_bool__o *pSVar7;
  longlong lVar8;
  uint uVar9;
  
  if (DAT_183442bab == '\0') {
    FUN_1802b54c0(&System_Action<bool>_TypeInfo);
    DAT_183442bab = '\x01';
  }
  pSVar6 = System_Delegate__Remove
                     ((System_Delegate_o *)(__this->fields)._EditorPausedStateChangedEvent,
                      (System_Delegate_o *)value,(MethodInfo *)0x0);
  pSVar5 = System_Action<bool>_TypeInfo;
  if (pSVar6 == (System_Delegate_o *)0x0) {
    (__this->fields)._EditorPausedStateChangedEvent = (System_Action_bool__o *)0x0;
  }
  else {
    pSVar7 = (System_Action_bool__o *)thunk_FUN_1802ef2d0(pSVar6,System_Action<bool>_TypeInfo);
    if (pSVar7 == (System_Action_bool__o *)0x0) {
      FUN_1802b4830(pSVar6,pSVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    (__this->fields)._EditorPausedStateChangedEvent = pSVar7;
    pSVar5 = System_Action<bool>_TypeInfo;
    lVar8 = thunk_FUN_1802ef2d0(pSVar6,System_Action<bool>_TypeInfo);
    if (lVar8 == 0) {
      FUN_1802b4830(pSVar6,pSVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar9 = (uint)((ulonglong)&(__this->fields)._EditorPausedStateChangedEvent >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Rewired.Utils.ExternalTools :: public object GetPlatformInitializer() { } | RVA 0x5BC370 | VA 0x1805BC370 | Ghidra 函数: Rewired.Utils.ExternalTools$$GetPlatformInitializer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
Rewired_Utils_ExternalTools__GetPlatformInitializer
          (Rewired_Utils_ExternalTools_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  
  pIVar1 = Rewired_Utils_Platforms_Windows_Main__GetPlatformInitializer((MethodInfo *)0x0);
  return pIVar1;
}

/* ==================== Rewired.Utils.ExternalTools :: public string GetFocusedEditorWindowTitle() { } | RVA 0x5BC350 | VA 0x1805BC350 | Ghidra 函数: System.Empty$$ToString__ICF16 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * System_Empty__ToString__ICF16(System_Empty_o *__this,MethodInfo *method)

{
  return **(System_String_o ***)(_DAT_183458110 + 0xb8);
}

/* ==================== Rewired.Utils.ExternalTools :: public bool IsEditorSceneViewFocused() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== Rewired.Utils.ExternalTools :: public void add_XboxOneInput_OnGamepadStateChange(Action<uint, bool> value) { } | RVA 0x5BC6C0 | VA 0x1805BC6C0 | Ghidra 函数: Rewired.Utils.ExternalTools$$add_XboxOneInput_OnGamepadStateChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Utils_ExternalTools__add_XboxOneInput_OnGamepadStateChange
               (Rewired_Utils_ExternalTools_o *__this,System_Action_uint__bool__o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Action_uint__bool__c *pSVar2;
  System_Delegate_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_uint__bool__o *pSVar5;
  System_Action_uint__bool__o *a;
  bool bVar6;
  
  if (DAT_183442bac == '\0') {
    FUN_1802b54c0(&System_Action<uint,_bool>_TypeInfo);
    DAT_183442bac = '\x01';
  }
  a = (__this->fields).XboxOneInput_OnGamepadStateChange;
  do {
    pSVar3 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar2 = System_Action<uint,_bool>_TypeInfo;
    pSVar4 = pSVar3;
    if (pSVar3 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)thunk_FUN_1802ef2d0(pSVar3,System_Action<uint,_bool>_TypeInfo);
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar3,pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar5 = (System_Action_uint__bool__o *)
             FUN_1802ba6a0(&(__this->fields).XboxOneInput_OnGamepadStateChange,pSVar4);
    bVar6 = pSVar5 != a;
    a = pSVar5;
  } while (bVar6);
  return;
}

/* ==================== Rewired.Utils.ExternalTools :: public void remove_XboxOneInput_OnGamepadStateChange(Action<uint, bool> value) { } | RVA 0x5BC870 | VA 0x1805BC870 | Ghidra 函数: Rewired.Utils.ExternalTools$$remove_XboxOneInput_OnGamepadStateChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Utils_ExternalTools__remove_XboxOneInput_OnGamepadStateChange
               (Rewired_Utils_ExternalTools_o *__this,System_Action_uint__bool__o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Action_uint__bool__c *pSVar2;
  System_Delegate_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_uint__bool__o *pSVar5;
  System_Action_uint__bool__o *source;
  bool bVar6;
  
  if (DAT_183442bad == '\0') {
    FUN_1802b54c0(&System_Action<uint,_bool>_TypeInfo);
    DAT_183442bad = '\x01';
  }
  source = (__this->fields).XboxOneInput_OnGamepadStateChange;
  do {
    pSVar3 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar2 = System_Action<uint,_bool>_TypeInfo;
    pSVar4 = pSVar3;
    if (pSVar3 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)thunk_FUN_1802ef2d0(pSVar3,System_Action<uint,_bool>_TypeInfo);
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar3,pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar5 = (System_Action_uint__bool__o *)
             FUN_1802ba6a0(&(__this->fields).XboxOneInput_OnGamepadStateChange,pSVar4);
    bVar6 = pSVar5 != source;
    source = pSVar5;
  } while (bVar6);
  return;
}

/* ==================== Rewired.Utils.ExternalTools :: public int XboxOneInput_GetUserIdForGamepad(uint id) { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== Rewired.Utils.ExternalTools :: public void GetDeviceVIDPIDs(out List<int> vids, out List<int> pids) { } | RVA 0x5BC2A0 | VA 0x1805BC2A0 | Ghidra 函数: Rewired.Utils.ExternalTools$$GetDeviceVIDPIDs ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Utils_ExternalTools__GetDeviceVIDPIDs
               (Rewired_Utils_ExternalTools_o *__this,System_Collections_Generic_List_int__o **vids,
               System_Collections_Generic_List_int__o **pids,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  uint uVar5;
  
  if (DAT_183442bae == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
    DAT_183442bae = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_int__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            (pSVar4,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
  *vids = pSVar4;
  thunk_FUN_180331db0(vids,pSVar4);
  pSVar4 = (System_Collections_Generic_List_int__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            (pSVar4,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
  *pids = pSVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)pids >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Rewired.Utils.ExternalTools :: public int GetAndroidAPILevel() { } | RVA 0x5BC170 | VA 0x1805BC170 | Ghidra 函数: System.IO.TextReader$$Peek__ICF13 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_IO_TextReader__Peek__ICF13(System_IO_TextReader_o *__this,MethodInfo *method)

{
  return -1;
}

/* ==================== Rewired.Utils.ExternalTools :: public void WindowsStandalone_ForwardRawInput(IntPtr rawInputHeaderIndices, IntPtr rawInputDataIndices, uint indicesCount, IntPtr rawInputData, uint rawInputDataSize) { } | RVA 0x5BC5E0 | VA 0x1805BC5E0 | Ghidra 函数: Rewired.Utils.ExternalTools$$WindowsStandalone_ForwardRawInput ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Utils_ExternalTools__WindowsStandalone_ForwardRawInput
               (Rewired_Utils_ExternalTools_o *__this,intptr_t rawInputHeaderIndices,
               intptr_t rawInputDataIndices,uint32_t indicesCount,intptr_t rawInputData,
               uint32_t rawInputDataSize,MethodInfo *method)

{
  UnityEngine_Windows_Input__ForwardRawInput
            (rawInputHeaderIndices,rawInputDataIndices,indicesCount,rawInputData,rawInputDataSize,
             (MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Utils.ExternalTools :: public bool UnityUI_Graphic_GetRaycastTarget(object graphic) { } | RVA 0x5BC3A0 | VA 0x1805BC3A0 | Ghidra 函数: Rewired.Utils.ExternalTools$$UnityUI_Graphic_GetRaycastTarget ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Utils_ExternalTools__UnityUI_Graphic_GetRaycastTarget
               (Rewired_Utils_ExternalTools_o *__this,Il2CppObject *graphic,MethodInfo *method)

{
  byte bVar1;
  Il2CppClass **ppIVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  UnityEngine_Object_o *pUVar6;
  
  if (DAT_183442baf == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_Graphic_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442baf = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar6 = (UnityEngine_Object_o *)0x0;
  if (graphic != (Il2CppObject *)0x0) {
    bVar1 = (UnityEngine_UI_Graphic_TypeInfo->_2).naturalAligment;
    if (((graphic->klass->_2).naturalAligment < bVar1) ||
       (bVar4 = true,
       (graphic->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)UnityEngine_UI_Graphic_TypeInfo)) {
      bVar4 = false;
    }
    pUVar6 = (UnityEngine_Object_o *)0x0;
    if (bVar4) {
      pUVar6 = (UnityEngine_Object_o *)graphic;
    }
  }
  bVar4 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    return false;
  }
  if (graphic != (Il2CppObject *)0x0) {
    bVar1 = (UnityEngine_UI_Graphic_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (graphic->klass->_2).naturalAligment) &&
       (ppIVar2 = (graphic->klass->_2).typeHierarchy,
       ppIVar2[(ulonglong)bVar1 - 1] == (Il2CppClass *)UnityEngine_UI_Graphic_TypeInfo)) {
      pUVar6 = (UnityEngine_Object_o *)0x0;
      if (ppIVar2[(ulonglong)(UnityEngine_UI_Graphic_TypeInfo->_2).naturalAligment - 1] ==
          (Il2CppClass *)UnityEngine_UI_Graphic_TypeInfo) {
        pUVar6 = (UnityEngine_Object_o *)graphic;
      }
                    /* WARNING: Could not recover jumptable at 0x0001805bc4a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*(code *)pUVar6->klass[1].vtable._0_Equals.method)
                        (pUVar6,pUVar6->klass[1].vtable._1_Finalize.methodPtr);
      return (bool)uVar5;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== Rewired.Utils.ExternalTools :: public void UnityUI_Graphic_SetRaycastTarget(object graphic, bool value) { } | RVA 0x5BC4C0 | VA 0x1805BC4C0 | Ghidra 函数: Rewired.Utils.ExternalTools$$UnityUI_Graphic_SetRaycastTarget ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Utils_ExternalTools__UnityUI_Graphic_SetRaycastTarget
               (Rewired_Utils_ExternalTools_o *__this,Il2CppObject *graphic,bool value,
               MethodInfo *method)

{
  byte bVar1;
  Il2CppClass **ppIVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Object_o *pUVar5;
  
  if (DAT_183442bb0 == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_Graphic_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442bb0 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar5 = (UnityEngine_Object_o *)0x0;
  if (graphic != (Il2CppObject *)0x0) {
    bVar1 = (UnityEngine_UI_Graphic_TypeInfo->_2).naturalAligment;
    if (((graphic->klass->_2).naturalAligment < bVar1) ||
       (bVar4 = true,
       (graphic->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)UnityEngine_UI_Graphic_TypeInfo)) {
      bVar4 = false;
    }
    pUVar5 = (UnityEngine_Object_o *)0x0;
    if (bVar4) {
      pUVar5 = (UnityEngine_Object_o *)graphic;
    }
  }
  bVar4 = UnityEngine_Object__op_Equality(pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar4) {
    if (graphic != (Il2CppObject *)0x0) {
      bVar1 = (UnityEngine_UI_Graphic_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= (graphic->klass->_2).naturalAligment) &&
         (ppIVar2 = (graphic->klass->_2).typeHierarchy,
         ppIVar2[(ulonglong)bVar1 - 1] == (Il2CppClass *)UnityEngine_UI_Graphic_TypeInfo)) {
        pUVar5 = (UnityEngine_Object_o *)0x0;
        if (ppIVar2[(ulonglong)(UnityEngine_UI_Graphic_TypeInfo->_2).naturalAligment - 1] ==
            (Il2CppClass *)UnityEngine_UI_Graphic_TypeInfo) {
          pUVar5 = (UnityEngine_Object_o *)graphic;
        }
        (*(code *)pUVar5->klass[1].vtable._1_Finalize.method)
                  (pUVar5,value,pUVar5->klass[1].vtable._2_GetHashCode.methodPtr);
        return;
      }
    }
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  return;
}

/* ==================== Rewired.Utils.ExternalTools :: public bool get_UnityInput_IsTouchPressureSupported() { } | RVA 0x5BC770 | VA 0x1805BC770 | Ghidra 函数: Rewired.Utils.ExternalTools$$get_UnityInput_IsTouchPressureSupported ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Utils_ExternalTools__get_UnityInput_IsTouchPressureSupported
               (Rewired_Utils_ExternalTools_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Input__get_touchPressureSupported((MethodInfo *)0x0);
  return bVar1;
}

/* ==================== Rewired.Utils.ExternalTools :: public float UnityInput_GetTouchPressure(ref Touch touch) { } | RVA 0x5BC390 | VA 0x1805BC390 | Ghidra 函数: Rewired.Utils.ExternalTools$$UnityInput_GetTouchPressure ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_Utils_ExternalTools__UnityInput_GetTouchPressure
                (Rewired_Utils_ExternalTools_o *__this,UnityEngine_Touch_o *touch,MethodInfo *method
                )

{
  float fVar1;
  
  fVar1 = UnityEngine_Touch__get_pressure__ICF3(touch,(MethodInfo *)0x0);
  return fVar1;
}

/* ==================== Rewired.Utils.ExternalTools :: public float UnityInput_GetTouchMaximumPossiblePressure(ref Touch touch) { } | RVA 0x5BC380 | VA 0x1805BC380 | Ghidra 函数: Rewired.Utils.ExternalTools$$UnityInput_GetTouchMaximumPossiblePressure ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_Utils_ExternalTools__UnityInput_GetTouchMaximumPossiblePressure
                (Rewired_Utils_ExternalTools_o *__this,UnityEngine_Touch_o *touch,MethodInfo *method
                )

{
  float fVar1;
  
  fVar1 = UnityEngine_TextCore_FaceInfo__get_meanLine__ICF2
                    ((UnityEngine_TextCore_FaceInfo_o *)touch,(MethodInfo *)0x0);
  return fVar1;
}

/* ==================== Rewired.Utils.ExternalTools :: public IControllerTemplate CreateControllerTemplate(Guid typeGuid, object payload) { } | RVA 0x5BC100 | VA 0x1805BC100 | Ghidra 函数: Rewired.Utils.ExternalTools$$CreateControllerTemplate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_IControllerTemplate_o *
Rewired_Utils_ExternalTools__CreateControllerTemplate
          (Rewired_Utils_ExternalTools_o *__this,System_Guid_o *typeGuid,Il2CppObject *payload,
          MethodInfo *method)

{
  Rewired_IControllerTemplate_o *pRVar1;
  System_Guid_o SStack_18;
  
  if (DAT_183442bb1 == '\0') {
    FUN_1802b54c0(&Rewired_Internal_ControllerTemplateFactory_TypeInfo);
    DAT_183442bb1 = '\x01';
  }
  if (*(int *)&(Rewired_Internal_ControllerTemplateFactory_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  SStack_18.fields._a = (typeGuid->fields)._a;
  SStack_18.fields._b = (typeGuid->fields)._b;
  SStack_18.fields._c = (typeGuid->fields)._c;
  SStack_18.fields._d = (typeGuid->fields)._d;
  SStack_18.fields._e = (typeGuid->fields)._e;
  SStack_18.fields._f = (typeGuid->fields)._f;
  SStack_18.fields._g = (typeGuid->fields)._g;
  SStack_18.fields._h = (typeGuid->fields)._h;
  SStack_18.fields._i = (typeGuid->fields)._i;
  SStack_18.fields._j = (typeGuid->fields)._j;
  SStack_18.fields._k = (typeGuid->fields)._k;
  pRVar1 = Rewired_Internal_ControllerTemplateFactory__Create(&SStack_18,payload,(MethodInfo *)0x0);
  return pRVar1;
}

/* ==================== Rewired.Utils.ExternalTools :: public Type[] GetControllerTemplateTypes() { } | RVA 0x5BC210 | VA 0x1805BC210 | Ghidra 函数: Rewired.Utils.ExternalTools$$GetControllerTemplateTypes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Type_array *
Rewired_Utils_ExternalTools__GetControllerTemplateTypes
          (Rewired_Utils_ExternalTools_o *__this,MethodInfo *method)

{
  if (DAT_183442bb2 == '\0') {
    FUN_1802b54c0(&Rewired_Internal_ControllerTemplateFactory_TypeInfo);
    DAT_183442bb2 = '\x01';
  }
  if (*(int *)&(Rewired_Internal_ControllerTemplateFactory_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Rewired_Internal_ControllerTemplateFactory_TypeInfo);
  }
  if (DAT_183442c03 == '\0') {
    FUN_1802b54c0(&Rewired_Internal_ControllerTemplateFactory_TypeInfo);
    DAT_183442c03 = '\x01';
  }
  if (*(int *)&(Rewired_Internal_ControllerTemplateFactory_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Rewired_Internal_ControllerTemplateFactory_TypeInfo);
  }
  return Rewired_Internal_ControllerTemplateFactory_TypeInfo->static_fields->_defaultTemplateTypes;
}

/* ==================== Rewired.Utils.ExternalTools :: public Type[] GetControllerTemplateInterfaceTypes() { } | RVA 0x5BC180 | VA 0x1805BC180 | Ghidra 函数: Rewired.Utils.ExternalTools$$GetControllerTemplateInterfaceTypes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Type_array *
Rewired_Utils_ExternalTools__GetControllerTemplateInterfaceTypes
          (Rewired_Utils_ExternalTools_o *__this,MethodInfo *method)

{
  if (DAT_183442bb3 == '\0') {
    FUN_1802b54c0(&Rewired_Internal_ControllerTemplateFactory_TypeInfo);
    DAT_183442bb3 = '\x01';
  }
  if (*(int *)&(Rewired_Internal_ControllerTemplateFactory_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Rewired_Internal_ControllerTemplateFactory_TypeInfo);
  }
  if (DAT_183442c04 == '\0') {
    FUN_1802b54c0(&Rewired_Internal_ControllerTemplateFactory_TypeInfo);
    DAT_183442c04 = '\x01';
  }
  if (*(int *)&(Rewired_Internal_ControllerTemplateFactory_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Rewired_Internal_ControllerTemplateFactory_TypeInfo);
  }
  return Rewired_Internal_ControllerTemplateFactory_TypeInfo->static_fields->
         _defaultTemplateInterfaceTypes;
}
