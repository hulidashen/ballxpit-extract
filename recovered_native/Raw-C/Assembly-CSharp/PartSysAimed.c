/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PartSysAimed :: public override void Run(Vector2 aimDir) { } | RVA 0x7452A0 | VA 0x1807452A0 | Ghidra 函数: PartSysAimed$$Run ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSysAimed__Run(PartSysAimed_o *__this,UnityEngine_Vector2_o aimDir,MethodInfo *method)

{
  undefined8 uVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  longlong lVar3;
  UnityEngine_ParticleSystem_MinMaxCurve_o *pUVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  undefined8 uStackX_8;
  PartSys_array *pPStack_98;
  float fStack_90;
  undefined auStack_88 [12];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  UnityEngine_ParticleSystem_MinMaxCurve_o aUStack_68 [3];
  
  uVar5 = 0;
  uStackX_8 = 0;
  if (DAT_183441d85 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d85 = '\x01';
  }
  fVar8 = UnityEngine_Vector2__SignedAngle
                    (aimDir,(UnityEngine_Vector2_o)
                            (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields,
                     (MethodInfo *)0x0);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  uVar1._0_4_ = (__this->fields).DefaultRot.fields.y;
  uVar1._4_4_ = (__this->fields).DefaultRot.fields.z;
  fVar9 = fVar8 + (__this->fields).RotFactor.fields.y;
  pPStack_98 = (__this->fields).super.Parts;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pPStack_98 = (PartSys_array *)
                 CONCAT44((float)((ulonglong)pPStack_98 >> 0x20) -
                          fVar9 * (float)((ulonglong)uVar1 >> 0x20),
                          SUB84(pPStack_98,0) - fVar9 * (float)uVar1);
    fStack_90 = (__this->fields).DefaultRot.fields.x - fVar9 * (__this->fields).RotFactor.fields.x;
    UnityEngine_Transform__set_localEulerAngles
              (__this_00,(UnityEngine_Vector3_o *)&pPStack_98,(MethodInfo *)0x0);
    lVar3 = *(longlong *)&(__this->fields).RotOffset;
    if (lVar3 != 0) {
      lVar7 = 0x20;
      lVar6 = 0x20;
      do {
        if (*(int *)(lVar3 + 0x18) <= (int)uVar5) {
          (*(__this->klass->vtable)._7_Run.methodPtr)(__this,(__this->klass->vtable)._7_Run.method);
          return;
        }
        lVar3 = *(longlong *)&(__this->fields).RotOffset;
        if (lVar3 == 0) break;
        if (*(uint *)(lVar3 + 0x18) <= uVar5) {
LAB_180745584:
          FUN_1802b5700();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        if (*(int *)(lVar3 + lVar6) == 1) {
          lVar3 = *(longlong *)&(__this->fields).super.super._emitParams.fields.m_StartLifetimeSet;
          if (lVar3 == 0) break;
          if ((int)uVar5 < (int)*(uint *)(lVar3 + 0x18)) {
            if (*(uint *)(lVar3 + 0x18) <= uVar5) goto LAB_180745584;
            if (*(longlong *)(lVar7 + lVar3) == 0) break;
            uStackX_8 = *(undefined8 *)(*(longlong *)(lVar7 + lVar3) + 0x30);
            pUVar4 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit
                               (aUStack_68,3.141593,(MethodInfo *)0x0);
            auStack_88._0_4_ = (pUVar4->fields).m_Mode;
            auStack_88._4_4_ = (pUVar4->fields).m_CurveMultiplier;
            auStack_88._8_4_ = *(undefined4 *)&(pUVar4->fields).m_CurveMin;
            uStack_7c = *(undefined4 *)((longlong)&(pUVar4->fields).m_CurveMin + 4);
            uStack_78 = *(undefined4 *)&(pUVar4->fields).m_CurveMax;
            uStack_74 = *(undefined4 *)((longlong)&(pUVar4->fields).m_CurveMax + 4);
            fStack_70 = (pUVar4->fields).m_ConstantMin;
            fStack_6c = (pUVar4->fields).m_ConstantMax;
            UnityEngine_ParticleSystem_MainModule__set_startRotationX
                      ((UnityEngine_ParticleSystem_MainModule_o)&uStackX_8,
                       (UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_88,(MethodInfo *)0x0);
            pUVar4 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit
                               (aUStack_68,3.141593,(MethodInfo *)0x0);
            auStack_88._0_4_ = (pUVar4->fields).m_Mode;
            auStack_88._4_4_ = (pUVar4->fields).m_CurveMultiplier;
            auStack_88._8_4_ = *(undefined4 *)&(pUVar4->fields).m_CurveMin;
            uStack_7c = *(undefined4 *)((longlong)&(pUVar4->fields).m_CurveMin + 4);
            uStack_78 = *(undefined4 *)&(pUVar4->fields).m_CurveMax;
            uStack_74 = *(undefined4 *)((longlong)&(pUVar4->fields).m_CurveMax + 4);
            fStack_70 = (pUVar4->fields).m_ConstantMin;
            fStack_6c = (pUVar4->fields).m_ConstantMax;
            UnityEngine_ParticleSystem_MainModule__set_startRotationY
                      ((UnityEngine_ParticleSystem_MainModule_o)&uStackX_8,
                       (UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_88,(MethodInfo *)0x0);
            pUVar4 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit
                               (aUStack_68,(float)((uint)fVar8 ^ 0x80000000) * 0.01745329,
                                (MethodInfo *)0x0);
            auStack_88._0_4_ = (pUVar4->fields).m_Mode;
            auStack_88._4_4_ = (pUVar4->fields).m_CurveMultiplier;
            auStack_88._8_4_ = *(undefined4 *)&(pUVar4->fields).m_CurveMin;
            uStack_7c = *(undefined4 *)((longlong)&(pUVar4->fields).m_CurveMin + 4);
            uStack_78 = *(undefined4 *)&(pUVar4->fields).m_CurveMax;
            uStack_74 = *(undefined4 *)((longlong)&(pUVar4->fields).m_CurveMax + 4);
            fStack_70 = (pUVar4->fields).m_ConstantMin;
            fStack_6c = (pUVar4->fields).m_ConstantMax;
            UnityEngine_ParticleSystem_MainModule__set_startRotationZ
                      ((UnityEngine_ParticleSystem_MainModule_o)&uStackX_8,
                       (UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_88,(MethodInfo *)0x0);
          }
        }
        lVar3 = *(longlong *)&(__this->fields).RotOffset;
        uVar5 = uVar5 + 1;
        lVar6 = lVar6 + 4;
        lVar7 = lVar7 + 8;
      } while (lVar3 != 0);
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PartSysAimed :: public void .ctor() { } | RVA 0x745590 | VA 0x180745590 | Ghidra 函数: PartSys$$.ctor__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys___ctor__ICF4(PartSys_o *__this,MethodInfo *method)

{
  (__this->fields)._defaultLifetime = -1.0;
  (__this->fields)._simulationSpeedMult = 1.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
