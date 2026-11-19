/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PartSysGroup :: protected override void Awake() { } | RVA 0x7459A0 | VA 0x1807459A0 | Ghidra 函数: PartSysGroup$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSysGroup__Awake(PartSysGroup_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  
  (*(__this->klass->vtable)._5_Init.methodPtr)(__this,(__this->klass->vtable)._5_Init.method);
  lVar3 = *(longlong *)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet;
  uVar4 = 0;
  if (lVar3 != 0) {
    lVar5 = 0x20;
    do {
      if (*(int *)(lVar3 + 0x18) <= (int)uVar4) {
        return;
      }
      if (lVar3 == 0) break;
      if (*(uint *)(lVar3 + 0x18) <= uVar4) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      plVar1 = *(longlong **)(lVar5 + lVar3);
      if (plVar1 == (longlong *)0x0) break;
      (**(code **)(*plVar1 + 0x188))(plVar1,*(undefined8 *)(*plVar1 + 400));
      lVar3 = *(longlong *)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (lVar3 != 0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PartSysGroup :: protected override void Reset() { } | RVA 0x745CF0 | VA 0x180745CF0 | Ghidra 函数: PartSysGroup$$Reset ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSysGroup__Reset(PartSysGroup_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_ParticleSystem_o *pUVar5;
  UnityEngine_ParticleSystemRenderer_o *pUVar6;
  PartSysComponent_array *pPVar7;
  System_Object_array *pSVar8;
  System_Collections_Generic_List_object__o *__this_00;
  uint uVar9;
  
  if (DAT_183443601 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentsInChildren<PartSys>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PartSys>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PartSys>_ToArray__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PartSys>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<PartSys>_TypeInfo);
    DAT_183443601 = '\x01';
  }
  if (DAT_1834435ee == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ParticleSystemRenderer>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ParticleSystem>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponents<PartSysComponent>__);
    DAT_1834435ee = '\x01';
  }
  pUVar5 = (UnityEngine_ParticleSystem_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<ParticleSystem>__);
  (__this->fields).super.Sys = pUVar5;
  thunk_FUN_180331db0(&(__this->fields).super.Sys,pUVar5);
  pUVar6 = (UnityEngine_ParticleSystemRenderer_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<ParticleSystemRenderer>__);
  (__this->fields).super.Rend = pUVar6;
  thunk_FUN_180331db0(&(__this->fields).super.Rend,pUVar6);
  pPVar7 = (PartSysComponent_array *)
           UnityEngine_Component__GetComponents<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6FF0 *)
                      Method_UnityEngine_Component_GetComponents<PartSysComponent>__);
  (__this->fields).super.Components = pPVar7;
  thunk_FUN_180331db0(&(__this->fields).super.Components,pPVar7);
  pSVar8 = UnityEngine_Component__GetComponentsInChildren<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6C20 *)
                      Method_UnityEngine_Component_GetComponentsInChildren<PartSys>__);
  __this_00 = (System_Collections_Generic_List_object__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<PartSys>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            (__this_00,(System_Collections_Generic_IEnumerable_T__o *)pSVar8,
             (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<PartSys>__ctor__);
  if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  System_Collections_Generic_List<object>__Remove
            (__this_00,(Il2CppObject *)__this,
             (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<PartSys>_Remove__);
  pSVar8 = System_Collections_Generic_List<object>__ToArray
                     (__this_00,
                      (MethodInfo_1350FE0 *)
                      Method_System_Collections_Generic_List<PartSys>_ToArray__);
  *(System_Object_array **)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet = pSVar8;
  if (_DAT_183459b48 != 0) {
    uVar9 = (uint)((ulonglong)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== PartSysGroup :: public void PopulateChildren() { } | RVA 0x5DD520 | VA 0x1805DD520 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF12 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF12
          (System_Data_ConstNode_o *__this,System_Data_DataRow_o *row,int32_t version,
          MethodInfo *method)

{
  Il2CppObject *pIVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001805dd531. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pIVar1 = (Il2CppObject *)
           (*(__this->klass->vtable)._6_Eval.methodPtr)
                     (__this,(__this->klass->vtable)._6_Eval.method);
  return pIVar1;
}

/* ==================== PartSysGroup :: public override void Run() { } | RVA 0x745E70 | VA 0x180745E70 | Ghidra 函数: PartSysGroup$$Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSysGroup__Run(PartSysGroup_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  
  lVar3 = *(longlong *)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet;
  uVar4 = 0;
  if (lVar3 != 0) {
    lVar5 = 0x20;
    do {
      if (*(int *)(lVar3 + 0x18) <= (int)uVar4) {
        PartSys__Run((PartSys_o *)__this,(MethodInfo *)0x0);
        return;
      }
      if (lVar3 == 0) break;
      if (*(uint *)(lVar3 + 0x18) <= uVar4) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      plVar1 = *(longlong **)(lVar5 + lVar3);
      if (plVar1 == (longlong *)0x0) break;
      (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
      lVar3 = *(longlong *)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (lVar3 != 0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PartSysGroup :: public override void Stop() { } | RVA 0x746130 | VA 0x180746130 | Ghidra 函数: PartSysGroup$$Stop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSysGroup__Stop(PartSysGroup_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  
  lVar3 = *(longlong *)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet;
  uVar4 = 0;
  if (lVar3 != 0) {
    lVar5 = 0x20;
    do {
      if (*(int *)(lVar3 + 0x18) <= (int)uVar4) {
        __this_00 = (__this->fields).super.Sys;
        if (__this_00 != (UnityEngine_ParticleSystem_o *)0x0) {
          UnityEngine_ParticleSystem__Stop(__this_00,(MethodInfo *)0x0);
          return;
        }
        break;
      }
      if (lVar3 == 0) break;
      if (*(uint *)(lVar3 + 0x18) <= uVar4) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      plVar1 = *(longlong **)(lVar5 + lVar3);
      if (plVar1 == (longlong *)0x0) break;
      (**(code **)(*plVar1 + 0x1c8))(plVar1,*(undefined8 *)(*plVar1 + 0x1d0));
      lVar3 = *(longlong *)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (lVar3 != 0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PartSysGroup :: public override void SetStartColor(ParticleSystem.MinMaxGradient col) { } | RVA 0x746030 | VA 0x180746030 | Ghidra 函数: PartSysGroup$$SetStartColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSysGroup__SetStartColor
               (PartSysGroup_o *__this,UnityEngine_ParticleSystem_MinMaxGradient_o *col,
               MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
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
            ((UnityEngine_ParticleSystem_MainModule_o)&(__this->fields).super._main,
             (UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_48,(MethodInfo *)0x0);
  lVar3 = *(longlong *)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet;
  uVar4 = 0;
  if (lVar3 != 0) {
    lVar5 = 0x20;
    do {
      if (*(int *)(lVar3 + 0x18) <= (int)uVar4) {
        return;
      }
      if (lVar3 == 0) break;
      if (*(uint *)(lVar3 + 0x18) <= uVar4) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      plVar1 = *(longlong **)(lVar5 + lVar3);
      if (plVar1 == (longlong *)0x0) break;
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
      (**(code **)(*plVar1 + 0x1d8))(plVar1,auStack_48,*(undefined8 *)(*plVar1 + 0x1e0));
      lVar3 = *(longlong *)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (lVar3 != 0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PartSysGroup :: protected override IEnumerator<float> _WaitAndRemove() { } | RVA 0x7461E0 | VA 0x1807461E0 | Ghidra 函数: PartSysGroup$$_WaitAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PartSysGroup___WaitAndRemove(PartSysGroup_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443602 == '\0') {
    FUN_1802b54c0(&PartSysGroup_<_WaitAndRemove>d__7_TypeInfo);
    DAT_183443602 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PartSysGroup_<_WaitAndRemove>d__7_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PartSysGroup :: public override void SetScale(float sc) { } | RVA 0x745F10 | VA 0x180745F10 | Ghidra 函数: PartSysGroup$$SetScale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSysGroup__SetScale(PartSysGroup_o *__this,float sc,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  longlong *plVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  float fVar7;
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
  fVar7 = (float)aUStack_28[0].fields._0_8_;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    aUStack_28[0].fields.y = SUB84(aUStack_28[0].fields._0_8_,4) * sc;
    aUStack_28[0].fields.x = fVar7 * sc;
    aUStack_28[0].fields.z = (pUVar1->oneVector).fields.z * sc;
    UnityEngine_Transform__set_localScale(__this_00,aUStack_28,(MethodInfo *)0x0);
    lVar4 = *(longlong *)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet;
    uVar5 = 0;
    if (lVar4 != 0) {
      lVar6 = 0x20;
      do {
        if (*(int *)(lVar4 + 0x18) <= (int)uVar5) {
          return;
        }
        if (lVar4 == 0) break;
        if (*(uint *)(lVar4 + 0x18) <= uVar5) {
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        plVar2 = *(longlong **)(lVar6 + lVar4);
        if (plVar2 == (longlong *)0x0) break;
        (**(code **)(*plVar2 + 0x208))(plVar2,sc,*(undefined8 *)(*plVar2 + 0x210));
        lVar4 = *(longlong *)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet;
        uVar5 = uVar5 + 1;
        lVar6 = lVar6 + 8;
      } while (lVar4 != 0);
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PartSysGroup :: public override void EmitFromMeshRenderer(MeshRenderer rend, bool force) { } | RVA 0x745A50 | VA 0x180745A50 | Ghidra 函数: PartSysGroup$$EmitFromMeshRenderer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSysGroup__EmitFromMeshRenderer
               (PartSysGroup_o *__this,UnityEngine_MeshRenderer_o *rend,bool force,
               MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  int32_t iVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  
  if (force) {
    UnityEngine_ParticleSystem_ShapeModule__set_shapeType
              ((UnityEngine_ParticleSystem_ShapeModule_o)&(__this->fields).super._shape,0xd,
               (MethodInfo *)0x0);
  }
  iVar3 = UnityEngine_ParticleSystem_ShapeModule__get_shapeType
                    ((UnityEngine_ParticleSystem_ShapeModule_o)&(__this->fields).super._shape,
                     (MethodInfo *)0x0);
  if (iVar3 == 0xd) {
    UnityEngine_ParticleSystem_ShapeModule__set_meshRenderer
              ((UnityEngine_ParticleSystem_ShapeModule_o)&(__this->fields).super._shape,rend,
               (MethodInfo *)0x0);
  }
  lVar4 = *(longlong *)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet;
  uVar5 = 0;
  if (lVar4 != 0) {
    lVar6 = 0x20;
    do {
      if (*(int *)(lVar4 + 0x18) <= (int)uVar5) {
        return;
      }
      if (lVar4 == 0) break;
      if (*(uint *)(lVar4 + 0x18) <= uVar5) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      plVar1 = *(longlong **)(lVar6 + lVar4);
      if (plVar1 == (longlong *)0x0) break;
      (**(code **)(*plVar1 + 0x218))(plVar1,rend,force,*(undefined8 *)(*plVar1 + 0x220));
      lVar4 = *(longlong *)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet;
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (lVar4 != 0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PartSysGroup :: public override void EmitFromSkinnedMeshRenderer(SkinnedMeshRenderer rend, bool force) { } | RVA 0x745B40 | VA 0x180745B40 | Ghidra 函数: PartSysGroup$$EmitFromSkinnedMeshRenderer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSysGroup__EmitFromSkinnedMeshRenderer
               (PartSysGroup_o *__this,UnityEngine_SkinnedMeshRenderer_o *rend,bool force,
               MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  int32_t iVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  
  if (force) {
    UnityEngine_ParticleSystem_ShapeModule__set_shapeType
              ((UnityEngine_ParticleSystem_ShapeModule_o)&(__this->fields).super._shape,0xe,
               (MethodInfo *)0x0);
  }
  iVar3 = UnityEngine_ParticleSystem_ShapeModule__get_shapeType
                    ((UnityEngine_ParticleSystem_ShapeModule_o)&(__this->fields).super._shape,
                     (MethodInfo *)0x0);
  if (iVar3 == 0xe) {
    UnityEngine_ParticleSystem_ShapeModule__set_skinnedMeshRenderer
              ((UnityEngine_ParticleSystem_ShapeModule_o)&(__this->fields).super._shape,rend,
               (MethodInfo *)0x0);
  }
  lVar4 = *(longlong *)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet;
  uVar5 = 0;
  if (lVar4 != 0) {
    lVar6 = 0x20;
    do {
      if (*(int *)(lVar4 + 0x18) <= (int)uVar5) {
        return;
      }
      if (lVar4 == 0) break;
      if (*(uint *)(lVar4 + 0x18) <= uVar5) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      plVar1 = *(longlong **)(lVar6 + lVar4);
      if (plVar1 == (longlong *)0x0) break;
      (**(code **)(*plVar1 + 0x228))(plVar1,rend,force,*(undefined8 *)(*plVar1 + 0x230));
      lVar4 = *(longlong *)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet;
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (lVar4 != 0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PartSysGroup :: public override void OnGameSpeedChanged(float speed) { } | RVA 0x745C30 | VA 0x180745C30 | Ghidra 函数: PartSysGroup$$OnGameSpeedChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSysGroup__OnGameSpeedChanged(PartSysGroup_o *__this,float speed,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  
  if ((__this->fields).super.IgnoreTimeScale == false) {
    UnityEngine_ParticleSystem_MainModule__set_simulationSpeed
              ((UnityEngine_ParticleSystem_MainModule_o)&(__this->fields).super._main,
               speed * (__this->fields).super._simulationSpeedMult,(MethodInfo *)0x0);
  }
  lVar3 = *(longlong *)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet;
  uVar4 = 0;
  if (lVar3 != 0) {
    lVar5 = 0x20;
    do {
      if (*(int *)(lVar3 + 0x18) <= (int)uVar4) {
        return;
      }
      if (lVar3 == 0) break;
      if (*(uint *)(lVar3 + 0x18) <= uVar4) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      plVar1 = *(longlong **)(lVar5 + lVar3);
      if (plVar1 == (longlong *)0x0) break;
      (**(code **)(*plVar1 + 0x1f8))(plVar1,speed,*(undefined8 *)(*plVar1 + 0x200));
      lVar3 = *(longlong *)&(__this->fields).super._emitParams.fields.m_StartLifetimeSet;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (lVar3 != 0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PartSysGroup :: public void .ctor() { } | RVA 0x745590 | VA 0x180745590 | Ghidra 函数: PartSys$$.ctor__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSys___ctor__ICF4(PartSys_o *__this,MethodInfo *method)

{
  (__this->fields)._defaultLifetime = -1.0;
  (__this->fields)._simulationSpeedMult = 1.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== PartSysGroup.<_WaitAndRemove>d__7 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== PartSysGroup.<_WaitAndRemove>d__7 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PartSysGroup.<_WaitAndRemove>d__7 :: private bool MoveNext() { } | RVA 0x74F200 | VA 0x18074F200 | Ghidra 函数: PartSysGroup.<_WaitAndRemove>d__7$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PartSysGroup_<_WaitAndRemove>d__7__MoveNext
               (PartSysGroup___WaitAndRemove_d__7_o *__this,MethodInfo *method)

{
  int iVar1;
  PartSysGroup_o *ps;
  longlong lVar2;
  UnityEngine_ParticleSystem_o *__this_00;
  FXMgr_o *__this_01;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  uint uVar6;
  longlong lVar7;
  
  if (DAT_183443603 == '\0') {
    FUN_1802b54c0();
    DAT_183443603 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  ps = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields)._isAnyRunning_5__2 = true;
  }
  else if (iVar1 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((__this->fields)._isAnyRunning_5__2 == false) {
    __this_01 = FXMgr_TypeInfo->static_fields->I;
    if (__this_01 != (FXMgr_o *)0x0) {
      FXMgr__RemovePartSys(__this_01,(PartSys_o *)ps,(MethodInfo *)0x0);
      return false;
    }
  }
  else {
    uVar6 = 0;
    (__this->fields)._isAnyRunning_5__2 = false;
    if (ps != (PartSysGroup_o *)0x0) {
      lVar7 = 0x20;
      while (lVar2 = *(longlong *)&(ps->fields).super._emitParams.fields.m_StartLifetimeSet,
            lVar2 != 0) {
        if (*(int *)(lVar2 + 0x18) <= (int)uVar6) {
LAB_18074f2cd:
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        if (*(uint *)(lVar2 + 0x18) <= uVar6) {
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          uVar5 = (*pcVar3)();
          return (bool)uVar5;
        }
        if ((*(longlong *)(lVar7 + lVar2) == 0) ||
           (__this_00 = *(UnityEngine_ParticleSystem_o **)(*(longlong *)(lVar7 + lVar2) + 0x28),
           __this_00 == (UnityEngine_ParticleSystem_o *)0x0)) break;
        bVar4 = UnityEngine_ParticleSystem__get_isPlaying(__this_00,(MethodInfo *)0x0);
        if (bVar4) {
          (__this->fields)._isAnyRunning_5__2 = true;
          goto LAB_18074f2cd;
        }
        uVar6 = uVar6 + 1;
        lVar7 = lVar7 + 8;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== PartSysGroup.<_WaitAndRemove>d__7 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== PartSysGroup.<_WaitAndRemove>d__7 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x74F330 | VA 0x18074F330 | Ghidra 函数: PartSysGroup.<_WaitAndRemove>d__7$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSysGroup_<_WaitAndRemove>d__7__System_Collections_IEnumerator_Reset
               (PartSysGroup___WaitAndRemove_d__7_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PartSysGroup_<_WaitAndRemove>d__7_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PartSysGroup.<_WaitAndRemove>d__7 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
