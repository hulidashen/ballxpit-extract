/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizeTargetDesc_Type<T, G> :: public override bool CanLocalize(Localize cmp) { }  [泛型实例 LocalizeTargetDesc_Type<object, object>.CanLocalize] | RVA 0x14A7140 | VA 0x1814A7140 | Ghidra 函数: I2.Loc.LocalizeTargetDesc_Type<object,-object>$$CanLocalize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LocalizeTargetDesc_Type<object,_object>__CanLocalize
               (I2_Loc_LocalizeTargetDesc_Type_T__G__o *__this,I2_Loc_Localize_o *cmp,
               MethodInfo_14A7140 *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  UnityEngine_Object_o *x;
  
  if (DAT_183447074 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183447074 = '\x01';
  }
  if (cmp != (I2_Loc_Localize_o *)0x0) {
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__GetComponent<object>
                  ((UnityEngine_Component_o *)cmp,
                   (MethodInfo_8B6A30 *)
                   method->klass->rgctx_data->_0_UnityEngine_Component_GetComponent_T_);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== I2.Loc.LocalizeTargetDesc_Type<T, G> :: public override ILocalizeTarget CreateTarget(Localize cmp) { }  [泛型实例 LocalizeTargetDesc_Type<object, object>.CreateTarget] | RVA 0x14A71C0 | VA 0x1814A71C0 | Ghidra 函数: I2.Loc.LocalizeTargetDesc_Type<object,-object>$$CreateTarget ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_ILocalizeTarget_o *
I2_Loc_LocalizeTargetDesc_Type<object,_object>__CreateTarget
          (I2_Loc_LocalizeTargetDesc_Type_T__G__o *__this,I2_Loc_Localize_o *cmp,
          MethodInfo_14A71C0 *method)

{
  code *pcVar1;
  bool bVar2;
  I2_Loc_ILocalizeTarget_c *x;
  I2_Loc_ILocalizeTarget_o *pIVar3;
  
  if (DAT_183447075 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183447075 = '\x01';
  }
  if (cmp != (I2_Loc_Localize_o *)0x0) {
    x = (I2_Loc_ILocalizeTarget_c *)
        UnityEngine_Component__GetComponent<object>
                  ((UnityEngine_Component_o *)cmp,
                   (MethodInfo_8B6A30 *)
                   method->klass->rgctx_data->_0_UnityEngine_Component_GetComponent_T_);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar2) {
      return (I2_Loc_ILocalizeTarget_o *)0x0;
    }
    pIVar3 = (I2_Loc_ILocalizeTarget_o *)
             UnityEngine_ScriptableObject__CreateInstance<object>
                       ((MethodInfo_9C7410 *)
                        method->klass->rgctx_data->_2_UnityEngine_ScriptableObject_CreateInstance_G_
                       );
    if (pIVar3 != (I2_Loc_ILocalizeTarget_o *)0x0) {
      pIVar3[1].klass = x;
      thunk_FUN_180331db0(pIVar3 + 1,x);
      return pIVar3;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pIVar3 = (I2_Loc_ILocalizeTarget_o *)(*pcVar1)();
  return pIVar3;
}

/* ==================== I2.Loc.LocalizeTargetDesc_Type<T, G> :: public void .ctor() { }  [泛型实例 LocalizeTargetDesc_Type<object, object>..ctor] | RVA 0xAF55D0 | VA 0x180AF55D0 | Ghidra 函数: System.Enum$$.ctor__ICF547 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Enum___ctor__ICF547(System_Enum_o *__this,MethodInfo *method)

{
  Mathd___ctor__ICF1881((Mathd_o *)__this,(MethodInfo *)0x0);
  return;
}
