/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FakeTrailQuad :: private void Start() { } | RVA 0x5BC980 | VA 0x1805BC980 | Ghidra 函数: FakeTrailQuad$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FakeTrailQuad__Start(FakeTrailQuad_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  UnityEngine_MeshRenderer_o *pUVar4;
  UnityEngine_MaterialPropertyBlock_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442a92 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
    FUN_1802b54c0(&UnityEngine_MaterialPropertyBlock_TypeInfo);
    DAT_183442a92 = '\x01';
  }
  pUVar4 = (UnityEngine_MeshRenderer_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshRenderer>__
                     );
  (__this->fields).mRend = pUVar4;
  thunk_FUN_180331db0(&(__this->fields).mRend);
  __this_00 = (UnityEngine_MaterialPropertyBlock_o *)
              thunk_FUN_1802f0450(UnityEngine_MaterialPropertyBlock_TypeInfo);
  UnityEngine_MaterialPropertyBlock___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).mpb = __this_00;
  thunk_FUN_180331db0(&(__this->fields).mpb);
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    pUVar5 = UnityEngine_Transform__get_position(&UStack_18,__this_01,(MethodInfo *)0x0);
    fVar3 = (pUVar5->fields).y;
    fVar1 = (pUVar5->fields).z;
    (__this->fields).previousPosition.fields.x = (pUVar5->fields).x;
    (__this->fields).previousPosition.fields.y = fVar3;
    (__this->fields).previousPosition.fields.z = fVar1;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FakeTrailQuad :: private void Update() { } | RVA 0x5BCA40 | VA 0x1805BCA40 | Ghidra 函数: FakeTrailQuad$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FakeTrailQuad__Update(FakeTrailQuad_o *__this,MethodInfo *method)

