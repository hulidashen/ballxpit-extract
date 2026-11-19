/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseCamMgr :: protected override void Awake() { } | RVA 0x39F620 | VA 0x18039F620 | Ghidra 函数: BaseCamMgr$$Awake ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr__Awake(BaseCamMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *__this_00;
  code *pcVar6;
  UnityEngine_Plane_Fields *pUVar7;
  UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *__this_01;
  SelectionOutlineSolidPP_o *pSVar8;
  System_Action_o *pSVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  double dVar14;
  undefined8 uVar15;
  DelegateUtl_NoArgsEvent_o *pDVar11;
  DelegateUtl_NoArgsEvent_o *pDVar12;
  uint uVar13;
  undefined auVar16 [16];
  float fVar17;
  float fVar18;
  float fStack_28;
  float fStack_24;
  
  if (DAT_183441c52 == '\0') {
    FUN_1802b54c0(&BaseCamMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<SelectionOutlineSolidPP>__
                 );
    DAT_183441c52 = '\x01';
  }
  BaseCamMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(BaseCamMgr_TypeInfo->static_fields,__this);
  CamMgr_TypeInfo->static_fields->I = (CamMgr_o *)__this;
  thunk_FUN_180331db0(CamMgr_TypeInfo->static_fields);
  (__this->fields).super.TgtCamMode = 1;
  if (DAT_183441c9a == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9a = '\x01';
  }
  pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
  uVar3._0_4_ = (pUVar5->backVector).fields.x;
  uVar3._4_4_ = (pUVar5->backVector).fields.y;
  fVar17 = (pUVar5->backVector).fields.z;
  if (DAT_183441b80 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183441b80 = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fStack_24 = (float)((ulonglong)uVar3 >> 0x20);
  fStack_28 = (float)uVar3;
  dVar14 = (double)(fStack_24 * fStack_24 + fStack_28 * fStack_28 + fVar17 * fVar17);
  if (dVar14 < 0.0) {
    dVar14 = (double)FUN_18034a160();
  }
  else {
    auVar16._8_8_ = 0;
    auVar16._0_8_ = dVar14;
    auVar16 = sqrtpd(ZEXT816(0),auVar16);
    dVar14 = auVar16._0_8_;
  }
  fVar18 = (float)dVar14;
  if (1e-05 < fVar18) {
    fVar17 = fVar17 / fVar18;
    uVar15 = CONCAT44(fStack_24 / fVar18,fStack_28 / fVar18);
  }
  else {
    if (DAT_183441b81 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441b81 = '\x01';
    }
    pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar15._0_4_ = (pUVar5->zeroVector).fields.x;
    uVar15._4_4_ = (pUVar5->zeroVector).fields.y;
    fVar17 = (pUVar5->zeroVector).fields.z;
  }
  __this_00 = (__this->fields).super.PostProc;
  pUVar7 = &(__this->fields).super._groundPlane.fields;
  (pUVar7->m_Normal).fields.x = (float)(int)uVar15;
  (pUVar7->m_Normal).fields.y = (float)(int)((ulonglong)uVar15 >> 0x20);
  *(ulonglong *)&(__this->fields).super._groundPlane.fields.m_Normal.fields.z =
       (ulonglong)(uint)fVar17;
  if ((__this_00 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0) ||
     (__this_01 = UnityEngine_Rendering_PostProcessing_PostProcessVolume__get_profile
                            (__this_00,(MethodInfo *)0x0),
     __this_01 == (UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *)0x0)) {
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  pSVar8 = (SelectionOutlineSolidPP_o *)
           UnityEngine_Rendering_PostProcessing_PostProcessProfile__GetSetting<object>
                     (__this_01,
                      (MethodInfo_995F50 *)
                      Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<SelectionOutlineSolidPP>__
                     );
  (__this->fields).super.OutlineSettings = pSVar8;
  thunk_FUN_180331db0(&(__this->fields).super.OutlineSettings,pSVar8);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar12 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
  pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar9,(Il2CppObject *)__this,
             (intptr_t)(__this->klass->vtable)._6_RefreshPostProc.method,(MethodInfo *)0x0);
  pDVar10 = (DelegateUtl_NoArgsEvent_o *)
            System_Delegate__Combine
                      ((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar9,(MethodInfo *)0x0);
  pDVar12 = (DelegateUtl_NoArgsEvent_o *)0x0;
  if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar11 = pDVar12;
    if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar11 = pDVar10;
    }
    if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged = pDVar11;
    pDVar11 = pDVar12;
    if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar11 = pDVar10;
    }
    if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
  }
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged);
  pDVar10 = PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged;
  pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar9,(Il2CppObject *)__this,
             (intptr_t)(__this->klass->vtable)._6_RefreshPostProc.method,(MethodInfo *)0x0);
  pDVar10 = (DelegateUtl_NoArgsEvent_o *)
            System_Delegate__Combine
                      ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar9,(MethodInfo *)0x0);
  if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged =
         (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar11 = pDVar12;
    if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar11 = pDVar10;
    }
    if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged = pDVar11;
    if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar12 = pDVar10;
    }
    if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar10);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar13 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged >>
                   0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar13 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar4 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar4 == uVar2) {
        *puVar1 = uVar4 | 1L << (uVar13 & 0x3f);
      }
      UNLOCK();
    } while (uVar4 != uVar2);
  }
  return;
}

