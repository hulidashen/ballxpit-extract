/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizeTargetDesc<T> :: public override ILocalizeTarget CreateTarget(Localize cmp) { }  [泛型实例 LocalizeTargetDesc<object>.CreateTarget] | RVA 0x14A70E0 | VA 0x1814A70E0 | Ghidra 函数: I2.Loc.LocalizeTargetDesc<object>$$CreateTarget ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_ILocalizeTarget_o *
I2_Loc_LocalizeTargetDesc<object>__CreateTarget
          (I2_Loc_LocalizeTargetDesc_T__o *__this,I2_Loc_Localize_o *cmp,MethodInfo_14A70E0 *method)

{
  I2_Loc_ILocalizeTarget_o *pIVar1;
  
  pIVar1 = (I2_Loc_ILocalizeTarget_o *)
           UnityEngine_ScriptableObject__CreateInstance<object>
                     ((MethodInfo_9C7410 *)
                      method->klass->rgctx_data->_0_UnityEngine_ScriptableObject_CreateInstance_T_);
  return pIVar1;
}

/* ==================== I2.Loc.LocalizeTargetDesc<T> :: public override Type GetTargetType() { }  [泛型实例 LocalizeTargetDesc<object>.GetTargetType] | RVA 0x14A7100 | VA 0x1814A7100 | Ghidra 函数: I2.Loc.LocalizeTargetDesc<object>$$GetTargetType ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Type_o *
I2_Loc_LocalizeTargetDesc<object>__GetTargetType
          (I2_Loc_LocalizeTargetDesc_T__o *__this,MethodInfo_14A7100 *method)

{
  System_RuntimeTypeHandle_o handle;
  System_Type_o *pSVar1;
  
  handle.fields.value = (System_RuntimeTypeHandle_Fields)method->klass->rgctx_data->_2_T;
  if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== I2.Loc.LocalizeTargetDesc<T> :: protected void .ctor() { }  [泛型实例 LocalizeTargetDesc<object>..ctor] | RVA 0xAF55D0 | VA 0x180AF55D0 | Ghidra 函数: System.Enum$$.ctor__ICF547 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Enum___ctor__ICF547(System_Enum_o *__this,MethodInfo *method)

{
  Mathd___ctor__ICF1881((Mathd_o *)__this,(MethodInfo *)0x0);
  return;
}
