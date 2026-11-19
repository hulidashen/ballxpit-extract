/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.InputManager :: protected override void OnInitialized() { } | RVA 0x5C0580 | VA 0x1805C0580 | Ghidra 函数: Rewired.InputManager$$OnInitialized__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_InputManager__OnInitialized__ICF2(Rewired_InputManager_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  
  if (DAT_183442b99 == '\0') {
    FUN_1802b54c0(&Method_Rewired_InputManager_OnSceneLoaded__);
    FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
    DAT_183442b99 = '\x01';
  }
  Rewired_InputManager__UnsubscribeEvents(__this,(MethodInfo *)0x0);
  value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
          thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
  UnityEngine_Events_UnityAction<Scene,_Int32Enum>___ctor();
  if (*(int *)&(UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(value,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.InputManager :: protected override void OnDeinitialized() { } | RVA 0x5C0570 | VA 0x1805C0570 | Ghidra 函数: Rewired.InputManager$$OnDeinitialized ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_InputManager__OnDeinitialized(Rewired_InputManager_o *__this,MethodInfo *method)

{
  Rewired_InputManager__UnsubscribeEvents(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.InputManager :: protected override void DetectPlatform() { } | RVA 0x5C04D0 | VA 0x1805C04D0 | Ghidra 函数: Rewired.InputManager$$DetectPlatform ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_InputManager__DetectPlatform(Rewired_InputManager_o *__this,MethodInfo *method)

{
  (__this->fields).super.scriptingBackend = 0;
  (__this->fields).super.scriptingAPILevel = 0;
  (__this->fields).super.editorPlatform = 0;
  (__this->fields).super.platform = 0;
  (__this->fields).super.webplayerPlatform = 0;
  (__this->fields).super.isEditor = false;
  UnityEngine_SystemInfo__get_deviceName((MethodInfo *)0x0);
  UnityEngine_SystemInfo__get_deviceModel((MethodInfo *)0x0);
  (__this->fields).super.platform = 1;
  (__this->fields).super.scriptingBackend = 2;
  (__this->fields).super.scriptingAPILevel = 3;
  return;
}

/* ==================== Rewired.InputManager :: protected override void CheckRecompile() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Rewired.InputManager :: protected override IExternalTools GetExternalTools() { } | RVA 0x5C0520 | VA 0x1805C0520 | Ghidra 函数: Rewired.InputManager$$GetExternalTools ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Utils_Interfaces_IExternalTools_o *
Rewired_InputManager__GetExternalTools(Rewired_InputManager_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442b97 == '\0') {
    FUN_1802b54c0(&Rewired_Utils_ExternalTools_TypeInfo);
    DAT_183442b97 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Utils_ExternalTools_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  return (Rewired_Utils_Interfaces_IExternalTools_o *)msg;
}

/* ==================== Rewired.InputManager :: private bool CheckDeviceName(string searchPattern, string deviceName, string deviceModel) { } | RVA 0x5C0420 | VA 0x1805C0420 | Ghidra 函数: Rewired.InputManager$$CheckDeviceName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_InputManager__CheckDeviceName
               (Rewired_InputManager_o *__this,System_String_o *searchPattern,
               System_String_o *deviceName,System_String_o *deviceModel,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_183442b98 == '\0') {
    FUN_1802b54c0(&System_Text_RegularExpressions_Regex_TypeInfo);
    DAT_183442b98 = '\x01';
  }
  if (*(int *)&(System_Text_RegularExpressions_Regex_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = System_Text_RegularExpressions_Regex__IsMatch
                    (deviceName,searchPattern,1,(MethodInfo *)0x0);
  if (bVar1) {
    return true;
  }
  if (*(int *)&(System_Text_RegularExpressions_Regex_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = System_Text_RegularExpressions_Regex__IsMatch
                    (deviceModel,searchPattern,1,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== Rewired.InputManager :: private void UnsubscribeEvents() { } | RVA 0x5C0630 | VA 0x1805C0630 | Ghidra 函数: Rewired.InputManager$$UnsubscribeEvents ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_InputManager__UnsubscribeEvents(Rewired_InputManager_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  
  if (DAT_183442b9a == '\0') {
    FUN_1802b54c0(&Method_Rewired_InputManager_OnSceneLoaded__);
    FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
    DAT_183442b9a = '\x01';
  }
  value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
          thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
  UnityEngine_Events_UnityAction<Scene,_Int32Enum>___ctor();
  if (*(int *)&(UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(value,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.InputManager :: private void OnSceneLoaded(Scene scene, LoadSceneMode mode) { } | RVA 0x5C0620 | VA 0x1805C0620 | Ghidra 函数: Rewired.InputManager$$OnSceneLoaded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_InputManager__OnSceneLoaded
               (Rewired_InputManager_o *__this,UnityEngine_SceneManagement_Scene_o scene,
               int32_t mode,MethodInfo *method)

{
  Rewired_InputManager_Base__OnSceneLoaded((Rewired_InputManager_Base_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.InputManager :: public void .ctor() { } | RVA 0x5C06C0 | VA 0x1805C06C0 | Ghidra 函数: Rewired.InputManager$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_InputManager___ctor(Rewired_InputManager_o *__this,MethodInfo *method)

{
  Rewired_InputManager_Base___ctor((Rewired_InputManager_Base_o *)__this,(MethodInfo *)0x0);
  return;
}
