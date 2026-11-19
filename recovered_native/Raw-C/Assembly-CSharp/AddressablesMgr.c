/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AddressablesMgr :: public static AddressablesMgr get_I() { } | RVA 0x484660 | VA 0x180484660 | Ghidra 函数: AddressablesMgr$$get_I ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AddressablesMgr_o * AddressablesMgr__get_I(MethodInfo *method)

{
  if (DAT_183442230 == '\0') {
    FUN_1802b54c0(&AddressablesMgr_TypeInfo);
    DAT_183442230 = '\x01';
  }
  return AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
}

/* ==================== AddressablesMgr :: private static void set_I(AddressablesMgr value) { } | RVA 0x4846A0 | VA 0x1804846A0 | Ghidra 函数: AddressablesMgr$$set_I ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AddressablesMgr__set_I(AddressablesMgr_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183442231 == '\0') {
    FUN_1802b54c0(&AddressablesMgr_TypeInfo);
    DAT_183442231 = '\x01';
  }
  AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)AddressablesMgr_TypeInfo->static_fields >> 0xc);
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

/* ==================== AddressablesMgr :: private static void RunTimeInitialization() { } | RVA 0x483C30 | VA 0x180483C30 | Ghidra 函数: AddressablesMgr$$RunTimeInitialization ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AddressablesMgr__RunTimeInitialization(MethodInfo *method)

{
  code *pcVar1;
  Il2CppType *handle;
  System_Type_array *components;
  System_Type_o *pSVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *__this;
  undefined8 uVar4;
  
  if (DAT_183442232 == '\0') {
    FUN_1802b54c0(&AddressablesMgr_var);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&System_Type___TypeInfo);
    FUN_1802b54c0(&StringLiteral_82);
    DAT_183442232 = '\x01';
  }
  components = (System_Type_array *)FUN_1802b4870(System_Type___TypeInfo);
  handle = AddressablesMgr_var;
  if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if (components == (System_Type_array *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (pSVar2 != (System_Type_o *)0x0) {
    lVar3 = thunk_FUN_1802ef2d0(pSVar2,(((components->obj).klass)->_1).element_class);
    if (lVar3 == 0) {
      uVar4 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar4,0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  if (*(int *)&components->max_length != 0) {
    components->m_Items[0] = pSVar2;
    thunk_FUN_180331db0(components->m_Items,pSVar2);
    __this = (UnityEngine_GameObject_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(__this,StringLiteral_82,components,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AddressablesMgr :: private void Awake() { } | RVA 0x483850 | VA 0x180483850 | Ghidra 函数: AddressablesMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AddressablesMgr__Awake(AddressablesMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  AddressablesMgr_o *pAVar4;
  bool bVar5;
  UnityEngine_Object_o *obj;
  LevelAssetState_array *pLVar6;
  uint uVar7;
  
  if (DAT_183442233 == '\0') {
    FUN_1802b54c0(&LevelAssetState___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442233 = '\x01';
  }
  if (DAT_183441ed0 == '\0') {
    FUN_1802b54c0(&AddressablesMgr_TypeInfo);
    DAT_183441ed0 = '\x01';
  }
  pAVar4 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pAVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    if (DAT_183441ed0 == '\0') {
      FUN_1802b54c0(&AddressablesMgr_TypeInfo);
      DAT_183441ed0 = '\x01';
    }
    pAVar4 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pAVar4,(UnityEngine_Object_o *)__this,
                       (MethodInfo *)0x0);
    if (bVar5) {
      obj = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Object__Destroy(obj,(MethodInfo *)0x0);
      return;
    }
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Object__DontDestroyOnLoad((UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
  if (DAT_183442281 == '\0') {
    FUN_1802b54c0(&AddressablesMgr_TypeInfo);
    DAT_183442281 = '\x01';
  }
  AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField = __this;
  thunk_FUN_180331db0(AddressablesMgr_TypeInfo->static_fields,__this);
  pLVar6 = (LevelAssetState_array *)FUN_1802b4870(LevelAssetState___TypeInfo,0xc);
  (__this->fields).LoadedLevelAssets = pLVar6;
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&(__this->fields).LoadedLevelAssets >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== AddressablesMgr :: public void LoadEnemyMeshes(LevelType lt) { } | RVA 0x483A00 | VA 0x180483A00 | Ghidra 函数: AddressablesMgr$$LoadEnemyMeshes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AddressablesMgr__LoadEnemyMeshes(AddressablesMgr_o *__this,int32_t lt,MethodInfo *method)

{
  LevelAssetState_array *pLVar1;
  LevelAssetState_o *pLVar2;
  code *pcVar3;
  Il2CppObject *msg;
  
  if (DAT_183442234 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442234 = '\x01';
  }
  pLVar1 = (__this->fields).LoadedLevelAssets;
  if (pLVar1 != (LevelAssetState_array *)0x0) {
    if (*(uint *)&pLVar1->max_length <= (uint)lt) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    pLVar2 = pLVar1->m_Items[lt];
    if ((pLVar2 == (LevelAssetState_o *)0x0) ||
       (((pLVar2->fields).LoadState != 0 &&
        ((pLVar2 == (LevelAssetState_o *)0x0 || ((pLVar2->fields).LoadState != 1)))))) {
      if (pLVar1 == (LevelAssetState_array *)0x0) goto LAB_180483afc;
      if ((pLVar2 == (LevelAssetState_o *)0x0) || ((pLVar2->fields).LoadState != 2)) {
        if (DAT_183442235 == '\0') {
          FUN_1802b54c0(&AddressablesMgr_<_LoadEnemyMeshes>d__8_TypeInfo);
          DAT_183442235 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(AddressablesMgr_<_LoadEnemyMeshes>d__8_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[2].klass = (Il2CppClass *)__this;
        thunk_FUN_180331db0(msg + 2);
        *(int32_t *)&msg[1].monitor = lt;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__RunCoroutine
                  ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      }
    }
    return;
  }
LAB_180483afc:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== AddressablesMgr :: private IEnumerator<float> _LoadEnemyMeshes(LevelType lt) { } | RVA 0x484540 | VA 0x180484540 | Ghidra 函数: AddressablesMgr$$_LoadEnemyMeshes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
AddressablesMgr___LoadEnemyMeshes(AddressablesMgr_o *__this,int32_t lt,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442235 == '\0') {
    FUN_1802b54c0(&AddressablesMgr_<_LoadEnemyMeshes>d__8_TypeInfo);
    DAT_183442235 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AddressablesMgr_<_LoadEnemyMeshes>d__8_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(int32_t *)&msg[1].monitor = lt;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== AddressablesMgr :: public void LoadLevelAssets(LevelType lt, Action onLoadComplete) { } | RVA 0x483B10 | VA 0x180483B10 | Ghidra 函数: AddressablesMgr$$LoadLevelAssets ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AddressablesMgr__LoadLevelAssets
               (AddressablesMgr_o *__this,int32_t lt,System_Action_o *onLoadComplete,
               MethodInfo *method)

{
  LevelAssetState_array *pLVar1;
  LevelAssetState_o *pLVar2;
  code *pcVar3;
  Il2CppObject *msg;
  
  if (DAT_183442236 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442236 = '\x01';
  }
  pLVar1 = (__this->fields).LoadedLevelAssets;
  if (pLVar1 != (LevelAssetState_array *)0x0) {
    if ((uint)lt < *(uint *)&pLVar1->max_length) {
      pLVar2 = pLVar1->m_Items[lt];
      if ((pLVar2 == (LevelAssetState_o *)0x0) ||
         (((pLVar2->fields).LoadState != 1 &&
          ((pLVar2 == (LevelAssetState_o *)0x0 || ((pLVar2->fields).LoadState != 0)))))) {
        if (DAT_183442237 == '\0') {
          FUN_1802b54c0(&AddressablesMgr_<_LoadLevelAssets>d__10_TypeInfo);
          DAT_183442237 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(AddressablesMgr_<_LoadLevelAssets>d__10_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this;
        thunk_FUN_180331db0(&msg[1].monitor,__this);
        *(int32_t *)&msg[2].klass = lt;
        msg[2].monitor = onLoadComplete;
        thunk_FUN_180331db0(&msg[2].monitor);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__RunCoroutine
                  ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      }
      return;
    }
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== AddressablesMgr :: private IEnumerator<float> _LoadLevelAssets(LevelType lt, Action onLoadComplete) { } | RVA 0x4845C0 | VA 0x1804845C0 | Ghidra 函数: AddressablesMgr$$_LoadLevelAssets ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
AddressablesMgr___LoadLevelAssets
          (AddressablesMgr_o *__this,int32_t lt,System_Action_o *onLoadComplete,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442237 == '\0') {
    FUN_1802b54c0(&AddressablesMgr_<_LoadLevelAssets>d__10_TypeInfo);
    DAT_183442237 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AddressablesMgr_<_LoadLevelAssets>d__10_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(int32_t *)&msg[2].klass = lt;
  msg[2].monitor = onLoadComplete;
  thunk_FUN_180331db0(&msg[2].monitor,onLoadComplete);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== AddressablesMgr :: public bool AreLevelAssetsLoaded(LevelType lt) { } | RVA 0x4837D0 | VA 0x1804837D0 | Ghidra 函数: AddressablesMgr$$AreLevelAssetsLoaded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AddressablesMgr__AreLevelAssetsLoaded(AddressablesMgr_o *__this,int32_t lt,MethodInfo *method)

{
  LevelAssetState_array *pLVar1;
  code *pcVar2;
  undefined uVar3;
  
  pLVar1 = (__this->fields).LoadedLevelAssets;
  if (pLVar1 == (LevelAssetState_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if ((uint)lt < *(uint *)&pLVar1->max_length) {
    if (pLVar1->m_Items[lt] != (LevelAssetState_o *)0x0) {
      return (pLVar1->m_Items[lt]->fields).LoadState == 1;
    }
    return false;
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== AddressablesMgr :: public bool AreLevelAssetsLoading(LevelType lt) { } | RVA 0x483810 | VA 0x180483810 | Ghidra 函数: AddressablesMgr$$AreLevelAssetsLoading ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AddressablesMgr__AreLevelAssetsLoading(AddressablesMgr_o *__this,int32_t lt,MethodInfo *method)

{
  LevelAssetState_array *pLVar1;
  code *pcVar2;
  undefined uVar3;
  
  pLVar1 = (__this->fields).LoadedLevelAssets;
  if (pLVar1 == (LevelAssetState_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if ((uint)lt < *(uint *)&pLVar1->max_length) {
    if (pLVar1->m_Items[lt] != (LevelAssetState_o *)0x0) {
      return (pLVar1->m_Items[lt]->fields).LoadState == 0;
    }
    return false;
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== AddressablesMgr :: public bool AreLevelAssetsAtState(LevelType lt, AssetLoadState checkState) { } | RVA 0x483790 | VA 0x180483790 | Ghidra 函数: AddressablesMgr$$AreLevelAssetsAtState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AddressablesMgr__AreLevelAssetsAtState
               (AddressablesMgr_o *__this,int32_t lt,int32_t checkState,MethodInfo *method)

{
  LevelAssetState_array *pLVar1;
  code *pcVar2;
  undefined uVar3;
  
  pLVar1 = (__this->fields).LoadedLevelAssets;
  if (pLVar1 == (LevelAssetState_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if ((uint)lt < *(uint *)&pLVar1->max_length) {
    if (pLVar1->m_Items[lt] != (LevelAssetState_o *)0x0) {
      return (pLVar1->m_Items[lt]->fields).LoadState == checkState;
    }
    return false;
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== AddressablesMgr :: public void UnloadLevelAssets(LevelType lt) { } | RVA 0x483D40 | VA 0x180483D40 | Ghidra 函数: AddressablesMgr$$UnloadLevelAssets ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AddressablesMgr__UnloadLevelAssets(AddressablesMgr_o *__this,int32_t lt,MethodInfo *method)

{
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o *pUVar1;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_IList_GameObject___o *pUVar2;
  ushort uVar3;
  LevelAssetState_array *pLVar4;
  InfoDB_o *pIVar5;
  LevelInfo_array *pLVar6;
  LevelInfo_o *pLVar7;
  LevelAssetSet_o *pLVar8;
  LevelAssetState_o *pLVar9;
  Il2CppClass *pIVar10;
  Il2CppRuntimeInterfaceOffsetPair *pIVar11;
  GridPieceInfo_array *pGVar12;
  GridPieceInfo_o *pInf;
  PoolMgr_o *pPVar13;
  LevelMgr_o *pLVar14;
  code *pcVar15;
  ushort uVar24;
  ushort uVar25;
  ushort uVar26;
  bool bVar16;
  int iVar17;
  Il2CppObject *pIVar18;
  VirtualInvokeData *pVVar19;
  UnityEngine_GameObject_o *pUVar20;
  System_String_o *pSVar21;
  System_String_o *str3;
  System_String_o *pSVar22;
  GridPieceObj_o *p;
  System_String_o *pSVar23;
  uint uVar28;
  undefined auStack_58 [8];
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulonglong uVar27;
  
  if (DAT_183442238 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_AddressableAssets_Addressables_Release<GameObject>__);
    FUN_1802b54c0(&Method_UnityEngine_AddressableAssets_Addressables_Release<IList<GameObject>>__);
    FUN_1802b54c0(&UnityEngine_AddressableAssets_Addressables_TypeInfo);
    FUN_1802b54c0(&
                  Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<IList<GameObject>>_get_Result__
                 );
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<EnemyMeshController>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<GridPieceObj>__);
    FUN_1802b54c0(&GridPieceType_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_ICollection<GameObject>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IList<GameObject>_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6781);
    FUN_1802b54c0(&StringLiteral_6059);
    FUN_1802b54c0(&StringLiteral_331);
    DAT_183442238 = '\x01';
  }
  pLVar4 = (__this->fields).LoadedLevelAssets;
  if (pLVar4 != (LevelAssetState_array *)0x0) {
    if (*(uint *)&pLVar4->max_length <= (uint)lt) {
LAB_180484536:
      FUN_1802b5700();
      pcVar15 = (code *)swi(3);
      (*pcVar15)();
      return;
    }
    if ((pLVar4->m_Items[lt] == (LevelAssetState_o *)0x0) ||
       ((pLVar4->m_Items[lt]->fields).LoadState != 1)) {
      return;
    }
    pIVar5 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar5 != (InfoDB_o *)0x0) &&
       (pLVar6 = (pIVar5->fields).Levels, pLVar6 != (LevelInfo_array *)0x0)) {
      if (*(uint *)&pLVar6->max_length <= (uint)lt) goto LAB_180484536;
      pLVar7 = pLVar6->m_Items[lt];
      if (pLVar7 != (LevelInfo_o *)0x0) {
        pLVar8 = (pLVar7->fields).Assets;
        pLVar9 = ((__this->fields).LoadedLevelAssets)->m_Items[lt];
        pUVar1 = &(pLVar9->fields).LoadedOuterTiles;
        auStack_58._0_4_ = *(undefined4 *)&(pUVar1->fields).m_InternalOp;
        auStack_58._4_4_ =
             *(undefined4 *)((longlong)&(pLVar9->fields).LoadedOuterTiles.fields.m_InternalOp + 4);
        uStack_50._0_4_ = (pLVar9->fields).LoadedOuterTiles.fields.m_Version;
        uStack_50._4_4_ = *(undefined4 *)&(pLVar9->fields).LoadedOuterTiles.fields.field_0xc;
        pSVar22 = (pLVar9->fields).LoadedOuterTiles.fields.m_LocationName;
        if (*(int *)&(UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).field_0x1c == 0) {
          _auStack_58 = *(System_Enum_o *)&pUVar1->fields;
          il2cpp_runtime_class_init();
        }
        uStack_48 = pSVar22;
        UnityEngine_AddressableAssets_Addressables__Release<object>
                  ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o *
                   )auStack_58,
                   (MethodInfo_7EE780 *)
                   Method_UnityEngine_AddressableAssets_Addressables_Release<GameObject>__);
        uVar28 = 0;
        while (pIVar18 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_Result
                                   ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                     *)&(pLVar9->fields).LoadedMeshControllers,
                                    (MethodInfo_D5B510 *)
                                    Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<IList<GameObject>>_get_Result__
                                   ), pIVar18 != (Il2CppObject *)0x0) {
          pIVar10 = pIVar18->klass;
          uVar27 = 0;
          uVar25._0_1_ = (pIVar10->_2).rank;
          uVar25._1_1_ = (pIVar10->_2).minimumAlignment;
          if (uVar25 != 0) {
            pIVar11 = (pIVar10->_1).interfaceOffsets;
            do {
              if (pIVar11[uVar27].interfaceType ==
                  (Il2CppClass *)System_Collections_Generic_ICollection<GameObject>_TypeInfo) {
                pVVar19 = pIVar10->vtable + pIVar11[uVar27].offset;
                goto LAB_180483fa6;
              }
              uVar24 = (short)uVar27 + 1;
              uVar27 = (ulonglong)uVar24;
            } while (uVar24 < uVar25);
          }
          pVVar19 = (VirtualInvokeData *)
                    FUN_1802b2550(pIVar18,
                                  System_Collections_Generic_ICollection<GameObject>_TypeInfo,0);
LAB_180483fa6:
          iVar17 = (*pVVar19->methodPtr)(pIVar18,pVVar19->method);
          if (iVar17 <= (int)uVar28) {
            pUVar2 = &(pLVar9->fields).LoadedMeshControllers;
            auStack_58._0_4_ = *(undefined4 *)&(pUVar2->fields).m_InternalOp;
            auStack_58._4_4_ =
                 *(undefined4 *)
                  ((longlong)&(pLVar9->fields).LoadedMeshControllers.fields.m_InternalOp + 4);
            uStack_50._0_4_ = (pLVar9->fields).LoadedMeshControllers.fields.m_Version;
            uStack_50._4_4_ =
                 *(undefined4 *)&(pLVar9->fields).LoadedMeshControllers.fields.field_0xc;
            pSVar22 = (pLVar9->fields).LoadedMeshControllers.fields.m_LocationName;
            if (*(int *)&(UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).field_0x1c == 0)
            {
              _auStack_58 = *(System_Enum_o *)&pUVar2->fields;
              il2cpp_runtime_class_init();
            }
            uStack_48 = pSVar22;
            UnityEngine_AddressableAssets_Addressables__Release<object>
                      ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o
                        *)auStack_58,
                       (MethodInfo_7EE780 *)
                       Method_UnityEngine_AddressableAssets_Addressables_Release<IList<GameObject>>__
                      );
            uVar27 = 0;
            goto LAB_180484220;
          }
          pIVar18 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_Result
                              ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                *)&(pLVar9->fields).LoadedMeshControllers,
                               (MethodInfo_D5B510 *)
                               Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<IList<GameObject>>_get_Result__
                              );
          if (pIVar18 == (Il2CppObject *)0x0) break;
          pIVar10 = pIVar18->klass;
          uVar27 = 0;
          uVar3._0_1_ = (pIVar10->_2).rank;
          uVar3._1_1_ = (pIVar10->_2).minimumAlignment;
          if (uVar3 != 0) {
            pIVar11 = (pIVar10->_1).interfaceOffsets;
            do {
              if (pIVar11[uVar27].interfaceType ==
                  (Il2CppClass *)System_Collections_Generic_IList<GameObject>_TypeInfo) {
                pVVar19 = pIVar10->vtable + pIVar11[uVar27].offset;
                goto LAB_180484026;
              }
              uVar25 = (short)uVar27 + 1;
              uVar27 = (ulonglong)uVar25;
            } while (uVar25 < uVar3);
          }
          pVVar19 = (VirtualInvokeData *)
                    FUN_1802b2550(pIVar18,System_Collections_Generic_IList<GameObject>_TypeInfo,0);
LAB_180484026:
          pUVar20 = (UnityEngine_GameObject_o *)
                    (*pVVar19->methodPtr)(pIVar18,(ulonglong)uVar28,pVVar19->method);
          if (pUVar20 == (UnityEngine_GameObject_o *)0x0) break;
          pIVar18 = UnityEngine_GameObject__GetComponent<object>
                              (pUVar20,(MethodInfo_9017D0 *)
                                       Method_UnityEngine_GameObject_GetComponent<EnemyMeshController>__
                              );
          pSVar22 = StringLiteral_331;
          pIVar5 = InfoDB_TypeInfo->static_fields->I;
          if (((pIVar5 == (InfoDB_o *)0x0) || (pIVar18 == (Il2CppObject *)0x0)) ||
             (pGVar12 = (pIVar5->fields).GridPieces, pGVar12 == (GridPieceInfo_array *)0x0)) break;
          if (*(uint *)&pGVar12->max_length <= *(uint *)&pIVar18[2].klass) goto LAB_180484536;
          pInf = pGVar12->m_Items[(int)*(uint *)&pIVar18[2].klass];
          pSVar21 = (System_String_o *)
                    (*pIVar18->klass->vtable[3].methodPtr)(pIVar18,pIVar18->klass->vtable[3].method)
          ;
          pSVar23 = StringLiteral_6059;
          if (pInf == (GridPieceInfo_o *)0x0) {
            str3 = (System_String_o *)0x0;
          }
          else {
            str3 = (System_String_o *)
                   (*(pInf->klass->vtable)._3_ToString.methodPtr)
                             (pInf,(pInf->klass->vtable)._3_ToString.method);
          }
          pSVar22 = System_String__Concat(pSVar22,pSVar21,pSVar23,str3,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__Log((Il2CppObject *)pSVar22,(MethodInfo *)0x0);
          pPVar13 = PoolMgr_TypeInfo->static_fields->I;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          pLVar14 = LevelMgr_TypeInfo->static_fields->I;
          if ((pLVar14 == (LevelMgr_o *)0x0) || (pPVar13 == (PoolMgr_o *)0x0)) break;
          PoolMgr__ReleaseEnemyMeshPool(pPVar13,(pLVar14->fields).CurLevel,pInf,(MethodInfo *)0x0);
          uVar28 = uVar28 + 1;
        }
      }
    }
  }
LAB_18048452a:
  FUN_1802b5710();
  pcVar15 = (code *)swi(3);
  (*pcVar15)();
  return;
LAB_180484220:
  pIVar18 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_Result
                      ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                        *)&(pLVar9->fields).LoadedGridPieceObjs,
                       (MethodInfo_D5B510 *)
                       Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<IList<GameObject>>_get_Result__
                      );
  if (pIVar18 == (Il2CppObject *)0x0) goto LAB_18048452a;
  pIVar10 = pIVar18->klass;
  uVar25 = 0;
  uVar24._0_1_ = (pIVar10->_2).rank;
  uVar24._1_1_ = (pIVar10->_2).minimumAlignment;
  if (uVar24 != 0) {
    pIVar11 = (pIVar10->_1).interfaceOffsets;
    uVar26 = uVar25;
    do {
      if (pIVar11[uVar26].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_ICollection<GameObject>_TypeInfo) {
        pVVar19 = pIVar10->vtable + pIVar11[uVar26].offset;
        goto LAB_180484286;
      }
      uVar26 = uVar26 + 1;
    } while (uVar26 < uVar24);
  }
  pVVar19 = (VirtualInvokeData *)
            FUN_1802b2550(pIVar18,System_Collections_Generic_ICollection<GameObject>_TypeInfo,0);
LAB_180484286:
  iVar17 = (*pVVar19->methodPtr)(pIVar18,pVVar19->method);
  if (iVar17 <= (int)uVar27) {
    pUVar2 = &(pLVar9->fields).LoadedGridPieceObjs;
    auStack_58._0_4_ = *(undefined4 *)&(pUVar2->fields).m_InternalOp;
    auStack_58._4_4_ =
         *(undefined4 *)((longlong)&(pLVar9->fields).LoadedGridPieceObjs.fields.m_InternalOp + 4);
    uStack_50._0_4_ = (pLVar9->fields).LoadedGridPieceObjs.fields.m_Version;
    uStack_50._4_4_ = *(undefined4 *)&(pLVar9->fields).LoadedGridPieceObjs.fields.field_0xc;
    pSVar22 = (pLVar9->fields).LoadedGridPieceObjs.fields.m_LocationName;
    if (*(int *)&(UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).field_0x1c == 0) {
      _auStack_58 = *(System_Enum_o *)&pUVar2->fields;
      il2cpp_runtime_class_init();
    }
    uStack_48 = pSVar22;
    UnityEngine_AddressableAssets_Addressables__Release<object>
              ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o *)
               auStack_58,
               (MethodInfo_7EE780 *)
               Method_UnityEngine_AddressableAssets_Addressables_Release<IList<GameObject>>__);
    bVar16 = System_String__IsNullOrEmpty((pLVar7->fields).BankPath,(MethodInfo *)0x0);
    if (!bVar16) {
      pSVar22 = (pLVar7->fields).BankPath;
      if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      FMODUnity_RuntimeManager__UnloadBank(pSVar22,(MethodInfo *)0x0);
    }
    (pLVar9->fields).LoadState = 3;
    if (pLVar8 != (LevelAssetSet_o *)0x0) {
      pSVar22 = System_String__Format
                          (StringLiteral_6781,(Il2CppObject *)(pLVar8->fields).LabelAll,
                           (MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar22,(MethodInfo *)0x0);
      return;
    }
    goto LAB_18048452a;
  }
  pIVar18 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_Result
                      ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                        *)&(pLVar9->fields).LoadedGridPieceObjs,
                       (MethodInfo_D5B510 *)
                       Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<IList<GameObject>>_get_Result__
                      );
  if (pIVar18 == (Il2CppObject *)0x0) goto LAB_18048452a;
  pIVar10 = pIVar18->klass;
  uVar26._0_1_ = (pIVar10->_2).rank;
  uVar26._1_1_ = (pIVar10->_2).minimumAlignment;
  if (uVar26 != 0) {
    pIVar11 = (pIVar10->_1).interfaceOffsets;
    do {
      if (pIVar11[uVar25].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IList<GameObject>_TypeInfo) {
        pVVar19 = pIVar10->vtable + pIVar11[uVar25].offset;
        goto LAB_180484306;
      }
      uVar25 = uVar25 + 1;
    } while (uVar25 < uVar26);
  }
  pVVar19 = (VirtualInvokeData *)
            FUN_1802b2550(pIVar18,System_Collections_Generic_IList<GameObject>_TypeInfo,0);
LAB_180484306:
  pUVar20 = (UnityEngine_GameObject_o *)(*pVVar19->methodPtr)(pIVar18,uVar27,pVVar19->method);
  if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_18048452a;
  p = (GridPieceObj_o *)
      UnityEngine_GameObject__GetComponent<object>
                (pUVar20,(MethodInfo_9017D0 *)
                         Method_UnityEngine_GameObject_GetComponent<GridPieceObj>__);
  pSVar22 = StringLiteral_331;
  if (p == (GridPieceObj_o *)0x0) {
LAB_180484530:
    FUN_1802b5710();
    pcVar15 = (code *)swi(3);
    (*pcVar15)();
    return;
  }
  pSVar23 = (System_String_o *)
            (*(p->klass->vtable)._3_ToString.methodPtr)(p,(p->klass->vtable)._3_ToString.method);
  uStack_48 = (System_String_o *)CONCAT44(uStack_48._4_4_,(p->fields).Type);
  uStack_50 = (void *)0xffffffffffffffff;
  auStack_58 = (undefined  [8])GridPieceType_TypeInfo;
  pSVar21 = System_Enum__ToString((System_Enum_o *)auStack_58,(MethodInfo *)0x0);
  pSVar22 = System_String__Concat(pSVar22,pSVar23,StringLiteral_6059,pSVar21,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar22,(MethodInfo *)0x0);
  pPVar13 = PoolMgr_TypeInfo->static_fields->I;
  if (pPVar13 == (PoolMgr_o *)0x0) goto LAB_180484530;
  PoolMgr__ReleasePiecePool(pPVar13,p,(MethodInfo *)0x0);
  uVar27 = (ulonglong)((int)uVar27 + 1);
  goto LAB_180484220;
}

/* ==================== AddressablesMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== AddressablesMgr.<>c :: private static void .cctor() { } | RVA 0x48F770 | VA 0x18048F770 | Ghidra 函数: AddressablesMgr.<>c$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AddressablesMgr_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppObject *msg;
  uint uVar4;
  
  if (DAT_183442239 == '\0') {
    FUN_1802b54c0(&AddressablesMgr_<>c_TypeInfo);
    DAT_183442239 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AddressablesMgr_<>c_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  AddressablesMgr_<>c_TypeInfo->static_fields->__9 = (AddressablesMgr___c_o *)msg;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)AddressablesMgr_<>c_TypeInfo->static_fields >> 0xc);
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

/* ==================== AddressablesMgr.<>c :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== AddressablesMgr.<>c :: internal void <_LoadLevelAssets>b__10_0(GameObject go) { } | RVA 0x48F1E0 | VA 0x18048F1E0 | Ghidra 函数: AddressablesMgr.<>c$$<_LoadLevelAssets>b__10_0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AddressablesMgr_<>c__<_LoadLevelAssets>b__10_0
               (AddressablesMgr___c_o *__this,UnityEngine_GameObject_o *go,MethodInfo *method)

{
  uint uVar1;
  InfoDB_o *pIVar2;
  GridPieceInfo_array *pGVar3;
  GridPieceInfo_o *pInf;
  PoolMgr_o *__this_00;
  LevelMgr_o *pLVar4;
  code *pcVar5;
  bool bVar6;
  EnemyMeshController_o *mc;
  System_String_o *str1;
  System_String_o *pSVar7;
  
  if (DAT_18344223a == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<EnemyMeshController>__);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2254);
    DAT_18344223a = '\x01';
  }
  if (go != (UnityEngine_GameObject_o *)0x0) {
    mc = (EnemyMeshController_o *)
         UnityEngine_GameObject__GetComponent<object>
                   (go,(MethodInfo_9017D0 *)
                       Method_UnityEngine_GameObject_GetComponent<EnemyMeshController>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)mc,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    pSVar7 = StringLiteral_2254;
    if (!bVar6) {
      str1 = (System_String_o *)
             (*(go->klass->vtable)._3_ToString.methodPtr)(go,(go->klass->vtable)._3_ToString.method)
      ;
      pSVar7 = System_String__Concat(pSVar7,str1,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
      return;
    }
    pIVar2 = InfoDB_TypeInfo->static_fields->I;
    if (((pIVar2 != (InfoDB_o *)0x0) && (mc != (EnemyMeshController_o *)0x0)) &&
       (pGVar3 = (pIVar2->fields).GridPieces, pGVar3 != (GridPieceInfo_array *)0x0)) {
      uVar1 = (mc->fields).PieceType;
      if (*(uint *)&pGVar3->max_length <= uVar1) {
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      pInf = pGVar3->m_Items[(int)uVar1];
      __this_00 = PoolMgr_TypeInfo->static_fields->I;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar4 = LevelMgr_TypeInfo->static_fields->I;
      if ((pLVar4 != (LevelMgr_o *)0x0) && (__this_00 != (PoolMgr_o *)0x0)) {
        PoolMgr__InitEnemyMeshPool(__this_00,(pLVar4->fields).CurLevel,pInf,mc,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== AddressablesMgr.<>c :: internal void <_LoadLevelAssets>b__10_1(GameObject go) { } | RVA 0x48F3B0 | VA 0x18048F3B0 | Ghidra 函数: AddressablesMgr.<>c$$<_LoadLevelAssets>b__10_1 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AddressablesMgr_<>c__<_LoadLevelAssets>b__10_1
               (AddressablesMgr___c_o *__this,UnityEngine_GameObject_o *go,MethodInfo *method)

{
  InfoDB_o *pIVar1;
  GridPieceInfo_array *pGVar2;
  PoolMgr_o *__this_00;
  code *pcVar3;
  bool bVar4;
  GridPieceObj_o *p;
  System_String_o *str1;
  System_String_o *pSVar5;
  
  if (DAT_18344223b == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<GridPieceObj>__);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2248);
    DAT_18344223b = '\x01';
  }
  if (go != (UnityEngine_GameObject_o *)0x0) {
    p = (GridPieceObj_o *)
        UnityEngine_GameObject__GetComponent<object>
                  (go,(MethodInfo_9017D0 *)
                      Method_UnityEngine_GameObject_GetComponent<GridPieceObj>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    pSVar5 = StringLiteral_2248;
    if (!bVar4) {
      str1 = (System_String_o *)
             (*(go->klass->vtable)._3_ToString.methodPtr)(go,(go->klass->vtable)._3_ToString.method)
      ;
      pSVar5 = System_String__Concat(pSVar5,str1,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
      return;
    }
    pIVar1 = InfoDB_TypeInfo->static_fields->I;
    if (((pIVar1 != (InfoDB_o *)0x0) && (p != (GridPieceObj_o *)0x0)) &&
       (pGVar2 = (pIVar1->fields).GridPieces, pGVar2 != (GridPieceInfo_array *)0x0)) {
      if (*(uint *)&pGVar2->max_length <= (uint)(p->fields).Type) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      __this_00 = PoolMgr_TypeInfo->static_fields->I;
      if (__this_00 != (PoolMgr_o *)0x0) {
        PoolMgr__InitPiecePool(__this_00,p,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== AddressablesMgr.<>c__DisplayClass8_0 :: internal void <_LoadEnemyMeshes>b__0(GameObject go) { } | RVA 0x48F520 | VA 0x18048F520 | Ghidra 函数: AddressablesMgr.<>c__DisplayClass8_0$$<_LoadEnemyMeshes>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AddressablesMgr_<>c__DisplayClass8_0__<_LoadEnemyMeshes>b__0
               (AddressablesMgr___c__DisplayClass8_0_o *__this,UnityEngine_GameObject_o *go,
               MethodInfo *method)

{
  uint uVar1;
  InfoDB_o *pIVar2;
  GridPieceInfo_array *pGVar3;
  GridPieceInfo_o *pInf;
  PoolMgr_o *__this_00;
  code *pcVar4;
  System_String_o *pSVar5;
  bool bVar6;
  EnemyMeshController_o *mc;
  System_String_o *pSVar7;
  System_String_o *str1;
  System_String_o *str3;
  
  if (DAT_18344223c == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<EnemyMeshController>__);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5604);
    FUN_1802b54c0(&StringLiteral_2254);
    FUN_1802b54c0(&StringLiteral_331);
    DAT_18344223c = '\x01';
  }
  if (go != (UnityEngine_GameObject_o *)0x0) {
    mc = (EnemyMeshController_o *)
         UnityEngine_GameObject__GetComponent<object>
                   (go,(MethodInfo_9017D0 *)
                       Method_UnityEngine_GameObject_GetComponent<EnemyMeshController>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)mc,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    pSVar5 = StringLiteral_2254;
    pSVar7 = StringLiteral_331;
    if (!bVar6) {
      pSVar7 = (System_String_o *)
               (*(go->klass->vtable)._3_ToString.methodPtr)
                         (go,(go->klass->vtable)._3_ToString.method);
      pSVar7 = System_String__Concat(pSVar5,pSVar7,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
      return;
    }
    pIVar2 = InfoDB_TypeInfo->static_fields->I;
    if (((pIVar2 != (InfoDB_o *)0x0) && (mc != (EnemyMeshController_o *)0x0)) &&
       (pGVar3 = (pIVar2->fields).GridPieces, pGVar3 != (GridPieceInfo_array *)0x0)) {
      uVar1 = (mc->fields).PieceType;
      if (*(uint *)&pGVar3->max_length <= uVar1) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pInf = pGVar3->m_Items[(int)uVar1];
      str1 = (System_String_o *)
             (*(mc->klass->vtable)._3_ToString.methodPtr)(mc,(mc->klass->vtable)._3_ToString.method)
      ;
      pSVar5 = StringLiteral_5604;
      if (pInf == (GridPieceInfo_o *)0x0) {
        str3 = (System_String_o *)0x0;
      }
      else {
        str3 = (System_String_o *)
               (*(pInf->klass->vtable)._3_ToString.methodPtr)
                         (pInf,(pInf->klass->vtable)._3_ToString.method);
      }
      pSVar7 = System_String__Concat(pSVar7,str1,pSVar5,str3,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
      __this_00 = PoolMgr_TypeInfo->static_fields->I;
      if (__this_00 != (PoolMgr_o *)0x0) {
        PoolMgr__InitEnemyMeshPool(__this_00,(__this->fields).lt,pInf,mc,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== AddressablesMgr.<_LoadEnemyMeshes>d__8 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== AddressablesMgr.<_LoadEnemyMeshes>d__8 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== AddressablesMgr.<_LoadEnemyMeshes>d__8 :: private bool MoveNext() { } | RVA 0x490720 | VA 0x180490720 | Ghidra 函数: AddressablesMgr.<_LoadEnemyMeshes>d__8$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AddressablesMgr_<_LoadEnemyMeshes>d__8__MoveNext
               (AddressablesMgr___LoadEnemyMeshes_d__8_o *__this,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  AddressablesMgr_o *pAVar3;
  LevelAssetState_array *pLVar4;
  InfoDB_o *pIVar5;
  LevelInfo_array *pLVar6;
  LevelAssetSet_o *pLVar7;
  UnityEngine_AddressableAssets_AssetLabelReference_o *key;
  MatMgr_o *__this_00;
  code *pcVar8;
  bool bVar9;
  undefined uVar10;
  AddressablesMgr___c__DisplayClass8_0_o *pAVar11;
  LevelAssetState_o *pLVar12;
  longlong lVar13;
  System_String_o *pSVar14;
  System_AsyncCallback_o *__this_01;
  undefined8 uVar15;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int32_t iStack_28;
  undefined4 uStack_24;
  System_String_o *pSStack_20;
  
  if (DAT_18344223d == '\0') {
    FUN_1802b54c0(&System_Action<GameObject>_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_AddressableAssets_Addressables_LoadAssetAsync<Texture>__);
    FUN_1802b54c0(&Method_UnityEngine_AddressableAssets_Addressables_LoadAssetsAsync<GameObject>__);
    FUN_1802b54c0(&UnityEngine_AddressableAssets_Addressables_TypeInfo);
    FUN_1802b54c0(&
                  Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<IList<GameObject>>_get_IsDone__
                 );
    FUN_1802b54c0(&
                  Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Texture>_get_IsDone__
                 );
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelAssetState_TypeInfo);
    FUN_1802b54c0(&LevelType_TypeInfo);
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&Method_AddressablesMgr_<>c__DisplayClass8_0_<_LoadEnemyMeshes>b__0__);
    FUN_1802b54c0(&AddressablesMgr_<>c__DisplayClass8_0_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10176);
    FUN_1802b54c0(&StringLiteral_394);
    DAT_18344223d = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pAVar3 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pAVar11 = (AddressablesMgr___c__DisplayClass8_0_o *)
              thunk_FUN_1802f0450(AddressablesMgr_<>c__DisplayClass8_0_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pAVar11,(MethodInfo *)0x0);
    (__this->fields).__8__1 = pAVar11;
    thunk_FUN_180331db0(&(__this->fields).__8__1,pAVar11);
    pAVar11 = (__this->fields).__8__1;
    if ((((pAVar11 == (AddressablesMgr___c__DisplayClass8_0_o *)0x0) ||
         ((pAVar11->fields).lt = (__this->fields).lt, pAVar3 == (AddressablesMgr_o *)0x0)) ||
        (pAVar11 = (__this->fields).__8__1, pAVar11 == (AddressablesMgr___c__DisplayClass8_0_o *)0x0
        )) || (pLVar4 = (pAVar3->fields).LoadedLevelAssets, pLVar4 == (LevelAssetState_array *)0x0))
    goto LAB_180490c61;
    uVar2 = (pAVar11->fields).lt;
    if (*(uint *)&pLVar4->max_length <= uVar2) {
LAB_180490c83:
      FUN_1802b5700();
      pcVar8 = (code *)swi(3);
      uVar10 = (*pcVar8)();
      return (bool)uVar10;
    }
    if (pLVar4->m_Items[(int)uVar2] == (LevelAssetState_o *)0x0) {
      uVar2 = (pAVar11->fields).lt;
      pLVar12 = (LevelAssetState_o *)thunk_FUN_1802f0450(LevelAssetState_TypeInfo);
      Mathk__Log__ICF1633((Il2CppObject *)pLVar12,(MethodInfo *)0x0);
      if (pLVar12 != (LevelAssetState_o *)0x0) {
        lVar13 = thunk_FUN_1802ef2d0(pLVar12,(((pLVar4->obj).klass)->_1).element_class);
        if (lVar13 == 0) {
          uVar15 = thunk_FUN_1802c9ca0();
          FUN_1802b56d0(uVar15,0);
          pcVar8 = (code *)swi(3);
          uVar10 = (*pcVar8)();
          return (bool)uVar10;
        }
      }
      if (*(uint *)&pLVar4->max_length <= uVar2) goto LAB_180490c83;
      pLVar4->m_Items[(int)uVar2] = pLVar12;
      thunk_FUN_180331db0(pLVar4->m_Items + (int)uVar2,pLVar12);
    }
    pAVar11 = (__this->fields).__8__1;
    if ((pAVar11 == (AddressablesMgr___c__DisplayClass8_0_o *)0x0) ||
       (pLVar4 = (pAVar3->fields).LoadedLevelAssets, pLVar4 == (LevelAssetState_array *)0x0))
    goto LAB_180490c7d;
    uVar2 = (pAVar11->fields).lt;
    if (*(uint *)&pLVar4->max_length <= uVar2) goto LAB_180490c77;
    if (pLVar4->m_Items[(int)uVar2] == (LevelAssetState_o *)0x0) {
LAB_180490c7d:
      FUN_1802b5710();
      pcVar8 = (code *)swi(3);
      uVar10 = (*pcVar8)();
      return (bool)uVar10;
    }
    (pLVar4->m_Items[(int)uVar2]->fields).LoadState = 0;
    pAVar11 = (__this->fields).__8__1;
    if (pAVar11 == (AddressablesMgr___c__DisplayClass8_0_o *)0x0) goto LAB_180490c7d;
    SStack_48.klass = (System_Enum_c *)LevelType_TypeInfo;
    SStack_48.monitor = (void *)0xffffffffffffffff;
    iStack_38 = (pAVar11->fields).lt;
    pSVar14 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
    pSVar14 = System_String__Concat(StringLiteral_394,pSVar14,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar14,(MethodInfo *)0x0);
    pIVar5 = InfoDB_TypeInfo->static_fields->I;
    if (((pIVar5 == (InfoDB_o *)0x0) ||
        (pAVar11 = (__this->fields).__8__1, pAVar11 == (AddressablesMgr___c__DisplayClass8_0_o *)0x0
        )) || (pLVar6 = (pIVar5->fields).Levels, pLVar6 == (LevelInfo_array *)0x0))
    goto LAB_180490c7d;
    uVar2 = (pAVar11->fields).lt;
    if (*(uint *)&pLVar6->max_length <= uVar2) {
LAB_180490c77:
      FUN_1802b5700();
      pcVar8 = (code *)swi(3);
      uVar10 = (*pcVar8)();
      return (bool)uVar10;
    }
    if (pLVar6->m_Items[(int)uVar2] == (LevelInfo_o *)0x0) goto LAB_180490c7d;
    pLVar7 = (pLVar6->m_Items[(int)uVar2]->fields).Assets;
    pLVar4 = (pAVar3->fields).LoadedLevelAssets;
    if (pLVar4 == (LevelAssetState_array *)0x0) goto LAB_180490c7d;
    uVar2 = (pAVar11->fields).lt;
    if (*(uint *)&pLVar4->max_length <= uVar2) goto LAB_180490c77;
    (__this->fields)._assetState_5__2 = pLVar4->m_Items[(int)uVar2];
    thunk_FUN_180331db0(&(__this->fields)._assetState_5__2);
    if (pLVar7 != (LevelAssetSet_o *)0x0) {
      pLVar12 = (__this->fields)._assetState_5__2;
      pAVar11 = (__this->fields).__8__1;
      key = (pLVar7->fields).LabelMeshControllers;
      __this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<GameObject>_TypeInfo);
      System_AsyncCallback___ctor__ICF10
                (__this_01,(Il2CppObject *)pAVar11,
                 (intptr_t)Method_AddressablesMgr_<>c__DisplayClass8_0_<_LoadEnemyMeshes>b__0__,
                 (MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_AddressableAssets_Addressables__LoadAssetsAsync<object>
                ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_IList_TObject___o
                  *)&uStack_30,(Il2CppObject *)key,(System_Action_TObject__o *)__this_01,
                 (MethodInfo_7EE4F0 *)
                 Method_UnityEngine_AddressableAssets_Addressables_LoadAssetsAsync<GameObject>__);
      if (pLVar12 == (LevelAssetState_o *)0x0) goto LAB_180490c61;
      *(undefined4 *)&(pLVar12->fields).LoadedMeshControllers.fields.m_InternalOp = uStack_30;
      *(undefined4 *)((longlong)&(pLVar12->fields).LoadedMeshControllers.fields.m_InternalOp + 4) =
           uStack_2c;
      (pLVar12->fields).LoadedMeshControllers.fields.m_Version = iStack_28;
      *(undefined4 *)&(pLVar12->fields).LoadedMeshControllers.fields.field_0xc = uStack_24;
      (pLVar12->fields).LoadedMeshControllers.fields.m_LocationName = pSStack_20;
      thunk_FUN_180331db0(&(pLVar12->fields).LoadedMeshControllers,0);
      pLVar12 = (__this->fields)._assetState_5__2;
      UnityEngine_AddressableAssets_Addressables__LoadAssetAsync<object>
                ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o *)
                 &uStack_30,(Il2CppObject *)(pLVar7->fields).RefTexEnemies,
                 (MethodInfo_7EDC60 *)
                 Method_UnityEngine_AddressableAssets_Addressables_LoadAssetAsync<Texture>__);
      if (pLVar12 == (LevelAssetState_o *)0x0) goto LAB_180490c61;
      *(undefined4 *)&(pLVar12->fields).LoadedEnemyTex.fields.m_InternalOp = uStack_30;
      *(undefined4 *)((longlong)&(pLVar12->fields).LoadedEnemyTex.fields.m_InternalOp + 4) =
           uStack_2c;
      (pLVar12->fields).LoadedEnemyTex.fields.m_Version = iStack_28;
      *(undefined4 *)&(pLVar12->fields).LoadedEnemyTex.fields.field_0xc = uStack_24;
      (pLVar12->fields).LoadedEnemyTex.fields.m_LocationName = pSStack_20;
      thunk_FUN_180331db0(&(pLVar12->fields).LoadedEnemyTex,0);
    }
LAB_180490b10:
    pLVar12 = (__this->fields)._assetState_5__2;
    if (pLVar12 == (LevelAssetState_o *)0x0) {
LAB_180490c61:
      FUN_1802b5710();
      pcVar8 = (code *)swi(3);
      uVar10 = (*pcVar8)();
      return (bool)uVar10;
    }
    bVar9 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_IsDone
                      ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                        *)&(pLVar12->fields).LoadedMeshControllers,
                       (MethodInfo_D5A9B0 *)
                       Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<IList<GameObject>>_get_IsDone__
                      );
    if (bVar9) {
      pLVar12 = (__this->fields)._assetState_5__2;
      if (pLVar12 == (LevelAssetState_o *)0x0) goto LAB_180490c61;
      bVar9 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_IsDone
                        ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                          *)&(pLVar12->fields).LoadedEnemyTex,
                         (MethodInfo_D5A9B0 *)
                         Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Texture>_get_IsDone__
                        );
      if (bVar9) {
        if (((pAVar3 == (AddressablesMgr_o *)0x0) ||
            (pAVar11 = (__this->fields).__8__1,
            pAVar11 == (AddressablesMgr___c__DisplayClass8_0_o *)0x0)) ||
           (pLVar4 = (pAVar3->fields).LoadedLevelAssets, pLVar4 == (LevelAssetState_array *)0x0)) {
LAB_180490c8f:
          FUN_1802b5710();
          pcVar8 = (code *)swi(3);
          uVar10 = (*pcVar8)();
          return (bool)uVar10;
        }
        uVar2 = (pAVar11->fields).lt;
        if (*(uint *)&pLVar4->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar8 = (code *)swi(3);
          uVar10 = (*pcVar8)();
          return (bool)uVar10;
        }
        if (pLVar4->m_Items[(int)uVar2] == (LevelAssetState_o *)0x0) goto LAB_180490c8f;
        (pLVar4->m_Items[(int)uVar2]->fields).LoadState = 2;
        pAVar11 = (__this->fields).__8__1;
        if ((pAVar11 == (AddressablesMgr___c__DisplayClass8_0_o *)0x0) ||
           (__this_00 = MatMgr_TypeInfo->static_fields->I, __this_00 == (MatMgr_o *)0x0))
        goto LAB_180490c8f;
        MatMgr__OnLvlMaterialsLoaded(__this_00,(pAVar11->fields).lt,(MethodInfo *)0x0);
        pAVar11 = (__this->fields).__8__1;
        if (pAVar11 == (AddressablesMgr___c__DisplayClass8_0_o *)0x0) goto LAB_180490c8f;
        SStack_48.klass = (System_Enum_c *)LevelType_TypeInfo;
        SStack_48.monitor = (void *)0xffffffffffffffff;
        iStack_38 = (pAVar11->fields).lt;
        pSVar14 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
        pSVar14 = System_String__Concat(StringLiteral_10176,pSVar14,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__Log((Il2CppObject *)pSVar14,(MethodInfo *)0x0);
        goto LAB_180490c3a;
      }
    }
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    bVar9 = true;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_180490b10;
    }
LAB_180490c3a:
    bVar9 = false;
  }
  return bVar9;
}

/* ==================== AddressablesMgr.<_LoadEnemyMeshes>d__8 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== AddressablesMgr.<_LoadEnemyMeshes>d__8 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x490CA0 | VA 0x180490CA0 | Ghidra 函数: AddressablesMgr.<_LoadEnemyMeshes>d__8$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AddressablesMgr_<_LoadEnemyMeshes>d__8__System_Collections_IEnumerator_Reset
               (AddressablesMgr___LoadEnemyMeshes_d__8_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_AddressablesMgr_<_LoadEnemyMeshes>d__8_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AddressablesMgr.<_LoadEnemyMeshes>d__8 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501
          (UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  float afStackX_8 [8];
  
  afStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
  return pIVar1;
}

/* ==================== AddressablesMgr.<_LoadLevelAssets>d__10 :: private bool MoveNext() { } | RVA 0x490CE0 | VA 0x180490CE0 | Ghidra 函数: AddressablesMgr.<_LoadLevelAssets>d__10$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AddressablesMgr_<_LoadLevelAssets>d__10__MoveNext
               (AddressablesMgr___LoadLevelAssets_d__10_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined4 *puVar2;
  int iVar3;
  AddressablesMgr_o *pAVar4;
  InfoDB_o *pIVar5;
  LevelInfo_array *pLVar6;
  LevelAssetSet_o *pLVar7;
  LevelInfo_o *pLVar8;
  UnityEngine_AddressableAssets_AssetLabelReference_o *pUVar9;
  Il2CppObject *pIVar10;
  UnityEngine_AddressableAssets_AssetReferenceGameObject_array *pUVar11;
  FXMgr_o *pFVar12;
  SerializedObjectPool_PartSys__array *pSVar13;
  SerializedObjectPool_PartSys__o *pSVar14;
  MatMgr_o *__this_00;
  LevelAssetState_array *pLVar15;
  System_Action_o *pSVar16;
  code *pcVar17;
  bool bVar18;
  undefined uVar19;
  LevelAssetState_o *pLVar20;
  longlong lVar21;
  System_AsyncCallback_o *pSVar22;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array *pUVar23;
  UnityEngine_GameObject_o *__this_01;
  PartSys_o *pPVar24;
  System_String_o *pSVar25;
  undefined8 uVar26;
  uint uVar27;
  longlong lVar28;
  undefined auStack_48 [8];
  undefined8 uStack_40;
  int32_t iStack_38;
  undefined4 uStack_34;
  
  if (DAT_18344223e == '\0') {
    FUN_1802b54c0(&System_Action<GameObject>_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_AddressableAssets_Addressables_LoadAssetAsync<GameObject>__);
    FUN_1802b54c0(&Method_UnityEngine_AddressableAssets_Addressables_LoadAssetAsync<Texture>__);
    FUN_1802b54c0(&Method_UnityEngine_AddressableAssets_Addressables_LoadAssetsAsync<GameObject>__);
    FUN_1802b54c0(&UnityEngine_AddressableAssets_Addressables_TypeInfo);
    FUN_1802b54c0(&
                  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>___TypeInfo
                 );
    FUN_1802b54c0(&
                  Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<IList<GameObject>>_get_IsDone__
                 );
    FUN_1802b54c0(&
                  Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Texture>_get_IsDone__
                 );
    FUN_1802b54c0(&
                  Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_IsDone__
                 );
    FUN_1802b54c0(&
                  Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                 );
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<PartSys>__);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelAssetState_TypeInfo);
    FUN_1802b54c0(&LevelType_TypeInfo);
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    FUN_1802b54c0(&Method_AddressablesMgr_<>c_<_LoadLevelAssets>b__10_0__);
    FUN_1802b54c0(&Method_AddressablesMgr_<>c_<_LoadLevelAssets>b__10_1__);
    FUN_1802b54c0(&AddressablesMgr_<>c_TypeInfo);
    FUN_1802b54c0(&StringLiteral_387);
    FUN_1802b54c0(&StringLiteral_10169);
    DAT_18344223e = '\x01';
  }
  pAVar4 = (__this->fields).__4__this;
  iVar3 = (__this->fields).__1__state;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if ((pAVar4 == (AddressablesMgr_o *)0x0) ||
       (pLVar15 = (pAVar4->fields).LoadedLevelAssets, pLVar15 == (LevelAssetState_array *)0x0))
    goto LAB_1804918ea;
    uVar27 = (__this->fields).lt;
    if (*(uint *)&pLVar15->max_length <= uVar27) {
LAB_180491918:
      FUN_1802b5700();
      pcVar17 = (code *)swi(3);
      uVar19 = (*pcVar17)();
      return (bool)uVar19;
    }
    if (pLVar15->m_Items[(int)uVar27] == (LevelAssetState_o *)0x0) {
      uVar27 = (__this->fields).lt;
      pLVar20 = (LevelAssetState_o *)thunk_FUN_1802f0450(LevelAssetState_TypeInfo);
      Mathk__Log__ICF1633((Il2CppObject *)pLVar20,(MethodInfo *)0x0);
      if ((pLVar20 != (LevelAssetState_o *)0x0) &&
         (lVar21 = thunk_FUN_1802ef2d0(pLVar20,(((pLVar15->obj).klass)->_1).element_class),
         lVar21 == 0)) {
        uVar26 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar26,0);
        pcVar17 = (code *)swi(3);
        uVar19 = (*pcVar17)();
        return (bool)uVar19;
      }
      if (*(uint *)&pLVar15->max_length <= uVar27) goto LAB_180491918;
      pLVar15->m_Items[(int)uVar27] = pLVar20;
      thunk_FUN_180331db0(pLVar15->m_Items + (int)uVar27,pLVar20);
    }
    pLVar15 = (pAVar4->fields).LoadedLevelAssets;
    if (pLVar15 == (LevelAssetState_array *)0x0) goto LAB_180491912;
    uVar27 = (__this->fields).lt;
    if (*(uint *)&pLVar15->max_length <= uVar27) {
LAB_18049190c:
      FUN_1802b5700();
      pcVar17 = (code *)swi(3);
      uVar19 = (*pcVar17)();
      return (bool)uVar19;
    }
    (__this->fields)._assetState_5__2 = pLVar15->m_Items[(int)uVar27];
    thunk_FUN_180331db0(&(__this->fields)._assetState_5__2);
    pLVar20 = (__this->fields)._assetState_5__2;
    if (pLVar20 == (LevelAssetState_o *)0x0) {
LAB_180491912:
      FUN_1802b5710();
      pcVar17 = (code *)swi(3);
      uVar19 = (*pcVar17)();
      return (bool)uVar19;
    }
    iVar3 = (pLVar20->fields).LoadState;
    (pLVar20->fields).LoadState = 0;
    auStack_48 = (undefined  [8])LevelType_TypeInfo;
    iStack_38 = (__this->fields).lt;
    uStack_40 = (void *)0xffffffffffffffff;
    pSVar25 = System_Enum__ToString((System_Enum_o *)auStack_48,(MethodInfo *)0x0);
    pSVar25 = System_String__Concat(StringLiteral_387,pSVar25,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar25,(MethodInfo *)0x0);
    pIVar5 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar5 == (InfoDB_o *)0x0) ||
       (pLVar6 = (pIVar5->fields).Levels, pLVar6 == (LevelInfo_array *)0x0)) goto LAB_180491912;
    uVar27 = (__this->fields).lt;
    if (*(uint *)&pLVar6->max_length <= uVar27) goto LAB_18049190c;
    (__this->fields)._lInf_5__3 = pLVar6->m_Items[(int)uVar27];
    thunk_FUN_180331db0(&(__this->fields)._lInf_5__3);
    pLVar8 = (__this->fields)._lInf_5__3;
    if (pLVar8 == (LevelInfo_o *)0x0) goto LAB_180491912;
    bVar18 = System_String__IsNullOrEmpty((pLVar8->fields).BankPath,(MethodInfo *)0x0);
    if (!bVar18) {
      pLVar8 = (__this->fields)._lInf_5__3;
      if (pLVar8 == (LevelInfo_o *)0x0) goto LAB_1804918ea;
      pSVar25 = (pLVar8->fields).BankPath;
      if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      FMODUnity_RuntimeManager__LoadBank(pSVar25,false,(MethodInfo *)0x0);
    }
    pLVar8 = (__this->fields)._lInf_5__3;
    if (pLVar8 == (LevelInfo_o *)0x0) goto LAB_1804918ea;
    pLVar7 = (pLVar8->fields).Assets;
    if (pLVar7 == (LevelAssetSet_o *)0x0) goto LAB_18049106d;
    if (iVar3 != 2) {
      pLVar20 = (__this->fields)._assetState_5__2;
      pUVar9 = (pLVar7->fields).LabelMeshControllers;
      if (*(int *)&(AddressablesMgr_<>c_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar22 = (System_AsyncCallback_o *)AddressablesMgr_<>c_TypeInfo->static_fields->__9__10_0;
      if (pSVar22 == (System_AsyncCallback_o *)0x0) {
        if (*(int *)&(AddressablesMgr_<>c_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pIVar10 = (Il2CppObject *)AddressablesMgr_<>c_TypeInfo->static_fields->__9;
        pSVar22 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<GameObject>_TypeInfo);
        System_AsyncCallback___ctor__ICF10
                  (pSVar22,pIVar10,(intptr_t)Method_AddressablesMgr_<>c_<_LoadLevelAssets>b__10_0__,
                   (MethodInfo *)0x0);
        AddressablesMgr_<>c_TypeInfo->static_fields->__9__10_0 =
             (System_Action_GameObject__o *)pSVar22;
        thunk_FUN_180331db0(&AddressablesMgr_<>c_TypeInfo->static_fields->__9__10_0,pSVar22);
      }
      if (*(int *)&(UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_AddressableAssets_Addressables__LoadAssetsAsync<object>
                ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_IList_TObject___o
                  *)auStack_48,(Il2CppObject *)pUVar9,(System_Action_TObject__o *)pSVar22,
                 (MethodInfo_7EE4F0 *)
                 Method_UnityEngine_AddressableAssets_Addressables_LoadAssetsAsync<GameObject>__);
      if (pLVar20 == (LevelAssetState_o *)0x0) goto LAB_1804918ea;
      *(undefined4 *)&(pLVar20->fields).LoadedMeshControllers.fields.m_InternalOp = auStack_48._0_4_
      ;
      *(undefined4 *)((longlong)&(pLVar20->fields).LoadedMeshControllers.fields.m_InternalOp + 4) =
           auStack_48._4_4_;
      (pLVar20->fields).LoadedMeshControllers.fields.m_Version = (int32_t)uStack_40;
      *(undefined4 *)&(pLVar20->fields).LoadedMeshControllers.fields.field_0xc = uStack_40._4_4_;
      (pLVar20->fields).LoadedMeshControllers.fields.m_LocationName =
           (System_String_o *)CONCAT44(uStack_34,iStack_38);
      thunk_FUN_180331db0(&(pLVar20->fields).LoadedMeshControllers,0);
      pLVar20 = (__this->fields)._assetState_5__2;
      UnityEngine_AddressableAssets_Addressables__LoadAssetAsync<object>
                ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o *)
                 auStack_48,(Il2CppObject *)(pLVar7->fields).RefTexEnemies,
                 (MethodInfo_7EDC60 *)
                 Method_UnityEngine_AddressableAssets_Addressables_LoadAssetAsync<Texture>__);
      if (pLVar20 == (LevelAssetState_o *)0x0) goto LAB_1804918ea;
      *(undefined4 *)&(pLVar20->fields).LoadedEnemyTex.fields.m_InternalOp = auStack_48._0_4_;
      *(undefined4 *)((longlong)&(pLVar20->fields).LoadedEnemyTex.fields.m_InternalOp + 4) =
           auStack_48._4_4_;
      (pLVar20->fields).LoadedEnemyTex.fields.m_Version = (int32_t)uStack_40;
      *(undefined4 *)&(pLVar20->fields).LoadedEnemyTex.fields.field_0xc = uStack_40._4_4_;
      (pLVar20->fields).LoadedEnemyTex.fields.m_LocationName =
           (System_String_o *)CONCAT44(uStack_34,iStack_38);
      thunk_FUN_180331db0(&(pLVar20->fields).LoadedEnemyTex,0);
    }
    pLVar20 = (__this->fields)._assetState_5__2;
    pUVar9 = (pLVar7->fields).LabelGridPieceObjs;
    if (*(int *)&(AddressablesMgr_<>c_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar22 = (System_AsyncCallback_o *)AddressablesMgr_<>c_TypeInfo->static_fields->__9__10_1;
    if (pSVar22 == (System_AsyncCallback_o *)0x0) {
      if (*(int *)&(AddressablesMgr_<>c_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar10 = (Il2CppObject *)AddressablesMgr_<>c_TypeInfo->static_fields->__9;
      pSVar22 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<GameObject>_TypeInfo);
      System_AsyncCallback___ctor__ICF10
                (pSVar22,pIVar10,(intptr_t)Method_AddressablesMgr_<>c_<_LoadLevelAssets>b__10_1__,
                 (MethodInfo *)0x0);
      AddressablesMgr_<>c_TypeInfo->static_fields->__9__10_1 =
           (System_Action_GameObject__o *)pSVar22;
      thunk_FUN_180331db0(&AddressablesMgr_<>c_TypeInfo->static_fields->__9__10_1,pSVar22);
    }
    if (*(int *)&(UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_AddressableAssets_Addressables__LoadAssetsAsync<object>
              ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_IList_TObject___o
                *)auStack_48,(Il2CppObject *)pUVar9,(System_Action_TObject__o *)pSVar22,
               (MethodInfo_7EE4F0 *)
               Method_UnityEngine_AddressableAssets_Addressables_LoadAssetsAsync<GameObject>__);
    if (pLVar20 == (LevelAssetState_o *)0x0) goto LAB_1804918ea;
    *(undefined4 *)&(pLVar20->fields).LoadedGridPieceObjs.fields.m_InternalOp = auStack_48._0_4_;
    *(undefined4 *)((longlong)&(pLVar20->fields).LoadedGridPieceObjs.fields.m_InternalOp + 4) =
         auStack_48._4_4_;
    (pLVar20->fields).LoadedGridPieceObjs.fields.m_Version = (int32_t)uStack_40;
    *(undefined4 *)&(pLVar20->fields).LoadedGridPieceObjs.fields.field_0xc = uStack_40._4_4_;
    (pLVar20->fields).LoadedGridPieceObjs.fields.m_LocationName =
         (System_String_o *)CONCAT44(uStack_34,iStack_38);
    thunk_FUN_180331db0(&(pLVar20->fields).LoadedGridPieceObjs,0);
    pLVar20 = (__this->fields)._assetState_5__2;
    UnityEngine_AddressableAssets_Addressables__LoadAssetAsync<object>
              ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o *)
               auStack_48,(Il2CppObject *)(pLVar7->fields).RefOuterTiles,
               (MethodInfo_7EDC60 *)
               Method_UnityEngine_AddressableAssets_Addressables_LoadAssetAsync<GameObject>__);
    if (pLVar20 == (LevelAssetState_o *)0x0) goto LAB_1804918ea;
    *(undefined4 *)&(pLVar20->fields).LoadedOuterTiles.fields.m_InternalOp = auStack_48._0_4_;
    *(undefined4 *)((longlong)&(pLVar20->fields).LoadedOuterTiles.fields.m_InternalOp + 4) =
         auStack_48._4_4_;
    (pLVar20->fields).LoadedOuterTiles.fields.m_Version = (int32_t)uStack_40;
    *(undefined4 *)&(pLVar20->fields).LoadedOuterTiles.fields.field_0xc = uStack_40._4_4_;
    (pLVar20->fields).LoadedOuterTiles.fields.m_LocationName =
         (System_String_o *)CONCAT44(uStack_34,iStack_38);
    thunk_FUN_180331db0(&(pLVar20->fields).LoadedOuterTiles,0);
    lVar21 = 0x20;
    if ((pLVar7->fields).RefExtraObjs !=
        (UnityEngine_AddressableAssets_AssetReferenceGameObject_array *)0x0) {
      pLVar20 = (__this->fields)._assetState_5__2;
      pUVar23 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array
                 *)FUN_1802b4870(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>___TypeInfo
                                 ,*(undefined4 *)&((pLVar7->fields).RefExtraObjs)->max_length);
      if (pLVar20 != (LevelAssetState_o *)0x0) {
        (pLVar20->fields).LoadedExtraObjs = pUVar23;
        thunk_FUN_180331db0(&(pLVar20->fields).LoadedExtraObjs,pUVar23);
        uVar27 = 0;
        lVar28 = 0;
        while (pUVar11 = (pLVar7->fields).RefExtraObjs,
              pUVar11 != (UnityEngine_AddressableAssets_AssetReferenceGameObject_array *)0x0) {
          if (*(int *)&pUVar11->max_length <= (int)uVar27) goto LAB_180491442;
          pLVar20 = (__this->fields)._assetState_5__2;
          if (pLVar20 == (LevelAssetState_o *)0x0) break;
          pUVar23 = (pLVar20->fields).LoadedExtraObjs;
          if (*(uint *)&pUVar11->max_length <= uVar27) goto LAB_180491918;
          pIVar10 = *(Il2CppObject **)((longlong)pUVar11->m_Items + lVar21 + -0x20);
          if (*(int *)&(UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_AddressableAssets_Addressables__LoadAssetAsync<object>
                    ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o
                      *)auStack_48,pIVar10,
                     (MethodInfo_7EDC60 *)
                     Method_UnityEngine_AddressableAssets_Addressables_LoadAssetAsync<GameObject>__)
          ;
          if (pUVar23 ==
              (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array
               *)0x0) break;
          if (*(uint *)&pUVar23->max_length <= uVar27) goto LAB_180491918;
          puVar2 = (undefined4 *)((longlong)&pUVar23->m_Items[0].fields.m_InternalOp + lVar28);
          *puVar2 = auStack_48._0_4_;
          puVar2[1] = auStack_48._4_4_;
          puVar2[2] = (int32_t)uStack_40;
          puVar2[3] = uStack_40._4_4_;
          *(ulonglong *)((longlong)&pUVar23->m_Items[0].fields.m_LocationName + lVar28) =
               CONCAT44(uStack_34,iStack_38);
          thunk_FUN_180331db0(pUVar23->m_Items + (int)uVar27,0);
          uVar27 = uVar27 + 1;
          lVar21 = lVar21 + 8;
          lVar28 = lVar28 + 0x18;
        }
      }
      goto LAB_1804918ea;
    }
LAB_180491442:
    lVar21 = 0x20;
    if ((pLVar7->fields).RefParticles !=
        (UnityEngine_AddressableAssets_AssetReferenceGameObject_array *)0x0) {
      pLVar20 = (__this->fields)._assetState_5__2;
      pUVar23 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array
                 *)FUN_1802b4870(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>___TypeInfo
                                 ,*(undefined4 *)&((pLVar7->fields).RefParticles)->max_length);
      if (pLVar20 != (LevelAssetState_o *)0x0) {
        (pLVar20->fields).LoadedParticles = pUVar23;
        thunk_FUN_180331db0(&(pLVar20->fields).LoadedParticles,pUVar23);
        uVar27 = 0;
        lVar28 = 0;
        while (pUVar11 = (pLVar7->fields).RefParticles,
              pUVar11 != (UnityEngine_AddressableAssets_AssetReferenceGameObject_array *)0x0) {
          if (*(int *)&pUVar11->max_length <= (int)uVar27) goto LAB_180491542;
          pLVar20 = (__this->fields)._assetState_5__2;
          if (pLVar20 == (LevelAssetState_o *)0x0) break;
          pUVar23 = (pLVar20->fields).LoadedParticles;
          if (*(uint *)&pUVar11->max_length <= uVar27) goto LAB_180491918;
          pIVar10 = *(Il2CppObject **)((longlong)pUVar11->m_Items + lVar21 + -0x20);
          if (*(int *)&(UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_AddressableAssets_Addressables__LoadAssetAsync<object>
                    ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o
                      *)auStack_48,pIVar10,
                     (MethodInfo_7EDC60 *)
                     Method_UnityEngine_AddressableAssets_Addressables_LoadAssetAsync<GameObject>__)
          ;
          if (pUVar23 ==
              (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array
               *)0x0) break;
          if (*(uint *)&pUVar23->max_length <= uVar27) goto LAB_180491918;
          puVar2 = (undefined4 *)((longlong)&pUVar23->m_Items[0].fields.m_InternalOp + lVar28);
          *puVar2 = auStack_48._0_4_;
          puVar2[1] = auStack_48._4_4_;
          puVar2[2] = (int32_t)uStack_40;
          puVar2[3] = uStack_40._4_4_;
          *(ulonglong *)((longlong)&pUVar23->m_Items[0].fields.m_LocationName + lVar28) =
               CONCAT44(uStack_34,iStack_38);
          thunk_FUN_180331db0(pUVar23->m_Items + (int)uVar27,0);
          uVar27 = uVar27 + 1;
          lVar21 = lVar21 + 8;
          lVar28 = lVar28 + 0x18;
        }
      }
      goto LAB_1804918ea;
    }
LAB_180491542:
    pLVar20 = (__this->fields)._assetState_5__2;
    if (pLVar20 == (LevelAssetState_o *)0x0) goto LAB_1804918ea;
    bVar18 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_IsDone
                       ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                         *)&(pLVar20->fields).LoadedMeshControllers,
                        (MethodInfo_D5A9B0 *)
                        Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<IList<GameObject>>_get_IsDone__
                       );
    if (!bVar18) {
LAB_1804918dd:
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    pLVar20 = (__this->fields)._assetState_5__2;
    if (pLVar20 == (LevelAssetState_o *)0x0) goto LAB_1804918ea;
    bVar18 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_IsDone
                       ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                         *)&(pLVar20->fields).LoadedGridPieceObjs,
                        (MethodInfo_D5A9B0 *)
                        Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<IList<GameObject>>_get_IsDone__
                       );
    if (!bVar18) goto LAB_1804918dd;
    pLVar20 = (__this->fields)._assetState_5__2;
    if (pLVar20 == (LevelAssetState_o *)0x0) goto LAB_1804918ea;
    bVar18 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_IsDone
                       ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                         *)&(pLVar20->fields).LoadedOuterTiles,
                        (MethodInfo_D5A9B0 *)
                        Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_IsDone__
                       );
    if (!bVar18) goto LAB_1804918dd;
    pLVar20 = (__this->fields)._assetState_5__2;
    if (pLVar20 == (LevelAssetState_o *)0x0) goto LAB_1804918ea;
    bVar18 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_IsDone
                       ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                         *)&(pLVar20->fields).LoadedEnemyTex,
                        (MethodInfo_D5A9B0 *)
                        Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Texture>_get_IsDone__
                       );
    if (!bVar18) goto LAB_1804918dd;
    pLVar8 = (__this->fields)._lInf_5__3;
    if (pLVar8 == (LevelInfo_o *)0x0) goto LAB_1804918ea;
    pSVar25 = (pLVar8->fields).BankPath;
    if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar18 = FMODUnity_RuntimeManager__HasBankLoaded(pSVar25,(MethodInfo *)0x0);
    if (!bVar18) goto LAB_1804918dd;
    pLVar20 = (__this->fields)._assetState_5__2;
    if (pLVar20 == (LevelAssetState_o *)0x0) goto LAB_1804918ea;
    if ((pLVar20->fields).LoadedExtraObjs !=
        (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array *)0x0
       ) {
      (__this->fields)._i_5__4 = 0;
      goto LAB_18049162c;
    }
LAB_1804916a4:
    pLVar20 = (__this->fields)._assetState_5__2;
    if (pLVar20 == (LevelAssetState_o *)0x0) goto LAB_1804918ea;
    if ((pLVar20->fields).LoadedParticles !=
        (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array *)0x0
       ) {
      (__this->fields)._i_5__4 = 0;
      goto LAB_1804916c6;
    }
  }
  else {
    if (iVar3 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_180491542;
    }
    if (iVar3 == 2) {
      (__this->fields).__1__state = -1;
      do {
        pLVar20 = (__this->fields)._assetState_5__2;
        if ((pLVar20 == (LevelAssetState_o *)0x0) ||
           (pUVar23 = (pLVar20->fields).LoadedExtraObjs,
           pUVar23 ==
           (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array *)
           0x0)) goto LAB_1804918ea;
        uVar27 = (__this->fields)._i_5__4;
        if (*(uint *)&pUVar23->max_length <= uVar27) goto LAB_180491918;
        bVar18 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_IsDone
                           ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                             *)(pUVar23->m_Items + (int)uVar27),
                            (MethodInfo_D5A9B0 *)
                            Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_IsDone__
                           );
        if (!bVar18) {
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          return (bool)1;
        }
        piVar1 = &(__this->fields)._i_5__4;
        *piVar1 = *piVar1 + 1;
LAB_18049162c:
        pLVar20 = (__this->fields)._assetState_5__2;
        if ((pLVar20 == (LevelAssetState_o *)0x0) ||
           (pUVar23 = (pLVar20->fields).LoadedExtraObjs,
           pUVar23 ==
           (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array *)
           0x0)) goto LAB_1804918ea;
      } while ((__this->fields)._i_5__4 < *(int *)&pUVar23->max_length);
      goto LAB_1804916a4;
    }
    if (iVar3 != 3) {
      if (iVar3 != 4) {
        return (bool)0;
      }
      (__this->fields).__1__state = -1;
LAB_18049106d:
      pLVar8 = (__this->fields)._lInf_5__3;
      if (pLVar8 == (LevelInfo_o *)0x0) goto LAB_1804918ea;
      pSVar25 = (pLVar8->fields).BankPath;
      if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar18 = FMODUnity_RuntimeManager__HasBankLoaded(pSVar25,(MethodInfo *)0x0);
      if (!bVar18) {
        (__this->fields).__1__state = 4;
        (__this->fields).__2__current = 0.0;
        return (bool)1;
      }
      goto LAB_18049182d;
    }
    (__this->fields).__1__state = -1;
    do {
      pLVar20 = (__this->fields)._assetState_5__2;
      if ((pLVar20 == (LevelAssetState_o *)0x0) ||
         (pUVar23 = (pLVar20->fields).LoadedParticles,
         pUVar23 ==
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array *)
         0x0)) goto LAB_1804918ea;
      uVar27 = (__this->fields)._i_5__4;
      if (*(uint *)&pUVar23->max_length <= uVar27) goto LAB_180491918;
      bVar18 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_IsDone
                         ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                           *)(pUVar23->m_Items + (int)uVar27),
                          (MethodInfo_D5A9B0 *)
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_IsDone__
                         );
      if (!bVar18) {
        (__this->fields).__1__state = 3;
        (__this->fields).__2__current = 0.0;
        return (bool)1;
      }
      pLVar20 = (__this->fields)._assetState_5__2;
      if ((pLVar20 == (LevelAssetState_o *)0x0) ||
         (pUVar23 = (pLVar20->fields).LoadedParticles,
         pUVar23 ==
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array *)
         0x0)) goto LAB_1804918ea;
      uVar27 = (__this->fields)._i_5__4;
      if (*(uint *)&pUVar23->max_length <= uVar27) goto LAB_180491918;
      __this_01 = (UnityEngine_GameObject_o *)
                  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_Result
                            ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                              *)(pUVar23->m_Items + (int)uVar27),
                             (MethodInfo_D5B510 *)
                             Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                            );
      if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804918ea;
      pPVar24 = (PartSys_o *)
                UnityEngine_GameObject__GetComponent<object>
                          (__this_01,
                           (MethodInfo_9017D0 *)
                           Method_UnityEngine_GameObject_GetComponent<PartSys>__);
      pFVar12 = FXMgr_TypeInfo->static_fields->I;
      if (((pFVar12 == (FXMgr_o *)0x0) || (pPVar24 == (PartSys_o *)0x0)) ||
         (pSVar13 = (pFVar12->fields).PartSysPool,
         pSVar13 == (SerializedObjectPool_PartSys__array *)0x0)) goto LAB_1804918ea;
      uVar27 = (pPVar24->fields).Type;
      if (*(uint *)&pSVar13->max_length <= uVar27) goto LAB_180491918;
      pSVar14 = pSVar13->m_Items[(int)uVar27];
      if (pSVar14 == (SerializedObjectPool_PartSys__o *)0x0) goto LAB_1804918ea;
      (pSVar14->fields).Prefab = pPVar24;
      thunk_FUN_180331db0(&pSVar14->fields,pPVar24);
      piVar1 = &(__this->fields)._i_5__4;
      *piVar1 = *piVar1 + 1;
LAB_1804916c6:
      pLVar20 = (__this->fields)._assetState_5__2;
      if ((pLVar20 == (LevelAssetState_o *)0x0) ||
         (pUVar23 = (pLVar20->fields).LoadedParticles,
         pUVar23 ==
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array *)
         0x0)) goto LAB_1804918ea;
    } while ((__this->fields)._i_5__4 < *(int *)&pUVar23->max_length);
  }
  __this_00 = MatMgr_TypeInfo->static_fields->I;
  if (__this_00 != (MatMgr_o *)0x0) {
    MatMgr__OnLvlMaterialsLoaded(__this_00,(__this->fields).lt,(MethodInfo *)0x0);
LAB_18049182d:
    if ((pAVar4 != (AddressablesMgr_o *)0x0) &&
       (pLVar15 = (pAVar4->fields).LoadedLevelAssets, pLVar15 != (LevelAssetState_array *)0x0)) {
      uVar27 = (__this->fields).lt;
      if (*(uint *)&pLVar15->max_length <= uVar27) {
        FUN_1802b5700();
        pcVar17 = (code *)swi(3);
        uVar19 = (*pcVar17)();
        return (bool)uVar19;
      }
      if (pLVar15->m_Items[(int)uVar27] != (LevelAssetState_o *)0x0) {
        (pLVar15->m_Items[(int)uVar27]->fields).LoadState = 1;
        auStack_48 = (undefined  [8])LevelType_TypeInfo;
        iStack_38 = (__this->fields).lt;
        uStack_40 = (void *)0xffffffffffffffff;
        pSVar25 = System_Enum__ToString((System_Enum_o *)auStack_48,(MethodInfo *)0x0);
        pSVar25 = System_String__Concat(StringLiteral_10169,pSVar25,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__Log((Il2CppObject *)pSVar25,(MethodInfo *)0x0);
        if ((__this->fields).onLoadComplete != (System_Action_o *)0x0) {
          pSVar16 = (__this->fields).onLoadComplete;
          (*(code *)(pSVar16->fields).super.super.invoke_impl)
                    ((pSVar16->fields).super.super.method_code,(pSVar16->fields).super.super.method)
          ;
        }
        return false;
      }
    }
    FUN_1802b5710();
    pcVar17 = (code *)swi(3);
    uVar19 = (*pcVar17)();
    return (bool)uVar19;
  }
LAB_1804918ea:
  FUN_1802b5710();
  pcVar17 = (code *)swi(3);
  uVar19 = (*pcVar17)();
  return (bool)uVar19;
}

/* ==================== AddressablesMgr.<_LoadLevelAssets>d__10 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x491920 | VA 0x180491920 | Ghidra 函数: AddressablesMgr.<_LoadLevelAssets>d__10$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AddressablesMgr_<_LoadLevelAssets>d__10__System_Collections_IEnumerator_Reset
               (AddressablesMgr___LoadLevelAssets_d__10_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_AddressablesMgr_<_LoadLevelAssets>d__10_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
