/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BabyParticleEmitter :: private void Start() { } | RVA 0x5B9F20 | VA 0x1805B9F20 | Ghidra 函数: BabyParticleEmitter$$Start__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BabyParticleEmitter__Start__ICF2(BabyParticleEmitter_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar4->fields).x;
    uVar1._4_4_ = (pUVar4->fields).y;
    fVar2 = (pUVar4->fields).z;
    (__this->fields).lastEmitPos.fields.x = (float)(int)uVar1;
    (__this->fields).lastEmitPos.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
    (__this->fields).lastTrackPos.fields.x = (float)(int)uVar1;
    (__this->fields).lastTrackPos.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
    (__this->fields).lastEmitPos.fields.z = fVar2;
    (__this->fields).lastTrackPos.fields.z = fVar2;
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BabyParticleEmitter :: private void LateUpdate() { } | RVA 0x5B9AE0 | VA 0x1805B9AE0 | Ghidra 函数: BabyParticleEmitter$$LateUpdate ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BabyParticleEmitter__LateUpdate(BabyParticleEmitter_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  uint uVar3;
  LvlVFXMgr_o *pLVar4;
  BabyBallsSharedParticles_array *pBVar5;
  BabyBallsSharedParticles_o *pBVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar8;
  BabyBallsSharedParticles_Fields *pBVar9;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar10;
  undefined8 *puVar11;
  double dVar12;
  undefined8 uVar13;
  undefined auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  UnityEngine_Vector3_o UStack_168;
  UnityEngine_Vector3_o UStack_158;
  UnityEngine_Vector3_o UStack_148;
  undefined8 uStack_138;
  UnityEngine_ParticleSystem_EmitParams_o UStack_128;
  
  if (DAT_183442a78 == '\0') {
    FUN_1802b54c0(&LvlVFXMgr_TypeInfo);
    DAT_183442a78 = '\x01';
  }
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    pUVar10 = UnityEngine_Transform__get_position(&UStack_148,__this_01,(MethodInfo *)0x0);
    UStack_158.fields.x = (__this->fields).lastTrackPos.fields.x;
    UStack_158.fields.y = (__this->fields).lastTrackPos.fields.y;
    fVar19 = (__this->fields).lastTrackPos.fields.z;
    uVar1._0_4_ = (pUVar10->fields).x;
    uVar1._4_4_ = (pUVar10->fields).y;
    fVar2 = (pUVar10->fields).z;
    UStack_168.fields._0_8_ = uVar1;
    uStack_138 = uVar1;
    if (DAT_183441c9e == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c9e = '\x01';
    }
    fVar17 = (float)uStack_138 - UStack_158.fields.x;
    fVar15 = uStack_138._4_4_ - UStack_158.fields.y;
    fVar19 = fVar2 - fVar19;
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    auVar14._0_8_ = (double)(fVar15 * fVar15 + fVar17 * fVar17 + fVar19 * fVar19);
    auVar14._8_8_ = 0;
    if (auVar14._0_8_ < 0.0) {
      dVar12 = (double)FUN_18034a160();
    }
    else {
      auVar14 = sqrtpd(ZEXT816(0),auVar14);
      dVar12 = auVar14._0_8_;
    }
    UStack_148.fields.x = (__this->fields).lastEmitPos.fields.x;
    UStack_148.fields.y = (__this->fields).lastEmitPos.fields.y;
    fVar15 = 1.0 / (__this->fields).emissionRate;
    (__this->fields).lastTrackPos.fields.x = (float)uVar1;
    (__this->fields).lastTrackPos.fields.y = SUB84(uVar1,4);
    fVar19 = (__this->fields).distanceAccum;
    (__this->fields).lastTrackPos.fields.z = fVar2;
    (__this->fields).distanceAccum = (float)dVar12 + fVar19;
    UStack_168.fields.z = fVar2 - (__this->fields).lastEmitPos.fields.z;
    UStack_168.fields.y = UStack_168.fields.y - SUB84(UStack_148.fields._0_8_,4);
    UStack_168.fields.x = UStack_168.fields.x - (float)UStack_148.fields._0_8_;
    puVar11 = (undefined8 *)FUN_18037c1b0(&UStack_148,&UStack_168);
    UStack_168.fields._0_8_ = *puVar11;
    if (fVar15 <= (__this->fields).distanceAccum) {
      fVar19 = *(float *)(puVar11 + 1);
      fVar17 = UStack_168.fields.x * fVar15;
      fVar21 = UStack_168.fields.y * fVar15;
      do {
        uVar13._0_4_ = (__this->fields).lastEmitPos.fields.x;
        uVar13._4_4_ = (__this->fields).lastEmitPos.fields.y;
        fVar16 = fVar17 + (float)uVar13;
        fVar18 = fVar21 + (float)((ulonglong)uVar13 >> 0x20);
        fVar20 = fVar19 * fVar15 + (__this->fields).lastEmitPos.fields.z;
        pLVar4 = LvlVFXMgr_TypeInfo->static_fields->I;
        if ((pLVar4 == (LvlVFXMgr_o *)0x0) ||
           (pBVar5 = (pLVar4->fields).TrailParticles,
           pBVar5 == (BabyBallsSharedParticles_array *)0x0)) goto LAB_1805b9f10;
        uVar3 = (__this->fields).Type;
        if (*(uint *)&pBVar5->max_length <= uVar3) {
          FUN_1802b5700();
          pcVar8 = (code *)swi(3);
          (*pcVar8)();
          return;
        }
        pBVar6 = pBVar5->m_Items[(int)uVar3];
        if (pBVar6 == (BabyBallsSharedParticles_o *)0x0) goto LAB_1805b9f10;
        UStack_168.fields.y = fVar18;
        UStack_168.fields.x = fVar16;
        UStack_168.fields.z = fVar20;
        UnityEngine_ParticleSystem_EmitParams__set_position
                  (&(pBVar6->fields).emitParams,&UStack_168,(MethodInfo *)0x0);
        if (DAT_183441b81 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441b81 = '\x01';
        }
        pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_158.fields.x = (pUVar7->zeroVector).fields.x;
        UStack_158.fields.y = (pUVar7->zeroVector).fields.y;
        UStack_158.fields.z = (pUVar7->zeroVector).fields.z;
        UnityEngine_ParticleSystem_EmitParams__set_velocity
                  (&(pBVar6->fields).emitParams,&UStack_158,(MethodInfo *)0x0);
        __this_00 = (pBVar6->fields).particleSystem;
        if (__this_00 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_1805b9f10;
        UStack_128.fields.m_Particle.fields.m_Position.fields.x =
             (pBVar6->fields).emitParams.fields.m_Particle.fields.m_Position.fields.x;
        UStack_128.fields.m_Particle.fields.m_Position.fields.y =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 4);
        UStack_128.fields.m_Particle.fields.m_Position.fields.z =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 8);
        UStack_128.fields.m_Particle.fields.m_Velocity.fields.x =
             (((UnityEngine_Vector3_o *)
              ((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0xc))->fields).x;
        UStack_128.fields.m_Particle.fields.m_Velocity.fields.y =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x10);
        UStack_128.fields.m_Particle.fields.m_Velocity.fields.z =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x14);
        UStack_128.fields.m_Particle.fields.m_AnimatedVelocity.fields.x =
             (((UnityEngine_Vector3_o *)
              ((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x18))->fields).x;
        UStack_128.fields.m_Particle.fields.m_AnimatedVelocity.fields.y =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x1c);
        UStack_128.fields.m_Particle.fields.m_AnimatedVelocity.fields.z =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x20);
        UStack_128.fields.m_Particle.fields.m_InitialVelocity.fields.x =
             (((UnityEngine_Vector3_o *)
              ((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x24))->fields).x;
        UStack_128.fields.m_Particle.fields.m_InitialVelocity.fields.y =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x28);
        UStack_128.fields.m_Particle.fields.m_InitialVelocity.fields.z =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x2c);
        UStack_128.fields.m_Particle.fields.m_AxisOfRotation.fields.x =
             (((UnityEngine_Vector3_o *)
              ((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x30))->fields).x;
        UStack_128.fields.m_Particle.fields.m_AxisOfRotation.fields.y =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x34);
        UStack_128.fields.m_Particle.fields.m_AxisOfRotation.fields.z =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x38);
        UStack_128.fields.m_Particle.fields.m_Rotation.fields.x =
             (((UnityEngine_Vector3_o *)
              ((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x3c))->fields).x;
        UStack_128.fields.m_Particle.fields.m_Rotation.fields.y =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x40);
        UStack_128.fields.m_Particle.fields.m_Rotation.fields.z =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x44);
        UStack_128.fields.m_Particle.fields.m_AngularVelocity.fields.x =
             (((UnityEngine_Vector3_o *)
              ((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x48))->fields).x;
        UStack_128.fields.m_Particle.fields.m_AngularVelocity.fields.y =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x4c);
        UStack_128.fields.m_Particle.fields.m_AngularVelocity.fields.z =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x50);
        UStack_128.fields.m_Particle.fields.m_StartSize.fields.x =
             (((UnityEngine_Vector3_o *)
              ((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x54))->fields).x;
        UStack_128.fields.m_Particle.fields.m_StartSize.fields.y =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x58);
        UStack_128.fields.m_Particle.fields.m_StartSize.fields.z =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x5c);
        UStack_128.fields.m_Particle.fields.m_StartColor.fields.rgba =
             (((UnityEngine_Color32_o *)
              ((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x60))->fields).
             rgba;
        UStack_128.fields.m_Particle.fields.m_StartColor.fields._4_4_ =
             *(undefined4 *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 100);
        UStack_128.fields.m_Particle.fields.m_RandomSeed =
             *(uint32_t *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x68);
        UStack_128.fields.m_Particle.fields.m_ParentRandomSeed =
             *(uint32_t *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x6c);
        UStack_128.fields.m_Particle.fields.m_Lifetime =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x70);
        UStack_128.fields.m_Particle.fields.m_StartLifetime =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x74);
        UStack_128.fields.m_Particle.fields.m_MeshIndex =
             *(int32_t *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x78);
        UStack_128.fields.m_Particle.fields.m_EmitAccumulator0 =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x7c);
        UStack_128.fields.m_Particle.fields.m_EmitAccumulator1 =
             *(float *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x80);
        UStack_128.fields.m_Particle.fields.m_Flags =
             *(uint32_t *)((longlong)&(pBVar6->fields).emitParams.fields.m_Particle.fields + 0x84);
        pBVar9 = &pBVar6->fields;
        UStack_128.fields.m_PositionSet = (pBVar9->emitParams).fields.m_PositionSet;
        UStack_128.fields.m_VelocitySet = (pBVar9->emitParams).fields.m_VelocitySet;
        UStack_128.fields.m_AxisOfRotationSet = (pBVar9->emitParams).fields.m_AxisOfRotationSet;
        UStack_128.fields.m_RotationSet = (pBVar9->emitParams).fields.m_RotationSet;
        pBVar9 = &pBVar6->fields;
        UStack_128.fields.m_AngularVelocitySet = (pBVar9->emitParams).fields.m_AngularVelocitySet;
        UStack_128.fields.m_StartSizeSet = (pBVar9->emitParams).fields.m_StartSizeSet;
        UStack_128.fields.m_StartColorSet = (pBVar9->emitParams).fields.m_StartColorSet;
        UStack_128.fields.m_RandomSeedSet = (pBVar9->emitParams).fields.m_RandomSeedSet;
        UnityEngine_ParticleSystem__Emit(__this_00,&UStack_128,1,(MethodInfo *)0x0);
        uVar13 = CONCAT44(fVar18,fVar16);
        (__this->fields).lastEmitPos.fields.x = (float)(int)uVar13;
        (__this->fields).lastEmitPos.fields.y = (float)(int)((ulonglong)uVar13 >> 0x20);
        fVar16 = (__this->fields).distanceAccum - fVar15;
        (__this->fields).lastEmitPos.fields.z = fVar20;
        (__this->fields).distanceAccum = fVar16;
      } while (fVar15 <= fVar16);
    }
    if ((float)dVar12 < 0.001) {
      (__this->fields).lastEmitPos.fields.x = (float)uVar1;
      (__this->fields).lastEmitPos.fields.y = SUB84(uVar1,4);
      (__this->fields).lastEmitPos.fields.z = fVar2;
    }
    return;
  }
LAB_1805b9f10:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== BabyParticleEmitter :: public void .ctor() { } | RVA 0x5B9F70 | VA 0x1805B9F70 | Ghidra 函数: BabyParticleEmitter$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BabyParticleEmitter___ctor(BabyParticleEmitter_o *__this,MethodInfo *method)

{
  (__this->fields).emissionRate = 10.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
