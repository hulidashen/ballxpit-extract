/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== VirtualTransform :: public void .ctor() { } | RVA 0x5DA610 | VA 0x1805DA610 | Ghidra 函数: VirtualTransform$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VirtualTransform___ctor(VirtualTransform_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Quaternion_o *pUVar4;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Quaternion_o UStack_18;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).position.fields.x = 0.0;
  (__this->fields).position.fields.y = 0.0;
  (__this->fields).lossyScale.fields.x = 1.0;
  (__this->fields).lossyScale.fields.y = 1.0;
  (__this->fields).lossyScale.fields.z = 1.0;
  (__this->fields).position.fields.z = 0.0;
  UStack_28.fields.z = 0.0;
  UStack_28.fields.x = 0.0;
  UStack_28.fields.y = 0.0;
  pUVar4 = UnityEngine_Quaternion__Internal_FromEulerRad(&UStack_18,&UStack_28,(MethodInfo *)0x0);
  fVar1 = (pUVar4->fields).y;
  fVar2 = (pUVar4->fields).z;
  fVar3 = (pUVar4->fields).w;
  (__this->fields).rotation.fields.x = (pUVar4->fields).x;
  (__this->fields).rotation.fields.y = fVar1;
  (__this->fields).rotation.fields.z = fVar2;
  (__this->fields).rotation.fields.w = fVar3;
  return;
}
