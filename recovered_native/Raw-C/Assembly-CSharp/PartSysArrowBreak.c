/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PartSysArrowBreak :: public override void Run(Vector2 aimDir) { } | RVA 0x7455B0 | VA 0x1807455B0 | Ghidra 函数: PartSysArrowBreak$$Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSysArrowBreak__Run
               (PartSysArrowBreak_o *__this,UnityEngine_Vector2_o aimDir,MethodInfo *method)

{
  longlong lVar1;
  PartSys_o *pPVar2;
  code *pcVar3;
  int32_t iVar4;
  int32_t iVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_ParticleSystem_MinMaxCurve_o *pUVar6;
  float fVar7;
  undefined8 uStackX_20;
  UnityEngine_ParticleSystem_o *pUStack_88;
  UnityEngine_Vector3_o UStack_78;
  undefined auStack_68 [12];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  UnityEngine_ParticleSystem_MinMaxCurve_o aUStack_48 [2];
  
  if (DAT_1834435fe == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_1834435fe = '\x01';
  }
  if (DAT_183441d86 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d86 = '\x01';
  }
  fVar7 = UnityEngine_Vector2__SignedAngle
                    (aimDir,(UnityEngine_Vector2_o)
                            (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields,
                     (MethodInfo *)0x0);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UStack_78.fields.x = 0.0;
    UStack_78.fields.y = 0.0;
    UStack_78.fields.z = fVar7;
    UnityEngine_Transform__set_localEulerAngles(__this_00,&UStack_78,(MethodInfo *)0x0);
    lVar1 = *(longlong *)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet;
    if (lVar1 != 0) {
      uStackX_20 = *(undefined8 *)(lVar1 + 0x30);
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar4 = Mathk__RandomSignUnseeded((MethodInfo *)0x0);
      iVar5 = UnityEngine_Random__Range__ICF2(10,0x14,(MethodInfo *)0x0);
      pUVar6 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit
                         (aUStack_48,((float)iVar5 * (float)iVar4 + fVar7) * 0.01745329,
                          (MethodInfo *)0x0);
      auStack_68._0_4_ = (pUVar6->fields).m_Mode;
      auStack_68._4_4_ = (pUVar6->fields).m_CurveMultiplier;
      auStack_68._8_4_ = *(undefined4 *)&(pUVar6->fields).m_CurveMin;
      uStack_5c = *(undefined4 *)((longlong)&(pUVar6->fields).m_CurveMin + 4);
      uStack_58 = *(undefined4 *)&(pUVar6->fields).m_CurveMax;
      uStack_54 = *(undefined4 *)((longlong)&(pUVar6->fields).m_CurveMax + 4);
      fStack_50 = (pUVar6->fields).m_ConstantMin;
      fStack_4c = (pUVar6->fields).m_ConstantMax;
      UnityEngine_ParticleSystem_MainModule__set_startRotation
                ((UnityEngine_ParticleSystem_MainModule_o)&uStackX_20,
                 (UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_68,(MethodInfo *)0x0);
      pPVar2 = (__this->fields).ArrowFrontPart;
      if (pPVar2 != (PartSys_o *)0x0) {
        pUStack_88 = (pPVar2->fields)._main.fields.m_ParticleSystem;
        iVar5 = UnityEngine_Random__Range__ICF2(10,0x14,(MethodInfo *)0x0);
        pUVar6 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit
                           (aUStack_48,(fVar7 - (float)iVar5 * (float)iVar4) * 0.01745329,
                            (MethodInfo *)0x0);
        auStack_68._0_4_ = (pUVar6->fields).m_Mode;
        auStack_68._4_4_ = (pUVar6->fields).m_CurveMultiplier;
        auStack_68._8_4_ = *(undefined4 *)&(pUVar6->fields).m_CurveMin;
        uStack_5c = *(undefined4 *)((longlong)&(pUVar6->fields).m_CurveMin + 4);
        uStack_58 = *(undefined4 *)&(pUVar6->fields).m_CurveMax;
        uStack_54 = *(undefined4 *)((longlong)&(pUVar6->fields).m_CurveMax + 4);
        fStack_50 = (pUVar6->fields).m_ConstantMin;
        fStack_4c = (pUVar6->fields).m_ConstantMax;
        UnityEngine_ParticleSystem_MainModule__set_startRotation
                  ((UnityEngine_ParticleSystem_MainModule_o)&pUStack_88,
                   (UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_68,(MethodInfo *)0x0);
        (*(__this->klass->vtable)._7_Run.methodPtr)(__this,(__this->klass->vtable)._7_Run.method);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PartSysArrowBreak :: public void .ctor() { } | RVA 0x745590 | VA 0x180745590 | Ghidra 函数: PartSys$$.ctor__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys___ctor__ICF4(PartSys_o *__this,MethodInfo *method)

{
  (__this->fields)._defaultLifetime = -1.0;
  (__this->fields)._simulationSpeedMult = 1.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
