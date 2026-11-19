/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2DSoundManager :: public static Slicer2DSoundManager Get() { } | RVA 0x5B40E0 | VA 0x1805B40E0 | Ghidra 函数: Slicer2DSoundManager$$Get ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2DSoundManager_o * Slicer2DSoundManager__Get(MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  Il2CppType *handle;
  bool bVar3;
  System_Type_o *type;
  UnityEngine_Object_array *pUVar4;
  UnityEngine_Object_o *__this;
  Slicer2DSoundManager_o *pSVar5;
  
  if (DAT_18344296a == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<Slicer2DSoundManager>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2DSoundManager_var);
    FUN_1802b54c0(&Slicer2DSoundManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10986);
    DAT_18344296a = '\x01';
  }
  pSVar5 = Slicer2DSoundManager_TypeInfo->static_fields->instance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pSVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  handle = Slicer2DSoundManager_var;
  if (!bVar3) {
    if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
      il2cpp_runtime_class_init();
    }
    type = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar4 = UnityEngine_Object__FindObjectsOfType(type,(MethodInfo *)0x0);
    if (pUVar4 == (UnityEngine_Object_array *)0x0) {
LAB_1805b42e8:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pSVar5 = (Slicer2DSoundManager_o *)(*pcVar2)();
      return pSVar5;
    }
    if (*(int *)&pUVar4->max_length < 1) {
      __this = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this,(MethodInfo *)0x0);
      if (__this == (UnityEngine_Object_o *)0x0) goto LAB_1805b42e8;
      UnityEngine_Object__set_name(__this,StringLiteral_10986,(MethodInfo *)0x0);
      pSVar5 = (Slicer2DSoundManager_o *)
               UnityEngine_GameObject__AddComponent<object>
                         ((UnityEngine_GameObject_o *)__this,
                          (MethodInfo_900DA0 *)
                          Method_UnityEngine_GameObject_AddComponent<Slicer2DSoundManager>__);
      Slicer2DSoundManager_TypeInfo->static_fields->instance = pSVar5;
    }
    else {
      if (*(int *)&pUVar4->max_length == 0) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        pSVar5 = (Slicer2DSoundManager_o *)(*pcVar2)();
        return pSVar5;
      }
      pSVar5 = (Slicer2DSoundManager_o *)pUVar4->m_Items[0];
      if (pSVar5 == (Slicer2DSoundManager_o *)0x0) {
        Slicer2DSoundManager_TypeInfo->static_fields->instance = (Slicer2DSoundManager_o *)0x0;
      }
      else {
        bVar1 = (Slicer2DSoundManager_TypeInfo->_2).naturalAligment;
        if (((pSVar5->klass->_2).naturalAligment < bVar1) ||
           ((pSVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)Slicer2DSoundManager_TypeInfo)) {
          FUN_1802b4830(pSVar5);
          pcVar2 = (code *)swi(3);
          pSVar5 = (Slicer2DSoundManager_o *)(*pcVar2)();
          return pSVar5;
        }
        Slicer2DSoundManager_TypeInfo->static_fields->instance = pSVar5;
        bVar1 = (Slicer2DSoundManager_TypeInfo->_2).naturalAligment;
        if (((pSVar5->klass->_2).naturalAligment < bVar1) ||
           ((pSVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)Slicer2DSoundManager_TypeInfo)) {
          FUN_1802b4830(pSVar5,Slicer2DSoundManager_TypeInfo);
          pcVar2 = (code *)swi(3);
          pSVar5 = (Slicer2DSoundManager_o *)(*pcVar2)();
          return pSVar5;
        }
      }
    }
    thunk_FUN_180331db0(Slicer2DSoundManager_TypeInfo->static_fields,pSVar5);
  }
  return Slicer2DSoundManager_TypeInfo->static_fields->instance;
}

/* ==================== Slicer2DSoundManager :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
