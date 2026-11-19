/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FSG.MeshAnimator.MatrixUtils :: public static void FromMatrix4x4(Transform transform, Matrix4x4 matrix) { } | RVA 0x6EDA10 | VA 0x1806EDA10 | Ghidra 函数: FSG.MeshAnimator.MatrixUtils$$FromMatrix4x4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MatrixUtils__FromMatrix4x4
               (UnityEngine_Transform_o *transform,UnityEngine_Matrix4x4_o *matrix,
               MethodInfo *method)

{
  UnityEngine_Vector4_StaticFields *pUVar1;
  UnityEngine_Quaternion_StaticFields *pUVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined auVar7 [12];
  UnityEngine_Vector4_Fields UVar8;
  undefined auVar9 [12];
  UnityEngine_Vector4_o *pUVar10;
  UnityEngine_Quaternion_o *pUVar11;
  UnityEngine_Vector4_Fields *pUVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Vector3_o UStack_a8;
  undefined auStack_98 [8];
  float fStack_90;
  float fStack_8c;
  UnityEngine_Quaternion_o UStack_88;
  UnityEngine_Matrix4x4_o UStack_78;
  
  UStack_78.fields.m00 = (matrix->fields).m00;
  UStack_78.fields.m10 = (matrix->fields).m10;
  UStack_78.fields.m20 = (matrix->fields).m20;
  UStack_78.fields.m30 = (matrix->fields).m30;
  UStack_78.fields.m01 = (matrix->fields).m01;
  UStack_78.fields.m11 = (matrix->fields).m11;
  UStack_78.fields.m21 = (matrix->fields).m21;
  UStack_78.fields.m31 = (matrix->fields).m31;
  UStack_78.fields.m02 = (matrix->fields).m02;
  UStack_78.fields.m12 = (matrix->fields).m12;
  UStack_78.fields.m22 = (matrix->fields).m22;
  UStack_78.fields.m32 = (matrix->fields).m32;
  UStack_78.fields.m03 = (matrix->fields).m03;
  UStack_78.fields.m13 = (matrix->fields).m13;
  UStack_78.fields.m23 = (matrix->fields).m23;
  UStack_78.fields.m33 = (matrix->fields).m33;
  pUVar10 = UnityEngine_Matrix4x4__GetColumn
                      ((UnityEngine_Vector4_o *)auStack_98,&UStack_78,3,(MethodInfo *)0x0);
  UStack_a8.fields.x = (pUVar10->fields).x;
  UStack_a8.fields.y = (pUVar10->fields).y;
  UStack_a8.fields.z = (pUVar10->fields).z;
  if (transform != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__set_localPosition(transform,&UStack_a8,(MethodInfo *)0x0);
    UStack_78.fields.m00 = (matrix->fields).m00;
    UStack_78.fields.m10 = (matrix->fields).m10;
    UStack_78.fields.m20 = (matrix->fields).m20;
    UStack_78.fields.m30 = (matrix->fields).m30;
    UStack_78.fields.m01 = (matrix->fields).m01;
    UStack_78.fields.m11 = (matrix->fields).m11;
    UStack_78.fields.m21 = (matrix->fields).m21;
    UStack_78.fields.m31 = (matrix->fields).m31;
    UStack_78.fields.m02 = (matrix->fields).m02;
    UStack_78.fields.m12 = (matrix->fields).m12;
    UStack_78.fields.m22 = (matrix->fields).m22;
    UStack_78.fields.m32 = (matrix->fields).m32;
    UStack_78.fields.m03 = (matrix->fields).m03;
    UStack_78.fields.m13 = (matrix->fields).m13;
    UStack_78.fields.m23 = (matrix->fields).m23;
    UStack_78.fields.m33 = (matrix->fields).m33;
    pUVar10 = UnityEngine_Matrix4x4__GetColumn
                        ((UnityEngine_Vector4_o *)auStack_98,&UStack_78,2,(MethodInfo *)0x0);
    auVar9 = stack0xffffffffffffff6c;
    fVar16 = (pUVar10->fields).x;
    fVar17 = (pUVar10->fields).y;
    fVar15 = (pUVar10->fields).z;
    uVar4 = (pUVar10->fields).x;
    uVar5 = (pUVar10->fields).y;
    uVar6 = (pUVar10->fields).z;
    fStack_90 = (float)uVar6;
    auStack_98._4_4_ = uVar5;
    auStack_98._0_4_ = uVar4;
    auVar7 = (undefined  [12])_auStack_98;
    fVar18 = (pUVar10->fields).w;
    unique0x100011b4 = auVar9;
    if (DAT_183443458 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector4_TypeInfo);
      DAT_183443458 = '\x01';
    }
    pUVar1 = UnityEngine_Vector4_TypeInfo->static_fields;
    fVar16 = fVar16 - (pUVar1->zeroVector).fields.x;
    fVar17 = fVar17 - (pUVar1->zeroVector).fields.y;
    fVar15 = fVar15 - (pUVar1->zeroVector).fields.z;
    fVar18 = fVar18 - (pUVar1->zeroVector).fields.w;
    if (fVar17 * fVar17 + fVar16 * fVar16 + fVar15 * fVar15 + fVar18 * fVar18 < 9.999999e-11) {
      if (DAT_183441ca0 == '\0') {
        FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
        DAT_183441ca0 = '\x01';
      }
      pUVar2 = UnityEngine_Quaternion_TypeInfo->static_fields;
      fVar16 = (pUVar2->identityQuaternion).fields.x;
      fVar17 = (pUVar2->identityQuaternion).fields.y;
      fVar15 = (pUVar2->identityQuaternion).fields.z;
      fVar18 = (pUVar2->identityQuaternion).fields.w;
    }
    else {
      pUVar10 = UnityEngine_Matrix4x4__GetColumn
                          ((UnityEngine_Vector4_o *)auStack_98,&UStack_78,1,(MethodInfo *)0x0);
      UStack_a8.fields.x = (pUVar10->fields).x;
      UStack_a8.fields.y = (pUVar10->fields).y;
      UStack_a8.fields.z = (pUVar10->fields).z;
      _auStack_98 = (UnityEngine_Vector4_Fields)CONCAT412(fStack_8c,auVar7);
      pUVar11 = UnityEngine_Quaternion__LookRotation
                          (&UStack_88,(UnityEngine_Vector3_o *)auStack_98,&UStack_a8,
                           (MethodInfo *)0x0);
      fVar16 = (pUVar11->fields).x;
      fVar17 = (pUVar11->fields).y;
      fVar15 = (pUVar11->fields).z;
      fVar18 = (pUVar11->fields).w;
    }
    auStack_98._4_4_ = fVar17;
    auStack_98._0_4_ = fVar16;
    fStack_90 = fVar15;
    fStack_8c = fVar18;
    UnityEngine_Transform__set_localRotation
              (transform,(UnityEngine_Quaternion_o *)auStack_98,(MethodInfo *)0x0);
    UStack_78.fields.m00 = (matrix->fields).m00;
    UStack_78.fields.m10 = (matrix->fields).m10;
    UStack_78.fields.m20 = (matrix->fields).m20;
    UStack_78.fields.m30 = (matrix->fields).m30;
    UStack_78.fields.m01 = (matrix->fields).m01;
    UStack_78.fields.m11 = (matrix->fields).m11;
    UStack_78.fields.m21 = (matrix->fields).m21;
    UStack_78.fields.m31 = (matrix->fields).m31;
    UStack_78.fields.m02 = (matrix->fields).m02;
    UStack_78.fields.m12 = (matrix->fields).m12;
    UStack_78.fields.m22 = (matrix->fields).m22;
    UStack_78.fields.m32 = (matrix->fields).m32;
    UStack_78.fields.m03 = (matrix->fields).m03;
    UStack_78.fields.m13 = (matrix->fields).m13;
    UStack_78.fields.m23 = (matrix->fields).m23;
    UStack_78.fields.m33 = (matrix->fields).m33;
    pUVar12 = &UnityEngine_Matrix4x4__GetColumn
                         ((UnityEngine_Vector4_o *)&UStack_88,&UStack_78,0,(MethodInfo *)0x0)->
               fields;
    _auStack_98 = *pUVar12;
    uVar13 = FUN_1806e93c0(auStack_98,0);
    pUVar12 = &UnityEngine_Matrix4x4__GetColumn
                         ((UnityEngine_Vector4_o *)&UStack_88,&UStack_78,1,(MethodInfo *)0x0)->
               fields;
    _auStack_98 = *pUVar12;
    uVar14 = FUN_1806e93c0(auStack_98,0);
    pUVar12 = &UnityEngine_Matrix4x4__GetColumn
                         ((UnityEngine_Vector4_o *)&UStack_88,&UStack_78,2,(MethodInfo *)0x0)->
               fields;
    _auStack_98 = *pUVar12;
    fVar16 = (float)FUN_1806e93c0(auStack_98,0);
    UVar8 = _auStack_98;
    auStack_98._4_4_ = uVar14;
    auStack_98._0_4_ = uVar13;
    fStack_8c = UVar8.w;
    fStack_90 = fVar16;
    UnityEngine_Transform__set_localScale
              (transform,(UnityEngine_Vector3_o *)auStack_98,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== FSG.MeshAnimator.MatrixUtils :: public static Quaternion GetRotation(Matrix4x4 matrix) { } | RVA 0x6EDD70 | VA 0x1806EDD70 | Ghidra 函数: FSG.MeshAnimator.MatrixUtils$$GetRotation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion_o *
FSG_MeshAnimator_MatrixUtils__GetRotation
          (UnityEngine_Quaternion_o *__return_storage_ptr__,UnityEngine_Matrix4x4_o *matrix,
          MethodInfo *method)

{
  UnityEngine_Vector4_StaticFields *pUVar1;
  UnityEngine_Quaternion_StaticFields *pUVar2;
  UnityEngine_Quaternion_Fields UVar3;
  UnityEngine_Vector4_o *pUVar4;
  UnityEngine_Quaternion_o *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector4_o UStack_58;
  UnityEngine_Quaternion_o aUStack_48 [4];
  
  pUVar4 = UnityEngine_Matrix4x4__GetColumn(&UStack_58,matrix,2,(MethodInfo *)0x0);
  fVar6 = (pUVar4->fields).x;
  fVar7 = (pUVar4->fields).y;
  fVar8 = (pUVar4->fields).z;
  fVar12 = (pUVar4->fields).w;
  if (DAT_183443458 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector4_TypeInfo);
    DAT_183443458 = '\x01';
  }
  pUVar1 = UnityEngine_Vector4_TypeInfo->static_fields;
  fVar10 = fVar6 - (pUVar1->zeroVector).fields.x;
  fVar11 = fVar7 - (pUVar1->zeroVector).fields.y;
  fVar9 = fVar8 - (pUVar1->zeroVector).fields.z;
  fVar12 = fVar12 - (pUVar1->zeroVector).fields.w;
  if (fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9 + fVar12 * fVar12 < 9.999999e-11) {
    if (DAT_183441ca0 == '\0') {
      FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
      DAT_183441ca0 = '\x01';
    }
    pUVar2 = UnityEngine_Quaternion_TypeInfo->static_fields;
    fVar6 = (pUVar2->identityQuaternion).fields.x;
    fVar7 = (pUVar2->identityQuaternion).fields.y;
    fVar8 = (pUVar2->identityQuaternion).fields.z;
    fVar12 = (pUVar2->identityQuaternion).fields.w;
  }
  else {
    pUVar4 = UnityEngine_Matrix4x4__GetColumn(&UStack_58,matrix,1,(MethodInfo *)0x0);
    UStack_68.fields.x = (pUVar4->fields).x;
    UStack_68.fields.y = (pUVar4->fields).y;
    UStack_68.fields.z = (pUVar4->fields).z;
    UStack_58.fields.x = fVar6;
    UStack_58.fields.y = fVar7;
    UStack_58.fields.z = fVar8;
    pUVar5 = UnityEngine_Quaternion__LookRotation
                       (aUStack_48,(UnityEngine_Vector3_o *)&UStack_58,&UStack_68,(MethodInfo *)0x0)
    ;
    fVar6 = (pUVar5->fields).x;
    fVar7 = (pUVar5->fields).y;
    fVar8 = (pUVar5->fields).z;
    fVar12 = (pUVar5->fields).w;
  }
  UVar3.y = fVar7;
  UVar3.x = fVar6;
  UVar3.z = fVar8;
  UVar3.w = fVar12;
  __return_storage_ptr__->fields = UVar3;
  return __return_storage_ptr__;
}

/* ==================== FSG.MeshAnimator.MatrixUtils :: public static Vector3 GetPosition(Matrix4x4 matrix) { } | RVA 0x6EDD20 | VA 0x1806EDD20 | Ghidra 函数: FSG.MeshAnimator.MatrixUtils$$GetPosition ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
FSG_MeshAnimator_MatrixUtils__GetPosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Matrix4x4_o *matrix,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Vector4_o *pUVar3;
  UnityEngine_Vector4_o UStack_18;
  
  pUVar3 = UnityEngine_Matrix4x4__GetColumn(&UStack_18,matrix,3,(MethodInfo *)0x0);
  fVar1 = (pUVar3->fields).y;
  fVar2 = (pUVar3->fields).z;
  (__return_storage_ptr__->fields).x = (pUVar3->fields).x;
  (__return_storage_ptr__->fields).y = fVar1;
  (__return_storage_ptr__->fields).z = fVar2;
  return __return_storage_ptr__;
}

/* ==================== FSG.MeshAnimator.MatrixUtils :: public static Vector3 GetScale(Matrix4x4 m) { } | RVA 0x6EDF10 | VA 0x1806EDF10 | Ghidra 函数: FSG.MeshAnimator.MatrixUtils$$GetScale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
FSG_MeshAnimator_MatrixUtils__GetScale
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Matrix4x4_o *m,
          MethodInfo *method)

{
  UnityEngine_Vector4_o *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector4_o aUStack_38 [3];
  
  pUVar1 = UnityEngine_Matrix4x4__GetColumn(aUStack_38,m,0,(MethodInfo *)0x0);
  aUStack_38[0].fields.x = (pUVar1->fields).x;
  aUStack_38[0].fields.y = (pUVar1->fields).y;
  aUStack_38[0].fields.z = (pUVar1->fields).z;
  aUStack_38[0].fields.w = (pUVar1->fields).w;
  fVar2 = (float)FUN_1806e93c0(aUStack_38,0);
  pUVar1 = UnityEngine_Matrix4x4__GetColumn(aUStack_38,m,1,(MethodInfo *)0x0);
  aUStack_38[0].fields.x = (pUVar1->fields).x;
  aUStack_38[0].fields.y = (pUVar1->fields).y;
  aUStack_38[0].fields.z = (pUVar1->fields).z;
  aUStack_38[0].fields.w = (pUVar1->fields).w;
  fVar3 = (float)FUN_1806e93c0(aUStack_38,0);
  pUVar1 = UnityEngine_Matrix4x4__GetColumn(aUStack_38,m,2,(MethodInfo *)0x0);
  aUStack_38[0].fields.x = (pUVar1->fields).x;
  aUStack_38[0].fields.y = (pUVar1->fields).y;
  aUStack_38[0].fields.z = (pUVar1->fields).z;
  aUStack_38[0].fields.w = (pUVar1->fields).w;
  fVar4 = (float)FUN_1806e93c0(aUStack_38,0);
  (__return_storage_ptr__->fields).x = fVar2;
  (__return_storage_ptr__->fields).y = fVar3;
  (__return_storage_ptr__->fields).z = fVar4;
  return __return_storage_ptr__;
}
