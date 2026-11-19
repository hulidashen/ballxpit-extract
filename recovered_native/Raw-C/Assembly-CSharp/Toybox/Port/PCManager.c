/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Toybox.Port.PCManager :: public IPlatformAchievement get_PlatformAchievement() { } | RVA 0x5DD660 | VA 0x1805DD660 | Ghidra 函数: TMPro.TMP_Style$$get_name__ICF617 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Name;
}

/* ==================== Toybox.Port.PCManager :: private void set_PlatformAchievement(IPlatformAchievement value) { } | RVA 0x5DD670 | VA 0x1805DD670 | Ghidra 函数: System.Data.ConstNode$$Bind__ICF276 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Data_ConstNode__Bind__ICF276
               (System_Data_ConstNode_o *__this,System_Data_DataTable_o *table,
               System_Collections_Generic_List_DataColumn__o *list,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).super._table = table;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&__this->fields >> 0xc);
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

/* ==================== Toybox.Port.PCManager :: public IPlatformSave get_PlatformSave() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== Toybox.Port.PCManager :: private void set_PlatformSave(IPlatformSave value) { } | RVA 0x5DAAA0 | VA 0x1805DAAA0 | Ghidra 函数: TMPro.TMP_Asset$$set_version__ICF231 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_Asset__set_version__ICF231
               (TMPro_TMP_Asset_o *__this,System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_Version = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_Version >> 0xc);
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

/* ==================== Toybox.Port.PCManager :: public IPlatformPlayerPrefs get_PlatformPlayerPrefs() { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== Toybox.Port.PCManager :: private void set_PlatformPlayerPrefs(IPlatformPlayerPrefs value) { } | RVA 0x5C7F70 | VA 0x1805C7F70 | Ghidra 函数: Rewired.InputMapper$$set_options__ICF190 ==================== */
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

