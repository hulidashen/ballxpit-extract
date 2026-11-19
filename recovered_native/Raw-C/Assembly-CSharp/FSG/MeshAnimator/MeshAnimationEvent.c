/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FSG.MeshAnimator.MeshAnimationEvent :: public void FireEvent(GameObject eventReciever) { } | RVA 0x6DF820 | VA 0x1806DF820 | Ghidra 函数: FSG.MeshAnimator.MeshAnimationEvent$$FireEvent ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimationEvent__FireEvent
               (FSG_MeshAnimator_MeshAnimationEvent_o *__this,
               UnityEngine_GameObject_o *eventReciever,MethodInfo *method)

{
  System_String_o *methodName;
  code *pcVar1;
  Il2CppObject *value;
  bool bVar2;
  float afStackX_10 [2];
  
  if (DAT_1834433b4 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834433b4 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)eventReciever,(MethodInfo *)0x0);
  if (bVar2) {
    if ((__this->fields).eventType == 0) {
      if (eventReciever != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SendMessage
                  (eventReciever,(__this->fields).methodName,(Il2CppObject *)(__this->fields).data,1
                   ,(MethodInfo *)0x0);
        return;
      }
LAB_1806df942:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if ((__this->fields).eventType == 2) {
      afStackX_10[0] = (__this->fields).floatValue;
      methodName = (__this->fields).methodName;
      value = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_10);
      if (eventReciever == (UnityEngine_GameObject_o *)0x0) {
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      UnityEngine_GameObject__SendMessage(eventReciever,methodName,value,1,(MethodInfo *)0x0);
    }
    else if ((__this->fields).eventType == 1) {
      if (eventReciever != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SendMessage
                  (eventReciever,(__this->fields).methodName,
                   (Il2CppObject *)(__this->fields).stringValue,1,(MethodInfo *)0x0);
        return;
      }
      goto LAB_1806df942;
    }
  }
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimationEvent :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
