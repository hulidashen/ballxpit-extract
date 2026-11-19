/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ShaderTransformToVectorGlobal :: private void Update() { } | RVA 0x5C8A00 | VA 0x1805C8A00 | Ghidra 函数: ShaderTransformToVectorGlobal$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShaderTransformToVectorGlobal__Update
               (ShaderTransformToVectorGlobal_o *__this,MethodInfo *method)

{
  System_String_o *name;
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_Fields *pUVar2;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector4_Fields UStack_18;
  
  name = (__this->fields).variableName;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = &UnityEngine_Transform__get_position(&UStack_28,__this_00,(MethodInfo *)0x0)->fields;
    UStack_18.w = 0.0;
    UStack_18.x = pUVar2->x;
    UStack_18.y = pUVar2->y;
    UStack_18.z = pUVar2->z;
    UnityEngine_Shader__SetGlobalVector(name,(UnityEngine_Vector4_o *)&UStack_18,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ShaderTransformToVectorGlobal :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
