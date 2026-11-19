/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PartSys :: protected virtual void Awake() { } | RVA 0x746250 | VA 0x180746250 | Ghidra 函数: PartSys$$Awake__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__Awake__ICF8(PartSys_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x000180746261. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._5_Init.methodPtr)(__this,(__this->klass->vtable)._5_Init.method);
  return;
}

/* ==================== PartSys :: public virtual void Init() { } | RVA 0x746570 | VA 0x180746570 | Ghidra 函数: PartSys$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__Init(PartSys_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *pUVar1;
  code *pcVar2;
  UnityEngine_ParticleSystem_MainModule_o UVar3;
  
  if ((__this->fields)._inited != false) {
    return;
  }
  (__this->fields)._inited = true;
  pUVar1 = (__this->fields).Sys;
  if (pUVar1 != (UnityEngine_ParticleSystem_o *)0x0) {
    UVar3 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar1,(MethodInfo *)0x0);
    (__this->fields)._main.fields.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)UVar3.fields.m_ParticleSystem;
    thunk_FUN_180331db0(&(__this->fields)._main);
    pUVar1 = (__this->fields).Sys;
    if (pUVar1 != (UnityEngine_ParticleSystem_o *)0x0) {
      UVar3 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar1,(MethodInfo *)0x0);
      (__this->fields)._shape.fields.m_ParticleSystem =
           (UnityEngine_ParticleSystem_o *)UVar3.fields.m_ParticleSystem;
      thunk_FUN_180331db0(&(__this->fields)._shape);
      pUVar1 = (__this->fields).Sys;
      if (pUVar1 != (UnityEngine_ParticleSystem_o *)0x0) {
        UVar3 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar1,(MethodInfo *)0x0);
        (__this->fields)._colorOverLifetime.fields.m_ParticleSystem =
             (UnityEngine_ParticleSystem_o *)UVar3.fields.m_ParticleSystem;
        thunk_FUN_180331db0(&(__this->fields)._colorOverLifetime);
        pUVar1 = (__this->fields).Sys;
        if (pUVar1 != (UnityEngine_ParticleSystem_o *)0x0) {
          UVar3 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar1,(MethodInfo *)0x0);
          (__this->fields)._sizeOverLifetime.fields.m_ParticleSystem =
               (UnityEngine_ParticleSystem_o *)UVar3.fields.m_ParticleSystem;
          thunk_FUN_180331db0(&(__this->fields)._sizeOverLifetime);
          if (((__this->fields).RemoveAfterLifetime == false) &&
             ((__this->fields).DisableLoopOnPlay == false)) {
            return;
          }
          UnityEngine_ParticleSystem_MainModule__set_loop
                    ((UnityEngine_ParticleSystem_MainModule_o)&(__this->fields)._main,false,
                     (MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PartSys :: protected virtual void Reset() { } | RVA 0x746700 | VA 0x180746700 | Ghidra 函数: PartSys$$Reset ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__Reset(PartSys_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_ParticleSystem_o *pUVar4;
  UnityEngine_ParticleSystemRenderer_o *pUVar5;
  PartSysComponent_array *pPVar6;
  uint uVar7;
  
  if (DAT_1834435ee == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ParticleSystemRenderer>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ParticleSystem>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponents<PartSysComponent>__);
    DAT_1834435ee = '\x01';
  }
  pUVar4 = (UnityEngine_ParticleSystem_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<ParticleSystem>__);
  (__this->fields).Sys = pUVar4;
  thunk_FUN_180331db0(&(__this->fields).Sys,pUVar4);
  pUVar5 = (UnityEngine_ParticleSystemRenderer_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<ParticleSystemRenderer>__);
  (__this->fields).Rend = pUVar5;
  thunk_FUN_180331db0(&(__this->fields).Rend,pUVar5);
  pPVar6 = (PartSysComponent_array *)
           UnityEngine_Component__GetComponents<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6FF0 *)
                      Method_UnityEngine_Component_GetComponents<PartSysComponent>__);
  (__this->fields).Components = pPVar6;
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&(__this->fields).Components >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== PartSys :: public virtual void Run() { } | RVA 0x7467D0 | VA 0x1807467D0 | Ghidra 函数: PartSys$$Run ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__Run(PartSys_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  TimeMgr_o *pTVar2;
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_ParticleSystem_MinMaxGradient_Fields *pUVar14;
  float fVar15;
  float fVar16;
  UnityEngine_ParticleSystem_MinMaxCurve_o *pUVar17;
  UnityEngine_ParticleSystem_MinMaxGradient_o *pUVar18;
  PartSysComponent_array *pPVar19;
  UnityEngine_Transform_o *__this_01;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  longlong lVar20;
  uint uVar21;
  float fVar22;
  undefined auStack_78 [16];
  undefined auStack_68 [16];
  undefined auStack_58 [8];
  int32_t iStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 uStack_28;
  
  if (DAT_1834435ef == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834435ef = '\x01';
  }
  auStack_78 = ZEXT816(0);
  auStack_68 = ZEXT816(0);
  if ((__this->fields)._defaultLifetime <= 0.0) {
    pUVar17 = UnityEngine_ParticleSystem_MainModule__get_startLifetime
                        ((UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_58,
                         (UnityEngine_ParticleSystem_MainModule_o)&(__this->fields)._main,
                         (MethodInfo *)0x0);
    auStack_78._0_4_ = (pUVar17->fields).m_Mode;
    auStack_78._4_4_ = (pUVar17->fields).m_CurveMultiplier;
    auStack_78._8_8_ = (pUVar17->fields).m_CurveMin;
    auStack_68._0_8_ = (pUVar17->fields).m_CurveMax;
    auStack_68._8_4_ = (pUVar17->fields).m_ConstantMin;
    auStack_68._12_4_ = (pUVar17->fields).m_ConstantMax;
    fVar22 = UnityEngine_Touch__get_deltaTime__ICF4
                       ((UnityEngine_Touch_o *)auStack_78,(MethodInfo *)0x0);
    (__this->fields)._defaultLifetime = fVar22;
    pUVar18 = UnityEngine_ParticleSystem_MainModule__get_startColor
                        ((UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_58,
                         (UnityEngine_ParticleSystem_MainModule_o)&(__this->fields)._main,
                         (MethodInfo *)0x0);
    uVar4 = *(undefined4 *)&(pUVar18->fields).field_0x4;
    uVar5 = *(undefined4 *)&(pUVar18->fields).m_GradientMin;
    uVar6 = *(undefined4 *)((longlong)&(pUVar18->fields).m_GradientMin + 4);
    uVar7 = *(undefined4 *)&(pUVar18->fields).m_GradientMax;
    uVar8 = *(undefined4 *)((longlong)&(pUVar18->fields).m_GradientMax + 4);
    fVar22 = (pUVar18->fields).m_ColorMin.fields.r;
    fVar9 = (pUVar18->fields).m_ColorMin.fields.g;
    fVar10 = (pUVar18->fields).m_ColorMin.fields.b;
    fVar11 = (pUVar18->fields).m_ColorMin.fields.a;
    fVar12 = (pUVar18->fields).m_ColorMax.fields.r;
    fVar13 = (pUVar18->fields).m_ColorMax.fields.g;
    fVar15 = (pUVar18->fields).m_ColorMax.fields.b;
    fVar16 = (pUVar18->fields).m_ColorMax.fields.a;
    (__this->fields)._defaultStartColor.fields.m_Mode = (pUVar18->fields).m_Mode;
    *(undefined4 *)&(__this->fields)._defaultStartColor.fields.field_0x4 = uVar4;
    *(undefined4 *)&(__this->fields)._defaultStartColor.fields.m_GradientMin = uVar5;
    *(undefined4 *)((longlong)&(__this->fields)._defaultStartColor.fields.m_GradientMin + 4) = uVar6
    ;
    *(undefined4 *)&(__this->fields)._defaultStartColor.fields.m_GradientMax = uVar7;
    *(undefined4 *)((longlong)&(__this->fields)._defaultStartColor.fields.m_GradientMax + 4) = uVar8
    ;
    (__this->fields)._defaultStartColor.fields.m_ColorMin.fields.r = fVar22;
    (__this->fields)._defaultStartColor.fields.m_ColorMin.fields.g = fVar9;
    (__this->fields)._defaultStartColor.fields.m_ColorMin.fields.b = fVar10;
    (__this->fields)._defaultStartColor.fields.m_ColorMin.fields.a = fVar11;
    (__this->fields)._defaultStartColor.fields.m_ColorMax.fields.r = fVar12;
    (__this->fields)._defaultStartColor.fields.m_ColorMax.fields.g = fVar13;
    pUVar14 = &(__this->fields)._defaultStartColor.fields;
    (pUVar14->m_ColorMax).fields.b = fVar15;
    (pUVar14->m_ColorMax).fields.a = fVar16;
    thunk_FUN_180331db0(&(__this->fields)._defaultStartColor.fields.m_GradientMin);
  }
  else {
    auStack_58._0_4_ = (__this->fields)._defaultStartColor.fields.m_Mode;
    auStack_58._4_4_ = *(undefined4 *)&(__this->fields)._defaultStartColor.fields.field_0x4;
    iStack_50 = *(int32_t *)&(__this->fields)._defaultStartColor.fields.m_GradientMin;
    fStack_4c = *(float *)((longlong)&(__this->fields)._defaultStartColor.fields.m_GradientMin + 4);
    fStack_48 = *(float *)&(__this->fields)._defaultStartColor.fields.m_GradientMax;
    fStack_44 = *(float *)((longlong)&(__this->fields)._defaultStartColor.fields.m_GradientMax + 4);
    fStack_40 = (__this->fields)._defaultStartColor.fields.m_ColorMin.fields.r;
    fStack_3c = (__this->fields)._defaultStartColor.fields.m_ColorMin.fields.g;
    fStack_38 = (__this->fields)._defaultStartColor.fields.m_ColorMin.fields.b;
    fStack_34 = (__this->fields)._defaultStartColor.fields.m_ColorMin.fields.a;
    fStack_30 = (__this->fields)._defaultStartColor.fields.m_ColorMax.fields.r;
    fStack_2c = (__this->fields)._defaultStartColor.fields.m_ColorMax.fields.g;
    pUVar14 = &(__this->fields)._defaultStartColor.fields;
    uStack_28._0_4_ = (pUVar14->m_ColorMax).fields.b;
    uStack_28._4_4_ = (pUVar14->m_ColorMax).fields.a;
    UnityEngine_ParticleSystem_MainModule__set_startColor
              ((UnityEngine_ParticleSystem_MainModule_o)&(__this->fields)._main,
               (UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_58,(MethodInfo *)0x0);
  }
  pPVar19 = (__this->fields).Components;
  uVar21 = 0;
  (__this->fields)._isAnimatingRemoval = false;
  if (pPVar19 != (PartSysComponent_array *)0x0) {
    lVar20 = 0x20;
    do {
      if (*(int *)&pPVar19->max_length <= (int)uVar21) {
        if ((__this->fields).IgnoreTimeScale == false) {
          pTVar2 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar2 == (TimeMgr_o *)0x0) break;
          if (0.0 < (pTVar2->fields)._gameSpeed) {
            if (DAT_1834435f7 == '\0') {
              FUN_1802b54c0(&TimeMgr_TypeInfo);
              DAT_1834435f7 = '\x01';
            }
            pTVar2 = TimeMgr_TypeInfo->static_fields->I;
            if (pTVar2 == (TimeMgr_o *)0x0) break;
            fVar22 = (pTVar2->fields)._gameSpeed;
          }
          else {
            fVar22 = 1.0;
          }
          (*(__this->klass->vtable)._12_OnGameSpeedChanged.methodPtr)(__this,fVar22);
        }
        __this_00 = (__this->fields).Sys;
        if (__this_00 == (UnityEngine_ParticleSystem_o *)0x0) break;
        UnityEngine_ParticleSystem__Play(__this_00,(MethodInfo *)0x0);
        if ((__this->fields).RemoveAfterLifetime != false) {
          if (DAT_1834435f2 == '\0') {
            FUN_1802b54c0(&MEC_Timing_TypeInfo);
            DAT_1834435f2 = '\x01';
          }
          __this_01 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (__this_01 == (UnityEngine_Transform_o *)0x0) break;
          UnityEngine_Transform__SetParent__ICF2
                    (__this_01,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
          coroutine = (System_Collections_Generic_IEnumerator_float__o *)
                      (*(__this->klass->vtable)._11__WaitAndRemove.methodPtr)(__this);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        }
        return;
      }
      pPVar19 = (__this->fields).Components;
      if (pPVar19 == (PartSysComponent_array *)0x0) break;
      if (*(uint *)&pPVar19->max_length <= uVar21) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      plVar1 = *(longlong **)((longlong)pPVar19->m_Items + lVar20 + -0x20);
      if (plVar1 == (longlong *)0x0) break;
      (**(code **)(*plVar1 + 0x178))();
      pPVar19 = (__this->fields).Components;
      uVar21 = uVar21 + 1;
      lVar20 = lVar20 + 8;
    } while (pPVar19 != (PartSysComponent_array *)0x0);
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PartSys :: public virtual void Run(Vector2 aimDir) { } | RVA 0x7467B0 | VA 0x1807467B0 | Ghidra 函数: PartSys$$Run__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__Run__ICF8(PartSys_o *__this,UnityEngine_Vector2_o aimDir,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001807467c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._7_Run.methodPtr)(__this,(__this->klass->vtable)._7_Run.method);
  return;
}

/* ==================== PartSys :: public virtual void Stop() { } | RVA 0x746E60 | VA 0x180746E60 | Ghidra 函数: PartSys$$Stop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__Stop(PartSys_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).Sys;
  if (__this_00 != (UnityEngine_ParticleSystem_o *)0x0) {
    UnityEngine_ParticleSystem__Stop(__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PartSys :: public virtual void SetStartColor(ParticleSystem.MinMaxGradient col) { } | RVA 0x746DA0 | VA 0x180746DA0 | Ghidra 函数: PartSys$$SetStartColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__SetStartColor
               (PartSys_o *__this,UnityEngine_ParticleSystem_MinMaxGradient_o *col,
               MethodInfo *method)

{
  undefined auStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined8 uStack_18;
  
  auStack_48._0_4_ = (col->fields).m_Mode;
  auStack_48._4_4_ = *(undefined4 *)&(col->fields).field_0x4;
  uStack_40 = *(undefined4 *)&(col->fields).m_GradientMin;
  uStack_3c = *(undefined4 *)((longlong)&(col->fields).m_GradientMin + 4);
  uStack_38 = *(undefined4 *)&(col->fields).m_GradientMax;
  uStack_34 = *(undefined4 *)((longlong)&(col->fields).m_GradientMax + 4);
  fStack_30 = (col->fields).m_ColorMin.fields.r;
  fStack_2c = (col->fields).m_ColorMin.fields.g;
  fStack_28 = (col->fields).m_ColorMin.fields.b;
  fStack_24 = (col->fields).m_ColorMin.fields.a;
  fStack_20 = (col->fields).m_ColorMax.fields.r;
  fStack_1c = (col->fields).m_ColorMax.fields.g;
  uStack_18._0_4_ = (col->fields).m_ColorMax.fields.b;
  uStack_18._4_4_ = (col->fields).m_ColorMax.fields.a;
  UnityEngine_ParticleSystem_MainModule__set_startColor
            ((UnityEngine_ParticleSystem_MainModule_o)&(__this->fields)._main,
             (UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_48,(MethodInfo *)0x0);
  return;
}

/* ==================== PartSys :: public void SetStartLifetime(float f) { } | RVA 0x746DE0 | VA 0x180746DE0 | Ghidra 函数: PartSys$$SetStartLifetime ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__SetStartLifetime(PartSys_o *__this,float f,MethodInfo *method)

{
  UnityEngine_ParticleSystem_MinMaxCurve_o *pUVar1;
  undefined auStack_48 [12];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  UnityEngine_ParticleSystem_MinMaxCurve_o UStack_28;
  
  pUVar1 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit(&UStack_28,f,(MethodInfo *)0x0);
  auStack_48._0_4_ = (pUVar1->fields).m_Mode;
  auStack_48._4_4_ = (pUVar1->fields).m_CurveMultiplier;
  auStack_48._8_4_ = *(undefined4 *)&(pUVar1->fields).m_CurveMin;
  uStack_3c = *(undefined4 *)((longlong)&(pUVar1->fields).m_CurveMin + 4);
  uStack_38 = *(undefined4 *)&(pUVar1->fields).m_CurveMax;
  uStack_34 = *(undefined4 *)((longlong)&(pUVar1->fields).m_CurveMax + 4);
  fStack_30 = (pUVar1->fields).m_ConstantMin;
  fStack_2c = (pUVar1->fields).m_ConstantMax;
  UnityEngine_ParticleSystem_MainModule__set_startLifetime
            ((UnityEngine_ParticleSystem_MainModule_o)&(__this->fields)._main,
             (UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_48,(MethodInfo *)0x0);
  return;
}

/* ==================== PartSys :: public void SetDuration(float d) { } | RVA 0x746C00 | VA 0x180746C00 | Ghidra 函数: PartSys$$SetDuration ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__SetDuration(PartSys_o *__this,float d,MethodInfo *method)

{
  UnityEngine_ParticleSystem_MainModule__set_duration
            ((UnityEngine_ParticleSystem_MainModule_o)&(__this->fields)._main,d,(MethodInfo *)0x0);
  return;
}

/* ==================== PartSys :: public void SetStartSize(float s) { } | RVA 0x746E20 | VA 0x180746E20 | Ghidra 函数: PartSys$$SetStartSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__SetStartSize(PartSys_o *__this,float s,MethodInfo *method)

{
  UnityEngine_ParticleSystem_MinMaxCurve_o *pUVar1;
  undefined auStack_48 [12];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  UnityEngine_ParticleSystem_MinMaxCurve_o UStack_28;
  
  pUVar1 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit(&UStack_28,s,(MethodInfo *)0x0);
  auStack_48._0_4_ = (pUVar1->fields).m_Mode;
  auStack_48._4_4_ = (pUVar1->fields).m_CurveMultiplier;
  auStack_48._8_4_ = *(undefined4 *)&(pUVar1->fields).m_CurveMin;
  uStack_3c = *(undefined4 *)((longlong)&(pUVar1->fields).m_CurveMin + 4);
  uStack_38 = *(undefined4 *)&(pUVar1->fields).m_CurveMax;
  uStack_34 = *(undefined4 *)((longlong)&(pUVar1->fields).m_CurveMax + 4);
  fStack_30 = (pUVar1->fields).m_ConstantMin;
  fStack_2c = (pUVar1->fields).m_ConstantMax;
  UnityEngine_ParticleSystem_MainModule__set_startSize
            ((UnityEngine_ParticleSystem_MainModule_o)&(__this->fields)._main,
             (UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_48,(MethodInfo *)0x0);
  return;
}

/* ==================== PartSys :: public float GetStartSize() { } | RVA 0x746520 | VA 0x180746520 | Ghidra 函数: PartSys$$GetStartSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PartSys__GetStartSize(PartSys_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_MinMaxCurve_o *pUVar1;
  float fVar2;
  undefined auStack_48 [16];
  undefined auStack_38 [16];
  UnityEngine_ParticleSystem_MinMaxCurve_o UStack_28;
  
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  pUVar1 = UnityEngine_ParticleSystem_MainModule__get_startSize
                     (&UStack_28,(UnityEngine_ParticleSystem_MainModule_o)&(__this->fields)._main,
                      (MethodInfo *)0x0);
  auStack_48._0_4_ = (pUVar1->fields).m_Mode;
  auStack_48._4_4_ = (pUVar1->fields).m_CurveMultiplier;
  auStack_48._8_8_ = (pUVar1->fields).m_CurveMin;
  auStack_38._0_8_ = (pUVar1->fields).m_CurveMax;
  auStack_38._8_4_ = (pUVar1->fields).m_ConstantMin;
  auStack_38._12_4_ = (pUVar1->fields).m_ConstantMax;
  fVar2 = UnityEngine_Touch__get_deltaTime__ICF4
                    ((UnityEngine_Touch_o *)auStack_48,(MethodInfo *)0x0);
  return fVar2;
}

/* ==================== PartSys :: public void DetachAndRemove(bool doRemove) { } | RVA 0x746270 | VA 0x180746270 | Ghidra 函数: PartSys$$DetachAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__DetachAndRemove(PartSys_o *__this,bool doRemove,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  Il2CppObject *msg;
  
  if (DAT_1834435f0 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834435f0 = '\x01';
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__SetParent__ICF2
              (__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
    if (DAT_1834435f1 == '\0') {
      FUN_1802b54c0(&PartSys_<_DetachAndRemove>d__31_TypeInfo);
      DAT_1834435f1 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(PartSys_<_DetachAndRemove>d__31_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    *(bool *)&msg[2].klass = doRemove;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine
              ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PartSys :: public IEnumerator<float> _DetachAndRemove(bool doRemove) { } | RVA 0x746F10 | VA 0x180746F10 | Ghidra 函数: PartSys$$_DetachAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PartSys___DetachAndRemove(PartSys_o *__this,bool doRemove,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834435f1 == '\0') {
    FUN_1802b54c0(&PartSys_<_DetachAndRemove>d__31_TypeInfo);
    DAT_1834435f1 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PartSys_<_DetachAndRemove>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(bool *)&msg[2].klass = doRemove;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PartSys :: public bool IsRunning() { } | RVA 0x746650 | VA 0x180746650 | Ghidra 函数: PartSys$$IsRunning ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PartSys__IsRunning(PartSys_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  __this_00 = (__this->fields).Sys;
  if (__this_00 != (UnityEngine_ParticleSystem_o *)0x0) {
    bVar2 = UnityEngine_ParticleSystem__get_isPlaying(__this_00,(MethodInfo *)0x0);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}

/* ==================== PartSys :: public void WaitAndRemove() { } | RVA 0x746E80 | VA 0x180746E80 | Ghidra 函数: PartSys$$WaitAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__WaitAndRemove(PartSys_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_1834435f2 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834435f2 = '\x01';
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__SetParent__ICF2
              (__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
    coroutine = (System_Collections_Generic_IEnumerator_float__o *)
                (*(__this->klass->vtable)._11__WaitAndRemove.methodPtr)(__this);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PartSys :: protected virtual IEnumerator<float> _WaitAndRemove() { } | RVA 0x747130 | VA 0x180747130 | Ghidra 函数: PartSys$$_WaitAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PartSys___WaitAndRemove(PartSys_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834435f3 == '\0') {
    FUN_1802b54c0(&PartSys_<_WaitAndRemove>d__34_TypeInfo);
    DAT_1834435f3 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PartSys_<_WaitAndRemove>d__34_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PartSys :: public IEnumerator<float> _ShrinkAndRemove(float shrinkLen, bool doRemove) { } | RVA 0x747020 | VA 0x180747020 | Ghidra 函数: PartSys$$_ShrinkAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PartSys___ShrinkAndRemove(PartSys_o *__this,float shrinkLen,bool doRemove,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834435f4 == '\0') {
    FUN_1802b54c0(&PartSys_<_ShrinkAndRemove>d__35_TypeInfo);
    DAT_1834435f4 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PartSys_<_ShrinkAndRemove>d__35_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = shrinkLen;
  *(bool *)((longlong)&msg[2].klass + 4) = doRemove;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PartSys :: public IEnumerator<float> _FadeOutAndRemove(float fadeLen, bool doRemove) { } | RVA 0x746F90 | VA 0x180746F90 | Ghidra 函数: PartSys$$_FadeOutAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PartSys___FadeOutAndRemove(PartSys_o *__this,float fadeLen,bool doRemove,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834435f5 == '\0') {
    FUN_1802b54c0(&PartSys_<_FadeOutAndRemove>d__36_TypeInfo);
    DAT_1834435f5 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PartSys_<_FadeOutAndRemove>d__36_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = fadeLen;
  *(bool *)((longlong)&msg[2].klass + 4) = doRemove;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PartSys :: public IEnumerator<float> _SpeedUpParticlesForRemoval(float mult) { } | RVA 0x7470B0 | VA 0x1807470B0 | Ghidra 函数: PartSys$$_SpeedUpParticlesForRemoval ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PartSys___SpeedUpParticlesForRemoval(PartSys_o *__this,float mult,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834435f6 == '\0') {
    FUN_1802b54c0(&PartSys_<_SpeedUpParticlesForRemoval>d__37_TypeInfo);
    DAT_1834435f6 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PartSys_<_SpeedUpParticlesForRemoval>d__37_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = mult;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PartSys :: public bool IsAnimatingRemoval() { } | RVA 0x746640 | VA 0x180746640 | Ghidra 函数: PartSys$$IsAnimatingRemoval__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PartSys__IsAnimatingRemoval__ICF2(PartSys_o *__this,MethodInfo *method)

{
  return (__this->fields)._isAnimatingRemoval;
}

/* ==================== PartSys :: public void OnGameSpeedChanged() { } | RVA 0x746690 | VA 0x180746690 | Ghidra 函数: PartSys$$OnGameSpeedChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__OnGameSpeedChanged(PartSys_o *__this,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  code *pcVar2;
  
  if (DAT_1834435f7 == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834435f7 = '\x01';
  }
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar1 != (TimeMgr_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001807466ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._12_OnGameSpeedChanged.methodPtr)
              (__this,(pTVar1->fields)._gameSpeed,
               (__this->klass->vtable)._12_OnGameSpeedChanged.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PartSys :: public virtual void OnGameSpeedChanged(float speed) { } | RVA 0x746670 | VA 0x180746670 | Ghidra 函数: PartSys$$OnGameSpeedChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__OnGameSpeedChanged(PartSys_o *__this,float speed,MethodInfo *method)

{
  if ((__this->fields).IgnoreTimeScale == false) {
    UnityEngine_ParticleSystem_MainModule__set_simulationSpeed
              ((UnityEngine_ParticleSystem_MainModule_o)&(__this->fields)._main,
               speed * (__this->fields)._simulationSpeedMult,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== PartSys :: public ParticleSystem.MainModule GetMain() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== PartSys :: public void SetShapeRot(Vector3 rot) { } | RVA 0x746CC0 | VA 0x180746CC0 | Ghidra 函数: PartSys$$SetShapeRot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__SetShapeRot(PartSys_o *__this,UnityEngine_Vector3_o *rot,MethodInfo *method)

{
  UnityEngine_Vector3_o aUStack_18 [2];
  
  aUStack_18[0].fields.x = (rot->fields).x;
  aUStack_18[0].fields.y = (rot->fields).y;
  aUStack_18[0].fields.z = (rot->fields).z;
  UnityEngine_ParticleSystem_ShapeModule__set_rotation
            ((UnityEngine_ParticleSystem_ShapeModule_o)&(__this->fields)._shape,aUStack_18,
             (MethodInfo *)0x0);
  return;
}

/* ==================== PartSys :: public void SetShapeRadius(float rad) { } | RVA 0x746CB0 | VA 0x180746CB0 | Ghidra 函数: PartSys$$SetShapeRadius ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__SetShapeRadius(PartSys_o *__this,float rad,MethodInfo *method)

{
  UnityEngine_ParticleSystem_ShapeModule__set_radius
            ((UnityEngine_ParticleSystem_ShapeModule_o)&(__this->fields)._shape,rad,
             (MethodInfo *)0x0);
  return;
}

/* ==================== PartSys :: public void SetSortLayer(SortLayerType st) { } | RVA 0x746CF0 | VA 0x180746CF0 | Ghidra 函数: PartSys$$SetSortLayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__SetSortLayer(PartSys_o *__this,int32_t st,MethodInfo *method)

{
  UnityEngine_Renderer_o *__this_00;
  ColMgr_o *__this_01;
  code *pcVar1;
  int32_t value;
  
  if (DAT_1834435f8 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    DAT_1834435f8 = '\x01';
  }
  __this_00 = (UnityEngine_Renderer_o *)(__this->fields).Rend;
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  __this_01 = ColMgr_TypeInfo->static_fields->I;
  if (__this_01 != (ColMgr_o *)0x0) {
    value = ColMgr__GetSortLayer(__this_01,st,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
      UnityEngine_Renderer__set_sortingLayerID(__this_00,value,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PartSys :: public void SetSortOrder(int order) { } | RVA 0x746D80 | VA 0x180746D80 | Ghidra 函数: PartSys$$SetSortOrder ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__SetSortOrder(PartSys_o *__this,int32_t order,MethodInfo *method)

{
  UnityEngine_Renderer_o *__this_00;
  code *pcVar1;
  
  __this_00 = (UnityEngine_Renderer_o *)(__this->fields).Rend;
  if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
    UnityEngine_Renderer__set_sortingOrder(__this_00,order,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PartSys :: public ParticleSystem.ShapeModule GetShape() { } | RVA 0x5C9CA0 | VA 0x1805C9CA0 | Ghidra 函数: PartSys$$GetShape__ICF177 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_ShapeModule_o
PartSys__GetShape__ICF177(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_ShapeModule_o)
         (UnityEngine_ParticleSystem_ShapeModule_Fields)
         (__this->fields)._shape.fields.m_ParticleSystem;
}

/* ==================== PartSys :: public virtual void SetScale(float sc) { } | RVA 0x746C10 | VA 0x180746C10 | Ghidra 函数: PartSys$$SetScale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__SetScale(PartSys_o *__this,float sc,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  float fVar3;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (DAT_183441c9d == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9d = '\x01';
  }
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  aUStack_28[0].fields.x = (pUVar1->oneVector).fields.x;
  aUStack_28[0].fields.y = (pUVar1->oneVector).fields.y;
  fVar3 = (float)aUStack_28[0].fields._0_8_;
  aUStack_28[0].fields.z = (pUVar1->oneVector).fields.z * sc;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    aUStack_28[0].fields.y = SUB84(aUStack_28[0].fields._0_8_,4) * sc;
    aUStack_28[0].fields.x = fVar3 * sc;
    UnityEngine_Transform__set_localScale(__this_00,aUStack_28,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PartSys :: public virtual void EmitFromMeshRenderer(MeshRenderer rend, bool force = False) { } | RVA 0x746480 | VA 0x180746480 | Ghidra 函数: PartSys$$EmitFromMeshRenderer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__EmitFromMeshRenderer
               (PartSys_o *__this,UnityEngine_MeshRenderer_o *rend,bool force,MethodInfo *method)

{
  int32_t iVar1;
  
  if (force) {
    UnityEngine_ParticleSystem_ShapeModule__set_shapeType
              ((UnityEngine_ParticleSystem_ShapeModule_o)&(__this->fields)._shape,0xd,
               (MethodInfo *)0x0);
  }
  iVar1 = UnityEngine_ParticleSystem_ShapeModule__get_shapeType
                    ((UnityEngine_ParticleSystem_ShapeModule_o)&(__this->fields)._shape,
                     (MethodInfo *)0x0);
  if (iVar1 == 0xd) {
    UnityEngine_ParticleSystem_ShapeModule__set_meshRenderer
              ((UnityEngine_ParticleSystem_ShapeModule_o)&(__this->fields)._shape,rend,
               (MethodInfo *)0x0);
  }
  return;
}

/* ==================== PartSys :: public virtual void EmitFromSkinnedMeshRenderer(SkinnedMeshRenderer rend, bool force = False) { } | RVA 0x7464D0 | VA 0x1807464D0 | Ghidra 函数: PartSys$$EmitFromSkinnedMeshRenderer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__EmitFromSkinnedMeshRenderer
               (PartSys_o *__this,UnityEngine_SkinnedMeshRenderer_o *rend,bool force,
               MethodInfo *method)

{
  int32_t iVar1;
  
  if (force) {
    UnityEngine_ParticleSystem_ShapeModule__set_shapeType
              ((UnityEngine_ParticleSystem_ShapeModule_o)&(__this->fields)._shape,0xe,
               (MethodInfo *)0x0);
  }
  iVar1 = UnityEngine_ParticleSystem_ShapeModule__get_shapeType
                    ((UnityEngine_ParticleSystem_ShapeModule_o)&(__this->fields)._shape,
                     (MethodInfo *)0x0);
  if (iVar1 == 0xe) {
    UnityEngine_ParticleSystem_ShapeModule__set_skinnedMeshRenderer
              ((UnityEngine_ParticleSystem_ShapeModule_o)&(__this->fields)._shape,rend,
               (MethodInfo *)0x0);
  }
  return;
}

/* ==================== PartSys :: public void EmitAt(Vector3 position) { } | RVA 0x746350 | VA 0x180746350 | Ghidra 函数: PartSys$$EmitAt ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__EmitAt(PartSys_o *__this,UnityEngine_Vector3_o *position,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar2;
  PartSys_Fields *pPVar3;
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
            (&(__this->fields)._emitParams,&UStack_a8,(MethodInfo *)0x0);
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_a8.fields.x = (pUVar1->zeroVector).fields.x;
  UStack_a8.fields.y = (pUVar1->zeroVector).fields.y;
  UStack_a8.fields.z = (pUVar1->zeroVector).fields.z;
  UnityEngine_ParticleSystem_EmitParams__set_velocity
            (&(__this->fields)._emitParams,&UStack_a8,(MethodInfo *)0x0);
  __this_00 = (__this->fields).Sys;
  if (__this_00 != (UnityEngine_ParticleSystem_o *)0x0) {
    fStack_98 = (__this->fields)._emitParams.fields.m_Particle.fields.m_Position.fields.x;
    fStack_94 = *(float *)((longlong)
                           &(__this->fields)._emitParams.fields.m_Particle.fields.m_Position.fields
                          + 4);
    fStack_90 = *(float *)((longlong)
                           &(__this->fields)._emitParams.fields.m_Particle.fields.m_Position.fields
                          + 8);
    fStack_8c = (__this->fields)._emitParams.fields.m_Particle.fields.m_Velocity.fields.x;
    fStack_88 = *(float *)((longlong)
                           &(__this->fields)._emitParams.fields.m_Particle.fields.m_Velocity.fields
                          + 4);
    fStack_84 = *(float *)((longlong)
                           &(__this->fields)._emitParams.fields.m_Particle.fields.m_Velocity.fields
                          + 8);
    fStack_80 = (__this->fields)._emitParams.fields.m_Particle.fields.m_AnimatedVelocity.fields.x;
    fStack_7c = *(float *)((longlong)
                           &(__this->fields)._emitParams.fields.m_Particle.fields.m_AnimatedVelocity
                            .fields + 4);
    fStack_78 = *(float *)((longlong)
                           &(__this->fields)._emitParams.fields.m_Particle.fields.m_AnimatedVelocity
                            .fields + 8);
    fStack_74 = (__this->fields)._emitParams.fields.m_Particle.fields.m_InitialVelocity.fields.x;
    fStack_70 = *(float *)((longlong)
                           &(__this->fields)._emitParams.fields.m_Particle.fields.m_InitialVelocity.
                            fields + 4);
    fStack_6c = *(float *)((longlong)
                           &(__this->fields)._emitParams.fields.m_Particle.fields.m_InitialVelocity.
                            fields + 8);
    fStack_68 = (__this->fields)._emitParams.fields.m_Particle.fields.m_AxisOfRotation.fields.x;
    fStack_64 = *(float *)((longlong)
                           &(__this->fields)._emitParams.fields.m_Particle.fields.m_AxisOfRotation.
                            fields + 4);
    fStack_60 = *(float *)((longlong)
                           &(__this->fields)._emitParams.fields.m_Particle.fields.m_AxisOfRotation.
                            fields + 8);
    fStack_5c = (__this->fields)._emitParams.fields.m_Particle.fields.m_Rotation.fields.x;
    fStack_58 = *(float *)((longlong)
                           &(__this->fields)._emitParams.fields.m_Particle.fields.m_Rotation.fields
                          + 4);
    fStack_54 = *(float *)((longlong)
                           &(__this->fields)._emitParams.fields.m_Particle.fields.m_Rotation.fields
                          + 8);
    fStack_50 = (__this->fields)._emitParams.fields.m_Particle.fields.m_AngularVelocity.fields.x;
    fStack_4c = *(float *)((longlong)
                           &(__this->fields)._emitParams.fields.m_Particle.fields.m_AngularVelocity.
                            fields + 4);
    fStack_48 = *(float *)((longlong)
                           &(__this->fields)._emitParams.fields.m_Particle.fields.m_AngularVelocity.
                            fields + 8);
    fStack_44 = (__this->fields)._emitParams.fields.m_Particle.fields.m_StartSize.fields.x;
    fStack_40 = *(float *)((longlong)
                           &(__this->fields)._emitParams.fields.m_Particle.fields.m_StartSize.fields
                          + 4);
    fStack_3c = *(float *)((longlong)
                           &(__this->fields)._emitParams.fields.m_Particle.fields.m_StartSize.fields
                          + 8);
    iStack_38 = (__this->fields)._emitParams.fields.m_Particle.fields.m_StartColor.fields.rgba;
    uStack_34 = *(undefined4 *)
                 ((longlong)
                  &(__this->fields)._emitParams.fields.m_Particle.fields.m_StartColor.fields + 4);
    uStack_30 = (__this->fields)._emitParams.fields.m_Particle.fields.m_RandomSeed;
    uStack_2c = (__this->fields)._emitParams.fields.m_Particle.fields.m_ParentRandomSeed;
    fStack_28 = (__this->fields)._emitParams.fields.m_Particle.fields.m_Lifetime;
    fStack_24 = (__this->fields)._emitParams.fields.m_Particle.fields.m_StartLifetime;
    iStack_20 = (__this->fields)._emitParams.fields.m_Particle.fields.m_MeshIndex;
    fStack_1c = (__this->fields)._emitParams.fields.m_Particle.fields.m_EmitAccumulator0;
    fStack_18 = (__this->fields)._emitParams.fields.m_Particle.fields.m_EmitAccumulator1;
    uStack_14 = (__this->fields)._emitParams.fields.m_Particle.fields.m_Flags;
    pPVar3 = &__this->fields;
    uStack_10._0_1_ = (pPVar3->_emitParams).fields.m_PositionSet;
    uStack_10._1_1_ = (pPVar3->_emitParams).fields.m_VelocitySet;
    uStack_10._2_1_ = (pPVar3->_emitParams).fields.m_AxisOfRotationSet;
    uStack_10._3_1_ = (pPVar3->_emitParams).fields.m_RotationSet;
    pPVar3 = &__this->fields;
    uStack_c._0_1_ = (pPVar3->_emitParams).fields.m_AngularVelocitySet;
    uStack_c._1_1_ = (pPVar3->_emitParams).fields.m_StartSizeSet;
    uStack_c._2_1_ = (pPVar3->_emitParams).fields.m_StartColorSet;
    uStack_c._3_1_ = (pPVar3->_emitParams).fields.m_RandomSeedSet;
    UnityEngine_ParticleSystem__Emit
              (__this_00,(UnityEngine_ParticleSystem_EmitParams_o *)&fStack_98,1,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PartSys :: public void SetDefaultStartColor(Color c) { } | RVA 0x746B30 | VA 0x180746B30 | Ghidra 函数: PartSys$$SetDefaultStartColor ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__SetDefaultStartColor(PartSys_o *__this,UnityEngine_Color_o *c,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_ParticleSystem_MinMaxGradient_Fields *pUVar12;
  float fVar13;
  float fVar14;
  UnityEngine_ParticleSystem_MinMaxGradient_o *pUVar15;
  UnityEngine_Color_o UStack_98;
  undefined auStack_88 [8];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined8 uStack_58;
  UnityEngine_ParticleSystem_MinMaxGradient_o UStack_48;
  
  UStack_98.fields.r = (c->fields).r;
  UStack_98.fields.g = (c->fields).g;
  UStack_98.fields.b = (c->fields).b;
  UStack_98.fields.a = (c->fields).a;
  pUVar15 = UnityEngine_ParticleSystem_MinMaxGradient__op_Implicit
                      ((UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_88,&UStack_98,
                       (MethodInfo *)0x0);
  uVar1 = *(undefined4 *)&(pUVar15->fields).field_0x4;
  uVar2 = *(undefined4 *)&(pUVar15->fields).m_GradientMin;
  uVar3 = *(undefined4 *)((longlong)&(pUVar15->fields).m_GradientMin + 4);
  uVar4 = *(undefined4 *)&(pUVar15->fields).m_GradientMax;
  uVar5 = *(undefined4 *)((longlong)&(pUVar15->fields).m_GradientMax + 4);
  fVar6 = (pUVar15->fields).m_ColorMin.fields.r;
  fVar7 = (pUVar15->fields).m_ColorMin.fields.g;
  fVar8 = (pUVar15->fields).m_ColorMin.fields.b;
  fVar9 = (pUVar15->fields).m_ColorMin.fields.a;
  fVar10 = (pUVar15->fields).m_ColorMax.fields.r;
  fVar11 = (pUVar15->fields).m_ColorMax.fields.g;
  fVar13 = (pUVar15->fields).m_ColorMax.fields.b;
  fVar14 = (pUVar15->fields).m_ColorMax.fields.a;
  (__this->fields)._defaultStartColor.fields.m_Mode = (pUVar15->fields).m_Mode;
  *(undefined4 *)&(__this->fields)._defaultStartColor.fields.field_0x4 = uVar1;
  *(undefined4 *)&(__this->fields)._defaultStartColor.fields.m_GradientMin = uVar2;
  *(undefined4 *)((longlong)&(__this->fields)._defaultStartColor.fields.m_GradientMin + 4) = uVar3;
  *(undefined4 *)&(__this->fields)._defaultStartColor.fields.m_GradientMax = uVar4;
  *(undefined4 *)((longlong)&(__this->fields)._defaultStartColor.fields.m_GradientMax + 4) = uVar5;
  (__this->fields)._defaultStartColor.fields.m_ColorMin.fields.r = fVar6;
  (__this->fields)._defaultStartColor.fields.m_ColorMin.fields.g = fVar7;
  (__this->fields)._defaultStartColor.fields.m_ColorMin.fields.b = fVar8;
  (__this->fields)._defaultStartColor.fields.m_ColorMin.fields.a = fVar9;
  (__this->fields)._defaultStartColor.fields.m_ColorMax.fields.r = fVar10;
  (__this->fields)._defaultStartColor.fields.m_ColorMax.fields.g = fVar11;
  pUVar12 = &(__this->fields)._defaultStartColor.fields;
  (pUVar12->m_ColorMax).fields.b = fVar13;
  (pUVar12->m_ColorMax).fields.a = fVar14;
  thunk_FUN_180331db0(&(__this->fields)._defaultStartColor.fields.m_GradientMin,0);
  UStack_98.fields.r = (c->fields).r;
  UStack_98.fields.g = (c->fields).g;
  UStack_98.fields.b = (c->fields).b;
  UStack_98.fields.a = (c->fields).a;
  pUVar15 = UnityEngine_ParticleSystem_MinMaxGradient__op_Implicit
                      (&UStack_48,&UStack_98,(MethodInfo *)0x0);
  auStack_88._0_4_ = (pUVar15->fields).m_Mode;
  auStack_88._4_4_ = *(undefined4 *)&(pUVar15->fields).field_0x4;
  uStack_80 = *(undefined4 *)&(pUVar15->fields).m_GradientMin;
  uStack_7c = *(undefined4 *)((longlong)&(pUVar15->fields).m_GradientMin + 4);
  uStack_78 = *(undefined4 *)&(pUVar15->fields).m_GradientMax;
  uStack_74 = *(undefined4 *)((longlong)&(pUVar15->fields).m_GradientMax + 4);
  fStack_70 = (pUVar15->fields).m_ColorMin.fields.r;
  fStack_6c = (pUVar15->fields).m_ColorMin.fields.g;
  fStack_68 = (pUVar15->fields).m_ColorMin.fields.b;
  fStack_64 = (pUVar15->fields).m_ColorMin.fields.a;
  fStack_60 = (pUVar15->fields).m_ColorMax.fields.r;
  fStack_5c = (pUVar15->fields).m_ColorMax.fields.g;
  uStack_58._0_4_ = (pUVar15->fields).m_ColorMax.fields.b;
  uStack_58._4_4_ = (pUVar15->fields).m_ColorMax.fields.a;
  UnityEngine_ParticleSystem_MainModule__set_startColor
            ((UnityEngine_ParticleSystem_MainModule_o)&(__this->fields)._main,
             (UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_88,(MethodInfo *)0x0);
  return;
}

/* ==================== PartSys :: public void SetDefaultStartColor(ParticleSystem.MinMaxGradient c) { } | RVA 0x746AA0 | VA 0x180746AA0 | Ghidra 函数: PartSys$$SetDefaultStartColor ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys__SetDefaultStartColor
               (PartSys_o *__this,UnityEngine_ParticleSystem_MinMaxGradient_o *c,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  UnityEngine_ParticleSystem_MinMaxGradient_Fields *pUVar12;
  undefined auStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined8 uStack_18;
  
  uVar5 = *(undefined4 *)&(c->fields).field_0x4;
  uVar6 = *(undefined4 *)&(c->fields).m_GradientMin;
  uVar7 = *(undefined4 *)((longlong)&(c->fields).m_GradientMin + 4);
  uVar8 = *(undefined4 *)&(c->fields).m_GradientMax;
  uVar9 = *(undefined4 *)((longlong)&(c->fields).m_GradientMax + 4);
  fVar10 = (c->fields).m_ColorMin.fields.r;
  fVar11 = (c->fields).m_ColorMin.fields.g;
  (__this->fields)._defaultStartColor.fields.m_Mode = (c->fields).m_Mode;
  *(undefined4 *)&(__this->fields)._defaultStartColor.fields.field_0x4 = uVar5;
  *(undefined4 *)&(__this->fields)._defaultStartColor.fields.m_GradientMin = uVar6;
  *(undefined4 *)((longlong)&(__this->fields)._defaultStartColor.fields.m_GradientMin + 4) = uVar7;
  fVar1 = (c->fields).m_ColorMin.fields.b;
  fVar2 = (c->fields).m_ColorMin.fields.a;
  fVar3 = (c->fields).m_ColorMax.fields.r;
  fVar4 = (c->fields).m_ColorMax.fields.g;
  *(undefined4 *)&(__this->fields)._defaultStartColor.fields.m_GradientMax = uVar8;
  *(undefined4 *)((longlong)&(__this->fields)._defaultStartColor.fields.m_GradientMax + 4) = uVar9;
  (__this->fields)._defaultStartColor.fields.m_ColorMin.fields.r = fVar10;
  (__this->fields)._defaultStartColor.fields.m_ColorMin.fields.g = fVar11;
  fVar10 = (c->fields).m_ColorMax.fields.b;
  fVar11 = (c->fields).m_ColorMax.fields.a;
  (__this->fields)._defaultStartColor.fields.m_ColorMin.fields.b = fVar1;
  (__this->fields)._defaultStartColor.fields.m_ColorMin.fields.a = fVar2;
  (__this->fields)._defaultStartColor.fields.m_ColorMax.fields.r = fVar3;
  (__this->fields)._defaultStartColor.fields.m_ColorMax.fields.g = fVar4;
  pUVar12 = &(__this->fields)._defaultStartColor.fields;
  (pUVar12->m_ColorMax).fields.b = fVar10;
  (pUVar12->m_ColorMax).fields.a = fVar11;
  thunk_FUN_180331db0(&(__this->fields)._defaultStartColor.fields.m_GradientMin,0);
  auStack_48._0_4_ = (c->fields).m_Mode;
  auStack_48._4_4_ = *(undefined4 *)&(c->fields).field_0x4;
  uStack_40 = *(undefined4 *)&(c->fields).m_GradientMin;
  uStack_3c = *(undefined4 *)((longlong)&(c->fields).m_GradientMin + 4);
  uStack_38 = *(undefined4 *)&(c->fields).m_GradientMax;
  uStack_34 = *(undefined4 *)((longlong)&(c->fields).m_GradientMax + 4);
  fStack_30 = (c->fields).m_ColorMin.fields.r;
  fStack_2c = (c->fields).m_ColorMin.fields.g;
  fStack_28 = (c->fields).m_ColorMin.fields.b;
  fStack_24 = (c->fields).m_ColorMin.fields.a;
  fStack_20 = (c->fields).m_ColorMax.fields.r;
  fStack_1c = (c->fields).m_ColorMax.fields.g;
  uStack_18._0_4_ = (c->fields).m_ColorMax.fields.b;
  uStack_18._4_4_ = (c->fields).m_ColorMax.fields.a;
  UnityEngine_ParticleSystem_MainModule__set_startColor
            ((UnityEngine_ParticleSystem_MainModule_o)&(__this->fields)._main,
             (UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_48,(MethodInfo *)0x0);
  return;
}

/* ==================== PartSys :: public void .ctor() { } | RVA 0x745590 | VA 0x180745590 | Ghidra 函数: PartSys$$.ctor__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys___ctor__ICF4(PartSys_o *__this,MethodInfo *method)

{
  (__this->fields)._defaultLifetime = -1.0;
  (__this->fields)._simulationSpeedMult = 1.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== PartSys.<_DetachAndRemove>d__31 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== PartSys.<_DetachAndRemove>d__31 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PartSys.<_DetachAndRemove>d__31 :: private bool MoveNext() { } | RVA 0x74C320 | VA 0x18074C320 | Ghidra 函数: PartSys.<_DetachAndRemove>d__31$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PartSys_<_DetachAndRemove>d__31__MoveNext
               (PartSys___DetachAndRemove_d__31_o *__this,MethodInfo *method)

{
  int iVar1;
  PartSys_o *ps;
  FXMgr_o *__this_00;
  UnityEngine_ParticleSystem_o *__this_01;
  TimeMgr_o *__this_02;
  code *pcVar2;
  undefined uVar3;
  float fVar4;
  
  if (DAT_1834435f9 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834435f9 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  ps = (__this->fields).__4__this;
  if (iVar1 != 0) {
    if (((iVar1 == 1) || (iVar1 == 2)) &&
       ((__this->fields).__1__state = -1, (__this->fields).doRemove != false)) {
      __this_00 = FXMgr_TypeInfo->static_fields->I;
      if (__this_00 == (FXMgr_o *)0x0) goto LAB_18074c46d;
      FXMgr__RemovePartSys(__this_00,ps,(MethodInfo *)0x0);
    }
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((ps != (PartSys_o *)0x0) &&
     (__this_01 = (ps->fields).Sys, __this_01 != (UnityEngine_ParticleSystem_o *)0x0)) {
    UnityEngine_ParticleSystem__Stop(__this_01,(MethodInfo *)0x0);
    fVar4 = (ps->fields)._defaultLifetime;
    if (fVar4 <= 0.0) {
      fVar4 = UnityEngine_ParticleSystem_MainModule__get_duration
                        ((UnityEngine_ParticleSystem_MainModule_o)&(ps->fields)._main,
                         (MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar4 = MEC_Timing__WaitForSeconds(fVar4,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar4;
      (__this->fields).__1__state = 2;
      return true;
    }
    __this_02 = TimeMgr_TypeInfo->static_fields->I;
    if (__this_02 != (TimeMgr_o *)0x0) {
      fVar4 = TimeMgr__WaitForGameSeconds(__this_02,fVar4,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar4;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
LAB_18074c46d:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== PartSys.<_DetachAndRemove>d__31 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== PartSys.<_DetachAndRemove>d__31 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x74C480 | VA 0x18074C480 | Ghidra 函数: PartSys.<_DetachAndRemove>d__31$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys_<_DetachAndRemove>d__31__System_Collections_IEnumerator_Reset
               (PartSys___DetachAndRemove_d__31_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PartSys_<_DetachAndRemove>d__31_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PartSys.<_DetachAndRemove>d__31 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501
          (UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  float afStackX_8 [8];
  
  afStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
  return pIVar1;
}

/* ==================== PartSys.<_FadeOutAndRemove>d__36 :: private bool MoveNext() { } | RVA 0x74C4C0 | VA 0x18074C4C0 | Ghidra 函数: PartSys.<_FadeOutAndRemove>d__36$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PartSys_<_FadeOutAndRemove>d__36__MoveNext
               (PartSys___FadeOutAndRemove_d__36_o *__this,MethodInfo *method)

{
  int iVar1;
  PartSys_o *ps;
  UnityEngine_ParticleSystem_o *pUVar2;
  TimeMgr_o *pTVar3;
  FXMgr_o *__this_00;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  int32_t iVar7;
  UnityEngine_ParticleSystem_MinMaxGradient_o *pUVar8;
  UnityEngine_TextCore_GlyphRect_o *pUVar9;
  UnityEngine_ParticleSystem_Particle_array *pUVar10;
  UnityEngine_Color32_o UVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  UnityEngine_ParticleSystem_MainModule_o UStackX_8;
  UnityEngine_TextCore_GlyphRect_o UStack_98;
  undefined auStack_88 [16];
  undefined auStack_78 [16];
  undefined auStack_68 [16];
  undefined8 uStack_58;
  UnityEngine_ParticleSystem_MinMaxGradient_o UStack_50;
  
  if (DAT_1834435fa == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_ParticleSystem_Particle___TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834435fa = '\x01';
  }
  ps = (__this->fields).__4__this;
  uStack_58._0_4_ = 0;
  uStack_58._4_4_ = 0;
  UStackX_8.fields.m_ParticleSystem =
       (UnityEngine_ParticleSystem_MainModule_Fields)(UnityEngine_ParticleSystem_o *)0x0;
  iVar1 = (__this->fields).__1__state;
  auStack_88 = ZEXT816(0);
  auStack_78 = ZEXT816(0);
  auStack_68 = ZEXT816(0);
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (ps == (PartSys_o *)0x0) goto LAB_18074c878;
    pUVar2 = (ps->fields).Sys;
    (ps->fields)._isAnimatingRemoval = true;
    if (pUVar2 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074c878;
    UnityEngine_ParticleSystem__Stop(pUVar2,(MethodInfo *)0x0);
    bVar5 = UnityEngine_ParticleSystem_ColorOverLifetimeModule__get_enabled
                      ((UnityEngine_ParticleSystem_ColorOverLifetimeModule_o)
                       &(ps->fields)._colorOverLifetime,(MethodInfo *)0x0);
    (__this->fields)._usesColorOverLifetime_5__2 = bVar5;
    UnityEngine_ParticleSystem_ColorOverLifetimeModule__set_enabled
              ((UnityEngine_ParticleSystem_ColorOverLifetimeModule_o)
               &(ps->fields)._colorOverLifetime,false,(MethodInfo *)0x0);
    pUVar8 = UnityEngine_ParticleSystem_MainModule__get_startColor
                       (&UStack_50,(UnityEngine_ParticleSystem_MainModule_o)&(ps->fields)._main,
                        (MethodInfo *)0x0);
    auStack_88._0_4_ = (pUVar8->fields).m_Mode;
    auStack_88._4_4_ = *(undefined4 *)&(pUVar8->fields).field_0x4;
    auStack_88._8_8_ = (pUVar8->fields).m_GradientMin;
    auStack_78._0_8_ = (pUVar8->fields).m_GradientMax;
    auStack_78._8_4_ = (pUVar8->fields).m_ColorMin.fields.r;
    auStack_78._12_4_ = (pUVar8->fields).m_ColorMin.fields.g;
    auStack_68 = *(undefined (*) [16])&(pUVar8->fields).m_ColorMin.fields.b;
    uStack_58._0_4_ = (int32_t)(pUVar8->fields).m_ColorMax.fields.b;
    uStack_58._4_4_ = (int32_t)(pUVar8->fields).m_ColorMax.fields.a;
    pUVar9 = UnityEngine_TextCore_Glyph__get_glyphRect__ICF2
                       (&UStack_98,(UnityEngine_TextCore_Glyph_o *)auStack_88,(MethodInfo *)0x0);
    fVar16 = (float)(pUVar9->fields).m_X;
    fVar13 = (float)(pUVar9->fields).m_Y;
    fVar14 = (float)(pUVar9->fields).m_Width;
    fVar15 = (float)(pUVar9->fields).m_Height;
    (__this->fields)._startColor_5__3.fields.r = fVar16;
    (__this->fields)._startColor_5__3.fields.g = fVar13;
    (__this->fields)._startColor_5__3.fields.b = fVar14;
    (__this->fields)._startColor_5__3.fields.a = fVar15;
    (__this->fields)._tgtColor_5__4.fields.r = fVar16;
    (__this->fields)._tgtColor_5__4.fields.g = fVar13;
    (__this->fields)._tgtColor_5__4.fields.b = fVar14;
    (__this->fields)._tgtColor_5__4.fields.a = fVar15;
    (__this->fields)._tgtColor_5__4.fields.a = 0.0;
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_18074c878;
    (__this->fields)._startTime_5__5 = (pTVar3->fields)._gameTime;
    if ((ps->fields)._particleBuffer == (UnityEngine_ParticleSystem_Particle_array *)0x0) {
      pUVar2 = (ps->fields).Sys;
      if (pUVar2 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074c878;
      UStackX_8 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar2,(MethodInfo *)0x0);
      iVar7 = UnityEngine_ParticleSystem_MainModule__get_maxParticles
                        ((UnityEngine_ParticleSystem_MainModule_o)&UStackX_8,(MethodInfo *)0x0);
      pUVar10 = (UnityEngine_ParticleSystem_Particle_array *)
                FUN_1802b4870(UnityEngine_ParticleSystem_Particle___TypeInfo,iVar7);
      (ps->fields)._particleBuffer = pUVar10;
      thunk_FUN_180331db0(&(ps->fields)._particleBuffer);
    }
    pUVar2 = (ps->fields).Sys;
    if (pUVar2 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074c878;
    iVar7 = UnityEngine_ParticleSystem__get_particleCount(pUVar2,(MethodInfo *)0x0);
    (__this->fields)._count_5__6 = iVar7;
    pUVar2 = (ps->fields).Sys;
    if (pUVar2 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074c878;
    UnityEngine_ParticleSystem__GetParticles(pUVar2,(ps->fields)._particleBuffer,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar3 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar3 != (TimeMgr_o *)0x0) {
    fVar16 = (__this->fields).fadeLen;
    if ((pTVar3->fields)._gameTime - (__this->fields)._startTime_5__5 < fVar16) {
      fVar13 = (__this->fields)._startColor_5__3.fields.r;
      fVar14 = (__this->fields)._startColor_5__3.fields.g;
      fVar15 = (__this->fields)._startColor_5__3.fields.b;
      fVar17 = (__this->fields)._startColor_5__3.fields.a;
      fVar16 = ((pTVar3->fields)._gameTime - (__this->fields)._startTime_5__5) / fVar16;
      if (fVar16 < 0.0) {
        fVar16 = 0.0;
      }
      else if (1.0 < fVar16) {
        fVar16 = 1.0;
      }
      fVar13 = ((__this->fields)._tgtColor_5__4.fields.r - fVar13) * fVar16 + fVar13;
      fVar14 = ((__this->fields)._tgtColor_5__4.fields.g - fVar14) * fVar16 + fVar14;
      fVar15 = ((__this->fields)._tgtColor_5__4.fields.b - fVar15) * fVar16 + fVar15;
      fVar17 = ((__this->fields)._tgtColor_5__4.fields.a - fVar17) * fVar16 + fVar17;
      UStack_98.fields.m_X = (int32_t)fVar13;
      UStack_98.fields.m_Y = (int32_t)fVar14;
      UStack_98.fields.m_Width = (int32_t)fVar15;
      UStack_98.fields.m_Height = (int32_t)fVar17;
      if ((__this->fields)._count_5__6 < 1) {
        if (ps == (PartSys_o *)0x0) goto LAB_18074c878;
      }
      else {
        uVar12 = 0;
        if (ps == (PartSys_o *)0x0) goto LAB_18074c878;
        do {
          pUVar10 = (ps->fields)._particleBuffer;
          if (pUVar10 == (UnityEngine_ParticleSystem_Particle_array *)0x0) goto LAB_18074c878;
          UStack_98.fields.m_X = (int32_t)fVar13;
          UStack_98.fields.m_Y = (int32_t)fVar14;
          UStack_98.fields.m_Width = (int32_t)fVar15;
          UStack_98.fields.m_Height = (int32_t)fVar17;
          UVar11 = UnityEngine_Color32__op_Implicit
                             ((UnityEngine_Color_o *)&UStack_98,(MethodInfo *)0x0);
          if (*(uint *)&pUVar10->max_length <= uVar12) {
            FUN_1802b5700();
            pcVar4 = (code *)swi(3);
            uVar6 = (*pcVar4)();
            return (bool)uVar6;
          }
          System_Exception__set_HResult__ICF12
                    ((System_Exception_o *)
                     (&pUVar10->m_Items[0].fields.m_Position + (longlong)(int)uVar12 * 0xb),
                     UVar11.fields.rgba,(MethodInfo *)0x0);
          uVar12 = uVar12 + 1;
        } while ((int)uVar12 < (__this->fields)._count_5__6);
      }
      pUVar2 = (ps->fields).Sys;
      if (pUVar2 != (UnityEngine_ParticleSystem_o *)0x0) {
        UnityEngine_ParticleSystem__SetParticles
                  (pUVar2,(ps->fields)._particleBuffer,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    else if (ps != (PartSys_o *)0x0) {
      UnityEngine_ParticleSystem_ColorOverLifetimeModule__set_enabled
                ((UnityEngine_ParticleSystem_ColorOverLifetimeModule_o)
                 &(ps->fields)._colorOverLifetime,(__this->fields)._usesColorOverLifetime_5__2,
                 (MethodInfo *)0x0);
      if ((__this->fields).doRemove != false) {
        __this_00 = FXMgr_TypeInfo->static_fields->I;
        if (__this_00 == (FXMgr_o *)0x0) goto LAB_18074c878;
        FXMgr__RemovePartSys(__this_00,ps,(MethodInfo *)0x0);
      }
      (ps->fields)._isAnimatingRemoval = false;
      return false;
    }
  }
LAB_18074c878:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== PartSys.<_FadeOutAndRemove>d__36 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x74C890 | VA 0x18074C890 | Ghidra 函数: PartSys.<_FadeOutAndRemove>d__36$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys_<_FadeOutAndRemove>d__36__System_Collections_IEnumerator_Reset
               (PartSys___FadeOutAndRemove_d__36_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PartSys_<_FadeOutAndRemove>d__36_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PartSys.<_ShrinkAndRemove>d__35 :: private bool MoveNext() { } | RVA 0x74E880 | VA 0x18074E880 | Ghidra 函数: PartSys.<_ShrinkAndRemove>d__35$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PartSys_<_ShrinkAndRemove>d__35__MoveNext
               (PartSys___ShrinkAndRemove_d__35_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  PartSys_o *ps;
  UnityEngine_ParticleSystem_o *pUVar3;
  TimeMgr_o *pTVar4;
  FXMgr_o *__this_00;
  code *pcVar5;
  bool bVar6;
  undefined uVar7;
  int32_t iVar8;
  UnityEngine_ParticleSystem_Particle_array *pUVar9;
  System_Single_array *pSVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  UnityEngine_ParticleSystem_MainModule_o UStackX_8;
  
  if (DAT_1834435fb == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_ParticleSystem_Particle___TypeInfo);
    FUN_1802b54c0(&float___TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834435fb = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  lVar13 = 0x20;
  ps = (__this->fields).__4__this;
  UStackX_8.fields.m_ParticleSystem =
       (UnityEngine_ParticleSystem_MainModule_Fields)(UnityEngine_ParticleSystem_o *)0x0;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (ps == (PartSys_o *)0x0) goto LAB_18074ec38;
    pUVar3 = (ps->fields).Sys;
    (ps->fields)._isAnimatingRemoval = true;
    if (pUVar3 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074ec38;
    UnityEngine_ParticleSystem__Stop(pUVar3,(MethodInfo *)0x0);
    bVar6 = UnityEngine_ParticleSystem_SizeOverLifetimeModule__get_enabled
                      ((UnityEngine_ParticleSystem_SizeOverLifetimeModule_o)
                       &(ps->fields)._sizeOverLifetime,(MethodInfo *)0x0);
    (__this->fields)._usesSizeOverLifetime_5__2 = bVar6;
    UnityEngine_ParticleSystem_SizeOverLifetimeModule__set_enabled
              ((UnityEngine_ParticleSystem_SizeOverLifetimeModule_o)&(ps->fields)._sizeOverLifetime,
               false,(MethodInfo *)0x0);
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18074ec38;
    (__this->fields)._startTime_5__3 = (pTVar4->fields)._gameTime;
    if ((ps->fields)._particleBuffer == (UnityEngine_ParticleSystem_Particle_array *)0x0) {
      pUVar3 = (ps->fields).Sys;
      if (pUVar3 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074ec38;
      UStackX_8 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar3,(MethodInfo *)0x0);
      iVar8 = UnityEngine_ParticleSystem_MainModule__get_maxParticles
                        ((UnityEngine_ParticleSystem_MainModule_o)&UStackX_8,(MethodInfo *)0x0);
      pUVar9 = (UnityEngine_ParticleSystem_Particle_array *)
               FUN_1802b4870(UnityEngine_ParticleSystem_Particle___TypeInfo,iVar8);
      (ps->fields)._particleBuffer = pUVar9;
      thunk_FUN_180331db0(&(ps->fields)._particleBuffer);
    }
    if ((ps->fields)._particleFloatBuffer == (System_Single_array *)0x0) {
      pUVar3 = (ps->fields).Sys;
      if (pUVar3 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074ec38;
      UStackX_8 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar3,(MethodInfo *)0x0);
      iVar8 = UnityEngine_ParticleSystem_MainModule__get_maxParticles
                        ((UnityEngine_ParticleSystem_MainModule_o)&UStackX_8,(MethodInfo *)0x0);
      pSVar10 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,iVar8);
      (ps->fields)._particleFloatBuffer = pSVar10;
      thunk_FUN_180331db0(&(ps->fields)._particleFloatBuffer);
    }
    pUVar3 = (ps->fields).Sys;
    if (pUVar3 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074ec38;
    iVar8 = UnityEngine_ParticleSystem__get_particleCount(pUVar3,(MethodInfo *)0x0);
    (__this->fields)._count_5__4 = iVar8;
    pUVar3 = (ps->fields).Sys;
    if (pUVar3 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074ec38;
    UnityEngine_ParticleSystem__GetParticles(pUVar3,(ps->fields)._particleBuffer,(MethodInfo *)0x0);
    uVar11 = 0;
    if (0 < (__this->fields)._count_5__4) {
      lVar12 = 0x20;
      do {
        pUVar9 = (ps->fields)._particleBuffer;
        pSVar10 = (ps->fields)._particleFloatBuffer;
        if (pUVar9 == (UnityEngine_ParticleSystem_Particle_array *)0x0) goto LAB_18074ec38;
        if (*(uint *)&pUVar9->max_length <= uVar11) goto LAB_18074ec3e;
        fVar14 = UnityEngine_ParticleSystem_Particle__GetCurrentSize
                           ((UnityEngine_ParticleSystem_Particle_o *)
                            (&pUVar9->m_Items[0].fields.m_Position + (longlong)(int)uVar11 * 0xb),
                            (ps->fields).Sys,(MethodInfo *)0x0);
        if (pSVar10 == (System_Single_array *)0x0) goto LAB_18074ec38;
        if (*(uint *)&pSVar10->max_length <= uVar11) goto LAB_18074ec3e;
        *(float *)((longlong)pSVar10->m_Items + lVar12 + -0x20) = fVar14;
        uVar11 = uVar11 + 1;
        lVar12 = lVar12 + 4;
      } while ((int)uVar11 < (__this->fields)._count_5__4);
    }
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar4 != (TimeMgr_o *)0x0) {
    fVar14 = (__this->fields).shrinkLen;
    if ((pTVar4->fields)._gameTime - (__this->fields)._startTime_5__3 < fVar14) {
      fVar14 = ((pTVar4->fields)._gameTime - (__this->fields)._startTime_5__3) / fVar14;
      if ((__this->fields)._count_5__4 < 1) {
        if (ps == (PartSys_o *)0x0) goto LAB_18074ec38;
      }
      else {
        uVar11 = 0;
        if (ps == (PartSys_o *)0x0) goto LAB_18074ec38;
        do {
          pUVar9 = (ps->fields)._particleBuffer;
          if ((pUVar9 == (UnityEngine_ParticleSystem_Particle_array *)0x0) ||
             (pSVar10 = (ps->fields)._particleFloatBuffer, pSVar10 == (System_Single_array *)0x0))
          goto LAB_18074ec38;
          if (*(uint *)&pSVar10->max_length <= uVar11) {
LAB_18074ec3e:
            FUN_1802b5700();
            pcVar5 = (code *)swi(3);
            uVar7 = (*pcVar5)();
            return (bool)uVar7;
          }
          fVar1 = *(float *)((longlong)pSVar10->m_Items + lVar13 + -0x20);
          if (fVar14 < 0.0) {
            fVar15 = 0.0;
          }
          else {
            fVar15 = fVar14;
            if (1.0 < fVar14) {
              fVar15 = 1.0;
            }
          }
          if (*(uint *)&pUVar9->max_length <= uVar11) goto LAB_18074ec3e;
          UnityEngine_ParticleSystem_Particle__set_startSize
                    ((UnityEngine_ParticleSystem_Particle_o *)
                     (&pUVar9->m_Items[0].fields.m_Position + (longlong)(int)uVar11 * 0xb),
                     (0.0 - fVar1) * fVar15 + fVar1,(MethodInfo *)0x0);
          uVar11 = uVar11 + 1;
          lVar13 = lVar13 + 4;
        } while ((int)uVar11 < (__this->fields)._count_5__4);
      }
      pUVar3 = (ps->fields).Sys;
      if (pUVar3 != (UnityEngine_ParticleSystem_o *)0x0) {
        UnityEngine_ParticleSystem__SetParticles
                  (pUVar3,(ps->fields)._particleBuffer,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    else if (ps != (PartSys_o *)0x0) {
      UnityEngine_ParticleSystem_SizeOverLifetimeModule__set_enabled
                ((UnityEngine_ParticleSystem_SizeOverLifetimeModule_o)
                 &(ps->fields)._sizeOverLifetime,(__this->fields)._usesSizeOverLifetime_5__2,
                 (MethodInfo *)0x0);
      if ((__this->fields).doRemove != false) {
        __this_00 = FXMgr_TypeInfo->static_fields->I;
        if (__this_00 == (FXMgr_o *)0x0) goto LAB_18074ec38;
        FXMgr__RemovePartSys(__this_00,ps,(MethodInfo *)0x0);
      }
      (ps->fields)._isAnimatingRemoval = false;
      return false;
    }
  }
LAB_18074ec38:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar7 = (*pcVar5)();
  return (bool)uVar7;
}

/* ==================== PartSys.<_ShrinkAndRemove>d__35 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x74EC50 | VA 0x18074EC50 | Ghidra 函数: PartSys.<_ShrinkAndRemove>d__35$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys_<_ShrinkAndRemove>d__35__System_Collections_IEnumerator_Reset
               (PartSys___ShrinkAndRemove_d__35_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PartSys_<_ShrinkAndRemove>d__35_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PartSys.<_SpeedUpParticlesForRemoval>d__37 :: private bool MoveNext() { } | RVA 0x74EC90 | VA 0x18074EC90 | Ghidra 函数: PartSys.<_SpeedUpParticlesForRemoval>d__37$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PartSys_<_SpeedUpParticlesForRemoval>d__37__MoveNext
               (PartSys___SpeedUpParticlesForRemoval_d__37_o *__this,MethodInfo *method)

{
  int iVar1;
  PartSys_o *pPVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_ParticleSystem_o *pUVar4;
  TimeMgr_o *pTVar5;
  code *pcVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  undefined uVar14;
  int32_t iVar15;
  UnityEngine_ParticleSystem_Particle_array *pUVar16;
  UnityEngine_ParticleSystem_MinMaxCurve_o *pUVar17;
  uint uVar18;
  bool bVar19;
  UnityEngine_ParticleSystem_MainModule_o UStackX_8;
  UnityEngine_Vector3_o UStack_78;
  undefined auStack_68 [12];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  UnityEngine_ParticleSystem_MinMaxCurve_o UStack_48;
  
  if (DAT_1834435fc == '\0') {
    FUN_1802b54c0(&UnityEngine_ParticleSystem_Particle___TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834435fc = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pPVar2 = (__this->fields).__4__this;
  UStackX_8.fields.m_ParticleSystem =
       (UnityEngine_ParticleSystem_MainModule_Fields)(UnityEngine_ParticleSystem_o *)0x0;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pPVar2 == (PartSys_o *)0x0) goto LAB_18074f090;
    pUVar4 = (pPVar2->fields).Sys;
    (pPVar2->fields)._isAnimatingRemoval = true;
    if (pUVar4 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074f090;
    UnityEngine_ParticleSystem__Stop(pUVar4,(MethodInfo *)0x0);
    if ((pPVar2->fields)._particleBuffer == (UnityEngine_ParticleSystem_Particle_array *)0x0) {
      pUVar4 = (pPVar2->fields).Sys;
      if (pUVar4 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074f090;
      UStackX_8 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar4,(MethodInfo *)0x0);
      iVar15 = UnityEngine_ParticleSystem_MainModule__get_maxParticles
                         ((UnityEngine_ParticleSystem_MainModule_o)&UStackX_8,(MethodInfo *)0x0);
      pUVar16 = (UnityEngine_ParticleSystem_Particle_array *)
                FUN_1802b4870(UnityEngine_ParticleSystem_Particle___TypeInfo,iVar15);
      (pPVar2->fields)._particleBuffer = pUVar16;
      thunk_FUN_180331db0(&(pPVar2->fields)._particleBuffer,pUVar16);
    }
    pUVar4 = (pPVar2->fields).Sys;
    if (pUVar4 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074f090;
    UnityEngine_ParticleSystem__GetParticles
              (pUVar4,(pPVar2->fields)._particleBuffer,(MethodInfo *)0x0);
    pUVar4 = (pPVar2->fields).Sys;
    if (pUVar4 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074f090;
    iVar15 = UnityEngine_ParticleSystem__get_particleCount(pUVar4,(MethodInfo *)0x0);
    uVar18 = 0;
    if (0 < iVar15) {
      do {
        pUVar16 = (pPVar2->fields)._particleBuffer;
        if (pUVar16 == (UnityEngine_ParticleSystem_Particle_array *)0x0) goto LAB_18074f090;
        if (DAT_183441b81 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441b81 = '\x01';
        }
        pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_78.fields.x = (pUVar3->zeroVector).fields.x;
        UStack_78.fields.y = (pUVar3->zeroVector).fields.y;
        UStack_78.fields.z = (pUVar3->zeroVector).fields.z;
        if (*(uint *)&pUVar16->max_length <= uVar18) {
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          uVar14 = (*pcVar6)();
          return (bool)uVar14;
        }
        UnityEngine_Bounds__set_extents__ICF3
                  ((UnityEngine_Bounds_o *)
                   (&pUVar16->m_Items[0].fields.m_Position + (ulonglong)uVar18 * 0xb),&UStack_78,
                   (MethodInfo *)0x0);
        uVar18 = uVar18 + 1;
      } while ((int)uVar18 < iVar15);
    }
    pUVar4 = (pPVar2->fields).Sys;
    if (pUVar4 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074f090;
    UnityEngine_ParticleSystem__SetParticles
              (pUVar4,(pPVar2->fields)._particleBuffer,iVar15,(MethodInfo *)0x0);
    pUVar17 = UnityEngine_ParticleSystem_MainModule__get_gravityModifier
                        ((UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_68,
                         (UnityEngine_ParticleSystem_MainModule_o)&(pPVar2->fields)._main,
                         (MethodInfo *)0x0);
    fVar7 = (pUVar17->fields).m_CurveMultiplier;
    uVar8 = *(undefined4 *)&(pUVar17->fields).m_CurveMin;
    uVar9 = *(undefined4 *)((longlong)&(pUVar17->fields).m_CurveMin + 4);
    uVar10 = *(undefined4 *)&(pUVar17->fields).m_CurveMax;
    uVar11 = *(undefined4 *)((longlong)&(pUVar17->fields).m_CurveMax + 4);
    fVar12 = (pUVar17->fields).m_ConstantMin;
    fVar13 = (pUVar17->fields).m_ConstantMax;
    (__this->fields)._defaultGravity_5__2.fields.m_Mode = (pUVar17->fields).m_Mode;
    (__this->fields)._defaultGravity_5__2.fields.m_CurveMultiplier = fVar7;
    *(undefined4 *)&(__this->fields)._defaultGravity_5__2.fields.m_CurveMin = uVar8;
    *(undefined4 *)((longlong)&(__this->fields)._defaultGravity_5__2.fields.m_CurveMin + 4) = uVar9;
    *(undefined4 *)&(__this->fields)._defaultGravity_5__2.fields.m_CurveMax = uVar10;
    *(undefined4 *)((longlong)&(__this->fields)._defaultGravity_5__2.fields.m_CurveMax + 4) = uVar11
    ;
    (__this->fields)._defaultGravity_5__2.fields.m_ConstantMin = fVar12;
    (__this->fields)._defaultGravity_5__2.fields.m_ConstantMax = fVar13;
    thunk_FUN_180331db0(&(__this->fields)._defaultGravity_5__2.fields.m_CurveMin,0);
    pUVar17 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit(&UStack_48,0.0,(MethodInfo *)0x0);
    auStack_68._0_4_ = (pUVar17->fields).m_Mode;
    auStack_68._4_4_ = (pUVar17->fields).m_CurveMultiplier;
    auStack_68._8_4_ = *(undefined4 *)&(pUVar17->fields).m_CurveMin;
    uStack_5c = *(undefined4 *)((longlong)&(pUVar17->fields).m_CurveMin + 4);
    uStack_58 = *(undefined4 *)&(pUVar17->fields).m_CurveMax;
    uStack_54 = *(undefined4 *)((longlong)&(pUVar17->fields).m_CurveMax + 4);
    fStack_50 = (pUVar17->fields).m_ConstantMin;
    fStack_4c = (pUVar17->fields).m_ConstantMax;
    UnityEngine_ParticleSystem_MainModule__set_gravityModifier
              ((UnityEngine_ParticleSystem_MainModule_o)&(pPVar2->fields)._main,
               (UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_68,(MethodInfo *)0x0);
    bVar19 = DAT_1834435f7 == '\0';
    (pPVar2->fields)._simulationSpeedMult = (__this->fields).mult;
    if (bVar19) {
      FUN_1802b54c0(&TimeMgr_TypeInfo);
      DAT_1834435f7 = '\x01';
    }
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074f090;
    (*(pPVar2->klass->vtable)._12_OnGameSpeedChanged.methodPtr)
              (pPVar2,(pTVar5->fields)._gameSpeed,
               (pPVar2->klass->vtable)._12_OnGameSpeedChanged.method);
LAB_18074ef25:
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074f090;
    if ((pTVar5->fields)._gameSpeed != 0.0) {
      if (pPVar2 == (PartSys_o *)0x0) goto LAB_18074f090;
      if (DAT_1834435f7 == '\0') {
        FUN_1802b54c0(&TimeMgr_TypeInfo);
        DAT_1834435f7 = '\x01';
      }
      pTVar5 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074f090;
      (*(pPVar2->klass->vtable)._12_OnGameSpeedChanged.methodPtr)
                (pPVar2,(pTVar5->fields)._gameSpeed);
      goto LAB_18074efd6;
    }
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
LAB_18074ef53:
    bVar19 = true;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_18074ef25;
    }
    if (iVar1 == 2) {
      (__this->fields).__1__state = -1;
      if (pPVar2 == (PartSys_o *)0x0) goto LAB_18074f090;
LAB_18074efd6:
      pUVar4 = (pPVar2->fields).Sys;
      if (pUVar4 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074f090;
      iVar15 = UnityEngine_ParticleSystem__get_particleCount(pUVar4,(MethodInfo *)0x0);
      if (0 < iVar15) {
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        goto LAB_18074ef53;
      }
      (pPVar2->fields)._simulationSpeedMult = 1.0;
      auStack_68._0_4_ = (__this->fields)._defaultGravity_5__2.fields.m_Mode;
      auStack_68._4_4_ = (__this->fields)._defaultGravity_5__2.fields.m_CurveMultiplier;
      auStack_68._8_4_ = *(undefined4 *)&(__this->fields)._defaultGravity_5__2.fields.m_CurveMin;
      uStack_5c = *(undefined4 *)
                   ((longlong)&(__this->fields)._defaultGravity_5__2.fields.m_CurveMin + 4);
      uStack_58 = *(undefined4 *)&(__this->fields)._defaultGravity_5__2.fields.m_CurveMax;
      uStack_54 = *(undefined4 *)
                   ((longlong)&(__this->fields)._defaultGravity_5__2.fields.m_CurveMax + 4);
      fStack_50 = (__this->fields)._defaultGravity_5__2.fields.m_ConstantMin;
      fStack_4c = (__this->fields)._defaultGravity_5__2.fields.m_ConstantMax;
      UnityEngine_ParticleSystem_MainModule__set_gravityModifier
                ((UnityEngine_ParticleSystem_MainModule_o)&(pPVar2->fields)._main,
                 (UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_68,(MethodInfo *)0x0);
      pUVar4 = (pPVar2->fields).Sys;
      if (pUVar4 == (UnityEngine_ParticleSystem_o *)0x0) {
LAB_18074f090:
        FUN_1802b5710();
        pcVar6 = (code *)swi(3);
        uVar14 = (*pcVar6)();
        return (bool)uVar14;
      }
      UnityEngine_ParticleSystem__Clear(pUVar4,(MethodInfo *)0x0);
      if (DAT_1834435f7 == '\0') {
        FUN_1802b54c0(&TimeMgr_TypeInfo);
        DAT_1834435f7 = '\x01';
      }
      pTVar5 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074f090;
      (*(pPVar2->klass->vtable)._12_OnGameSpeedChanged.methodPtr)
                (pPVar2,(pTVar5->fields)._gameSpeed,
                 (pPVar2->klass->vtable)._12_OnGameSpeedChanged.method);
      (pPVar2->fields)._isAnimatingRemoval = false;
    }
    bVar19 = false;
  }
  return bVar19;
}

/* ==================== PartSys.<_SpeedUpParticlesForRemoval>d__37 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x74F0A0 | VA 0x18074F0A0 | Ghidra 函数: PartSys.<_SpeedUpParticlesForRemoval>d__37$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys_<_SpeedUpParticlesForRemoval>d__37__System_Collections_IEnumerator_Reset
               (PartSys___SpeedUpParticlesForRemoval_d__37_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PartSys_<_SpeedUpParticlesForRemoval>d__37_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PartSys.<_WaitAndRemove>d__34 :: private bool MoveNext() { } | RVA 0x74F0E0 | VA 0x18074F0E0 | Ghidra 函数: PartSys.<_WaitAndRemove>d__34$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PartSys_<_WaitAndRemove>d__34__MoveNext
               (PartSys___WaitAndRemove_d__34_o *__this,MethodInfo *method)

{
  int iVar1;
  PartSys_o *ps;
  TimeMgr_o *__this_00;
  FXMgr_o *__this_01;
  code *pcVar2;
  undefined uVar3;
  float fVar4;
  
  if (DAT_1834435fd == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834435fd = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  ps = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    __this_00 = TimeMgr_TypeInfo->static_fields->I;
    if (ps != (PartSys_o *)0x0) {
      fVar4 = UnityEngine_ParticleSystem_MainModule__get_duration
                        ((UnityEngine_ParticleSystem_MainModule_o)&(ps->fields)._main,
                         (MethodInfo *)0x0);
      if (__this_00 != (TimeMgr_o *)0x0) {
        fVar4 = TimeMgr__WaitForGameSeconds(__this_00,fVar4,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar4;
        (__this->fields).__1__state = 1;
        return true;
      }
    }
LAB_18074f1ac:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    __this_01 = FXMgr_TypeInfo->static_fields->I;
    if (__this_01 == (FXMgr_o *)0x0) goto LAB_18074f1ac;
    FXMgr__RemovePartSys(__this_01,ps,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== PartSys.<_WaitAndRemove>d__34 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x74F1C0 | VA 0x18074F1C0 | Ghidra 函数: PartSys.<_WaitAndRemove>d__34$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys_<_WaitAndRemove>d__34__System_Collections_IEnumerator_Reset
               (PartSys___WaitAndRemove_d__34_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PartSys_<_WaitAndRemove>d__34_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
