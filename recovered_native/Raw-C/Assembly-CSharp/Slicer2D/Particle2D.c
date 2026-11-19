/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Particle2D :: public void Draw() { } | RVA 0x6967B0 | VA 0x1806967B0 | Ghidra 函数: Slicer2D.Particle2D$$Draw ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Particle2D__Draw(Slicer2D_Particle2D_o *__this,MethodInfo *method)

{
  VirtualTransform_o *pVVar1;
  UnityEngine_Object_o *x;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  bool bVar19;
  UnityEngine_Matrix4x4_o *pUVar20;
  Slicer2D_VisualMesh_o *__this_00;
  UnityEngine_Mesh_o *pUVar21;
  UnityEngine_Material_o *material;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Quaternion_o UStack_98;
  UnityEngine_Matrix4x4_o aUStack_88 [2];
  
  if (DAT_183443181 == '\0') {
    FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Particle2D_TypeInfo);
    DAT_183443181 = '\x01';
  }
  pVVar1 = (__this->fields).transform;
  if (pVVar1 != (VirtualTransform_o *)0x0) {
    UStack_b8.fields.x = (pVVar1->fields).lossyScale.fields.x;
    UStack_b8.fields.y = (pVVar1->fields).lossyScale.fields.y;
    UStack_b8.fields.z = (pVVar1->fields).lossyScale.fields.z;
    UStack_a8.fields.x = (pVVar1->fields).position.fields.x;
    UStack_a8.fields.y = (pVVar1->fields).position.fields.y;
    UStack_98.fields.x = (pVVar1->fields).rotation.fields.x;
    UStack_98.fields.y = (pVVar1->fields).rotation.fields.y;
    UStack_98.fields.z = (pVVar1->fields).rotation.fields.z;
    UStack_98.fields.w = (pVVar1->fields).rotation.fields.w;
    UStack_a8.fields.z = (pVVar1->fields).position.fields.z;
    pUVar20 = UnityEngine_Matrix4x4__TRS
                        (aUStack_88,&UStack_a8,&UStack_98,&UStack_b8,(MethodInfo *)0x0);
    fVar3 = (pUVar20->fields).m00;
    fVar4 = (pUVar20->fields).m10;
    fVar5 = (pUVar20->fields).m20;
    fVar6 = (pUVar20->fields).m30;
    fVar7 = (pUVar20->fields).m01;
    fVar8 = (pUVar20->fields).m11;
    fVar9 = (pUVar20->fields).m21;
    fVar10 = (pUVar20->fields).m31;
    fVar11 = (pUVar20->fields).m02;
    fVar12 = (pUVar20->fields).m12;
    fVar13 = (pUVar20->fields).m22;
    fVar14 = (pUVar20->fields).m32;
    fVar15 = (pUVar20->fields).m03;
    fVar16 = (pUVar20->fields).m13;
    fVar17 = (pUVar20->fields).m23;
    fVar18 = (pUVar20->fields).m33;
    if (*(int *)&(Slicer2D_Particle2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183443185 == '\0') {
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      FUN_1802b54c0(&Slicer2D_Particle2D_TypeInfo);
      FUN_1802b54c0(&Slicer2D_VisualMesh_TypeInfo);
      DAT_183443185 = '\x01';
    }
    if (*(int *)&(Slicer2D_Particle2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    x = (UnityEngine_Object_o *)Slicer2D_Particle2D_TypeInfo->static_fields->mesh;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar19 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar19) {
      __this_00 = (Slicer2D_VisualMesh_o *)thunk_FUN_1802f0450(Slicer2D_VisualMesh_TypeInfo);
      Slicer2D_VisualMesh___ctor(__this_00,(MethodInfo *)0x0);
      if (__this_00 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_180696a4f;
      Slicer2D_VisualMesh__CreateBox(__this_00,0.25,(MethodInfo *)0x0);
      pUVar21 = Slicer2D_VisualMesh__Export(__this_00,0,(MethodInfo *)0x0);
      if (*(int *)&(Slicer2D_Particle2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      Slicer2D_Particle2D_TypeInfo->static_fields->mesh = pUVar21;
      thunk_FUN_180331db0(&Slicer2D_Particle2D_TypeInfo->static_fields->mesh,pUVar21);
    }
    if (*(int *)&(Slicer2D_Particle2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar21 = Slicer2D_Particle2D_TypeInfo->static_fields->mesh;
    material = Slicer2D_Particle2D__GetMaterial((MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    aUStack_88[0].fields.m00 = fVar3;
    aUStack_88[0].fields.m10 = fVar4;
    aUStack_88[0].fields.m20 = fVar5;
    aUStack_88[0].fields.m30 = fVar6;
    aUStack_88[0].fields.m01 = fVar7;
    aUStack_88[0].fields.m11 = fVar8;
    aUStack_88[0].fields.m21 = fVar9;
    aUStack_88[0].fields.m31 = fVar10;
    aUStack_88[0].fields.m02 = fVar11;
    aUStack_88[0].fields.m12 = fVar12;
    aUStack_88[0].fields.m22 = fVar13;
    aUStack_88[0].fields.m32 = fVar14;
    aUStack_88[0].fields.m03 = fVar15;
    aUStack_88[0].fields.m13 = fVar16;
    aUStack_88[0].fields.m23 = fVar17;
    aUStack_88[0].fields.m33 = fVar18;
    UnityEngine_Graphics__DrawMesh(pUVar21,aUStack_88,material,0,(MethodInfo *)0x0);
    return;
  }
LAB_180696a4f:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2D.Particle2D :: public bool Update() { } | RVA 0x696E30 | VA 0x180696E30 | Ghidra 函数: Slicer2D.Particle2D$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2D_Particle2D__Update(Slicer2D_Particle2D_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  Vector2D_o *pVVar3;
  VirtualTransform_o *pVVar4;
  code *pcVar5;
  undefined uVar6;
  float fVar7;
  
  if (DAT_183443182 == '\0') {
    FUN_1802b54c0();
    DAT_183443182 = '\x01';
  }
  fVar2 = (__this->fields).speed;
  fVar7 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
  (__this->fields).speed = (1.0 - (fVar7 + fVar7)) * fVar2;
  if (*(int *)&(Slicer2D_Particle2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Slicer2D_Particle2D_TypeInfo);
  }
  pVVar3 = Slicer2D_Particle2D_TypeInfo->static_fields->vec2D;
  if (pVVar3 != (Vector2D_o *)0x0) {
    Vector2D__RotToVecItself
              (pVVar3,(double)((__this->fields).rotation * 0.01745329),(MethodInfo *)0x0);
    pVVar4 = (__this->fields).transform;
    if ((pVVar4 != (VirtualTransform_o *)0x0) &&
       (pVVar3 = Slicer2D_Particle2D_TypeInfo->static_fields->vec2D, pVVar3 != (Vector2D_o *)0x0)) {
      (pVVar4->fields).position.fields.x =
           (float)(pVVar3->fields).x * (__this->fields).speed + (pVVar4->fields).position.fields.x;
      pVVar4 = (__this->fields).transform;
      if ((pVVar4 != (VirtualTransform_o *)0x0) &&
         (pVVar3 = Slicer2D_Particle2D_TypeInfo->static_fields->vec2D, pVVar3 != (Vector2D_o *)0x0))
      {
        (pVVar4->fields).position.fields.y =
             (float)(pVVar3->fields).y * (__this->fields).speed + (pVVar4->fields).position.fields.y
        ;
        pVVar4 = (__this->fields).transform;
        if (pVVar4 != (VirtualTransform_o *)0x0) {
          fVar2 = (pVVar4->fields).lossyScale.fields.x;
          fVar7 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
          (pVVar4->fields).lossyScale.fields.x = (1.0 - fVar7 * 5.0) * fVar2;
          pVVar4 = (__this->fields).transform;
          if (pVVar4 != (VirtualTransform_o *)0x0) {
            fVar2 = (pVVar4->fields).lossyScale.fields.y;
            fVar7 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
            (pVVar4->fields).lossyScale.fields.y = (1.0 - fVar7 * 5.0) * fVar2;
            pVVar4 = (__this->fields).transform;
            if (pVVar4 != (VirtualTransform_o *)0x0) {
              pfVar1 = &(pVVar4->fields).lossyScale.fields.y;
              return 0.05 < *pfVar1 || *pfVar1 == 0.05;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== Slicer2D.Particle2D :: public static Particle2D Create(float rotation, Vector3 position) { } | RVA 0x696630 | VA 0x180696630 | Ghidra 函数: Slicer2D.Particle2D$$Create ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_Particle2D_o *
Slicer2D_Particle2D__Create(float rotation,UnityEngine_Vector3_o *position,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  int32_t iVar5;
  int32_t iVar6;
  Slicer2D_Particle2D_o *pSVar7;
  VirtualTransform_o *pVVar8;
  UnityEngine_Quaternion_o *pUVar9;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Quaternion_o aUStack_38 [3];
  
  if (DAT_183443183 == '\0') {
    FUN_1802b54c0(&Slicer2D_Particle2D_TypeInfo);
    DAT_183443183 = '\x01';
  }
  pSVar7 = (Slicer2D_Particle2D_o *)thunk_FUN_1802f0450(Slicer2D_Particle2D_TypeInfo);
  if (DAT_183443186 == '\0') {
    FUN_1802b54c0(&VirtualTransform_TypeInfo);
    DAT_183443186 = '\x01';
  }
  (pSVar7->fields).speed = 0.25;
  pVVar8 = (VirtualTransform_o *)thunk_FUN_1802f0450(VirtualTransform_TypeInfo);
  VirtualTransform___ctor(pVVar8,(MethodInfo *)0x0);
  (pSVar7->fields).transform = pVVar8;
  thunk_FUN_180331db0(&(pSVar7->fields).transform);
  Mathk__Log__ICF1633((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
  pVVar8 = (pSVar7->fields).transform;
  (pSVar7->fields).rotation = rotation;
  (pSVar7->fields).speed = 0.025;
  iVar5 = UnityEngine_Random__Range__ICF2(5,0xf,(MethodInfo *)0x0);
  iVar6 = UnityEngine_Random__Range__ICF2(5,0xf,(MethodInfo *)0x0);
  if (pVVar8 != (VirtualTransform_o *)0x0) {
    UStack_48.fields.z = rotation * 0.01745329;
    (pVVar8->fields).lossyScale.fields.x = (float)(int)CONCAT44((float)iVar6,(float)iVar5);
    (pVVar8->fields).lossyScale.fields.y = (float)(int)(CONCAT44((float)iVar6,(float)iVar5) >> 0x20)
    ;
    (pVVar8->fields).lossyScale.fields.z = 1.0;
    pVVar8 = (pSVar7->fields).transform;
    UStack_48.fields.x = 0.0;
    UStack_48.fields.y = 0.0;
    pUVar9 = UnityEngine_Quaternion__Internal_FromEulerRad(aUStack_38,&UStack_48,(MethodInfo *)0x0);
    fVar1 = (pUVar9->fields).y;
    fVar3 = (pUVar9->fields).z;
    fVar4 = (pUVar9->fields).w;
    if (pVVar8 != (VirtualTransform_o *)0x0) {
      (pVVar8->fields).rotation.fields.x = (pUVar9->fields).x;
      (pVVar8->fields).rotation.fields.y = fVar1;
      (pVVar8->fields).rotation.fields.z = fVar3;
      (pVVar8->fields).rotation.fields.w = fVar4;
      pVVar8 = (pSVar7->fields).transform;
      if (pVVar8 != (VirtualTransform_o *)0x0) {
        fVar1 = (position->fields).z;
        fVar3 = (position->fields).y;
        (pVVar8->fields).position.fields.x = (position->fields).x;
        (pVVar8->fields).position.fields.y = fVar3;
        (pVVar8->fields).position.fields.z = fVar1;
        return pSVar7;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar7 = (Slicer2D_Particle2D_o *)(*pcVar2)();
  return pSVar7;
}

/* ==================== Slicer2D.Particle2D :: public static Material GetMaterial() { } | RVA 0x696A60 | VA 0x180696A60 | Ghidra 函数: Slicer2D.Particle2D$$GetMaterial ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material_o * Slicer2D_Particle2D__GetMaterial(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  Slicer2D_SmartMaterial_o *pSVar3;
  Slicer2D_SmartMaterial_o *__this;
  UnityEngine_Texture_o *value;
  UnityEngine_Material_o *pUVar4;
  
  if (DAT_183443184 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Particle2D_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Resources_Load<Texture>__);
    FUN_1802b54c0(&StringLiteral_12132);
    DAT_183443184 = '\x01';
  }
  if (*(int *)&(Slicer2D_Particle2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Slicer2D_Particle2D_TypeInfo);
  }
  pUVar4 = Slicer2D_Particle2D_TypeInfo->static_fields->material;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) goto LAB_180696c9c;
  if (DAT_183443165 == '\0') {
    FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
    DAT_183443165 = '\x01';
  }
  if (DAT_183443161 == '\0') {
    FUN_1802b54c0(&Slicer2D_MaterialManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
    FUN_1802b54c0(&StringLiteral_16371);
    DAT_183443161 = '\x01';
  }
  if (Slicer2D_MaterialManager_TypeInfo->static_fields->additive == (Slicer2D_SmartMaterial_o *)0x0)
  {
LAB_180696b9d:
    pSVar3 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
    Slicer2D_SmartMaterial___ctor(pSVar3,StringLiteral_16371,(MethodInfo *)0x0);
    Slicer2D_MaterialManager_TypeInfo->static_fields->additive = pSVar3;
    thunk_FUN_180331db0(&Slicer2D_MaterialManager_TypeInfo->static_fields->additive,pSVar3);
  }
  else {
    pUVar4 = (Slicer2D_MaterialManager_TypeInfo->static_fields->additive->fields).material;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar2) goto LAB_180696b9d;
  }
  pSVar3 = Slicer2D_MaterialManager_TypeInfo->static_fields->additive;
  __this = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
  Slicer2D_SmartMaterial___ctor(__this,pSVar3,(MethodInfo *)0x0);
  if (__this != (Slicer2D_SmartMaterial_o *)0x0) {
    pUVar4 = (__this->fields).material;
    if (*(int *)&(Slicer2D_Particle2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Slicer2D_Particle2D_TypeInfo);
    }
    Slicer2D_Particle2D_TypeInfo->static_fields->material = pUVar4;
    thunk_FUN_180331db0(Slicer2D_Particle2D_TypeInfo->static_fields,pUVar4);
    pUVar4 = Slicer2D_Particle2D_TypeInfo->static_fields->material;
    value = (UnityEngine_Texture_o *)
            UnityEngine_Resources__Load<object>
                      (StringLiteral_12132,
                       (MethodInfo_9C6420 *)Method_UnityEngine_Resources_Load<Texture>__);
    if (pUVar4 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__set_mainTexture(pUVar4,value,(MethodInfo *)0x0);
LAB_180696c9c:
      if (*(int *)&(Slicer2D_Particle2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Particle2D_TypeInfo);
      }
      return Slicer2D_Particle2D_TypeInfo->static_fields->material;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar4 = (UnityEngine_Material_o *)(*pcVar1)();
  return pUVar4;
}

/* ==================== Slicer2D.Particle2D :: public static Mesh GetMesh() { } | RVA 0x696CE0 | VA 0x180696CE0 | Ghidra 函数: Slicer2D.Particle2D$$GetMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh_o * Slicer2D_Particle2D__GetMesh(MethodInfo *method)

{
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  Slicer2D_VisualMesh_o *__this;
  UnityEngine_Mesh_o *pUVar3;
  
  if (DAT_183443185 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Particle2D_TypeInfo);
    FUN_1802b54c0(&Slicer2D_VisualMesh_TypeInfo);
    DAT_183443185 = '\x01';
  }
  if (*(int *)&(Slicer2D_Particle2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Slicer2D_Particle2D_TypeInfo);
  }
  x = (UnityEngine_Object_o *)Slicer2D_Particle2D_TypeInfo->static_fields->mesh;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    __this = (Slicer2D_VisualMesh_o *)thunk_FUN_1802f0450(Slicer2D_VisualMesh_TypeInfo);
    Slicer2D_VisualMesh___ctor(__this,(MethodInfo *)0x0);
    if (__this == (Slicer2D_VisualMesh_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pUVar3 = (UnityEngine_Mesh_o *)(*pcVar1)();
      return pUVar3;
    }
    Slicer2D_VisualMesh__CreateBox(__this,0.25,(MethodInfo *)0x0);
    pUVar3 = Slicer2D_VisualMesh__Export(__this,0,(MethodInfo *)0x0);
    if (*(int *)&(Slicer2D_Particle2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Slicer2D_Particle2D_TypeInfo->static_fields->mesh = pUVar3;
    thunk_FUN_180331db0(&Slicer2D_Particle2D_TypeInfo->static_fields->mesh,pUVar3);
  }
  if (*(int *)&(Slicer2D_Particle2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Slicer2D_Particle2D_TypeInfo);
  }
  return Slicer2D_Particle2D_TypeInfo->static_fields->mesh;
}

/* ==================== Slicer2D.Particle2D :: public void .ctor() { } | RVA 0x6970A0 | VA 0x1806970A0 | Ghidra 函数: Slicer2D.Particle2D$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Particle2D___ctor(Slicer2D_Particle2D_o *__this,MethodInfo *method)

{
  VirtualTransform_o *__this_00;
  
  if (DAT_183443186 == '\0') {
    FUN_1802b54c0(&VirtualTransform_TypeInfo);
    DAT_183443186 = '\x01';
  }
  (__this->fields).speed = 0.25;
  __this_00 = (VirtualTransform_o *)thunk_FUN_1802f0450(VirtualTransform_TypeInfo);
  VirtualTransform___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).transform = __this_00;
  thunk_FUN_180331db0(&(__this->fields).transform);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.Particle2D :: private static void .cctor() { } | RVA 0x696FF0 | VA 0x180696FF0 | Ghidra 函数: Slicer2D.Particle2D$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Particle2D___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Vector2D_o *pVVar4;
  uint uVar5;
  
  if (DAT_183443187 == '\0') {
    FUN_1802b54c0(&Slicer2D_Particle2D_TypeInfo);
    DAT_183443187 = '\x01';
  }
  Slicer2D_Particle2D_TypeInfo->static_fields->material = (UnityEngine_Material_o *)0x0;
  thunk_FUN_180331db0(Slicer2D_Particle2D_TypeInfo->static_fields,0);
  Slicer2D_Particle2D_TypeInfo->static_fields->mesh = (UnityEngine_Mesh_o *)0x0;
  thunk_FUN_180331db0(&Slicer2D_Particle2D_TypeInfo->static_fields->mesh,0);
  pVVar4 = Vector2D__Zero((MethodInfo *)0x0);
  Slicer2D_Particle2D_TypeInfo->static_fields->vec2D = pVVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&Slicer2D_Particle2D_TypeInfo->static_fields->vec2D >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}
