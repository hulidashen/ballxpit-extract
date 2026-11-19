/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BabyBallsSharedParticles :: public void EmitAt(Vector3 position) { } | RVA 0x5B99C0 | VA 0x1805B99C0 | Ghidra 函数: BabyBallsSharedParticles$$EmitAt ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BabyBallsSharedParticles__EmitAt
               (BabyBallsSharedParticles_o *__this,UnityEngine_Vector3_o *position,
               MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar2;
  BabyBallsSharedParticles_Fields *pBVar3;
  UnityEngine_Vector3_o UStack_a8;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  int32_t iStack_38;
  undefined4 uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  float fStack_28;
  float fStack_24;
  int32_t iStack_20;
  float fStack_1c;
  float fStack_18;
  uint32_t uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  UStack_a8.fields.x = (position->fields).x;
  UStack_a8.fields.y = (position->fields).y;
  UStack_a8.fields.z = (position->fields).z;
  UnityEngine_ParticleSystem_EmitParams__set_position
            (&(__this->fields).emitParams,&UStack_a8,(MethodInfo *)0x0);
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_a8.fields.x = (pUVar1->zeroVector).fields.x;
  UStack_a8.fields.y = (pUVar1->zeroVector).fields.y;
  UStack_a8.fields.z = (pUVar1->zeroVector).fields.z;
  UnityEngine_ParticleSystem_EmitParams__set_velocity
            (&(__this->fields).emitParams,&UStack_a8,(MethodInfo *)0x0);
  __this_00 = (__this->fields).particleSystem;
  if (__this_00 != (UnityEngine_ParticleSystem_o *)0x0) {
    fStack_98 = (__this->fields).emitParams.fields.m_Particle.fields.m_Position.fields.x;
    fStack_94 = *(float *)((longlong)
                           &(__this->fields).emitParams.fields.m_Particle.fields.m_Position.fields +
                          4);
    fStack_90 = *(float *)((longlong)
                           &(__this->fields).emitParams.fields.m_Particle.fields.m_Position.fields +
                          8);
    fStack_8c = (__this->fields).emitParams.fields.m_Particle.fields.m_Velocity.fields.x;
    fStack_88 = *(float *)((longlong)
                           &(__this->fields).emitParams.fields.m_Particle.fields.m_Velocity.fields +
                          4);
    fStack_84 = *(float *)((longlong)
                           &(__this->fields).emitParams.fields.m_Particle.fields.m_Velocity.fields +
                          8);
    fStack_80 = (__this->fields).emitParams.fields.m_Particle.fields.m_AnimatedVelocity.fields.x;
    fStack_7c = *(float *)((longlong)
                           &(__this->fields).emitParams.fields.m_Particle.fields.m_AnimatedVelocity.
                            fields + 4);
    fStack_78 = *(float *)((longlong)
                           &(__this->fields).emitParams.fields.m_Particle.fields.m_AnimatedVelocity.
                            fields + 8);
    fStack_74 = (__this->fields).emitParams.fields.m_Particle.fields.m_InitialVelocity.fields.x;
    fStack_70 = *(float *)((longlong)
                           &(__this->fields).emitParams.fields.m_Particle.fields.m_InitialVelocity.
                            fields + 4);
    fStack_6c = *(float *)((longlong)
                           &(__this->fields).emitParams.fields.m_Particle.fields.m_InitialVelocity.
                            fields + 8);
    fStack_68 = (__this->fields).emitParams.fields.m_Particle.fields.m_AxisOfRotation.fields.x;
    fStack_64 = *(float *)((longlong)
                           &(__this->fields).emitParams.fields.m_Particle.fields.m_AxisOfRotation.
                            fields + 4);
    fStack_60 = *(float *)((longlong)
                           &(__this->fields).emitParams.fields.m_Particle.fields.m_AxisOfRotation.
                            fields + 8);
    fStack_5c = (__this->fields).emitParams.fields.m_Particle.fields.m_Rotation.fields.x;
    fStack_58 = *(float *)((longlong)
                           &(__this->fields).emitParams.fields.m_Particle.fields.m_Rotation.fields +
                          4);
    fStack_54 = *(float *)((longlong)
                           &(__this->fields).emitParams.fields.m_Particle.fields.m_Rotation.fields +
                          8);
    fStack_50 = (__this->fields).emitParams.fields.m_Particle.fields.m_AngularVelocity.fields.x;
    fStack_4c = *(float *)((longlong)
                           &(__this->fields).emitParams.fields.m_Particle.fields.m_AngularVelocity.
                            fields + 4);
    fStack_48 = *(float *)((longlong)
                           &(__this->fields).emitParams.fields.m_Particle.fields.m_AngularVelocity.
                            fields + 8);
    fStack_44 = (__this->fields).emitParams.fields.m_Particle.fields.m_StartSize.fields.x;
    fStack_40 = *(float *)((longlong)
                           &(__this->fields).emitParams.fields.m_Particle.fields.m_StartSize.fields
                          + 4);
    fStack_3c = *(float *)((longlong)
                           &(__this->fields).emitParams.fields.m_Particle.fields.m_StartSize.fields
                          + 8);
    iStack_38 = (__this->fields).emitParams.fields.m_Particle.fields.m_StartColor.fields.rgba;
    uStack_34 = *(undefined4 *)
                 ((longlong)
                  &(__this->fields).emitParams.fields.m_Particle.fields.m_StartColor.fields + 4);
    uStack_30 = (__this->fields).emitParams.fields.m_Particle.fields.m_RandomSeed;
    uStack_2c = (__this->fields).emitParams.fields.m_Particle.fields.m_ParentRandomSeed;
    fStack_28 = (__this->fields).emitParams.fields.m_Particle.fields.m_Lifetime;
    fStack_24 = (__this->fields).emitParams.fields.m_Particle.fields.m_StartLifetime;
    iStack_20 = (__this->fields).emitParams.fields.m_Particle.fields.m_MeshIndex;
    fStack_1c = (__this->fields).emitParams.fields.m_Particle.fields.m_EmitAccumulator0;
    fStack_18 = (__this->fields).emitParams.fields.m_Particle.fields.m_EmitAccumulator1;
    uStack_14 = (__this->fields).emitParams.fields.m_Particle.fields.m_Flags;
    pBVar3 = &__this->fields;
    uStack_10._0_1_ = (pBVar3->emitParams).fields.m_PositionSet;
    uStack_10._1_1_ = (pBVar3->emitParams).fields.m_VelocitySet;
    uStack_10._2_1_ = (pBVar3->emitParams).fields.m_AxisOfRotationSet;
    uStack_10._3_1_ = (pBVar3->emitParams).fields.m_RotationSet;
    pBVar3 = &__this->fields;
    uStack_c._0_1_ = (pBVar3->emitParams).fields.m_AngularVelocitySet;
    uStack_c._1_1_ = (pBVar3->emitParams).fields.m_StartSizeSet;
    uStack_c._2_1_ = (pBVar3->emitParams).fields.m_StartColorSet;
    uStack_c._3_1_ = (pBVar3->emitParams).fields.m_RandomSeedSet;
    UnityEngine_ParticleSystem__Emit
              (__this_00,(UnityEngine_ParticleSystem_EmitParams_o *)&fStack_98,1,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BabyBallsSharedParticles :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