{
  uint uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  float fVar6;
  UnityEngine_MaterialPropertyBlock_o *__this_00;
  UnityEngine_Renderer_o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar7;
  code *pcVar8;
  undefined8 uVar9;
  bool bVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  ulonglong *puVar13;
  UnityEngine_Quaternion_o *pUVar14;
  UnityEngine_Camera_o *pUVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  undefined auVar19 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Quaternion_o aUStack_98 [9];
  
  if (DAT_183442a93 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14886);
    DAT_183442a93 = '\x01';
  }
  UStack_b8.fields._0_8_ = 0;
  UStack_b8.fields.z = 0.0;
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
    pUVar12 = UnityEngine_Transform__get_position(&UStack_a8,pUVar11,(MethodInfo *)0x0);
    aUStack_98[0].fields.x = (__this->fields).previousPosition.fields.x;
    aUStack_98[0].fields.y = (__this->fields).previousPosition.fields.y;
    uVar2._0_4_ = (pUVar12->fields).x;
    uVar2._4_4_ = (pUVar12->fields).y;
    fVar6 = (pUVar12->fields).z;
    fVar23 = (pUVar12->fields).z - (__this->fields).previousPosition.fields.z;
    fVar22 = (float)uVar2 - (float)aUStack_98[0].fields._0_8_;
    fVar20 = (float)((ulonglong)uVar2 >> 0x20) - SUB84(aUStack_98[0].fields._0_8_,4);
    UStack_b8.fields._0_8_ = CONCAT44(fVar20,fVar22);
    UStack_b8.fields.z = fVar23;
    fVar16 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    if (fVar16 <= 0.0001) {
      fVar16 = 0.0001;
    }
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar10 = UnityEngine_Application__get_isPlaying((MethodInfo *)0x0);
    if (bVar10) {
      UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    }
    if (0.0001 < fVar20 * fVar20 + fVar22 * fVar22 + fVar23 * fVar23) {
      puVar13 = (ulonglong *)FUN_18037c1b0(aUStack_98,&UStack_b8);
      UStack_a8.fields._0_8_ = *puVar13;
      uVar1 = *(uint *)(puVar13 + 1);
      fVar21 = (__this->fields).currentLength;
      (__this->fields).direction.fields.x =
           (float)(int)(UStack_a8.fields._0_8_ ^ 0x8000000080000000);
      (__this->fields).direction.fields.y =
           (float)(int)((UStack_a8.fields._0_8_ ^ 0x8000000080000000) >> 0x20);
      (__this->fields).direction.fields.z = (float)(uVar1 ^ 0x80000000);
      fVar17 = (float)FUN_180392c80(&UStack_b8,0);
      (__this->fields).currentLength = fVar17 + fVar21;
    }
    fVar21 = (__this->fields).currentLength;
    if (DAT_183441c9b == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c9b = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar18 = (double)((fVar20 / fVar16) * (fVar20 / fVar16) + (fVar22 / fVar16) * (fVar22 / fVar16)
                     + (fVar23 / fVar16) * (fVar23 / fVar16));
    if (dVar18 < 0.0) {
      dVar18 = (double)FUN_18034a160();
    }
    else {
      auVar19._8_8_ = 0;
      auVar19._0_8_ = dVar18;
      auVar19 = sqrtpd(ZEXT816(0),auVar19);
      dVar18 = auVar19._0_8_;
    }
    fVar16 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    fVar16 = fVar16 * 20.0;
    if (fVar16 < 0.0) {
      fVar16 = 0.0;
    }
    else if (1.0 < fVar16) {
      fVar16 = 1.0;
    }
    __this_00 = (__this->fields).mpb;
    fVar21 = ((float)dVar18 - fVar21) * fVar16 + fVar21;
    (__this->fields).currentLength = fVar21;
    fVar21 = fVar21 / 5.0;
    if (fVar21 < 0.0) {
      fVar21 = 0.0;
    }
    else if (1.0 < fVar21) {
      fVar21 = 1.0;
    }
    if (__this_00 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
      UnityEngine_MaterialPropertyBlock__SetFloat
                (__this_00,StringLiteral_14886,fVar21,(MethodInfo *)0x0);
      __this_01 = (UnityEngine_Renderer_o *)(__this->fields).mRend;
      if (__this_01 != (UnityEngine_Renderer_o *)0x0) {
        UnityEngine_Renderer__SetPropertyBlock__ICF2
                  (__this_01,(__this->fields).mpb,(MethodInfo *)0x0);
        fVar16 = (__this->fields).direction.fields.y;
        fVar20 = (__this->fields).direction.fields.x;
        fVar22 = (__this->fields).direction.fields.z;
        if (0.0001 < fVar20 * fVar20 + fVar16 * fVar16 + fVar22 * fVar22) {
          pUVar11 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          uVar3._0_4_ = (__this->fields).direction.fields.x;
          uVar3._4_4_ = (__this->fields).direction.fields.y;
          UStack_a8.fields.z = (__this->fields).direction.fields.z;
          if (DAT_183441fc1 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441fc1 = '\x01';
          }
          pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
          UStack_b8.fields.x = (pUVar7->upVector).fields.x;
          UStack_b8.fields.y = (pUVar7->upVector).fields.y;
          UStack_b8.fields.z = (pUVar7->upVector).fields.z;
          UStack_a8.fields._0_8_ = uVar3;
          pUVar14 = UnityEngine_Quaternion__LookRotation
                              (aUStack_98,&UStack_a8,&UStack_b8,(MethodInfo *)0x0);
          if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1805bd08b;
          aUStack_98[0].fields.x = (pUVar14->fields).x;
          aUStack_98[0].fields.y = (pUVar14->fields).y;
          aUStack_98[0].fields.z = (pUVar14->fields).z;
          aUStack_98[0].fields.w = (pUVar14->fields).w;
          UnityEngine_Transform__set_rotation(pUVar11,aUStack_98,(MethodInfo *)0x0);
        }
        pUVar15 = UnityEngine_Camera__get_main((MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar10 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)pUVar15,(UnityEngine_Object_o *)0x0,
                            (MethodInfo *)0x0);
        if (!bVar10) goto LAB_1805bd021;
        pUVar15 = UnityEngine_Camera__get_main((MethodInfo *)0x0);
        if (pUVar15 != (UnityEngine_Camera_o *)0x0) {
          pUVar11 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pUVar15,(MethodInfo *)0x0);
          if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
            pUVar12 = UnityEngine_Transform__get_forward
                                ((UnityEngine_Vector3_o *)aUStack_98,pUVar11,(MethodInfo *)0x0);
            uVar4._0_4_ = (pUVar12->fields).x;
            uVar4._4_4_ = (pUVar12->fields).y;
            fVar20 = (float)(uVar4 >> 0x20);
            fVar16 = (pUVar12->fields).z;
            UStack_b8.fields._0_8_ = uVar4;
            pUVar11 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
              pUVar12 = UnityEngine_Transform__get_forward
                                  ((UnityEngine_Vector3_o *)aUStack_98,pUVar11,(MethodInfo *)0x0);
              UStack_a8.fields.x = (pUVar12->fields).x;
              UStack_a8.fields.y = (pUVar12->fields).y;
              fVar22 = (pUVar12->fields).z;
              if (DAT_183442c02 == '\0') {
                FUN_1802b54c0(&UnityEngine_Mathf_TypeInfo);
                DAT_183442c02 = '\x01';
              }
              fVar23 = UStack_a8.fields.y * UStack_a8.fields.y +
                       UStack_a8.fields.x * UStack_a8.fields.x + fVar22 * fVar22;
              if (fVar23 < UnityEngine_Mathf_TypeInfo->static_fields->Epsilon) {
                UStack_a8.fields.x = (float)uVar4;
                fVar22 = UStack_a8.fields.x;
                UStack_a8.fields._0_8_ = uVar4;
              }
              else {
                fVar21 = UStack_b8.fields.y * UStack_a8.fields.y +
                         UStack_b8.fields.x * UStack_a8.fields.x + fVar16 * fVar22;
                fVar20 = UStack_b8.fields.y - (fVar21 * UStack_a8.fields.y) / fVar23;
                fVar16 = fVar16 - (fVar21 * fVar22) / fVar23;
                fVar22 = UStack_b8.fields.x - (fVar21 * UStack_a8.fields.x) / fVar23;
              }
              UStack_b8.fields._0_8_ = CONCAT44(fVar20,fVar22);
              if (fVar20 * fVar20 + fVar22 * fVar22 + fVar16 * fVar16 <= 0.0001) {
LAB_1805bd021:
                (__this->fields).previousPosition.fields.x = (float)(int)uVar2;
                (__this->fields).previousPosition.fields.y = (float)(int)((ulonglong)uVar2 >> 0x20);
                (__this->fields).previousPosition.fields.z = fVar6;
                return;
              }
              UStack_b8.fields.z = fVar16;
              pUVar11 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                pUVar12 = UnityEngine_Transform__get_forward
                                    ((UnityEngine_Vector3_o *)aUStack_98,pUVar11,(MethodInfo *)0x0);
                uVar5._0_4_ = (pUVar12->fields).x;
                uVar5._4_4_ = (pUVar12->fields).y;
                fVar16 = (pUVar12->fields).z;
                puVar13 = (ulonglong *)FUN_18037c1b0(aUStack_98,&UStack_b8,0);
                UStack_a8.fields._0_8_ = *puVar13;
                UStack_a8.fields.z = *(float *)(puVar13 + 1);
                UStack_b8.fields._0_8_ = uVar5;
                UStack_b8.fields.z = fVar16;
                pUVar14 = UnityEngine_Quaternion__LookRotation
                                    (aUStack_98,&UStack_b8,&UStack_a8,(MethodInfo *)0x0);
                uVar9._0_4_ = (pUVar14->fields).x;
                uVar9._4_4_ = (pUVar14->fields).y;
                fVar16 = (pUVar14->fields).z;
                fVar20 = (pUVar14->fields).w;
                pUVar11 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                  aUStack_98[0].fields._0_8_ = uVar9;
                  aUStack_98[0].fields.z = fVar16;
                  aUStack_98[0].fields.w = fVar20;
                  UnityEngine_Transform__set_rotation(pUVar11,aUStack_98,(MethodInfo *)0x0);
                  goto LAB_1805bd021;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1805bd08b:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== FakeTrailQuad :: public void .ctor() { } | RVA 0x5BD0A0 | VA 0x1805BD0A0 | Ghidra 函数: FakeTrailQuad$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FakeTrailQuad___ctor(FakeTrailQuad_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  
  (__this->fields).thickness = 0.2;
  (__this->fields).trailTime = 0.2;
  if (DAT_183441c9a == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9a = '\x01';
  }
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->backVector).fields.y;
  fVar1 = (pUVar2->backVector).fields.z;
  (__this->fields).direction.fields.x = (pUVar2->backVector).fields.x;
  (__this->fields).direction.fields.y = fVar3;
  (__this->fields).direction.fields.z = fVar1;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
