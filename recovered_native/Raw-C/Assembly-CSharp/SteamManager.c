/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SteamManager :: protected static SteamManager get_Instance() { } | RVA 0x4E2200 | VA 0x1804E2200 | Ghidra 函数: SteamManager$$get_Instance ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SteamManager_o * SteamManager__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this;
  SteamManager_o *pSVar3;
  
  if (DAT_1834424e3 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<SteamManager>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&SteamManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12489);
    DAT_1834424e3 = '\x01';
  }
  pSVar3 = SteamManager_TypeInfo->static_fields->s_instance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pSVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    return SteamManager_TypeInfo->static_fields->s_instance;
  }
  __this = (UnityEngine_GameObject_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(__this,StringLiteral_12489,(MethodInfo *)0x0);
  if (__this != (UnityEngine_GameObject_o *)0x0) {
    pSVar3 = (SteamManager_o *)
             UnityEngine_GameObject__AddComponent<object>
                       (__this,(MethodInfo_900DA0 *)
                               Method_UnityEngine_GameObject_AddComponent<SteamManager>__);
    return pSVar3;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (SteamManager_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== SteamManager :: public static bool get_Initialized() { } | RVA 0x4E2110 | VA 0x1804E2110 | Ghidra 函数: SteamManager$$get_Initialized ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SteamManager__get_Initialized(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  UnityEngine_GameObject_o *__this;
  SteamManager_o *pSVar4;
  
  if (DAT_1834424e3 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<SteamManager>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&SteamManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12489);
    DAT_1834424e3 = '\x01';
  }
  pSVar4 = SteamManager_TypeInfo->static_fields->s_instance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pSVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    __this = (UnityEngine_GameObject_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(__this,StringLiteral_12489,(MethodInfo *)0x0);
    if (__this == (UnityEngine_GameObject_o *)0x0) goto LAB_1804e21f2;
    pSVar4 = (SteamManager_o *)
             UnityEngine_GameObject__AddComponent<object>
                       (__this,(MethodInfo_900DA0 *)
                               Method_UnityEngine_GameObject_AddComponent<SteamManager>__);
  }
  else {
    pSVar4 = SteamManager_TypeInfo->static_fields->s_instance;
  }
  if (pSVar4 != (SteamManager_o *)0x0) {
    return (pSVar4->fields).m_bInitialized;
  }
LAB_1804e21f2:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== SteamManager :: protected static void SteamAPIDebugTextHook(int nSeverity, StringBuilder pchDebugText) { } | RVA 0x4E20B0 | VA 0x1804E20B0 | Ghidra 函数: SteamManager$$SteamAPIDebugTextHook ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamManager__SteamAPIDebugTextHook
               (int32_t nSeverity,System_Text_StringBuilder_o *pchDebugText,MethodInfo *method)

{
  if (DAT_1834424e4 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    DAT_1834424e4 = '\x01';
  }
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__LogWarning((Il2CppObject *)pchDebugText,(MethodInfo *)0x0);
  return;
}

/* ==================== SteamManager :: private static void InitOnPlayMode() { } | RVA 0x4E1E70 | VA 0x1804E1E70 | Ghidra 函数: SteamManager$$InitOnPlayMode ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamManager__InitOnPlayMode(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_1834424e5 == '\0') {
    FUN_1802b54c0(&SteamManager_TypeInfo);
    DAT_1834424e5 = '\x01';
  }
  SteamManager_TypeInfo->static_fields->s_EverInitialized = false;
  SteamManager_TypeInfo->static_fields->s_instance = (SteamManager_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&SteamManager_TypeInfo->static_fields->s_instance >> 0xc);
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

/* ==================== SteamManager :: protected virtual void Awake() { } | RVA 0x4E1AE0 | VA 0x1804E1AE0 | Ghidra 函数: SteamManager$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamManager__Awake(SteamManager_o *__this,MethodInfo *method)

{
  SteamManager_o *x;
  System_Action_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *pUVar4;
  undefined8 uVar5;
  System_Exception_o *__this_00;
  System_String_o *message;
  MethodInfo *method_00;
  
  if (DAT_1834424e6 == '\0') {
    FUN_1802b54c0(&Steamworks_AppId_t_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&SteamManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12114);
    FUN_1802b54c0(&StringLiteral_12100);
    FUN_1802b54c0(&StringLiteral_12121);
    DAT_1834424e6 = '\x01';
  }
  x = SteamManager_TypeInfo->static_fields->s_instance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar4 = (UnityEngine_Object_o *)
             UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__Destroy(pUVar4,(MethodInfo *)0x0);
  }
  else {
    SteamManager_TypeInfo->static_fields->s_instance = __this;
    thunk_FUN_180331db0(&SteamManager_TypeInfo->static_fields->s_instance);
    if (SteamManager_TypeInfo->static_fields->s_EverInitialized != false) {
      uVar5 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
      __this_00 = (System_Exception_o *)thunk_FUN_1802f0450(uVar5);
      message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_3153);
      System_Exception___ctor(__this_00,message,(MethodInfo *)0x0);
      uVar5 = thunk_FUN_1802c04e0(&Method_SteamManager_Awake__);
      FUN_1802b56d0(__this_00,uVar5);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    pUVar4 = (UnityEngine_Object_o *)
             UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    method_00 = (MethodInfo *)0x0;
    UnityEngine_Object__DontDestroyOnLoad(pUVar4,(MethodInfo *)0x0);
    bVar3 = Steamworks_Packsize__Test((MethodInfo *)0x0);
    if (!bVar3) {
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      method_00 = (MethodInfo *)__this;
      UnityEngine_Debug__LogError
                ((Il2CppObject *)StringLiteral_12114,(UnityEngine_Object_o *)__this,
                 (MethodInfo *)0x0);
    }
    bVar3 = GridUtl__IsPlayerPickup__ICF347(0,method_00);
    if (!bVar3) {
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError
                ((Il2CppObject *)StringLiteral_12100,(UnityEngine_Object_o *)__this,
                 (MethodInfo *)0x0);
    }
    if (*(int *)&(Steamworks_AppId_t_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = Steamworks_SteamAPI__RestartAppIfNecessary__ICF2
                      ((Steamworks_AppId_t_o)
                       (Steamworks_AppId_t_TypeInfo->static_fields->Invalid).fields.m_AppId,
                       (MethodInfo *)0x0);
    if (!bVar3) {
      bVar3 = Steamworks_SteamAPI__Init((MethodInfo *)0x0);
      (__this->fields).m_bInitialized = bVar3;
      if (bVar3) {
        pSVar1 = SteamManager_TypeInfo->static_fields->OnInitialize;
        if (pSVar1 != (System_Action_o *)0x0) {
          (*(code *)(pSVar1->fields).super.super.invoke_impl)
                    ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
        }
        SteamManager_TypeInfo->static_fields->s_EverInitialized = true;
        return;
      }
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError
                ((Il2CppObject *)StringLiteral_12121,(UnityEngine_Object_o *)__this,
                 (MethodInfo *)0x0);
      return;
    }
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Application__Quit((MethodInfo *)0x0);
  }
  return;
}

/* ==================== SteamManager :: protected virtual void OnEnable() { } | RVA 0x4E1FA0 | VA 0x1804E1FA0 | Ghidra 函数: SteamManager$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamManager__OnEnable(SteamManager_o *__this,MethodInfo *method)

{
  SteamManager_o *x;
  bool bVar1;
  Steamworks_SteamAPIWarningMessageHook_t_o *pSVar2;
  
  if (DAT_1834424e7 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Steamworks_SteamAPIWarningMessageHook_t_TypeInfo);
    FUN_1802b54c0(&Method_SteamManager_SteamAPIDebugTextHook__);
    FUN_1802b54c0(&SteamManager_TypeInfo);
    DAT_1834424e7 = '\x01';
  }
  x = SteamManager_TypeInfo->static_fields->s_instance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    SteamManager_TypeInfo->static_fields->s_instance = __this;
    thunk_FUN_180331db0(&SteamManager_TypeInfo->static_fields->s_instance,__this);
  }
  if (((__this->fields).m_bInitialized != false) &&
     ((__this->fields).m_SteamAPIWarningMessageHook ==
      (Steamworks_SteamAPIWarningMessageHook_t_o *)0x0)) {
    pSVar2 = (Steamworks_SteamAPIWarningMessageHook_t_o *)
             thunk_FUN_1802f0450(Steamworks_SteamAPIWarningMessageHook_t_TypeInfo);
    System_Action<int,_object>___ctor__ICF71();
    (__this->fields).m_SteamAPIWarningMessageHook = pSVar2;
    thunk_FUN_180331db0(&(__this->fields).m_SteamAPIWarningMessageHook);
    Steamworks_SteamClient__SetWarningMessageHook
              ((__this->fields).m_SteamAPIWarningMessageHook,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== SteamManager :: protected virtual void OnDestroy() { } | RVA 0x4E1EE0 | VA 0x1804E1EE0 | Ghidra 函数: SteamManager$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamManager__OnDestroy(SteamManager_o *__this,MethodInfo *method)

{
  SteamManager_o *x;
  bool bVar1;
  
  if (DAT_1834424e8 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&SteamManager_TypeInfo);
    DAT_1834424e8 = '\x01';
  }
  x = SteamManager_TypeInfo->static_fields->s_instance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
  if (!bVar1) {
    SteamManager_TypeInfo->static_fields->s_instance = (SteamManager_o *)0x0;
    thunk_FUN_180331db0(&SteamManager_TypeInfo->static_fields->s_instance,0);
    if ((__this->fields).m_bInitialized != false) {
      Steamworks_SteamAPI__Shutdown((MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== SteamManager :: protected virtual void Update() { } | RVA 0x4E2100 | VA 0x1804E2100 | Ghidra 函数: SteamManager$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamManager__Update(SteamManager_o *__this,MethodInfo *method)

{
  if ((__this->fields).m_bInitialized != false) {
    Steamworks_SteamAPI__RunCallbacks((MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== SteamManager :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
