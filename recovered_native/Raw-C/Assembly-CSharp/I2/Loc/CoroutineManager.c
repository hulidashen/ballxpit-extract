/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.CoroutineManager :: private static CoroutineManager get_pInstance() { } | RVA 0x6D38D0 | VA 0x1806D38D0 | Ghidra 函数: I2.Loc.CoroutineManager$$get_pInstance ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_CoroutineManager_o * I2_Loc_CoroutineManager__get_pInstance(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *__this;
  I2_Loc_CoroutineManager_o *pIVar3;
  
  if (DAT_183443321 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&I2_Loc_CoroutineManager_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<CoroutineManager>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14256);
    DAT_183443321 = '\x01';
  }
  pIVar3 = I2_Loc_CoroutineManager_TypeInfo->static_fields->mInstance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pIVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    __this = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor
              ((UnityEngine_GameObject_o *)__this,StringLiteral_14256,(MethodInfo *)0x0);
    if (__this == (UnityEngine_Object_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pIVar3 = (I2_Loc_CoroutineManager_o *)(*pcVar1)();
      return pIVar3;
    }
    UnityEngine_Object__set_hideFlags(__this,0x3d,(MethodInfo *)0x0);
    pIVar3 = (I2_Loc_CoroutineManager_o *)
             UnityEngine_GameObject__AddComponent<object>
                       ((UnityEngine_GameObject_o *)__this,
                        (MethodInfo_900DA0 *)
                        Method_UnityEngine_GameObject_AddComponent<CoroutineManager>__);
    I2_Loc_CoroutineManager_TypeInfo->static_fields->mInstance = pIVar3;
    thunk_FUN_180331db0(I2_Loc_CoroutineManager_TypeInfo->static_fields);
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Application__get_isPlaying((MethodInfo *)0x0);
    if (bVar2) {
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Object__DontDestroyOnLoad(__this,(MethodInfo *)0x0);
    }
  }
  return I2_Loc_CoroutineManager_TypeInfo->static_fields->mInstance;
}

/* ==================== I2.Loc.CoroutineManager :: private void Awake() { } | RVA 0x6D36C0 | VA 0x1806D36C0 | Ghidra 函数: I2.Loc.CoroutineManager$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_CoroutineManager__Awake(I2_Loc_CoroutineManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Object_o *target;
  
  if (DAT_183443322 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443322 = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Application__get_isPlaying((MethodInfo *)0x0);
  if (bVar1) {
    target = (UnityEngine_Object_o *)
             UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__DontDestroyOnLoad(target,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== I2.Loc.CoroutineManager :: public static Coroutine Start(IEnumerator coroutine) { } | RVA 0x6D3750 | VA 0x1806D3750 | Ghidra 函数: I2.Loc.CoroutineManager$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Coroutine_o *
I2_Loc_CoroutineManager__Start(System_Collections_IEnumerator_o *coroutine,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *__this;
  I2_Loc_CoroutineManager_o *pIVar3;
  UnityEngine_Coroutine_o *pUVar4;
  
  if (DAT_183443321 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&I2_Loc_CoroutineManager_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<CoroutineManager>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14256);
    DAT_183443321 = '\x01';
  }
  pIVar3 = I2_Loc_CoroutineManager_TypeInfo->static_fields->mInstance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pIVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    __this = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor
              ((UnityEngine_GameObject_o *)__this,StringLiteral_14256,(MethodInfo *)0x0);
    if (__this == (UnityEngine_Object_o *)0x0) goto LAB_1806d38ca;
    UnityEngine_Object__set_hideFlags(__this,0x3d,(MethodInfo *)0x0);
    pIVar3 = (I2_Loc_CoroutineManager_o *)
             UnityEngine_GameObject__AddComponent<object>
                       ((UnityEngine_GameObject_o *)__this,
                        (MethodInfo_900DA0 *)
                        Method_UnityEngine_GameObject_AddComponent<CoroutineManager>__);
    I2_Loc_CoroutineManager_TypeInfo->static_fields->mInstance = pIVar3;
    thunk_FUN_180331db0(I2_Loc_CoroutineManager_TypeInfo->static_fields);
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Application__get_isPlaying((MethodInfo *)0x0);
    if (bVar2) {
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Object__DontDestroyOnLoad(__this,(MethodInfo *)0x0);
    }
  }
  pIVar3 = I2_Loc_CoroutineManager_TypeInfo->static_fields->mInstance;
  if (pIVar3 != (I2_Loc_CoroutineManager_o *)0x0) {
    pUVar4 = UnityEngine_MonoBehaviour__StartCoroutine__ICF2
                       ((UnityEngine_MonoBehaviour_o *)pIVar3,coroutine,(MethodInfo *)0x0);
    return pUVar4;
  }
LAB_1806d38ca:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar4 = (UnityEngine_Coroutine_o *)(*pcVar1)();
  return pUVar4;
}

/* ==================== I2.Loc.CoroutineManager :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
