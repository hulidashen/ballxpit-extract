/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ElevatorGear :: public void SetRotation(float time) { } | RVA 0x3A4B80 | VA 0x1803A4B80 | Ghidra 函数: ElevatorGear$$SetRotation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElevatorGear__SetRotation(ElevatorGear_o *__this,float time,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Quaternion_o *pUVar4;
  UnityEngine_Quaternion_o UStack_38;
  UnityEngine_Quaternion_o aUStack_28 [2];
  
  if (DAT_183441c77 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c77 = '\x01';
  }
  pUVar1 = (__this->fields).transform;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar1,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar1 = (__this->fields).transform;
    UStack_38.fields._0_8_ =
         ZEXT48((uint)(time * (__this->fields).speedMultiplier * 360.0 * 0.01745329));
    UStack_38.fields.z = 0.0;
    pUVar4 = UnityEngine_Quaternion__Internal_FromEulerRad
                       (aUStack_28,(UnityEngine_Vector3_o *)&UStack_38,(MethodInfo *)0x0);
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    UStack_38.fields.x = (pUVar4->fields).x;
    UStack_38.fields.y = (pUVar4->fields).y;
    UStack_38.fields.z = (pUVar4->fields).z;
    UStack_38.fields.w = (pUVar4->fields).w;
    UnityEngine_Transform__set_localRotation(pUVar1,&UStack_38,(MethodInfo *)0x0);
  }
  return;
}
