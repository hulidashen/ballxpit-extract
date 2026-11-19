/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PersistentGroup :: private void Awake() { } | RVA 0x3B6C00 | VA 0x1803B6C00 | Ghidra 函数: PersistentGroup$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PersistentGroup__Awake(PersistentGroup_o *__this,MethodInfo *method)

{
  PersistentGroup_o *x;
  Il2CppObject *original;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *obj;
  System_Globalization_CultureInfo_o *pSVar3;
  UnityEngine_GameObject_array *pUVar4;
  UnityEngine_Transform_o *parent;
  longlong lVar5;
  uint uVar6;
  
  if (DAT_183441ce9 == '\0') {
    FUN_1802b54c0(&System_Globalization_CultureInfo_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<GameObject>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PersistentGroup_TypeInfo);
    DAT_183441ce9 = '\x01';
  }
  x = PersistentGroup_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    obj = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
    ;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__Destroy(obj,(MethodInfo *)0x0);
    return;
  }
  PersistentGroup_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(PersistentGroup_TypeInfo->static_fields);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Object__DontDestroyOnLoad((UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar3 = System_Globalization_CultureInfo__get_InvariantCulture((MethodInfo *)0x0);
  System_Globalization_CultureInfo__set_DefaultThreadCurrentCulture(pSVar3,(MethodInfo *)0x0);
  pSVar3 = System_Globalization_CultureInfo__get_InvariantCulture((MethodInfo *)0x0);
  System_Globalization_CultureInfo__set_DefaultThreadCurrentUICulture(pSVar3,(MethodInfo *)0x0);
  pUVar4 = (__this->fields).SingletonPrefabs;
  uVar6 = 0;
  if (pUVar4 != (UnityEngine_GameObject_array *)0x0) {
    lVar5 = 0x20;
    do {
      if (*(int *)&pUVar4->max_length <= (int)uVar6) {
        return;
      }
      pUVar4 = (__this->fields).SingletonPrefabs;
      if (pUVar4 == (UnityEngine_GameObject_array *)0x0) break;
      if (*(uint *)&pUVar4->max_length <= uVar6) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      original = *(Il2CppObject **)((longlong)pUVar4->m_Items + lVar5 + -0x20);
      parent = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Object__Instantiate<object>
                (original,parent,
                 (MethodInfo_95DA00 *)Method_UnityEngine_Object_Instantiate<GameObject>__);
      pUVar4 = (__this->fields).SingletonPrefabs;
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    } while (pUVar4 != (UnityEngine_GameObject_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PersistentGroup :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
