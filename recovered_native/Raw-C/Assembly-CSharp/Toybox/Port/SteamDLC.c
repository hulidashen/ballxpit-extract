/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Toybox.Port.SteamDLC :: public void .ctor() { } | RVA 0x669D20 | VA 0x180669D20 | Ghidra 函数: Toybox.Port.SteamDLC$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamDLC___ctor(Toybox_Port_SteamDLC_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Steamworks_AppId_t_array *pSVar2;
  uint32_t uVar3;
  System_String_array *pSVar4;
  System_Boolean_array *pSVar5;
  
  if (DAT_18344305a == '\0') {
    FUN_1802b54c0(&Steamworks_AppId_t___TypeInfo);
    FUN_1802b54c0(&Steamworks_AppId_t_TypeInfo);
    FUN_1802b54c0(&bool___TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_14356);
    DAT_18344305a = '\x01';
  }
  pSVar2 = (Steamworks_AppId_t_array *)FUN_1802b4870(Steamworks_AppId_t___TypeInfo);
  if (*(int *)&(Steamworks_AppId_t_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  uVar3 = System_Number__Low32__ICF25(0x3d293a,(MethodInfo *)0x0);
  if (pSVar2 != (Steamworks_AppId_t_array *)0x0) {
    if (*(int *)&pSVar2->max_length != 0) {
      pSVar2->m_Items[0].fields.m_AppId = uVar3;
      (__this->fields).DLCAppIds = pSVar2;
      thunk_FUN_180331db0(&__this->fields,pSVar2);
      pSVar4 = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
      if (pSVar4 == (System_String_array *)0x0) goto LAB_180669e51;
      if (*(int *)&pSVar4->max_length != 0) {
        pSVar4->m_Items[0] = StringLiteral_14356;
        thunk_FUN_180331db0(pSVar4->m_Items);
        (__this->fields).DLCURL = pSVar4;
        thunk_FUN_180331db0(&(__this->fields).DLCURL);
        Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
        pSVar5 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,1);
        (__this->fields)._ownedDLC = pSVar5;
        thunk_FUN_180331db0(&(__this->fields)._ownedDLC,pSVar5);
        (__this->fields)._shouldRefreshOwnedDLC = true;
        return;
      }
    }
    FUN_1802b5700();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
LAB_180669e51:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Toybox.Port.SteamDLC :: public override bool OwnsDLC(DLCId dlc) { } | RVA 0x669AF0 | VA 0x180669AF0 | Ghidra 函数: Toybox.Port.SteamDLC$$OwnsDLC ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Toybox_Port_SteamDLC__OwnsDLC(Toybox_Port_SteamDLC_o *__this,int32_t dlc,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  code *pcVar2;
  bool bVar3;
  
  if ((__this->fields)._shouldRefreshOwnedDLC != false) {
    Toybox_Port_SteamDLC__RefreshOwnedDLC(__this,(MethodInfo *)0x0);
    (__this->fields)._shouldRefreshOwnedDLC = false;
  }
  pSVar1 = (__this->fields)._ownedDLC;
  if (pSVar1 != (System_Boolean_array *)0x0) {
    if ((uint)dlc < *(uint *)&pSVar1->max_length) {
      return pSVar1->m_Items[dlc] != false;
    }
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    bVar3 = (bool)(*pcVar2)();
    return bVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}

/* ==================== Toybox.Port.SteamDLC :: public void RefreshOwnedDLC() { } | RVA 0x669B40 | VA 0x180669B40 | Ghidra 函数: Toybox.Port.SteamDLC$$RefreshOwnedDLC ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamDLC__RefreshOwnedDLC(Toybox_Port_SteamDLC_o *__this,MethodInfo *method)

{
  Steamworks_AppId_t_array *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_Boolean_array *pSVar4;
  System_String_o *pSVar5;
  System_String_o *str2;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  System_Enum_o SStack_38;
  uint uStack_28;
  
  if (DAT_18344305b == '\0') {
    FUN_1802b54c0(&DLCId_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14889);
    FUN_1802b54c0();
    DAT_18344305b = '\x01';
  }
  bVar3 = SteamManager__get_Initialized((MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_6606,(MethodInfo *)0x0);
  pSVar4 = (__this->fields)._ownedDLC;
  uVar7 = 0;
  if (pSVar4 != (System_Boolean_array *)0x0) {
    lVar9 = 0x20;
    uVar8 = uVar7;
    do {
      uVar6 = (uint)uVar7;
      if (*(int *)&pSVar4->max_length <= (int)uVar6) {
        return;
      }
      pSVar1 = (__this->fields).DLCAppIds;
      pSVar4 = (__this->fields)._ownedDLC;
      if (pSVar1 == (Steamworks_AppId_t_array *)0x0) {
LAB_180669d13:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (*(uint *)&pSVar1->max_length <= uVar6) {
LAB_180669d0d:
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      bVar3 = Steamworks_SteamApps__BIsDlcInstalled
                        ((Steamworks_AppId_t_o)
                         ((Steamworks_AppId_t_Fields *)
                         ((longlong)
                          &(((Steamworks_AppId_t_array *)(pSVar1->m_Items + -8))->obj).klass + lVar9
                         ))->m_AppId,(MethodInfo *)0x0);
      if (pSVar4 == (System_Boolean_array *)0x0) goto LAB_180669d13;
      if (*(uint *)&pSVar4->max_length <= uVar6) goto LAB_180669d0d;
      pSVar4->m_Items[uVar8] = bVar3;
      SStack_38.klass = (System_Enum_c *)DLCId_TypeInfo;
      SStack_38.monitor = (void *)0xffffffffffffffff;
      uStack_28 = uVar6;
      pSVar5 = System_Enum__ToString(&SStack_38,(MethodInfo *)0x0);
      pSVar4 = (__this->fields)._ownedDLC;
      if (pSVar4 == (System_Boolean_array *)0x0) goto LAB_180669d13;
      if (*(int *)(_DAT_1834580a8 + 0xe4) == 0) {
        il2cpp_runtime_class_init();
      }
      if (*(uint *)&pSVar4->max_length <= uVar6) goto LAB_180669d0d;
      str2 = System_Boolean__ToString((bool)((char)uVar7 + (char)pSVar4 + ' '),(MethodInfo *)0x0);
      pSVar5 = System_String__Concat(pSVar5,StringLiteral_14889,str2,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
      pSVar4 = (__this->fields)._ownedDLC;
      uVar7 = (ulonglong)(uVar6 + 1);
      uVar8 = uVar8 + 1;
      lVar9 = lVar9 + 4;
    } while (pSVar4 != (System_Boolean_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Toybox.Port.SteamDLC :: public override void OpenDLCStorePage(DLCId dlc) { } | RVA 0x669A70 | VA 0x180669A70 | Ghidra 函数: Toybox.Port.SteamDLC$$OpenDLCStorePage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamDLC__OpenDLCStorePage
               (Toybox_Port_SteamDLC_o *__this,int32_t dlc,MethodInfo *method)

{
  System_String_array *pSVar1;
  System_String_o *url;
  code *pcVar2;
  
  if (DAT_18344305c == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    DAT_18344305c = '\x01';
  }
  pSVar1 = (__this->fields).DLCURL;
  if (pSVar1 != (System_String_array *)0x0) {
    if ((uint)dlc < *(uint *)&pSVar1->max_length) {
      url = pSVar1->m_Items[dlc];
      if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Application__OpenURL(url,(MethodInfo *)0x0);
      return;
    }
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}