/* ==================== BaseCamMgr :: protected override void Start() { } | RVA 0x3A0610 | VA 0x1803A0610 | Ghidra 函数: BaseCamMgr$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr__Start(BaseCamMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  System_Action_o *__this_01;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441c53 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    DAT_183441c53 = '\x01';
  }
  pUVar1 = (__this->fields).super.Cam;
  if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
    UnityEngine_Camera__set_orthographic
              (pUVar1,(__this->fields).super.TgtCamMode == 0,(MethodInfo *)0x0);
    if ((__this->fields).super.TgtCamMode != 1) {
LAB_1803a06c4:
      (*(__this->klass->vtable)._6_RefreshPostProc.methodPtr)
                (__this,(__this->klass->vtable)._6_RefreshPostProc.method);
      __this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
      System_Action___ctor__ICF34
                (__this_01,(Il2CppObject *)__this,
                 (intptr_t)(__this->klass->vtable)._7_MyUpdate.method,(MethodInfo *)0x0);
      MECUtl__RunEmulateUpdate(__this_01,(UnityEngine_MonoBehaviour_o *)__this,0,(MethodInfo *)0x0);
      return;
    }
    pUVar1 = (__this->fields).super.Cam;
    if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
      UnityEngine_Camera__set_fieldOfView(pUVar1,25.0,(MethodInfo *)0x0);
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        UStack_18.fields.x = -45.0;
        UStack_18.fields.y = 0.0;
        UStack_18.fields.z = 0.0;
        UnityEngine_Transform__set_localEulerAngles(__this_00,&UStack_18,(MethodInfo *)0x0);
        BaseCamMgr__SetLookRot(__this,-45.0,(MethodInfo *)0x0);
        goto LAB_1803a06c4;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseCamMgr :: private void OnDestroy() { } | RVA 0x39FD70 | VA 0x18039FD70 | Ghidra 函数: BaseCamMgr$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr__OnDestroy(BaseCamMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MEC_CoroutineHandle_o handle;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *pSVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  uint uVar9;
  
  if (DAT_183441c54 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c54 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._lookAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._moveAnim.fields._id,(MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar8 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
  pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar5,(Il2CppObject *)__this,
             (intptr_t)(__this->klass->vtable)._6_RefreshPostProc.method,(MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0);
  pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = pDVar8;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged = pDVar7;
    pDVar7 = pDVar8;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged);
  pDVar6 = PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged;
  pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar5,(Il2CppObject *)__this,
             (intptr_t)(__this->klass->vtable)._6_RefreshPostProc.method,(MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged =
         (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = pDVar8;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged = pDVar7;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar8 = pDVar6;
    }
    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar9 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged >>
                  0xc);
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

/* ==================== BaseCamMgr :: public void SetLookRot(float rot) { } | RVA 0x3A04A0 | VA 0x1803A04A0 | Ghidra 函数: BaseCamMgr$$SetLookRot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr__SetLookRot(BaseCamMgr_o *__this,float rot,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  (__this->fields).LookRot = rot;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    aUStack_28[0].fields.z = 0.0;
    aUStack_28[0].fields._0_8_ = ZEXT48((uint)rot);
    UnityEngine_Transform__set_localEulerAngles(__this_00,aUStack_28,(MethodInfo *)0x0);
    pDVar1 = (__this->fields).OnLookRotChanged;
    if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
      (*(code *)(pDVar1->fields).super.super.invoke_impl)
                ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
    }
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseCamMgr :: public void StopRotateAnim() { } | RVA 0x3A0790 | VA 0x1803A0790 | Ghidra 函数: BaseCamMgr$$StopRotateAnim ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr__StopRotateAnim(BaseCamMgr_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183441c55 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c55 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._lookAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  (__this->fields).IsRotating = false;
  return;
}

/* ==================== BaseCamMgr :: public void RotateTo(float rot, float speed) { } | RVA 0x3A03B0 | VA 0x1803A03B0 | Ghidra 函数: BaseCamMgr$$RotateTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr__RotateTo(BaseCamMgr_o *__this,float rot,float speed,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_183441c56 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c56 = '\x01';
  }
  if ((__this->fields).LookRot != rot) {
    MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._lookAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
    if (DAT_183441c57 == '\0') {
      FUN_1802b54c0(&BaseCamMgr_<_RotateTo>d__21_TypeInfo);
      DAT_183441c57 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCamMgr_<_RotateTo>d__21_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    *(float *)&msg[2].klass = rot;
    *(float *)((longlong)&msg[2].klass + 4) = speed;
    MVar1 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._lookAnim.fields._id = (int32_t)MVar1.fields._id;
  }
  return;
}

/* ==================== BaseCamMgr :: private IEnumerator<float> _RotateTo(float rot, float speed) { } | RVA 0x3A0C20 | VA 0x1803A0C20 | Ghidra 函数: BaseCamMgr$$_RotateTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseCamMgr___RotateTo(BaseCamMgr_o *__this,float rot,float speed,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441c57 == '\0') {
    FUN_1802b54c0(&BaseCamMgr_<_RotateTo>d__21_TypeInfo);
    DAT_183441c57 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCamMgr_<_RotateTo>d__21_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = rot;
  *(float *)((longlong)&msg[2].klass + 4) = speed;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseCamMgr :: public void StopMoveAnim() { } | RVA 0x3A0730 | VA 0x1803A0730 | Ghidra 函数: BaseCamMgr$$StopMoveAnim ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr__StopMoveAnim(BaseCamMgr_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183441c58 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c58 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._moveAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  (__this->fields).super._isMoving = false;
  return;
}

/* ==================== BaseCamMgr :: public override void SetSteadyPos(Vector3 pos) { } | RVA 0x3A0520 | VA 0x1803A0520 | Ghidra 函数: BaseCamMgr$$SetSteadyPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr__SetSteadyPos(BaseCamMgr_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  BaseCamMgr_c *pBVar3;
  CamMgr_Fields *pCVar4;
  
  fVar2 = (pos->fields).z;
  uVar1._0_4_ = (pos->fields).x;
  uVar1._4_4_ = (pos->fields).y;
  pBVar3 = __this->klass;
  pCVar4 = &(__this->fields).super;
  (pCVar4->SteadyPos).fields.x = (float)(int)uVar1;
  (pCVar4->SteadyPos).fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).super.SteadyPos.fields.z = fVar2;
  (*(pBVar3->vtable)._7_MyUpdate.methodPtr)(uVar1,(pBVar3->vtable)._7_MyUpdate.method);
  (__this->fields).super._extentsDirty = true;
  return;
}

/* ==================== BaseCamMgr :: public void SetZoomDist(float zoomLvl) { } | RVA 0x3A0560 | VA 0x1803A0560 | Ghidra 函数: BaseCamMgr$$SetZoomDist ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr__SetZoomDist(BaseCamMgr_o *__this,float zoomLvl,MethodInfo *method)

{
  (__this->fields).ZoomDist = zoomLvl;
  UnityEngine_RenderSettings__set_fogStartDistance(zoomLvl * 1.2,(MethodInfo *)0x0);
  UnityEngine_RenderSettings__set_fogEndDistance
            ((__this->fields).ZoomDist * 1.2 + 15.0,(MethodInfo *)0x0);
  (*(__this->klass->vtable)._8_SetSteadyPos.methodPtr)(__this);
  CamMgr__RefreshExtents((CamMgr_o *)__this,false,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseCamMgr :: public void ZoomIn() { } | RVA 0x3A07F0 | VA 0x1803A07F0 | Ghidra 函数: BaseCamMgr$$ZoomIn ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr__ZoomIn(BaseCamMgr_o *__this,MethodInfo *method)

{
  float *pfVar1;
  AudioMgr_o *__this_00;
  TimeMgr_o *pTVar2;
  code *pcVar3;
  MEC_CoroutineHandle_o MVar4;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar5;
  float fVar6;
  
  if (DAT_183441c59 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9102);
    DAT_183441c59 = '\x01';
  }
  fVar6 = (__this->fields).ZoomDist;
  pfVar1 = &(__this->fields).MinZoomDist;
  if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
    fVar6 = (__this->fields).MinZoomDist;
    if ((__this->fields).IsLerpingZoom == false) {
      fVar5 = (__this->fields)._zoomInFactor * (__this->fields).ZoomDist;
      if (fVar6 <= fVar5) {
        fVar6 = fVar5;
      }
      (__this->fields).TargetZoomDist = fVar6;
      coroutine = BaseCamMgr___MoveToTargetZoom(__this,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar4 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
      (__this->fields)._moveAnim.fields._id = (int32_t)MVar4.fields._id;
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      __this_00 = AudioMgr_TypeInfo->static_fields->I;
      if (__this_00 == (AudioMgr_o *)0x0) {
LAB_1803a0970:
        FUN_1802b5710();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      AudioMgr__PlayEvent(__this_00,StringLiteral_9102,(UnityEngine_Transform_o *)0x0,1.0,
                          (MethodInfo *)0x0);
    }
    else {
      fVar5 = (__this->fields).TargetZoomDist;
      if (fVar6 < fVar5) {
        fVar5 = fVar5 * (__this->fields)._zoomInFactor;
        (__this->fields)._zoomLerpStartZoom = (__this->fields).ZoomDist;
        fVar6 = (__this->fields).MinZoomDist;
        if (fVar6 <= fVar5) {
          fVar6 = fVar5;
        }
        (__this->fields).TargetZoomDist = fVar6;
        pTVar2 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar2 != (TimeMgr_o *)0x0) {
          (__this->fields)._zoomLerpStartTime = (pTVar2->fields)._gameTime;
          return;
        }
        goto LAB_1803a0970;
      }
    }
  }
  return;
}

/* ==================== BaseCamMgr :: public void ZoomOut() { } | RVA 0x3A0980 | VA 0x1803A0980 | Ghidra 函数: BaseCamMgr$$ZoomOut ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr__ZoomOut(BaseCamMgr_o *__this,MethodInfo *method)

{
  float *pfVar1;
  AudioMgr_o *__this_00;
  TimeMgr_o *pTVar2;
  code *pcVar3;
  MEC_CoroutineHandle_o MVar4;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar5;
  float fVar6;
  
  if (DAT_183441c5a == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9109);
    DAT_183441c5a = '\x01';
  }
  fVar6 = (__this->fields).MaxZoomDist;
  pfVar1 = &(__this->fields).ZoomDist;
  if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
    if ((__this->fields).IsLerpingZoom == false) {
      fVar5 = (__this->fields)._zoomOutFactor * (__this->fields).ZoomDist;
      if (fVar5 <= fVar6) {
        fVar6 = fVar5;
      }
      (__this->fields).TargetZoomDist = fVar6;
      coroutine = BaseCamMgr___MoveToTargetZoom(__this,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar4 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
      (__this->fields)._moveAnim.fields._id = (int32_t)MVar4.fields._id;
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      __this_00 = AudioMgr_TypeInfo->static_fields->I;
      if (__this_00 == (AudioMgr_o *)0x0) {
LAB_1803a0af0:
        FUN_1802b5710();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      AudioMgr__PlayEvent(__this_00,StringLiteral_9109,(UnityEngine_Transform_o *)0x0,1.0,
                          (MethodInfo *)0x0);
    }
    else {
      pfVar1 = &(__this->fields).TargetZoomDist;
      if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
        fVar5 = (__this->fields).TargetZoomDist * (__this->fields)._zoomOutFactor;
        (__this->fields)._zoomLerpStartZoom = (__this->fields).ZoomDist;
        if (fVar5 <= fVar6) {
          fVar6 = fVar5;
        }
        (__this->fields).TargetZoomDist = fVar6;
        pTVar2 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar2 != (TimeMgr_o *)0x0) {
          (__this->fields)._zoomLerpStartTime = (pTVar2->fields)._gameTime;
          return;
        }
        goto LAB_1803a0af0;
      }
    }
  }
  return;
}

/* ==================== BaseCamMgr :: private IEnumerator<float> _MoveToTargetZoom() { } | RVA 0x3A0BB0 | VA 0x1803A0BB0 | Ghidra 函数: BaseCamMgr$$_MoveToTargetZoom ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseCamMgr___MoveToTargetZoom(BaseCamMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441c5b == '\0') {
    FUN_1802b54c0(&BaseCamMgr_<_MoveToTargetZoom>d__27_TypeInfo);
    DAT_183441c5b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCamMgr_<_MoveToTargetZoom>d__27_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseCamMgr :: public float GetDefaultZoomDistForBase(int cols, int rows) { } | RVA 0x39FA30 | VA 0x18039FA30 | Ghidra 函数: BaseCamMgr$$GetDefaultZoomDistForBase ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BaseCamMgr__GetDefaultZoomDistForBase
                (BaseCamMgr_o *__this,int32_t cols,int32_t rows,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  if (DAT_183441c5c == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183441c5c = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  fVar2 = (float)cols * PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio;
  fVar1 = (float)rows * 0.8;
  if ((float)rows * 0.8 <= fVar2) {
    fVar1 = fVar2;
  }
  fVar1 = (float)FUN_18034a740(fVar1);
  return fVar1 + 20.0;
}

/* ==================== BaseCamMgr :: protected override void MyUpdate() { } | RVA 0x39FBF0 | VA 0x18039FBF0 | Ghidra 函数: BaseCamMgr$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr__MyUpdate(BaseCamMgr_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  CamMgr_Fields *pCVar4;
  undefined8 *puVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183441c5d == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_183441c5d = '\x01';
  }
  UStack_48.fields.z = (__this->fields).super.SteadyPos.fields.z;
  pCVar4 = &(__this->fields).super;
  UStack_48.fields.x = (pCVar4->SteadyPos).fields.x;
  UStack_48.fields.y = (pCVar4->SteadyPos).fields.y;
  puVar5 = (undefined8 *)
           (*(__this->klass->vtable)._12_ShakeSteadyPosIfNecessary.methodPtr)
                     (aUStack_38,__this,&UStack_48,
                      (__this->klass->vtable)._12_ShakeSteadyPosIfNecessary.method);
  UStack_48.fields._0_8_ = *puVar5;
  fVar2 = *(float *)(puVar5 + 1);
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar7 = Mathk__Round(UStack_48.fields.x,0.0625,(MethodInfo *)0x0);
  fVar8 = Mathk__Round(UStack_48.fields.y,0.0625,(MethodInfo *)0x0);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_forward(aUStack_38,__this_01,(MethodInfo *)0x0);
    fVar1 = (__this->fields).ZoomDist;
    UStack_48.fields.x = (pUVar6->fields).x;
    UStack_48.fields.y = (pUVar6->fields).y;
    fVar9 = (float)UStack_48.fields._0_8_;
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      UStack_48.fields.y = fVar8 - fVar1 * SUB84(UStack_48.fields._0_8_,4);
      UStack_48.fields.x = fVar7 - fVar1 * fVar9;
      UStack_48.fields.z = fVar2 - fVar1 * (pUVar6->fields).z;
      UnityEngine_Transform__set_position(__this_00,&UStack_48,(MethodInfo *)0x0);
      CamMgr__RefreshExtents((CamMgr_o *)__this,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BaseCamMgr :: public void MoveToSteadyPos(Vector3 pos, float zoom, float speed) { } | RVA 0x39FAC0 | VA 0x18039FAC0 | Ghidra 函数: BaseCamMgr$$MoveToSteadyPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr__MoveToSteadyPos
               (BaseCamMgr_o *__this,UnityEngine_Vector3_o *pos,float zoom,float speed,
               MethodInfo *method)

{
  float fVar1;
  MEC_CoroutineHandle_o MVar2;
  Il2CppObject *msg;
  bool bVar3;
  
  if (DAT_183441c5e == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c5e = '\x01';
  }
  if (DAT_183441c58 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c58 = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._moveAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  bVar3 = DAT_183441c5f == '\0';
  (__this->fields).super._isMoving = false;
  if (bVar3) {
    FUN_1802b54c0(&BaseCamMgr_<_MoveToSteadyPos>d__31_TypeInfo);
    DAT_183441c5f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCamMgr_<_MoveToSteadyPos>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  fVar1 = (pos->fields).z;
  msg[2].klass = *(Il2CppClass **)&pos->fields;
  *(float *)&msg[2].monitor = fVar1;
  *(float *)((longlong)&msg[2].monitor + 4) = zoom;
  *(float *)&msg[3].klass = speed;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar2 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._moveAnim.fields._id = (int32_t)MVar2.fields._id;
  return;
}

/* ==================== BaseCamMgr :: private IEnumerator<float> _MoveToSteadyPos(Vector3 pos, float zoom, float speed) { } | RVA 0x3A0B00 | VA 0x1803A0B00 | Ghidra 函数: BaseCamMgr$$_MoveToSteadyPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseCamMgr___MoveToSteadyPos
          (BaseCamMgr_o *__this,UnityEngine_Vector3_o *pos,float zoom,float speed,MethodInfo *method
          )

{
  float fVar1;
  Il2CppObject *msg;
  
  if (DAT_183441c5f == '\0') {
    FUN_1802b54c0(&BaseCamMgr_<_MoveToSteadyPos>d__31_TypeInfo);
    DAT_183441c5f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCamMgr_<_MoveToSteadyPos>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  fVar1 = (pos->fields).z;
  msg[2].klass = *(Il2CppClass **)&pos->fields;
  *(float *)((longlong)&msg[2].monitor + 4) = zoom;
  *(float *)&msg[3].klass = speed;
  *(float *)&msg[2].monitor = fVar1;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseCamMgr :: public void RotateAndMoveTo(float rot, float rotSpeed, Vector3 pos, float zoom, float moveSpeed) { } | RVA 0x3A01A0 | VA 0x1803A01A0 | Ghidra 函数: BaseCamMgr$$RotateAndMoveTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr__RotateAndMoveTo
               (BaseCamMgr_o *__this,float rot,float rotSpeed,UnityEngine_Vector3_o *pos,float zoom,
               float moveSpeed,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  CamMgr_Fields *pCVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  pCVar5 = &(__this->fields).super;
  UStack_98.fields.x = (pCVar5->SteadyPos).fields.x;
  UStack_98.fields.y = (pCVar5->SteadyPos).fields.y;
  fVar8 = (__this->fields).super.SteadyPos.fields.z;
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    pUVar7 = UnityEngine_Transform__get_forward(&UStack_88,pUVar6,(MethodInfo *)0x0);
    fVar9 = (__this->fields).ZoomDist;
    aUStack_78[0].fields.x = (pUVar7->fields).x;
    aUStack_78[0].fields.y = (pUVar7->fields).y;
    fVar1 = (pUVar7->fields).z;
    fVar10 = UStack_98.fields.x - fVar9 * (float)aUStack_78[0].fields._0_8_;
    fVar11 = UStack_98.fields.y - fVar9 * SUB84(aUStack_78[0].fields._0_8_,4);
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_forward(aUStack_78,pUVar6,(MethodInfo *)0x0);
      uVar2._0_4_ = (pUVar7->fields).x;
      uVar2._4_4_ = (pUVar7->fields).y;
      uVar3._0_4_ = (pos->fields).x;
      uVar3._4_4_ = (pos->fields).y;
      UStack_98.fields.x = ((float)uVar3 - (float)uVar2 * zoom) - fVar10;
      UStack_98.fields.z = ((pos->fields).z - (pUVar7->fields).z * zoom) - (fVar8 - fVar9 * fVar1);
      UStack_98.fields.y = ((pos->fields).y - (pUVar7->fields).y * zoom) - fVar11;
      fVar8 = (float)FUN_180392c80(&UStack_98,0);
      fVar8 = fVar8 / moveSpeed;
      fVar9 = (float)((uint)(rot - (__this->fields).LookRot) & 0x7fffffff) / rotSpeed;
      if ((fVar9 <= fVar8) || (fVar8 <= 0.0)) {
        if ((fVar9 < fVar8) && (0.0 < fVar9)) {
          moveSpeed = moveSpeed * (fVar8 / fVar9);
        }
      }
      else {
        rotSpeed = rotSpeed * (fVar9 / fVar8);
      }
      BaseCamMgr__RotateTo(__this,rot,rotSpeed,(MethodInfo *)0x0);
      UStack_98.fields.x = (pos->fields).x;
      UStack_98.fields.y = (pos->fields).y;
      UStack_98.fields.z = (pos->fields).z;
      BaseCamMgr__MoveToSteadyPos(__this,&UStack_98,zoom,moveSpeed,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BaseCamMgr :: public void RotateAndMoveTo(float rot, Vector3 pos, float zoom, float len) { } | RVA 0x39FFD0 | VA 0x18039FFD0 | Ghidra 函数: BaseCamMgr$$RotateAndMoveTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr__RotateAndMoveTo
               (BaseCamMgr_o *__this,float rot,UnityEngine_Vector3_o *pos,float zoom,float len,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  CamMgr_Fields *pCVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  pCVar6 = &(__this->fields).super;
  UStack_88.fields.x = (pCVar6->SteadyPos).fields.x;
  UStack_88.fields.y = (pCVar6->SteadyPos).fields.y;
  fVar9 = (__this->fields).super.SteadyPos.fields.z;
  pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
    pUVar8 = UnityEngine_Transform__get_forward(&UStack_78,pUVar7,(MethodInfo *)0x0);
    fVar1 = (__this->fields).ZoomDist;
    aUStack_68[0].fields.x = (pUVar8->fields).x;
    aUStack_68[0].fields.y = (pUVar8->fields).y;
    fVar2 = (pUVar8->fields).z;
    fVar10 = UStack_88.fields.x - fVar1 * (float)aUStack_68[0].fields._0_8_;
    fVar11 = UStack_88.fields.y - fVar1 * SUB84(aUStack_68[0].fields._0_8_,4);
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      pUVar8 = UnityEngine_Transform__get_forward(aUStack_68,pUVar7,(MethodInfo *)0x0);
      uVar3._0_4_ = (pUVar8->fields).x;
      uVar3._4_4_ = (pUVar8->fields).y;
      uVar4._0_4_ = (pos->fields).x;
      uVar4._4_4_ = (pos->fields).y;
      UStack_88.fields.x = ((float)uVar4 - (float)uVar3 * zoom) - fVar10;
      UStack_88.fields.z = ((pos->fields).z - (pUVar8->fields).z * zoom) - (fVar9 - fVar1 * fVar2);
      UStack_88.fields.y = ((pos->fields).y - (pUVar8->fields).y * zoom) - fVar11;
      fVar9 = (float)FUN_180392c80(&UStack_88,0);
      BaseCamMgr__RotateTo
                (__this,rot,(float)((uint)(rot - (__this->fields).LookRot) & 0x7fffffff) / len,
                 (MethodInfo *)0x0);
      UStack_88.fields.x = (pos->fields).x;
      UStack_88.fields.y = (pos->fields).y;
      UStack_88.fields.z = (pos->fields).z;
      BaseCamMgr__MoveToSteadyPos(__this,&UStack_88,zoom,fVar9 / len,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== BaseCamMgr :: public override void ShakeScreen(float size, float len) { } | RVA 0x3A05F0 | VA 0x1803A05F0 | Ghidra 函数: BaseCamMgr$$ShakeScreen ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr__ShakeScreen(BaseCamMgr_o *__this,float size,float len,MethodInfo *method)

{
  CamMgr__ShakeScreen((CamMgr_o *)__this,(__this->fields).ZoomDist * 0.1 * size,len,
                      (MethodInfo *)0x0);
  return;
}

/* ==================== BaseCamMgr :: public void .ctor() { } | RVA 0x3A0CB0 | VA 0x1803A0CB0 | Ghidra 函数: BaseCamMgr$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr___ctor(BaseCamMgr_o *__this,MethodInfo *method)

{
  (__this->fields).ZoomDist = 10.0;
  (__this->fields).LookRot = -45.0;
  (__this->fields).MinZoomDist = 10.0;
  (__this->fields).MaxZoomDist = 50.0;
  (__this->fields)._zoomInFactor = 0.9;
  (__this->fields)._zoomOutFactor = 1.111111;
  (__this->fields).TargetZoomDist = 10.0;
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseCamMgr.<_MoveToSteadyPos>d__31 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BaseCamMgr.<_MoveToSteadyPos>d__31 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BaseCamMgr.<_MoveToSteadyPos>d__31 :: private bool MoveNext() { } | RVA 0x3A5D40 | VA 0x1803A5D40 | Ghidra 函数: BaseCamMgr.<_MoveToSteadyPos>d__31$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseCamMgr_<_MoveToSteadyPos>d__31__MoveNext
               (BaseCamMgr___MoveToSteadyPos_d__31_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  BaseCamMgr_o *__this_00;
  TimeMgr_o *pTVar7;
  AnimCurveMgr_o *pAVar8;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar9;
  CamMgr_Fields *pCVar10;
  float fVar11;
  undefined uVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uStack_68;
  float fStack_60;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183441c60 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441c60 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (BaseCamMgr_o *)0x0) goto LAB_1803a60c3;
    pCVar10 = &(__this_00->fields).super;
    uStack_68._0_4_ = (pCVar10->SteadyPos).fields.x;
    uStack_68._4_4_ = (pCVar10->SteadyPos).fields.y;
    fVar15 = (__this_00->fields).super.SteadyPos.fields.z;
    (__this_00->fields).super._isMoving = true;
    pUVar13 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a60c3;
    pUVar14 = UnityEngine_Transform__get_forward(&UStack_58,pUVar13,(MethodInfo *)0x0);
    fVar18 = (__this_00->fields).ZoomDist;
    aUStack_48[0].fields.x = (pUVar14->fields).x;
    aUStack_48[0].fields.y = (pUVar14->fields).y;
    fVar19 = (float)uStack_68 - (float)aUStack_48[0].fields._0_8_ * fVar18;
    fVar1 = (pUVar14->fields).z;
    fVar20 = uStack_68._4_4_ - SUB84(aUStack_48[0].fields._0_8_,4) * fVar18;
    uStack_68._0_4_ = (__this->fields).pos.fields.x;
    uStack_68._4_4_ = (__this->fields).pos.fields.y;
    fVar4 = (__this->fields).pos.fields.z;
    pUVar13 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a60c3;
    pUVar14 = UnityEngine_Transform__get_forward(aUStack_48,pUVar13,(MethodInfo *)0x0);
    fVar17 = (__this->fields).zoom;
    uVar16._0_4_ = (pUVar14->fields).x;
    uVar16._4_4_ = (pUVar14->fields).y;
    fVar5 = (pUVar14->fields).z;
    pCVar10 = &(__this_00->fields).super;
    fVar11 = (pCVar10->SteadyPos).fields.y;
    fVar6 = (__this_00->fields).super.SteadyPos.fields.z;
    (__this->fields)._startSteadyPos_5__2.fields.x = (pCVar10->SteadyPos).fields.x;
    (__this->fields)._startSteadyPos_5__2.fields.y = fVar11;
    (__this->fields)._startSteadyPos_5__2.fields.z = fVar6;
    fStack_60 = (fVar4 - fVar5 * fVar17) - (fVar15 - fVar1 * fVar18);
    uStack_68 = CONCAT44((uStack_68._4_4_ - (float)((ulonglong)uVar16 >> 0x20) * fVar17) - fVar20,
                         ((float)uStack_68 - (float)uVar16 * fVar17) - fVar19);
    fVar15 = (float)FUN_180392c80(&uStack_68,0);
    (__this->fields)._len_5__3 = fVar15 / (__this->fields).speed;
    (__this->fields)._startZoom_5__4 = (__this_00->fields).ZoomDist;
    pTVar7 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_1803a60c3;
    (__this->fields)._startTime_5__5 = (pTVar7->fields)._gameTime;
  }
  else {
    if (iVar3 != 1) {
      return (bool)0;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar7 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar7 != (TimeMgr_o *)0x0) {
    fVar15 = (__this->fields)._len_5__3;
    if ((pTVar7->fields)._gameTime - (__this->fields)._startTime_5__5 < fVar15) {
      pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar8 != (AnimCurveMgr_o *)0x0) {
        __this_01 = (pAVar8->fields).CrvEaseInOut;
        fVar15 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,(__this->fields)._startTime_5__5
                                 ,fVar15,(MethodInfo *)0x0);
        if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar15 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar15,(MethodInfo *)0x0);
          uVar2._0_4_ = (__this->fields).pos.fields.x;
          uVar2._4_4_ = (__this->fields).pos.fields.y;
          UStack_58.fields.x = (__this->fields)._startSteadyPos_5__2.fields.x;
          UStack_58.fields.y = (__this->fields)._startSteadyPos_5__2.fields.y;
          if (fVar15 < 0.0) {
            fVar18 = 0.0;
          }
          else {
            fVar18 = fVar15;
            if (1.0 < fVar15) {
              fVar18 = 1.0;
            }
          }
          uStack_68._0_4_ = (float)uVar2;
          fVar20 = (float)uStack_68 - UStack_58.fields.x;
          uStack_68._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
          fVar17 = uStack_68._4_4_ - UStack_58.fields.y;
          fVar1 = (__this->fields).pos.fields.z;
          fVar4 = (__this->fields)._startSteadyPos_5__2.fields.z;
          fVar19 = (__this->fields)._startSteadyPos_5__2.fields.z;
          uStack_68 = uVar2;
          if (__this_00 != (BaseCamMgr_o *)0x0) {
            uVar16 = CONCAT44(fVar17 * fVar18 + UStack_58.fields.y,
                              fVar20 * fVar18 + UStack_58.fields.x);
            pCVar10 = &(__this_00->fields).super;
            (pCVar10->SteadyPos).fields.x = (float)(int)uVar16;
            (pCVar10->SteadyPos).fields.y = (float)(int)((ulonglong)uVar16 >> 0x20);
            (__this_00->fields).super.SteadyPos.fields.z = (fVar1 - fVar4) * fVar18 + fVar19;
            fVar18 = (__this->fields)._startZoom_5__4;
            if (fVar15 < 0.0) {
              fVar15 = 0.0;
            }
            else if (1.0 < fVar15) {
              fVar15 = 1.0;
            }
            BaseCamMgr__SetZoomDist
                      (__this_00,((__this->fields).zoom - fVar18) * fVar15 + fVar18,
                       (MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    else {
      fVar15 = (__this->fields).pos.fields.z;
      if (__this_00 != (BaseCamMgr_o *)0x0) {
        fVar18 = (__this->fields).pos.fields.y;
        pCVar10 = &(__this_00->fields).super;
        (pCVar10->SteadyPos).fields.x = (__this->fields).pos.fields.x;
        (pCVar10->SteadyPos).fields.y = fVar18;
        (__this_00->fields).super.SteadyPos.fields.z = fVar15;
        BaseCamMgr__SetZoomDist(__this_00,(__this->fields).zoom,(MethodInfo *)0x0);
        (__this_00->fields).super._isMoving = false;
        return false;
      }
    }
  }
LAB_1803a60c3:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  uVar12 = (*pcVar9)();
  return (bool)uVar12;
}

/* ==================== BaseCamMgr.<_MoveToSteadyPos>d__31 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BaseCamMgr.<_MoveToSteadyPos>d__31 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3A60D0 | VA 0x1803A60D0 | Ghidra 函数: BaseCamMgr.<_MoveToSteadyPos>d__31$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr_<_MoveToSteadyPos>d__31__System_Collections_IEnumerator_Reset
               (BaseCamMgr___MoveToSteadyPos_d__31_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseCamMgr_<_MoveToSteadyPos>d__31_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseCamMgr.<_MoveToSteadyPos>d__31 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== BaseCamMgr.<_MoveToTargetZoom>d__27 :: private bool MoveNext() { } | RVA 0x3A6110 | VA 0x1803A6110 | Ghidra 函数: BaseCamMgr.<_MoveToTargetZoom>d__27$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseCamMgr_<_MoveToTargetZoom>d__27__MoveNext
               (BaseCamMgr___MoveToTargetZoom_d__27_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseCamMgr_o *__this_00;
  TimeMgr_o *pTVar2;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_01;
  BaseGridMgr_o *pBVar4;
  code *pcVar5;
  CamMgr_Fields *pCVar6;
  undefined uVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441c61 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441c61 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (BaseCamMgr_o *)0x0) goto LAB_1803a63aa;
    (__this_00->fields).IsLerpingZoom = true;
    (__this->fields)._len_5__2 = 0.1;
    (__this_00->fields)._zoomLerpStartZoom = (__this_00->fields).ZoomDist;
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803a63aa;
    (__this_00->fields)._zoomLerpStartTime = (pTVar2->fields)._gameTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar2 = TimeMgr_TypeInfo->static_fields->I;
  if ((pTVar2 != (TimeMgr_o *)0x0) && (__this_00 != (BaseCamMgr_o *)0x0)) {
    fVar9 = (__this->fields)._len_5__2;
    if (fVar9 <= (pTVar2->fields)._gameTime - (__this_00->fields)._zoomLerpStartTime) {
      BaseCamMgr__SetZoomDist(__this_00,(__this_00->fields).TargetZoomDist,(MethodInfo *)0x0);
      pBVar4 = BaseGridMgr_TypeInfo->static_fields->I;
      if (pBVar4 != (BaseGridMgr_o *)0x0) {
        pCVar6 = &(__this_00->fields).super;
        UStack_28.fields.x = (pCVar6->SteadyPos).fields.x;
        UStack_28.fields.y = (pCVar6->SteadyPos).fields.y;
        UStack_28.fields.z = (__this_00->fields).super.SteadyPos.fields.z;
        pUVar8 = BaseGridMgr__ClampCameraPos(&UStack_18,pBVar4,&UStack_28,(MethodInfo *)0x0);
        UStack_28.fields.x = (pUVar8->fields).x;
        UStack_28.fields.y = (pUVar8->fields).y;
        UStack_28.fields.z = (pUVar8->fields).z;
        (*(__this_00->klass->vtable)._8_SetSteadyPos.methodPtr)
                  (__this_00,&UStack_28,(__this_00->klass->vtable)._8_SetSteadyPos.method);
        (__this_00->fields).IsLerpingZoom = false;
        return false;
      }
    }
    else {
      pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar3 != (AnimCurveMgr_o *)0x0) {
        __this_01 = (pAVar3->fields).CrvEaseInOut;
        fVar9 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,
                                (__this_00->fields)._zoomLerpStartTime,fVar9,(MethodInfo *)0x0);
        if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar10 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar9,(MethodInfo *)0x0);
          fVar9 = (__this_00->fields)._zoomLerpStartZoom;
          if (fVar10 < 0.0) {
            fVar10 = 0.0;
          }
          else if (1.0 < fVar10) {
            fVar10 = 1.0;
          }
          BaseCamMgr__SetZoomDist
                    (__this_00,((__this_00->fields).TargetZoomDist - fVar9) * fVar10 + fVar9,
                     (MethodInfo *)0x0);
          pBVar4 = BaseGridMgr_TypeInfo->static_fields->I;
          if (pBVar4 != (BaseGridMgr_o *)0x0) {
            pCVar6 = &(__this_00->fields).super;
            UStack_28.fields.x = (pCVar6->SteadyPos).fields.x;
            UStack_28.fields.y = (pCVar6->SteadyPos).fields.y;
            UStack_28.fields.z = (__this_00->fields).super.SteadyPos.fields.z;
            pUVar8 = BaseGridMgr__ClampCameraPos(&UStack_18,pBVar4,&UStack_28,(MethodInfo *)0x0);
            UStack_28.fields.x = (pUVar8->fields).x;
            UStack_28.fields.y = (pUVar8->fields).y;
            UStack_28.fields.z = (pUVar8->fields).z;
            (*(__this_00->klass->vtable)._8_SetSteadyPos.methodPtr)
                      (__this_00,&UStack_28,(__this_00->klass->vtable)._8_SetSteadyPos.method);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
  }
LAB_1803a63aa:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar7 = (*pcVar5)();
  return (bool)uVar7;
}

/* ==================== BaseCamMgr.<_MoveToTargetZoom>d__27 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3A63B0 | VA 0x1803A63B0 | Ghidra 函数: BaseCamMgr.<_MoveToTargetZoom>d__27$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr_<_MoveToTargetZoom>d__27__System_Collections_IEnumerator_Reset
               (BaseCamMgr___MoveToTargetZoom_d__27_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseCamMgr_<_MoveToTargetZoom>d__27_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseCamMgr.<_RotateTo>d__21 :: private bool MoveNext() { } | RVA 0x3A63F0 | VA 0x1803A63F0 | Ghidra 函数: BaseCamMgr.<_RotateTo>d__21$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseCamMgr_<_RotateTo>d__21__MoveNext(BaseCamMgr___RotateTo_d__21_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  BaseCamMgr_o *__this_00;
  TimeMgr_o *pTVar4;
  AudioMgr_o *__this_01;
  BaseMgr_o *__this_02;
  AnimCurveMgr_o *pAVar5;
  UnityEngine_AnimationCurve_o *__this_03;
  code *pcVar6;
  System_String_o *evName;
  undefined uVar7;
  float fVar8;
  
  if (DAT_183441c62 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9095);
    FUN_1802b54c0(&StringLiteral_9088);
    DAT_183441c62 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (BaseCamMgr_o *)0x0) goto LAB_1803a66c6;
    (__this_00->fields).IsRotating = true;
    (__this->fields)._startRot_5__2 = (__this_00->fields).LookRot;
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1803a66c6;
    (__this->fields)._startTime_5__3 = (pTVar4->fields)._gameTime;
    (__this->fields)._len_5__4 =
         (float)((uint)((__this->fields).rot - (__this->fields)._startRot_5__2) & 0x7fffffff) /
         (__this->fields).speed;
    fVar2 = (__this->fields).rot;
    pfVar1 = &(__this->fields)._startRot_5__2;
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      __this_01 = AudioMgr_TypeInfo->static_fields->I;
      evName = StringLiteral_9095;
    }
    else {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      __this_01 = AudioMgr_TypeInfo->static_fields->I;
      evName = StringLiteral_9088;
    }
    if (__this_01 == (AudioMgr_o *)0x0) goto LAB_1803a66c6;
    AudioMgr__PlayEvent(__this_01,evName,(UnityEngine_Transform_o *)0x0,1.0,(MethodInfo *)0x0);
    __this_02 = BaseMgr_TypeInfo->static_fields->I;
    if (__this_02 == (BaseMgr_o *)0x0) goto LAB_1803a66c6;
    BaseMgr__VibrateController(__this_02,0.3,0.2,false,(MethodInfo *)0x0);
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar4 != (TimeMgr_o *)0x0) {
    fVar2 = (__this->fields)._len_5__4;
    if ((pTVar4->fields)._gameTime - (__this->fields)._startTime_5__3 < fVar2) {
      pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar5 != (AnimCurveMgr_o *)0x0) {
        __this_03 = (pAVar5->fields).CrvEaseInOut;
        if (__this_03 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar8 = UnityEngine_AnimationCurve__Evaluate
                            (__this_03,
                             ((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime -
                             (__this->fields)._startTime_5__3) / fVar2,(MethodInfo *)0x0);
          fVar2 = (__this->fields)._startRot_5__2;
          if (fVar8 < 0.0) {
            fVar8 = 0.0;
          }
          else if (1.0 < fVar8) {
            fVar8 = 1.0;
          }
          if (__this_00 != (BaseCamMgr_o *)0x0) {
            BaseCamMgr__SetLookRot
                      (__this_00,((__this->fields).rot - fVar2) * fVar8 + fVar2,(MethodInfo *)0x0);
            (*(__this_00->klass->vtable)._7_MyUpdate.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._7_MyUpdate.method);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    else if (__this_00 != (BaseCamMgr_o *)0x0) {
      BaseCamMgr__SetLookRot(__this_00,(__this->fields).rot,(MethodInfo *)0x0);
      (*(__this_00->klass->vtable)._7_MyUpdate.methodPtr)
                (__this_00,(__this_00->klass->vtable)._7_MyUpdate.method);
      (__this_00->fields).IsRotating = false;
      return false;
    }
  }
LAB_1803a66c6:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== BaseCamMgr.<_RotateTo>d__21 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3A66D0 | VA 0x1803A66D0 | Ghidra 函数: BaseCamMgr.<_RotateTo>d__21$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCamMgr_<_RotateTo>d__21__System_Collections_IEnumerator_Reset
               (BaseCamMgr___RotateTo_d__21_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseCamMgr_<_RotateTo>d__21_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
