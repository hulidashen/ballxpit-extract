/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DMovement :: public void ForceUpdate() { } | RVA 0x5AD550 | VA 0x1805AD550 | Ghidra 函数: ShapeMovement$$ForceUpdate__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShapeMovement__ForceUpdate__ICF9(ShapeMovement_o *__this,MethodInfo *method)

{
  (__this->fields).update = true;
  return;
}

/* ==================== Slicer2D.Slicer2DMovement :: public void Update(Slicer2D source) { } | RVA 0x697BC0 | VA 0x180697BC0 | Ghidra 函数: Slicer2D.Slicer2DMovement$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DMovement__Update
               (Slicer2D_Slicer2DMovement_o *__this,Slicer2D_Slicer2D_o *source,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *y;
  VirtualSpriteRenderer_o *pVVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Quaternion_o *pUVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Quaternion_o UStack_48;
  UnityEngine_Quaternion_o aUStack_38 [3];
  
  if (DAT_183443147 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443147 = '\x01';
  }
  if (source != (Slicer2D_Slicer2D_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)source,(MethodInfo *)0x0);
    UStack_48.fields.x = (__this->fields).updatePosition.fields.x;
    UStack_48.fields.y = (__this->fields).updatePosition.fields.y;
    fVar9 = (__this->fields).updatePosition.fields.z;
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_38,__this_00,(MethodInfo *)0x0);
      uVar1._0_4_ = (pUVar7->fields).x;
      uVar1._4_4_ = (pUVar7->fields).y;
      fVar10 = UStack_48.fields.x - (float)uVar1;
      fVar11 = UStack_48.fields.y - SUB84(uVar1,4);
      fVar9 = fVar9 - (pUVar7->fields).z;
      UStack_48.fields._0_8_ = uVar1;
      if (9.999999e-11 <= fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9) {
        pUVar7 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)aUStack_38,__this_00,(MethodInfo *)0x0);
        fVar10 = (pUVar7->fields).y;
        fVar9 = (pUVar7->fields).z;
        (__this->fields).updatePosition.fields.x = (pUVar7->fields).x;
        (__this->fields).updatePosition.fields.y = fVar10;
        (__this->fields).updatePosition.fields.z = fVar9;
        (__this->fields).update = true;
      }
      fVar9 = (__this->fields).updateRotation;
      pUVar8 = UnityEngine_Transform__get_rotation(aUStack_38,__this_00,(MethodInfo *)0x0);
      UStack_48.fields.x = (pUVar8->fields).x;
      UStack_48.fields.y = (pUVar8->fields).y;
      UStack_48.fields.z = (pUVar8->fields).z;
      UStack_48.fields.w = (pUVar8->fields).w;
      pUVar7 = UnityEngine_Quaternion__Internal_ToEulerRad
                         ((UnityEngine_Vector3_o *)aUStack_38,&UStack_48,(MethodInfo *)0x0);
      uVar2._0_4_ = (pUVar7->fields).x;
      uVar2._4_4_ = (pUVar7->fields).y;
      UStack_48.fields.z = (pUVar7->fields).z * 57.29578;
      UStack_48.fields.y = (float)((ulonglong)uVar2 >> 0x20) * 57.29578;
      UStack_48.fields.x = (float)uVar2 * 57.29578;
      pUVar7 = UnityEngine_Quaternion__Internal_MakePositive
                         ((UnityEngine_Vector3_o *)aUStack_38,(UnityEngine_Vector3_o *)&UStack_48,
                          (MethodInfo *)0x0);
      UStack_48.fields.x = (pUVar7->fields).x;
      UStack_48.fields.y = (pUVar7->fields).y;
      if (fVar9 != (pUVar7->fields).z) {
        pUVar8 = UnityEngine_Transform__get_rotation(aUStack_38,__this_00,(MethodInfo *)0x0);
        UStack_48.fields.x = (pUVar8->fields).x;
        UStack_48.fields.y = (pUVar8->fields).y;
        UStack_48.fields.z = (pUVar8->fields).z;
        UStack_48.fields.w = (pUVar8->fields).w;
        pUVar7 = UnityEngine_Quaternion__Internal_ToEulerRad
                           ((UnityEngine_Vector3_o *)aUStack_38,&UStack_48,(MethodInfo *)0x0);
        uVar3._0_4_ = (pUVar7->fields).x;
        uVar3._4_4_ = (pUVar7->fields).y;
        UStack_48.fields.z = (pUVar7->fields).z * 57.29578;
        UStack_48.fields.y = (float)((ulonglong)uVar3 >> 0x20) * 57.29578;
        UStack_48.fields.x = (float)uVar3 * 57.29578;
        pUVar7 = UnityEngine_Quaternion__Internal_MakePositive
                           ((UnityEngine_Vector3_o *)aUStack_38,(UnityEngine_Vector3_o *)&UStack_48,
                            (MethodInfo *)0x0);
        (__this->fields).updateRotation = (pUVar7->fields).z;
        (__this->fields).update = true;
      }
      if ((source->fields).spriteRenderer == (VirtualSpriteRenderer_o *)0x0) {
        return;
      }
      x = (UnityEngine_Object_o *)(__this->fields).sprite;
      y = (UnityEngine_Object_o *)(((source->fields).spriteRenderer)->fields).sprite;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar6 = UnityEngine_Object__op_Inequality(x,y,(MethodInfo *)0x0);
      if (bVar6) {
        pVVar4 = (source->fields).spriteRenderer;
        if (pVVar4 == (VirtualSpriteRenderer_o *)0x0) goto LAB_180697e78;
        (__this->fields).sprite = (pVVar4->fields).sprite;
        thunk_FUN_180331db0(&(__this->fields).sprite);
        (__this->fields).update = true;
      }
      pVVar4 = (source->fields).spriteRenderer;
      if (pVVar4 != (VirtualSpriteRenderer_o *)0x0) {
        if ((__this->fields).spriteflipX != (pVVar4->fields).flipX) {
          (__this->fields).spriteflipX = (((source->fields).spriteRenderer)->fields).flipX;
          (__this->fields).update = true;
        }
        pVVar4 = (source->fields).spriteRenderer;
        if (pVVar4 != (VirtualSpriteRenderer_o *)0x0) {
          if ((__this->fields).spriteflipY == (pVVar4->fields).flipY) {
            return;
          }
          (__this->fields).spriteflipY = (((source->fields).spriteRenderer)->fields).flipY;
          (__this->fields).update = true;
          return;
        }
      }
    }
  }
LAB_180697e78:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Slicer2D.Slicer2DMovement :: public void .ctor() { } | RVA 0x5AD740 | VA 0x1805AD740 | Ghidra 函数: ShapeMovement$$.ctor__ICF2 ==================== */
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
