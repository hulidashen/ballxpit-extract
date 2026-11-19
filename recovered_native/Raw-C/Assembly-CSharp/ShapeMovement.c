/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ShapeMovement :: public void ForceUpdate() { } | RVA 0x5AD550 | VA 0x1805AD550 | Ghidra 函数: ShapeMovement$$ForceUpdate__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShapeMovement__ForceUpdate__ICF9(ShapeMovement_o *__this,MethodInfo *method)

{
  (__this->fields).update = true;
  return;
}

/* ==================== ShapeMovement :: public void Update(Transform transform) { } | RVA 0x5AD560 | VA 0x1805AD560 | Ghidra 函数: ShapeMovement$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShapeMovement__Update
               (ShapeMovement_o *__this,UnityEngine_Transform_o *transform,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Quaternion_o *pUVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Quaternion_o UStack_48;
  UnityEngine_Quaternion_o aUStack_38 [3];
  
  UStack_48.fields.x = (__this->fields).updatePosition.fields.x;
  UStack_48.fields.y = (__this->fields).updatePosition.fields.y;
  fVar7 = (__this->fields).updatePosition.fields.z;
  if (transform == (UnityEngine_Transform_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  pUVar5 = UnityEngine_Transform__get_position
                     ((UnityEngine_Vector3_o *)aUStack_38,transform,(MethodInfo *)0x0);
  uVar1._0_4_ = (pUVar5->fields).x;
  uVar1._4_4_ = (pUVar5->fields).y;
  fVar8 = UStack_48.fields.x - (float)uVar1;
  fVar9 = UStack_48.fields.y - SUB84(uVar1,4);
  fVar7 = fVar7 - (pUVar5->fields).z;
  UStack_48.fields._0_8_ = uVar1;
  if (9.999999e-11 <= fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7) {
    pUVar5 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)aUStack_38,transform,(MethodInfo *)0x0);
    fVar8 = (pUVar5->fields).y;
    fVar7 = (pUVar5->fields).z;
    (__this->fields).updatePosition.fields.x = (pUVar5->fields).x;
    (__this->fields).updatePosition.fields.y = fVar8;
    (__this->fields).updatePosition.fields.z = fVar7;
    (__this->fields).update = true;
  }
  fVar7 = (__this->fields).updateRotation;
  pUVar6 = UnityEngine_Transform__get_rotation(aUStack_38,transform,(MethodInfo *)0x0);
  UStack_48.fields.x = (pUVar6->fields).x;
  UStack_48.fields.y = (pUVar6->fields).y;
  UStack_48.fields.z = (pUVar6->fields).z;
  UStack_48.fields.w = (pUVar6->fields).w;
  pUVar5 = UnityEngine_Quaternion__Internal_ToEulerRad
                     ((UnityEngine_Vector3_o *)aUStack_38,&UStack_48,(MethodInfo *)0x0);
  uVar2._0_4_ = (pUVar5->fields).x;
  uVar2._4_4_ = (pUVar5->fields).y;
  UStack_48.fields.z = (pUVar5->fields).z * 57.29578;
  UStack_48.fields.y = (float)((ulonglong)uVar2 >> 0x20) * 57.29578;
  UStack_48.fields.x = (float)uVar2 * 57.29578;
  pUVar5 = UnityEngine_Quaternion__Internal_MakePositive
                     ((UnityEngine_Vector3_o *)aUStack_38,(UnityEngine_Vector3_o *)&UStack_48,
                      (MethodInfo *)0x0);
  UStack_48.fields.x = (pUVar5->fields).x;
  UStack_48.fields.y = (pUVar5->fields).y;
  if (fVar7 != (pUVar5->fields).z) {
    pUVar6 = UnityEngine_Transform__get_rotation(aUStack_38,transform,(MethodInfo *)0x0);
    UStack_48.fields.x = (pUVar6->fields).x;
    UStack_48.fields.y = (pUVar6->fields).y;
    UStack_48.fields.z = (pUVar6->fields).z;
    UStack_48.fields.w = (pUVar6->fields).w;
    pUVar5 = UnityEngine_Quaternion__Internal_ToEulerRad
                       ((UnityEngine_Vector3_o *)aUStack_38,&UStack_48,(MethodInfo *)0x0);
    uVar3._0_4_ = (pUVar5->fields).x;
    uVar3._4_4_ = (pUVar5->fields).y;
    UStack_48.fields.z = (pUVar5->fields).z * 57.29578;
    UStack_48.fields.y = (float)((ulonglong)uVar3 >> 0x20) * 57.29578;
    UStack_48.fields.x = (float)uVar3 * 57.29578;
    pUVar5 = UnityEngine_Quaternion__Internal_MakePositive
                       ((UnityEngine_Vector3_o *)aUStack_38,(UnityEngine_Vector3_o *)&UStack_48,
                        (MethodInfo *)0x0);
    (__this->fields).updateRotation = (pUVar5->fields).z;
    (__this->fields).update = true;
  }
  return;
}

/* ==================== ShapeMovement :: public void .ctor() { } | RVA 0x5AD740 | VA 0x1805AD740 | Ghidra 函数: ShapeMovement$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShapeMovement___ctor__ICF2(ShapeMovement_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  
  (__this->fields).update = true;
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  (__this->fields).updatePosition.fields.x = (pUVar2->zeroVector).fields.x;
  (__this->fields).updatePosition.fields.y = fVar3;
  (__this->fields).updatePosition.fields.z = fVar1;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
