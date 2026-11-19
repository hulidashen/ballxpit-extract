/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FG_GameObjectGUIDs :: private void .ctor() { } | RVA 0x5A0F40 | VA 0x1805A0F40 | Ghidra 函数: FG_GameObjectGUIDs$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FG_GameObjectGUIDs___ctor(FG_GameObjectGUIDs_o *__this,MethodInfo *method)

{
  System_String_array *pSVar1;
  UnityEngine_Object_array *pUVar2;
  
  if (DAT_183442965 == '\0') {
    FUN_1802b54c0(&FG_GameObjectGUIDs_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object___TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    DAT_183442965 = '\x01';
  }
  pSVar1 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0);
  (__this->fields).guids = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).guids,pSVar1);
  pUVar2 = (UnityEngine_Object_array *)FUN_1802b4870(UnityEngine_Object___TypeInfo,0);
  (__this->fields).objects = pUVar2;
  thunk_FUN_180331db0(&(__this->fields).objects);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(FG_GameObjectGUIDs_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
    FG_GameObjectGUIDs_TypeInfo->static_fields->_dirty = true;
    return;
  }
  FG_GameObjectGUIDs_TypeInfo->static_fields->_dirty = true;
  return;
}

/* ==================== FG_GameObjectGUIDs :: private void Awake() { } | RVA 0x5A0E10 | VA 0x1805A0E10 | Ghidra 函数: FG_GameObjectGUIDs$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FG_GameObjectGUIDs__Awake(FG_GameObjectGUIDs_o *__this,MethodInfo *method)

{
  if (DAT_183442966 == '\0') {
    FUN_1802b54c0(&FG_GameObjectGUIDs_TypeInfo);
    DAT_183442966 = '\x01';
  }
  if (*(int *)&(FG_GameObjectGUIDs_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FG_GameObjectGUIDs_TypeInfo);
  }
  FG_GameObjectGUIDs_TypeInfo->static_fields->_dirty = true;
  return;
}

/* ==================== FG_GameObjectGUIDs :: private void OnDisable() { } | RVA 0x5A0EB0 | VA 0x1805A0EB0 | Ghidra 函数: FG_GameObjectGUIDs$$OnDisable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FG_GameObjectGUIDs__OnDisable(FG_GameObjectGUIDs_o *__this,MethodInfo *method)

{
  if (DAT_183442967 == '\0') {
    FUN_1802b54c0(&FG_GameObjectGUIDs_TypeInfo);
    DAT_183442967 = '\x01';
  }
  if (*(int *)&(FG_GameObjectGUIDs_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FG_GameObjectGUIDs_TypeInfo);
  }
  FG_GameObjectGUIDs_TypeInfo->static_fields->_dirty = true;
  return;
}

/* ==================== FG_GameObjectGUIDs :: private void OnDestroy() { } | RVA 0x5A0E60 | VA 0x1805A0E60 | Ghidra 函数: FG_GameObjectGUIDs$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FG_GameObjectGUIDs__OnDestroy(FG_GameObjectGUIDs_o *__this,MethodInfo *method)

{
  if (DAT_183442968 == '\0') {
    FUN_1802b54c0(&FG_GameObjectGUIDs_TypeInfo);
    DAT_183442968 = '\x01';
  }
  if (*(int *)&(FG_GameObjectGUIDs_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FG_GameObjectGUIDs_TypeInfo);
  }
  FG_GameObjectGUIDs_TypeInfo->static_fields->_dirty = true;
  return;
}

/* ==================== FG_GameObjectGUIDs :: private static void .cctor() { } | RVA 0x5A0F00 | VA 0x1805A0F00 | Ghidra 函数: FG_GameObjectGUIDs$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FG_GameObjectGUIDs___cctor(MethodInfo *method)

{
  if (DAT_183442969 == '\0') {
    FUN_1802b54c0(&FG_GameObjectGUIDs_TypeInfo);
    DAT_183442969 = '\x01';
  }
  FG_GameObjectGUIDs_TypeInfo->static_fields->_dirty = true;
  return;
}
