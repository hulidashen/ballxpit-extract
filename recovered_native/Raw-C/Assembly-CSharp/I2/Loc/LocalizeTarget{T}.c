/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizeTarget<T> :: public override bool IsValid(Localize cmp) { }  [泛型实例 LocalizeTarget<object>.IsValid] | RVA 0x14A7290 | VA 0x1814A7290 | Ghidra 函数: I2.Loc.LocalizeTarget<object>$$IsValid ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LocalizeTarget<object>__IsValid
               (I2_Loc_LocalizeTarget_T__o *__this,I2_Loc_Localize_o *cmp,MethodInfo_14A7290 *method
               )

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  UnityEngine_Object_o *pUVar5;
  UnityEngine_Object_o *pUVar6;
  Il2CppObject *pIVar7;
  
  if (DAT_183447076 == '\0') {
    FUN_1802b54c0(&UnityEngine_Component_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183447076 = '\x01';
  }
  pUVar5 = (UnityEngine_Object_o *)(__this->fields).mTarget;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar5 = (UnityEngine_Object_o *)(__this->fields).mTarget;
    pUVar6 = (UnityEngine_Object_o *)0x0;
    if (pUVar5 != (UnityEngine_Object_o *)0x0) {
      bVar1 = (UnityEngine_Component_TypeInfo->_2).naturalAligment;
      if (((((Il2CppClass *)pUVar5->klass)->_2).naturalAligment < bVar1) ||
         (bVar3 = true,
         (((Il2CppClass *)pUVar5->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)UnityEngine_Component_TypeInfo)) {
        bVar3 = false;
      }
      if (bVar3) {
        pUVar6 = pUVar5;
      }
    }
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      if (pUVar6 == (UnityEngine_Object_o *)0x0) goto LAB_1814a7462;
      pUVar5 = (UnityEngine_Object_o *)
               UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0);
      if (cmp == (I2_Loc_Localize_o *)0x0) goto LAB_1814a7462;
      pUVar6 = (UnityEngine_Object_o *)
               UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)cmp,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality(pUVar5,pUVar6,(MethodInfo *)0x0);
      if (bVar3) {
        (__this->fields).mTarget = (Il2CppObject *)0x0;
      }
    }
  }
  pUVar5 = (UnityEngine_Object_o *)(__this->fields).mTarget;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality(pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    if (cmp == (I2_Loc_Localize_o *)0x0) {
LAB_1814a7462:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return (bool)uVar4;
    }
    pIVar7 = UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)cmp,
                        (MethodInfo_8B6A30 *)
                        method->klass->rgctx_data->_2_UnityEngine_Component_GetComponent_T_);
    (__this->fields).mTarget = pIVar7;
    thunk_FUN_180331db0(&(__this->fields).mTarget);
  }
  pUVar5 = (UnityEngine_Object_o *)(__this->fields).mTarget;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  return bVar3;
}

/* ==================== I2.Loc.LocalizeTarget<T> :: protected void .ctor() { }  [泛型实例 LocalizeTarget<object>..ctor] | RVA 0x49AAE0 | VA 0x18049AAE0 | Ghidra 函数: MatSwapViz$$.ctor__ICF10 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatSwapViz___ctor__ICF10(MatSwapViz_o *__this,MethodInfo *method)

{
  ListBtnViz___ctor__ICF42((ListBtnViz_o *)__this,(MethodInfo *)0x0);
  return;
}