/* ==================== Toybox.Port.PCManager :: public IPlatformGamepad get_PlatformGamepad() { } | RVA 0x4C2840 | VA 0x1804C2840 | Ghidra 函数: CharBattleInst$$GetPropArray__ICF287 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Boolean_array *
CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *__this,MethodInfo *method)

{
  return (__this->fields)._hasProp;
}

/* ==================== Toybox.Port.PCManager :: private void set_PlatformGamepad(IPlatformGamepad value) { } | RVA 0x5F6400 | VA 0x1805F6400 | Ghidra 函数: TMPro.TMP_SubMesh$$set_spriteAsset__ICF124 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_SubMesh__set_spriteAsset__ICF124
               (TMPro_TMP_SubMesh_o *__this,TMPro_TMP_SpriteAsset_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_spriteAsset = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_spriteAsset >> 0xc);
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

/* ==================== Toybox.Port.PCManager :: public IPlatformLeaderboard get_PlatformLeaderboard() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== Toybox.Port.PCManager :: private void set_PlatformLeaderboard(IPlatformLeaderboard value) { } | RVA 0x5E0930 | VA 0x1805E0930 | Ghidra 函数: CielaSpike.Task$$set_Exception__ICF77 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CielaSpike_Task__set_Exception__ICF77
               (CielaSpike_Task_o *__this,System_Exception_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._Exception_k__BackingField = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._Exception_k__BackingField >> 0xc);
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

/* ==================== Toybox.Port.PCManager :: public IPlatformDLC get_PlatformDLC() { } | RVA 0x5C9CA0 | VA 0x1805C9CA0 | Ghidra 函数: PartSys$$GetShape__ICF177 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_ShapeModule_o
PartSys__GetShape__ICF177(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_ShapeModule_o)
         (UnityEngine_ParticleSystem_ShapeModule_Fields)
         (__this->fields)._shape.fields.m_ParticleSystem;
}

/* ==================== Toybox.Port.PCManager :: private void set_PlatformDLC(IPlatformDLC value) { } | RVA 0x61DAA0 | VA 0x18061DAA0 | Ghidra 函数: MS.Internal.Xml.XPath.Axis$$set_Urn__ICF67 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MS_Internal_Xml_XPath_Axis__set_Urn__ICF67
               (MS_Internal_Xml_XPath_Axis_o *__this,System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._urn = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._urn >> 0xc);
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

/* ==================== Toybox.Port.PCManager :: public bool get_IsConstrained() { } | RVA 0x623D60 | VA 0x180623D60 | Ghidra 函数: TwitchMgr$$IsPollInProgress__ICF23 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TwitchMgr__IsPollInProgress__ICF23(TwitchMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._isPollInProgress;
}

/* ==================== Toybox.Port.PCManager :: private void set_IsConstrained(bool value) { } | RVA 0x652DF0 | VA 0x180652DF0 | Ghidra 函数: Toybox.Port.PCManager$$set_IsConstrained__ICF7 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PCManager__set_IsConstrained__ICF7
               (Toybox_Port_PCManager_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._IsConstrained_k__BackingField = value;
  return;
}

/* ==================== Toybox.Port.PCManager :: public bool get_IsInitialized() { } | RVA 0x60F9E0 | VA 0x18060F9E0 | Ghidra 函数: System.IO.MemoryStream$$get_CanWrite__ICF12 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_IO_MemoryStream__get_CanWrite__ICF12
               (System_IO_MemoryStream_o *__this,MethodInfo *method)

{
  return (__this->fields)._writable;
}

/* ==================== Toybox.Port.PCManager :: public void Init() { } | RVA 0x652B00 | VA 0x180652B00 | Ghidra 函数: Toybox.Port.PCManager$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PCManager__Init(Toybox_Port_PCManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  uint32_t uVar2;
  Il2CppObject *pIVar3;
  Toybox_Port_SteamLeaderboard_o *__this_00;
  Il2CppClass *pIVar4;
  void *pvVar5;
  
  if (DAT_183443058 == '\0') {
    FUN_1802b54c0(&Toybox_Port_BasePlayerPrefs_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_PCSave_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_SteamAchievement_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_SteamDLC_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_SteamLeaderboard_TypeInfo);
    DAT_183443058 = '\x01';
  }
  if ((__this->fields)._isInitialized != false) {
    return;
  }
  pIVar3 = (Il2CppObject *)thunk_FUN_1802f0450(Toybox_Port_PCSave_TypeInfo);
  Mathk__Log__ICF1633(pIVar3,(MethodInfo *)0x0);
  (__this->fields)._PlatformSave_k__BackingField = (Toybox_Port_IPlatformSave_o *)pIVar3;
  thunk_FUN_180331db0(&(__this->fields)._PlatformSave_k__BackingField);
  pIVar3 = (Il2CppObject *)thunk_FUN_1802f0450(Toybox_Port_SteamAchievement_TypeInfo);
  Mathk__Log__ICF1633(pIVar3,(MethodInfo *)0x0);
  (__this->fields)._PlatformAchievement_k__BackingField =
       (Toybox_Port_IPlatformAchievement_o *)pIVar3;
  thunk_FUN_180331db0(&__this->fields);
  __this_00 = (Toybox_Port_SteamLeaderboard_o *)
              thunk_FUN_1802f0450(Toybox_Port_SteamLeaderboard_TypeInfo);
  Toybox_Port_SteamLeaderboard___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields)._PlatformLeaderboard_k__BackingField =
       (Toybox_Port_IPlatformLeaderboard_o *)__this_00;
  thunk_FUN_180331db0(&(__this->fields)._PlatformLeaderboard_k__BackingField,__this_00);
  pIVar3 = (Il2CppObject *)thunk_FUN_1802f0450(Toybox_Port_SteamDLC_TypeInfo);
  if (DAT_18344305a == '\0') {
    FUN_1802b54c0(&Steamworks_AppId_t___TypeInfo);
    FUN_1802b54c0(&Steamworks_AppId_t_TypeInfo);
    FUN_1802b54c0(&bool___TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_14356);
    DAT_18344305a = '\x01';
  }
  pIVar4 = (Il2CppClass *)FUN_1802b4870(Steamworks_AppId_t___TypeInfo);
  if (*(int *)&(Steamworks_AppId_t_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  uVar2 = System_Number__Low32__ICF25(0x3d293a,(MethodInfo *)0x0);
  if (pIVar4 == (Il2CppClass *)0x0) {
LAB_180652ddc:
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (*(int *)&(pIVar4->_1).namespaze != 0) {
    *(uint32_t *)&(pIVar4->_1).byval_arg.data = uVar2;
    pIVar3[1].klass = pIVar4;
    thunk_FUN_180331db0(pIVar3 + 1,pIVar4);
    pvVar5 = (void *)FUN_1802b4870(string___TypeInfo,1);
    if (pvVar5 == (void *)0x0) goto LAB_180652ddc;
    if (*(int *)((longlong)pvVar5 + 0x18) != 0) {
      *(System_String_o **)((longlong)pvVar5 + 0x20) = StringLiteral_14356;
      thunk_FUN_180331db0((longlong)pvVar5 + 0x20);
      pIVar3[1].monitor = pvVar5;
      thunk_FUN_180331db0(&pIVar3[1].monitor);
      Mathk__Log__ICF1633(pIVar3,(MethodInfo *)0x0);
      pIVar4 = (Il2CppClass *)FUN_1802b4870(bool___TypeInfo,1);
      pIVar3[2].klass = pIVar4;
      thunk_FUN_180331db0(pIVar3 + 2,pIVar4);
      *(undefined *)&pIVar3[2].monitor = 1;
      (__this->fields)._PlatformDLC_k__BackingField = (Toybox_Port_IPlatformDLC_o *)pIVar3;
      thunk_FUN_180331db0(&(__this->fields)._PlatformDLC_k__BackingField);
      pIVar3 = (Il2CppObject *)thunk_FUN_1802f0450(Toybox_Port_BasePlayerPrefs_TypeInfo);
      Mathk__Log__ICF1633(pIVar3,(MethodInfo *)0x0);
      if (DAT_18344306d == '\0') {
        FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
        DAT_18344306d = '\x01';
      }
      if (DAT_1834430c3 == '\0') {
        FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
        DAT_1834430c3 = '\x01';
      }
      Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs =
           (Toybox_Port_IPlatformPlayerPrefs_o *)pIVar3;
      thunk_FUN_180331db0(Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields,pIVar3);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      PlayerPrefsMgr__OnBeforeSceneLoadRuntimeMethod((MethodInfo *)0x0);
      (__this->fields)._PlatformPlayerPrefs_k__BackingField =
           (Toybox_Port_IPlatformPlayerPrefs_o *)pIVar3;
      thunk_FUN_180331db0(&(__this->fields)._PlatformPlayerPrefs_k__BackingField,pIVar3);
      (__this->fields)._isInitialized = true;
      return;
    }
  }
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Toybox.Port.PCManager :: public void Update() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Toybox.Port.PCManager :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
