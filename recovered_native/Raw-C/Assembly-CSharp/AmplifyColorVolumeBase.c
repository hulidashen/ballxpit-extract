/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AmplifyColorVolumeBase :: private void OnDrawGizmos() { } | RVA 0x3984D0 | VA 0x1803984D0 | Ghidra 函数: AmplifyColorVolumeBase$$OnDrawGizmos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorVolumeBase__OnDrawGizmos(AmplifyColorVolumeBase_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *x_00;
  UnityEngine_Vector2_o UVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Matrix4x4_o *pUVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Color_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Matrix4x4_o UStack_b8;
  UnityEngine_Matrix4x4_o UStack_78;
  
  if (DAT_183441c37 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<BoxCollider2D>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<BoxCollider>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c37 = '\x01';
  }
  if ((__this->fields).ShowInSceneView != false) {
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__GetComponent<object>
                  ((UnityEngine_Component_o *)__this,
                   (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<BoxCollider>__);
    x_00 = (UnityEngine_Object_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<BoxCollider2D>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar4) {
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality(x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar4) {
        return;
      }
    }
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar4) {
      if (x == (UnityEngine_Object_o *)0x0) goto LAB_180398753;
      pUVar6 = UnityEngine_BoxCollider__get_center
                         ((UnityEngine_Vector3_o *)&UStack_d8,(UnityEngine_BoxCollider_o *)x,
                          (MethodInfo *)0x0);
      uVar1._0_4_ = (pUVar6->fields).x;
      uVar1._4_4_ = (pUVar6->fields).y;
      fVar10 = (float)uVar1;
      fVar11 = (float)((ulonglong)uVar1 >> 0x20);
      fVar9 = (pUVar6->fields).z;
      pUVar6 = UnityEngine_BoxCollider__get_size
                         ((UnityEngine_Vector3_o *)&UStack_d8,(UnityEngine_BoxCollider_o *)x,
                          (MethodInfo *)0x0);
      uVar2._0_4_ = (pUVar6->fields).x;
      uVar2._4_4_ = (pUVar6->fields).y;
      fStackX_8 = (float)uVar2;
      fStackX_c = (float)((ulonglong)uVar2 >> 0x20);
      fVar8 = (pUVar6->fields).z;
    }
    else {
      if (x_00 == (UnityEngine_Object_o *)0x0) goto LAB_180398753;
      UVar5 = UnityEngine_Collider2D__get_offset((UnityEngine_Collider2D_o *)x_00,(MethodInfo *)0x0)
      ;
      fStackX_c = UVar5.fields.y;
      fVar11 = fStackX_c;
      fStackX_8 = UVar5.fields.x;
      fVar10 = fStackX_8;
      fVar9 = 0.0;
      UVar5 = UnityEngine_BoxCollider2D__get_size
                        ((UnityEngine_BoxCollider2D_o *)x_00,(MethodInfo *)0x0);
      fStackX_c = UVar5.fields.y;
      fStackX_8 = UVar5.fields.x;
      fVar8 = 0.0;
    }
    UStack_d8.fields.r = 0.0;
    UStack_d8.fields.g = 1.0;
    UStack_d8.fields.b = 0.0;
    UStack_d8.fields.a = 1.0;
    UnityEngine_Gizmos__set_color(&UStack_d8,(MethodInfo *)0x0);
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
LAB_180398753:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    pUVar7 = UnityEngine_Transform__get_localToWorldMatrix(&UStack_78,__this_00,(MethodInfo *)0x0);
    UStack_b8.fields.m00 = (pUVar7->fields).m00;
    UStack_b8.fields.m10 = (pUVar7->fields).m10;
    UStack_b8.fields.m20 = (pUVar7->fields).m20;
    UStack_b8.fields.m30 = (pUVar7->fields).m30;
    UStack_b8.fields.m01 = (pUVar7->fields).m01;
    UStack_b8.fields.m11 = (pUVar7->fields).m11;
    UStack_b8.fields.m21 = (pUVar7->fields).m21;
    UStack_b8.fields.m31 = (pUVar7->fields).m31;
    UStack_b8.fields.m02 = (pUVar7->fields).m02;
    UStack_b8.fields.m12 = (pUVar7->fields).m12;
    UStack_b8.fields.m22 = (pUVar7->fields).m22;
    UStack_b8.fields.m32 = (pUVar7->fields).m32;
    UStack_b8.fields.m03 = (pUVar7->fields).m03;
    UStack_b8.fields.m13 = (pUVar7->fields).m13;
    UStack_b8.fields.m23 = (pUVar7->fields).m23;
    UStack_b8.fields.m33 = (pUVar7->fields).m33;
    UnityEngine_Gizmos__set_matrix(&UStack_b8,(MethodInfo *)0x0);
    UStack_c8.fields.y = fStackX_c;
    UStack_c8.fields.x = fStackX_8;
    UStack_d8.fields.g = fVar11;
    UStack_d8.fields.r = fVar10;
    UStack_d8.fields.b = fVar9;
    UStack_c8.fields.z = fVar8;
    UnityEngine_Gizmos__DrawWireCube
              ((UnityEngine_Vector3_o *)&UStack_d8,&UStack_c8,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== AmplifyColorVolumeBase :: private void OnDrawGizmosSelected() { } | RVA 0x398280 | VA 0x180398280 | Ghidra 函数: AmplifyColorVolumeBase$$OnDrawGizmosSelected ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorVolumeBase__OnDrawGizmosSelected
               (AmplifyColorVolumeBase_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *x_00;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Matrix4x4_o *pUVar4;
  UnityEngine_Vector2_o UVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector2_Fields *pUVar7;
  float fVar8;
  float fStackX_18;
  float fStackX_1c;
  UnityEngine_Color_o UStack_c8;
  UnityEngine_Vector2_Fields UStack_b8;
  float fStack_b0;
  UnityEngine_Matrix4x4_o UStack_a8;
  UnityEngine_Matrix4x4_o UStack_68;
  
  if (DAT_183441c38 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<BoxCollider2D>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<BoxCollider>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c38 = '\x01';
  }
  x = (UnityEngine_Object_o *)
      UnityEngine_Component__GetComponent<object>
                ((UnityEngine_Component_o *)__this,
                 (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<BoxCollider>__);
  x_00 = (UnityEngine_Object_o *)
         UnityEngine_Component__GetComponent<object>
                   ((UnityEngine_Component_o *)__this,
                    (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<BoxCollider2D>__)
  ;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality(x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar3) {
      return;
    }
  }
  UStack_c8.fields.r = 0.0;
  UStack_c8.fields.g = 1.0;
  UStack_c8.fields.b = 0.0;
  UStack_c8.fields.a = 0.2;
  UnityEngine_Gizmos__set_color(&UStack_c8,(MethodInfo *)0x0);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_localToWorldMatrix(&UStack_68,__this_00,(MethodInfo *)0x0);
    UStack_a8.fields.m00 = (pUVar4->fields).m00;
    UStack_a8.fields.m10 = (pUVar4->fields).m10;
    UStack_a8.fields.m20 = (pUVar4->fields).m20;
    UStack_a8.fields.m30 = (pUVar4->fields).m30;
    UStack_a8.fields.m01 = (pUVar4->fields).m01;
    UStack_a8.fields.m11 = (pUVar4->fields).m11;
    UStack_a8.fields.m21 = (pUVar4->fields).m21;
    UStack_a8.fields.m31 = (pUVar4->fields).m31;
    UStack_a8.fields.m02 = (pUVar4->fields).m02;
    UStack_a8.fields.m12 = (pUVar4->fields).m12;
    UStack_a8.fields.m22 = (pUVar4->fields).m22;
    UStack_a8.fields.m32 = (pUVar4->fields).m32;
    UStack_a8.fields.m03 = (pUVar4->fields).m03;
    UStack_a8.fields.m13 = (pUVar4->fields).m13;
    UStack_a8.fields.m23 = (pUVar4->fields).m23;
    UStack_a8.fields.m33 = (pUVar4->fields).m33;
    UnityEngine_Gizmos__set_matrix(&UStack_a8,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      if (x != (UnityEngine_Object_o *)0x0) {
        pUVar6 = UnityEngine_BoxCollider__get_center
                           ((UnityEngine_Vector3_o *)&UStack_c8,(UnityEngine_BoxCollider_o *)x,
                            (MethodInfo *)0x0);
        uVar1._0_4_ = (pUVar6->fields).x;
        uVar1._4_4_ = (pUVar6->fields).y;
        fStackX_18 = (float)uVar1;
        fStackX_1c = (float)((ulonglong)uVar1 >> 0x20);
        fVar8 = (pUVar6->fields).z;
        pUVar7 = (UnityEngine_Vector2_Fields *)
                 UnityEngine_BoxCollider__get_size
                           ((UnityEngine_Vector3_o *)&UStack_c8,(UnityEngine_BoxCollider_o *)x,
                            (MethodInfo *)0x0);
        UStack_b8 = *pUVar7;
        fStack_b0 = pUVar7[1].x;
        goto LAB_180398480;
      }
    }
    else if (x_00 != (UnityEngine_Object_o *)0x0) {
      UVar5 = UnityEngine_Collider2D__get_offset((UnityEngine_Collider2D_o *)x_00,(MethodInfo *)0x0)
      ;
      fStackX_1c = UVar5.fields.y;
      fStackX_18 = UVar5.fields.x;
      fVar8 = 0.0;
      UStack_b8 = (UnityEngine_Vector2_Fields)
                  UnityEngine_BoxCollider2D__get_size
                            ((UnityEngine_BoxCollider2D_o *)x_00,(MethodInfo *)0x0);
      fStack_b0 = 0.0;
LAB_180398480:
      UStack_c8.fields.g = fStackX_1c;
      UStack_c8.fields.r = fStackX_18;
      UStack_c8.fields.b = fVar8;
      UnityEngine_Gizmos__DrawCube
                ((UnityEngine_Vector3_o *)&UStack_c8,(UnityEngine_Vector3_o *)&UStack_b8,
                 (MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AmplifyColorVolumeBase :: public void .ctor() { } | RVA 0x398760 | VA 0x180398760 | Ghidra 函数: AmplifyColorVolumeBase$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorVolumeBase___ctor(AmplifyColorVolumeBase_o *__this,MethodInfo *method)

{
  AmplifyColor_VolumeEffectContainer_o *__this_00;
  
  if (DAT_183441c39 == '\0') {
    FUN_1802b54c0(&AmplifyColor_VolumeEffectContainer_TypeInfo);
    DAT_183441c39 = '\x01';
  }
  (__this->fields).Exposure = 1.0;
  (__this->fields).EnterBlendTime = 1.0;
  (__this->fields).ShowInSceneView = true;
  __this_00 = (AmplifyColor_VolumeEffectContainer_o *)
              thunk_FUN_1802f0450(AmplifyColor_VolumeEffectContainer_TypeInfo);
  AmplifyColor_VolumeEffectContainer___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).EffectContainer = __this_00;
  thunk_FUN_180331db0(&(__this->fields).EffectContainer);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
