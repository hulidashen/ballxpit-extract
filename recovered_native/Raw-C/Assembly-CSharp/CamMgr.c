/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CamMgr :: protected virtual void Awake() { } | RVA 0x508AA0 | VA 0x180508AA0 | Ghidra 函数: CamMgr$$Awake ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CamMgr__Awake(CamMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *__this_00;
  UnityEngine_Camera_o *__this_01;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *__this_03;
  SelectionOutlineSolidPP_o *pSVar5;
  System_Action_o *pSVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  undefined8 uStack_28;
  float fStack_20;
  undefined auStack_18 [8];
  float fStack_10;
  float fStack_c;
  
  if (DAT_1834425b7 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<SelectionOutlineSolidPP>__
                 );
    DAT_1834425b7 = '\x01';
  }
  CamMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(CamMgr_TypeInfo->static_fields);
  (__this->fields).TgtCamMode = 1;
  __this_02 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_02 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)auStack_18,__this_02,(MethodInfo *)0x0);
    uStack_28._0_4_ = (pUVar4->fields).x;
    uStack_28._4_4_ = (pUVar4->fields).y;
    fStack_20 = (pUVar4->fields).z;
    (*(__this->klass->vtable)._8_SetSteadyPos.methodPtr)
              (__this,&uStack_28,(__this->klass->vtable)._8_SetSteadyPos.method);
    if (DAT_183441c9a == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9a = '\x01';
    }
    _auStack_18 = ZEXT816(0);
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    uStack_28._0_4_ = (pUVar1->backVector).fields.x;
    uStack_28._4_4_ = (pUVar1->backVector).fields.y;
    fStack_20 = (pUVar1->backVector).fields.z;
    FUN_1803926a0(auStack_18,&uStack_28,0);
    __this_00 = (__this->fields).PostProc;
    (__this->fields)._groundPlane.fields.m_Normal.fields.x = (float)auStack_18._0_4_;
    (__this->fields)._groundPlane.fields.m_Normal.fields.y = (float)auStack_18._4_4_;
    (__this->fields)._groundPlane.fields.m_Normal.fields.z = fStack_10;
    (__this->fields)._groundPlane.fields.m_Distance = fStack_c;
    if (__this_00 != (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0) {
      __this_03 = UnityEngine_Rendering_PostProcessing_PostProcessVolume__get_profile
                            (__this_00,(MethodInfo *)0x0);
      if (__this_03 != (UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *)0x0) {
        pSVar5 = (SelectionOutlineSolidPP_o *)
                 UnityEngine_Rendering_PostProcessing_PostProcessProfile__GetSetting<object>
                           (__this_03,
                            (MethodInfo_995F50 *)
                            Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<SelectionOutlineSolidPP>__
                           );
        (__this->fields).OutlineSettings = pSVar5;
        thunk_FUN_180331db0(&(__this->fields).OutlineSettings,pSVar5);
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        pDVar9 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
        pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar6,(Il2CppObject *)__this,
                   (intptr_t)(__this->klass->vtable)._6_RefreshPostProc.method,(MethodInfo *)0x0);
        pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar9,(System_Delegate_o *)pSVar6,
                            (MethodInfo *)0x0);
        pDVar9 = (DelegateUtl_NoArgsEvent_o *)0x0;
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged =
               (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar8 = pDVar9;
          if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar8 = pDVar7;
          }
          if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged = pDVar8;
          pDVar8 = pDVar9;
          if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar8 = pDVar7;
          }
          if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged);
        pDVar7 = PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged;
        pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar6,(Il2CppObject *)__this,
                   (intptr_t)(__this->klass->vtable)._6_RefreshPostProc.method,(MethodInfo *)0x0);
        pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar6,
                            (MethodInfo *)0x0);
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged =
               (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar8 = pDVar9;
          if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar8 = pDVar7;
          }
          if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged = pDVar8;
          if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar9 = pDVar7;
          }
          if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar7);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged);
        __this_01 = (__this->fields).Cam;
        if (__this_01 != (UnityEngine_Camera_o *)0x0) {
          iVar3 = UnityEngine_Camera__get_cullingMask(__this_01,(MethodInfo *)0x0);
          (__this->fields).DefaultCullingMask = iVar3;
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

/* ==================== CamMgr :: protected virtual void Start() { } | RVA 0x50AD00 | VA 0x18050AD00 | Ghidra 函数: CamMgr$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CamMgr__Start(CamMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Transform_o *__this_00;
  System_Action_o *__this_01;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834425b8 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    DAT_1834425b8 = '\x01';
  }
  pUVar1 = (__this->fields).Cam;
  if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_18050ae0a;
  UnityEngine_Camera__set_orthographic(pUVar1,(__this->fields).TgtCamMode == 0,(MethodInfo *)0x0);
  if ((__this->fields).TgtCamMode == 1) {
    iVar3 = SceneMgr__GetCurScene((MethodInfo *)0x0);
    if (iVar3 != 1) {
      pUVar1 = (__this->fields).Cam;
      if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
        UnityEngine_Camera__set_fieldOfView(pUVar1,34.0,(MethodInfo *)0x0);
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (__this_00 != (UnityEngine_Transform_o *)0x0) {
          UStack_18.fields.x = -35.0;
          UStack_18.fields.y = 0.0;
          UStack_18.fields.z = 0.0;
          UnityEngine_Transform__set_localEulerAngles(__this_00,&UStack_18,(MethodInfo *)0x0);
          goto LAB_18050adad;
        }
      }
LAB_18050ae0a:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
LAB_18050adad:
  (*(__this->klass->vtable)._6_RefreshPostProc.methodPtr)
            (__this,(__this->klass->vtable)._6_RefreshPostProc.method);
  __this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  System_Action___ctor__ICF34
            (__this_01,(Il2CppObject *)__this,(intptr_t)(__this->klass->vtable)._7_MyUpdate.method,
             (MethodInfo *)0x0);
  MECUtl__RunEmulateUpdate(__this_01,(UnityEngine_MonoBehaviour_o *)__this,0,(MethodInfo *)0x0);
  return;
}

/* ==================== CamMgr :: private void OnDestroy() { } | RVA 0x509A60 | VA 0x180509A60 | Ghidra 函数: CamMgr$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CamMgr__OnDestroy(CamMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *pSVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  uint uVar9;
  
  if (DAT_1834425b9 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834425b9 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar8 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
  pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  if (__this == (CamMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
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

/* ==================== CamMgr :: protected virtual void RefreshPostProc() { } | RVA 0x509FD0 | VA 0x180509FD0 | Ghidra 函数: CamMgr$$RefreshPostProc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CamMgr__RefreshPostProc(CamMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *pUVar1;
  void *pvVar2;
  UnityEngine_Rendering_PostProcessing_PostProcessLayer_o *__this_00;
  AmplifyOcclusionEffect_o *pAVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  int32_t iVar7;
  UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *pUVar8;
  UnityEngine_Object_o *pUVar9;
  
  if (DAT_1834425ba == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<Bloom>__
                 );
    FUN_1802b54c0(&
                  Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<CRTPPSSettings>__
                 );
    FUN_1802b54c0(&
                  Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<ChromaticAberration>__
                 );
    FUN_1802b54c0(&
                  Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<SelectionOutlineSolidPP>__
                 );
    FUN_1802b54c0(&
                  Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<Vignette>__
                 );
    DAT_1834425ba = '\x01';
  }
  pUVar1 = (__this->fields).PostProc;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pUVar1 = (__this->fields).PostProc;
    bVar5 = false;
    if ((pUVar1 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0) ||
       (pUVar8 = UnityEngine_Rendering_PostProcessing_PostProcessVolume__get_profile
                           (pUVar1,(MethodInfo *)0x0),
       pUVar8 == (UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *)0x0))
    goto LAB_18050a506;
    pUVar9 = (UnityEngine_Object_o *)
             UnityEngine_Rendering_PostProcessing_PostProcessProfile__GetSetting<object>
                       (pUVar8,(MethodInfo_995F50 *)
                               Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<Bloom>__
                       );
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality(pUVar9,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar6) {
      if (pUVar9 == (UnityEngine_Object_o *)0x0) goto LAB_18050a506;
      pvVar2 = pUVar9[1].monitor;
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pvVar2 == (void *)0x0) goto LAB_18050a506;
      *(bool *)((longlong)pvVar2 + 0x18) =
           PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom != false;
      if (pUVar9[1].monitor == (void *)0x0) goto LAB_18050a506;
      bVar5 = *(char *)((longlong)pUVar9[1].monitor + 0x18) != '\0';
    }
    pUVar1 = (__this->fields).PostProc;
    if ((pUVar1 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0) ||
       (pUVar8 = UnityEngine_Rendering_PostProcessing_PostProcessVolume__get_profile
                           (pUVar1,(MethodInfo *)0x0),
       pUVar8 == (UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *)0x0))
    goto LAB_18050a506;
    pUVar9 = (UnityEngine_Object_o *)
             UnityEngine_Rendering_PostProcessing_PostProcessProfile__GetSetting<object>
                       (pUVar8,(MethodInfo_995F50 *)
                               Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<CRTPPSSettings>__
                       );
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality(pUVar9,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar6) {
      if (pUVar9 == (UnityEngine_Object_o *)0x0) goto LAB_18050a506;
      pvVar2 = pUVar9[1].monitor;
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pvVar2 == (void *)0x0) goto LAB_18050a506;
      *(bool *)((longlong)pvVar2 + 0x18) = PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT;
      if (pUVar9[1].monitor == (void *)0x0) goto LAB_18050a506;
      bVar5 = (bVar5 | *(byte *)((longlong)pUVar9[1].monitor + 0x18)) != 0;
    }
    pUVar1 = (__this->fields).PostProc;
    if ((pUVar1 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0) ||
       (pUVar8 = UnityEngine_Rendering_PostProcessing_PostProcessVolume__get_profile
                           (pUVar1,(MethodInfo *)0x0),
       pUVar8 == (UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *)0x0))
    goto LAB_18050a506;
    pUVar9 = (UnityEngine_Object_o *)
             UnityEngine_Rendering_PostProcessing_PostProcessProfile__GetSetting<object>
                       (pUVar8,(MethodInfo_995F50 *)
                               Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<Vignette>__
                       );
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality(pUVar9,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar6) {
      if (pUVar9 == (UnityEngine_Object_o *)0x0) goto LAB_18050a506;
      pvVar2 = pUVar9[1].monitor;
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pvVar2 == (void *)0x0) goto LAB_18050a506;
      *(bool *)((longlong)pvVar2 + 0x18) = PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette;
      if (pUVar9[1].monitor == (void *)0x0) goto LAB_18050a506;
      bVar5 = (bVar5 | *(byte *)((longlong)pUVar9[1].monitor + 0x18)) != 0;
    }
    pUVar1 = (__this->fields).PostProc;
    if ((pUVar1 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0) ||
       (pUVar8 = UnityEngine_Rendering_PostProcessing_PostProcessVolume__get_profile
                           (pUVar1,(MethodInfo *)0x0),
       pUVar8 == (UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *)0x0))
    goto LAB_18050a506;
    pUVar9 = (UnityEngine_Object_o *)
             UnityEngine_Rendering_PostProcessing_PostProcessProfile__GetSetting<object>
                       (pUVar8,(MethodInfo_995F50 *)
                               Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<ChromaticAberration>__
                       );
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality(pUVar9,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar6) {
      if (pUVar9 == (UnityEngine_Object_o *)0x0) goto LAB_18050a506;
      pvVar2 = pUVar9[1].monitor;
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pvVar2 == (void *)0x0) goto LAB_18050a506;
      *(bool *)((longlong)pvVar2 + 0x18) = PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr;
      if (pUVar9[1].monitor == (void *)0x0) goto LAB_18050a506;
      bVar5 = (bVar5 | *(byte *)((longlong)pUVar9[1].monitor + 0x18)) != 0;
    }
    pUVar1 = (__this->fields).PostProc;
    if ((pUVar1 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0) ||
       (pUVar8 = UnityEngine_Rendering_PostProcessing_PostProcessVolume__get_profile
                           (pUVar1,(MethodInfo *)0x0),
       pUVar8 == (UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *)0x0))
    goto LAB_18050a506;
    pUVar9 = (UnityEngine_Object_o *)
             UnityEngine_Rendering_PostProcessing_PostProcessProfile__GetSetting<object>
                       (pUVar8,(MethodInfo_995F50 *)
                               Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<SelectionOutlineSolidPP>__
                       );
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality(pUVar9,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar6) {
      if (pUVar9 == (UnityEngine_Object_o *)0x0) goto LAB_18050a506;
      pvVar2 = pUVar9[1].monitor;
      iVar7 = SceneMgr__GetCurScene((MethodInfo *)0x0);
      if (pvVar2 == (void *)0x0) goto LAB_18050a506;
      *(bool *)((longlong)pvVar2 + 0x18) = iVar7 == 2;
      if (pUVar9[1].monitor == (void *)0x0) goto LAB_18050a506;
      bVar5 = (bVar5 | *(byte *)((longlong)pUVar9[1].monitor + 0x18)) != 0;
    }
    pUVar1 = (__this->fields).PostProc;
    if (pUVar1 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0)
    goto LAB_18050a506;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,bVar5,(MethodInfo *)0x0);
    __this_00 = (__this->fields).PPLayer;
    if (__this_00 == (UnityEngine_Rendering_PostProcessing_PostProcessLayer_o *)0x0)
    goto LAB_18050a506;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,bVar5,(MethodInfo *)0x0)
    ;
  }
  pAVar3 = (__this->fields).Occlusion;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pAVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar5) {
    return;
  }
  pAVar3 = (__this->fields).Occlusion;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (pAVar3 != (AmplifyOcclusionEffect_o *)0x0) {
    UnityEngine_Behaviour__set_enabled
              ((UnityEngine_Behaviour_o *)pAVar3,
               PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl != 2,(MethodInfo *)0x0);
    pAVar3 = (__this->fields).Occlusion;
    if (pAVar3 != (AmplifyOcclusionEffect_o *)0x0) {
      (pAVar3->fields).BlurEnabled = PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl == 0;
      pAVar3 = (__this->fields).Occlusion;
      if (pAVar3 != (AmplifyOcclusionEffect_o *)0x0) {
        if (PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl == 0) {
          (pAVar3->fields).SampleCount = 2;
          pAVar3 = (__this->fields).Occlusion;
          if (pAVar3 != (AmplifyOcclusionEffect_o *)0x0) {
            (pAVar3->fields).PowerExponent = 1.0;
            (pAVar3->fields).Radius = 4.0;
            return;
          }
        }
        else {
          (pAVar3->fields).SampleCount = 0;
          pAVar3 = (__this->fields).Occlusion;
          if (pAVar3 != (AmplifyOcclusionEffect_o *)0x0) {
            (pAVar3->fields).PowerExponent = 1.0;
            (pAVar3->fields).Radius = 1.0;
            return;
          }
        }
      }
    }
  }
LAB_18050a506:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== CamMgr :: protected virtual void MyUpdate() { } | RVA 0x509940 | VA 0x180509940 | Ghidra 函数: CamMgr$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CamMgr__MyUpdate(CamMgr_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  SceneMgr_o *__this_00;
  TimeMgr_o *pTVar3;
  code *pcVar4;
  bool bVar5;
  undefined8 *puVar6;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o UStack_38;
  undefined auStack_28 [32];
  
  if (DAT_1834425bb == '\0') {
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834425bb = '\x01';
  }
  __this_00 = SceneMgr_TypeInfo->static_fields->I;
  if (__this_00 == (SceneMgr_o *)0x0) {
LAB_180509a4c:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  bVar5 = SceneMgr__IsLoading(__this_00,(MethodInfo *)0x0);
  if (!bVar5) {
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_180509a4c;
    if ((pTVar3->fields)._gameSpeed != 0.0) {
      UStack_38.fields.z = (__this->fields).SteadyPos.fields.z;
      UStack_38.fields.x = (__this->fields).SteadyPos.fields.x;
      UStack_38.fields.y = (__this->fields).SteadyPos.fields.y;
      puVar6 = (undefined8 *)
               (*(__this->klass->vtable)._12_ShakeSteadyPosIfNecessary.methodPtr)
                         (auStack_28,__this,&UStack_38,
                          (__this->klass->vtable)._12_ShakeSteadyPosIfNecessary.method);
      uVar1 = *puVar6;
      fVar2 = *(float *)(puVar6 + 1);
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_180509a4c;
      UStack_38.fields._0_8_ = uVar1;
      UStack_38.fields.z = fVar2;
      UnityEngine_Transform__set_position(__this_01,&UStack_38,(MethodInfo *)0x0);
      CamMgr__RefreshExtents(__this,false,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== CamMgr :: public void RefreshExtents(bool force = False) { } | RVA 0x509C90 | VA 0x180509C90 | Ghidra 函数: CamMgr$$RefreshExtents ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CamMgr__RefreshExtents(CamMgr_o *__this,bool force,MethodInfo *method)

{
  SceneMgr_o *__this_00;
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Ray_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  undefined8 uVar6;
  float fVar7;
  float afStackX_10 [2];
  UnityEngine_Ray_o UStack_98;
  UnityEngine_Ray_o UStack_78;
  UnityEngine_Ray_o aUStack_60 [3];
  
  if (DAT_1834425bc == '\0') {
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_1834425bc = '\x01';
  }
  afStackX_10[0] = 0.0;
  if (((force | (__this->fields)._extentsDirty) == 0) || ((__this->fields).TgtCamMode != 1)) {
    return;
  }
  __this_00 = SceneMgr_TypeInfo->static_fields->I;
  if (__this_00 != (SceneMgr_o *)0x0) {
    bVar3 = SceneMgr__IsLoading(__this_00,(MethodInfo *)0x0);
    if (bVar3) {
      return;
    }
    pUVar1 = (__this->fields).Cam;
    if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
      UStack_98.fields.m_Origin.fields.z = 0.0;
      UStack_98.fields.m_Origin.fields.x = 0.0;
      UStack_98.fields.m_Origin.fields.y = 0.5;
      pUVar4 = UnityEngine_Camera__ViewportPointToRay
                         (aUStack_60,pUVar1,(UnityEngine_Vector3_o *)&UStack_98,(MethodInfo *)0x0);
      fVar7 = 0.0;
      UStack_78.fields.m_Origin.fields.x = (pUVar4->fields).m_Origin.fields.x;
      UStack_78.fields.m_Origin.fields.y = (pUVar4->fields).m_Origin.fields.y;
      UStack_98.fields.m_Origin.fields.x = (pUVar4->fields).m_Origin.fields.x;
      UStack_98.fields.m_Origin.fields.y = (pUVar4->fields).m_Origin.fields.y;
      UStack_98.fields.m_Origin.fields.z = (pUVar4->fields).m_Origin.fields.z;
      UStack_98.fields.m_Direction.fields.x = (pUVar4->fields).m_Direction.fields.x;
      UStack_98.fields.m_Direction.fields.y = (pUVar4->fields).m_Direction.fields.y;
      UStack_98.fields.m_Direction.fields.z = (pUVar4->fields).m_Direction.fields.z;
      UStack_78.fields.m_Origin.fields.z = UStack_98.fields.m_Origin.fields.z;
      UStack_78.fields.m_Direction.fields.x = UStack_98.fields.m_Direction.fields.x;
      UStack_78.fields.m_Direction.fields._4_8_ = UStack_98.fields.m_Direction.fields._4_8_;
      bVar3 = UnityEngine_Plane__Raycast
                        (&(__this->fields)._groundPlane,&UStack_98,afStackX_10,(MethodInfo *)0x0);
      if (bVar3) {
        pUVar5 = UnityEngine_Ray__GetPoint
                           ((UnityEngine_Vector3_o *)&UStack_98,&UStack_78,afStackX_10[0],
                            (MethodInfo *)0x0);
        fVar7 = (pUVar5->fields).z;
        UStack_98.fields.m_Origin.fields.x = (pUVar5->fields).x;
        UStack_98.fields.m_Origin.fields.y = (pUVar5->fields).y;
        (__this->fields)._minX = (float)UStack_98.fields.m_Origin.fields._0_8_;
      }
      pUVar1 = (__this->fields).Cam;
      if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
        UStack_98.fields.m_Origin.fields.z = 0.0;
        UStack_98.fields.m_Origin.fields.x = 1.0;
        UStack_98.fields.m_Origin.fields.y = 0.5;
        pUVar4 = UnityEngine_Camera__ViewportPointToRay
                           (aUStack_60,pUVar1,(UnityEngine_Vector3_o *)&UStack_98,(MethodInfo *)0x0)
        ;
        UStack_78.fields.m_Origin.fields.x = (pUVar4->fields).m_Origin.fields.x;
        UStack_78.fields.m_Origin.fields.y = (pUVar4->fields).m_Origin.fields.y;
        UStack_98.fields.m_Origin.fields.x = (pUVar4->fields).m_Origin.fields.x;
        UStack_98.fields.m_Origin.fields.y = (pUVar4->fields).m_Origin.fields.y;
        UStack_98.fields.m_Origin.fields.z = (pUVar4->fields).m_Origin.fields.z;
        UStack_98.fields.m_Direction.fields.x = (pUVar4->fields).m_Direction.fields.x;
        UStack_98.fields.m_Direction.fields.y = (pUVar4->fields).m_Direction.fields.y;
        UStack_98.fields.m_Direction.fields.z = (pUVar4->fields).m_Direction.fields.z;
        UStack_78.fields.m_Origin.fields.z = UStack_98.fields.m_Origin.fields.z;
        UStack_78.fields.m_Direction.fields.x = UStack_98.fields.m_Direction.fields.x;
        UStack_78.fields.m_Direction.fields._4_8_ = UStack_98.fields.m_Direction.fields._4_8_;
        bVar3 = UnityEngine_Plane__Raycast
                          (&(__this->fields)._groundPlane,&UStack_98,afStackX_10,(MethodInfo *)0x0);
        if (bVar3) {
          pUVar5 = UnityEngine_Ray__GetPoint
                             ((UnityEngine_Vector3_o *)&UStack_98,&UStack_78,afStackX_10[0],
                              (MethodInfo *)0x0);
          UStack_98.fields.m_Origin.fields.x = (pUVar5->fields).x;
          UStack_98.fields.m_Origin.fields.y = (pUVar5->fields).y;
          UStack_98.fields.m_Origin.fields.z = (pUVar5->fields).z;
          (__this->fields)._maxX = (float)UStack_98.fields.m_Origin.fields._0_8_;
        }
        pUVar1 = (__this->fields).Cam;
        if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
          UStack_98.fields.m_Origin.fields.z = 0.0;
          UStack_98.fields.m_Origin.fields.x = 0.5;
          UStack_98.fields.m_Origin.fields.y = 0.0;
          pUVar4 = UnityEngine_Camera__ViewportPointToRay
                             (aUStack_60,pUVar1,(UnityEngine_Vector3_o *)&UStack_98,
                              (MethodInfo *)0x0);
          UStack_78.fields.m_Origin.fields.x = (pUVar4->fields).m_Origin.fields.x;
          UStack_78.fields.m_Origin.fields.y = (pUVar4->fields).m_Origin.fields.y;
          UStack_98.fields.m_Origin.fields.x = (pUVar4->fields).m_Origin.fields.x;
          UStack_98.fields.m_Origin.fields.y = (pUVar4->fields).m_Origin.fields.y;
          UStack_98.fields.m_Origin.fields.z = (pUVar4->fields).m_Origin.fields.z;
          UStack_98.fields.m_Direction.fields.x = (pUVar4->fields).m_Direction.fields.x;
          UStack_98.fields.m_Direction.fields.y = (pUVar4->fields).m_Direction.fields.y;
          UStack_98.fields.m_Direction.fields.z = (pUVar4->fields).m_Direction.fields.z;
          UStack_78.fields.m_Origin.fields.z = UStack_98.fields.m_Origin.fields.z;
          UStack_78.fields.m_Direction.fields.x = UStack_98.fields.m_Direction.fields.x;
          UStack_78.fields.m_Direction.fields._4_8_ = UStack_98.fields.m_Direction.fields._4_8_;
          bVar3 = UnityEngine_Plane__Raycast
                            (&(__this->fields)._groundPlane,&UStack_98,afStackX_10,(MethodInfo *)0x0
                            );
          if (bVar3) {
            pUVar5 = UnityEngine_Ray__GetPoint
                               ((UnityEngine_Vector3_o *)&UStack_98,&UStack_78,afStackX_10[0],
                                (MethodInfo *)0x0);
            UStack_98.fields.m_Origin.fields.x = (pUVar5->fields).x;
            UStack_98.fields.m_Origin.fields.y = (pUVar5->fields).y;
            UStack_98.fields.m_Origin.fields.z = (pUVar5->fields).z;
            (__this->fields)._minY = SUB84(UStack_98.fields.m_Origin.fields._0_8_,4);
          }
          pUVar1 = (__this->fields).Cam;
          if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
            UStack_98.fields.m_Origin.fields.z = 0.0;
            UStack_98.fields.m_Origin.fields.x = 0.5;
            UStack_98.fields.m_Origin.fields.y = 1.0;
            pUVar4 = UnityEngine_Camera__ViewportPointToRay
                               (aUStack_60,pUVar1,(UnityEngine_Vector3_o *)&UStack_98,
                                (MethodInfo *)0x0);
            UStack_78.fields.m_Origin.fields.x = (pUVar4->fields).m_Origin.fields.x;
            UStack_78.fields.m_Origin.fields.y = (pUVar4->fields).m_Origin.fields.y;
            UStack_98.fields.m_Origin.fields.x = (pUVar4->fields).m_Origin.fields.x;
            UStack_98.fields.m_Origin.fields.y = (pUVar4->fields).m_Origin.fields.y;
            UStack_98.fields.m_Origin.fields.z = (pUVar4->fields).m_Origin.fields.z;
            UStack_98.fields.m_Direction.fields.x = (pUVar4->fields).m_Direction.fields.x;
            UStack_98.fields.m_Direction.fields.y = (pUVar4->fields).m_Direction.fields.y;
            UStack_98.fields.m_Direction.fields.z = (pUVar4->fields).m_Direction.fields.z;
            UStack_78.fields.m_Origin.fields.z = UStack_98.fields.m_Origin.fields.z;
            UStack_78.fields.m_Direction.fields.x = UStack_98.fields.m_Direction.fields.x;
            UStack_78.fields.m_Direction.fields._4_8_ = UStack_98.fields.m_Direction.fields._4_8_;
            bVar3 = UnityEngine_Plane__Raycast
                              (&(__this->fields)._groundPlane,&UStack_98,afStackX_10,
                               (MethodInfo *)0x0);
            if (bVar3) {
              pUVar5 = UnityEngine_Ray__GetPoint
                                 ((UnityEngine_Vector3_o *)&UStack_98,&UStack_78,afStackX_10[0],
                                  (MethodInfo *)0x0);
              (__this->fields)._maxY = (pUVar5->fields).y;
            }
            uVar6 = CONCAT44(((__this->fields)._maxY + (__this->fields)._minY) * 0.5,
                             ((__this->fields)._maxX + (__this->fields)._minX) * 0.5);
            (__this->fields)._viewCenterPos.fields.x = (float)(int)uVar6;
            (__this->fields)._viewCenterPos.fields.y = (float)(int)((ulonglong)uVar6 >> 0x20);
            (__this->fields)._viewCenterPos.fields.z = fVar7;
            (__this->fields)._extentsDirty = false;
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== CamMgr :: public Vector3 GetWorldPos(Vector2 screenPos) { } | RVA 0x509790 | VA 0x180509790 | Ghidra 函数: CamMgr$$GetWorldPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
CamMgr__GetWorldPos(UnityEngine_Vector3_o *__return_storage_ptr__,CamMgr_o *__this,
                   UnityEngine_Vector2_o screenPos,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  float fVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Ray_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  float afStackX_8 [2];
  UnityEngine_Vector2_Fields UStackX_10;
  UnityEngine_Ray_o UStack_88;
  UnityEngine_Ray_o UStack_68;
  UnityEngine_Ray_o aUStack_50 [2];
  
  __this_00 = (__this->fields).Cam;
  afStackX_8[0] = 0.0;
  UStackX_10 = screenPos.fields;
  iVar4 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
  fVar7 = UStackX_10.x / (float)iVar4;
  iVar4 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Camera_o *)0x0) {
    UStack_88.fields.m_Origin.fields.y = UStackX_10.y / (float)iVar4;
    UStack_88.fields.m_Origin.fields.x = fVar7;
    UStack_88.fields.m_Origin.fields.z = 0.0;
    pUVar5 = UnityEngine_Camera__ViewportPointToRay
                       (aUStack_50,__this_00,(UnityEngine_Vector3_o *)&UStack_88,(MethodInfo *)0x0);
    UStack_68.fields.m_Origin.fields.x = (pUVar5->fields).m_Origin.fields.x;
    UStack_68.fields.m_Origin.fields.y = (pUVar5->fields).m_Origin.fields.y;
    UStack_88.fields.m_Origin.fields.x = (pUVar5->fields).m_Origin.fields.x;
    UStack_88.fields.m_Origin.fields.y = (pUVar5->fields).m_Origin.fields.y;
    UStack_88.fields.m_Origin.fields.z = (pUVar5->fields).m_Origin.fields.z;
    UStack_88.fields.m_Direction.fields.x = (pUVar5->fields).m_Direction.fields.x;
    UStack_88.fields.m_Direction.fields.y = (pUVar5->fields).m_Direction.fields.y;
    UStack_88.fields.m_Direction.fields.z = (pUVar5->fields).m_Direction.fields.z;
    UStack_68.fields.m_Origin.fields.z = UStack_88.fields.m_Origin.fields.z;
    UStack_68.fields.m_Direction.fields.x = UStack_88.fields.m_Direction.fields.x;
    UStack_68.fields.m_Direction.fields._4_8_ = UStack_88.fields.m_Direction.fields._4_8_;
    bVar3 = UnityEngine_Plane__Raycast
                      (&(__this->fields)._groundPlane,&UStack_88,afStackX_8,(MethodInfo *)0x0);
    if (bVar3) {
      pUVar6 = UnityEngine_Ray__GetPoint
                         ((UnityEngine_Vector3_o *)&UStack_88,&UStack_68,afStackX_8[0],
                          (MethodInfo *)0x0);
      fVar2 = (pUVar6->fields).y;
      fVar7 = (pUVar6->fields).z;
      (__return_storage_ptr__->fields).x = (pUVar6->fields).x;
      (__return_storage_ptr__->fields).y = fVar2;
    }
    else {
      fVar2 = (__this->fields)._viewCenterPos.fields.y;
      fVar7 = (__this->fields)._viewCenterPos.fields.z;
      (__return_storage_ptr__->fields).x = (__this->fields)._viewCenterPos.fields.x;
      (__return_storage_ptr__->fields).y = fVar2;
    }
    (__return_storage_ptr__->fields).z = fVar7;
    return __return_storage_ptr__;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar6 = (UnityEngine_Vector3_o *)(*pcVar1)();
  return pUVar6;
}

/* ==================== CamMgr :: public Vector3 GetWorldPosAtZ(Vector2 screenPos, float z) { } | RVA 0x509560 | VA 0x180509560 | Ghidra 函数: CamMgr$$GetWorldPosAtZ ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
CamMgr__GetWorldPosAtZ
          (UnityEngine_Vector3_o *__return_storage_ptr__,CamMgr_o *__this,
          UnityEngine_Vector2_o screenPos,float z,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  int32_t iVar4;
  UnityEngine_Ray_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_o UStack_98;
  undefined auStack_88 [8];
  float fStack_80;
  float fStack_7c;
  undefined auStack_78 [8];
  float fStack_70;
  float fStack_6c;
  undefined8 uStack_68;
  UnityEngine_Ray_o aUStack_60 [3];
  
  __this_00 = (__this->fields).Cam;
  _auStack_88 = ZEXT816(0);
  uStack_68._0_4_ = 0.0;
  uStack_68._4_4_ = 0.0;
  _auStack_78 = _auStack_88;
  iVar3 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
  fStackX_8 = screenPos.fields.x;
  iVar4 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  fStackX_c = screenPos.fields.y;
  if (__this_00 != (UnityEngine_Camera_o *)0x0) {
    UStack_98.fields.y = fStackX_c / (float)iVar4;
    UStack_98.fields.x = fStackX_8 / (float)iVar3;
    UStack_98.fields.z = 0.0;
    pUVar5 = UnityEngine_Camera__ViewportPointToRay
                       (aUStack_60,__this_00,&UStack_98,(MethodInfo *)0x0);
    _auStack_78 = *(undefined (*) [12])&(pUVar5->fields).m_Origin;
    fStack_6c = (pUVar5->fields).m_Direction.fields.x;
    uStack_68._0_4_ = (pUVar5->fields).m_Direction.fields.y;
    uStack_68._4_4_ = (pUVar5->fields).m_Direction.fields.z;
    if (DAT_183441c9a == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9a = '\x01';
    }
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_98.fields.x = (pUVar1->backVector).fields.x;
    UStack_98.fields.y = (pUVar1->backVector).fields.y;
    UStack_98.fields.z = (pUVar1->backVector).fields.z;
    FUN_1803926a0(auStack_88,&UStack_98,z);
    fVar11 = fStack_6c * (float)auStack_88._0_4_ + (float)uStack_68 * (float)auStack_88._4_4_ +
             uStack_68._4_4_ * fStack_80;
    fVar10 = (float)((uint)((float)auStack_78._0_4_ * (float)auStack_88._0_4_ +
                            (float)auStack_78._4_4_ * (float)auStack_88._4_4_ +
                           fStack_70 * fStack_80) ^ 0x80000000) - fStack_7c;
    if (DAT_183441ed1 == '\0') {
      FUN_1802b54c0(&UnityEngine_Mathf_TypeInfo);
      DAT_183441ed1 = '\x01';
    }
    fVar8 = (float)((uint)fVar11 & 0x7fffffff);
    if ((float)((uint)fVar11 & 0x7fffffff) <= 0.0) {
      fVar8 = 0.0;
    }
    fVar7 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
    fVar9 = fVar8 * 1e-06;
    if (fVar8 * 1e-06 <= fVar7) {
      fVar9 = fVar7;
    }
    if (((float)((uint)(0.0 - fVar11) & 0x7fffffff) < fVar9) ||
       (fVar10 = fVar10 / fVar11, fVar10 <= 0.0)) {
      fVar11 = (__this->fields)._viewCenterPos.fields.y;
      fVar10 = (__this->fields)._viewCenterPos.fields.z;
      (__return_storage_ptr__->fields).x = (__this->fields)._viewCenterPos.fields.x;
      (__return_storage_ptr__->fields).y = fVar11;
    }
    else {
      pUVar6 = UnityEngine_Ray__GetPoint
                         (&UStack_98,(UnityEngine_Ray_o *)auStack_78,fVar10,(MethodInfo *)0x0);
      fVar11 = (pUVar6->fields).y;
      fVar10 = (pUVar6->fields).z;
      (__return_storage_ptr__->fields).x = (pUVar6->fields).x;
      (__return_storage_ptr__->fields).y = fVar11;
    }
    (__return_storage_ptr__->fields).z = fVar10;
    return __return_storage_ptr__;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar6 = (UnityEngine_Vector3_o *)(*pcVar2)();
  return pUVar6;
}

/* ==================== CamMgr :: public virtual void SetSteadyPos(Vector3 pos) { } | RVA 0x50A6D0 | VA 0x18050A6D0 | Ghidra 函数: CamMgr$$SetSteadyPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CamMgr__SetSteadyPos(CamMgr_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o UStack_18;
  
  fVar3 = (pos->fields).y;
  fVar1 = (pos->fields).z;
  (__this->fields).SteadyPos.fields.x = (pos->fields).x;
  (__this->fields).SteadyPos.fields.y = fVar3;
  (__this->fields).SteadyPos.fields.z = fVar1;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.fields.z = (__this->fields).SteadyPos.fields.z;
    UStack_18.fields.x = (__this->fields).SteadyPos.fields.x;
    UStack_18.fields.y = (__this->fields).SteadyPos.fields.y;
    UnityEngine_Transform__set_position(__this_00,&UStack_18,(MethodInfo *)0x0);
    (__this->fields)._extentsDirty = true;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== CamMgr :: public virtual void MoveSteadyPos(Vector3 amt) { } | RVA 0x5098D0 | VA 0x1805098D0 | Ghidra 函数: CamMgr$$MoveSteadyPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CamMgr__MoveSteadyPos(CamMgr_o *__this,UnityEngine_Vector3_o *amt,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 uStack_18;
  float fStack_10;
  
  uVar1._0_4_ = (amt->fields).x;
  uVar1._4_4_ = (amt->fields).y;
  uVar2._0_4_ = (__this->fields).SteadyPos.fields.x;
  uVar2._4_4_ = (__this->fields).SteadyPos.fields.y;
  fVar3 = (float)((ulonglong)uVar2 >> 0x20);
  fStack_10 = (amt->fields).z + (__this->fields).SteadyPos.fields.z;
  uStack_18 = CONCAT44((float)((ulonglong)uVar1 >> 0x20) + fVar3,(float)uVar1 + (float)uVar2);
  (*(__this->klass->vtable)._8_SetSteadyPos.methodPtr)
            (CONCAT44(fVar3,fVar3),&uStack_18,(__this->klass->vtable)._8_SetSteadyPos.method);
  return;
}

/* ==================== CamMgr :: public bool IsMoving() { } | RVA 0x5098C0 | VA 0x1805098C0 | Ghidra 函数: CamMgr$$IsMoving__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CamMgr__IsMoving__ICF6(CamMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._isMoving;
}

/* ==================== CamMgr :: public float GetOrthoSizeForPixelSize(int tgtPixelSize) { } | RVA 0x5093C0 | VA 0x1805093C0 | Ghidra 函数: CamMgr$$GetOrthoSizeForPixelSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CamMgr__GetOrthoSizeForPixelSize(CamMgr_o *__this,int32_t tgtPixelSize,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  if (DAT_1834425bd == '\0') {
    FUN_1802b54c0();
    DAT_1834425bd = '\x01';
  }
  iVar1 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  iVar2 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init
              (System_Math_TypeInfo,(longlong)iVar2 % (longlong)tgtPixelSize & 0xffffffff);
  }
  iVar1 = System_Math__Min__ICF2(iVar1 / tgtPixelSize,iVar2 / tgtPixelSize,(MethodInfo *)0x0);
  iVar1 = System_Math__Max__ICF2(1,iVar1,(MethodInfo *)0x0);
  iVar2 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  return ((float)iVar2 * 0.5) / (float)(iVar1 << 4);
}

/* ==================== CamMgr :: public float GetOrthoSizeForZoom(int zoom) { } | RVA 0x509470 | VA 0x180509470 | Ghidra 函数: CamMgr$$GetOrthoSizeForZoom ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CamMgr__GetOrthoSizeForZoom(CamMgr_o *__this,int32_t zoom,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  return ((float)iVar1 * 0.5) / (float)(zoom << 4);
}

/* ==================== CamMgr :: public int GetPixelZoom(int tgtPixelSize) { } | RVA 0x5094B0 | VA 0x1805094B0 | Ghidra 函数: CamMgr$$GetPixelZoom ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CamMgr__GetPixelZoom(CamMgr_o *__this,int32_t tgtPixelSize,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  if (DAT_1834425bd == '\0') {
    FUN_1802b54c0();
    DAT_1834425bd = '\x01';
  }
  iVar1 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  iVar2 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init
              (System_Math_TypeInfo,(longlong)iVar2 % (longlong)tgtPixelSize & 0xffffffff);
  }
  iVar1 = System_Math__Min__ICF2(iVar1 / tgtPixelSize,iVar2 / tgtPixelSize,(MethodInfo *)0x0);
  iVar1 = System_Math__Max__ICF2(1,iVar1,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== CamMgr :: public void SetOrtho(float ortho) { } | RVA 0x50A680 | VA 0x18050A680 | Ghidra 函数: CamMgr$$SetOrtho ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CamMgr__SetOrtho(CamMgr_o *__this,float ortho,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).Cam;
  if (__this_00 != (UnityEngine_Camera_o *)0x0) {
    UnityEngine_Camera__set_orthographicSize(__this_00,ortho,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== CamMgr :: public float GetCamSizeForBoard(int cols, int rows) { } | RVA 0x508FD0 | VA 0x180508FD0 | Ghidra 函数: CamMgr$$GetCamSizeForBoard ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CamMgr__GetCamSizeForBoard(CamMgr_o *__this,int32_t cols,int32_t rows,MethodInfo *method)

{
  return (float)rows * 1.125 * 0.5 * 1.1 + 2.0;
}

/* ==================== CamMgr :: public Vector3 GetCamPosForBoard(int cols, int rows) { } | RVA 0x508E20 | VA 0x180508E20 | Ghidra 函数: CamMgr$$GetCamPosForBoard ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
CamMgr__GetCamPosForBoard
          (UnityEngine_Vector3_o *__return_storage_ptr__,CamMgr_o *__this,int32_t cols,int32_t rows,
          MethodInfo *method)

{
  longlong lVar1;
  
  if ((__this->fields).TgtCamMode != 1) {
    (__return_storage_ptr__->fields).x = 0.0;
    (__return_storage_ptr__->fields).y = 0.0;
    (__return_storage_ptr__->fields).z = -10.0;
    return __return_storage_ptr__;
  }
  lVar1 = (ulonglong)(uint)((float)(9 - rows) * 0.125 + (-15.6 - (float)(rows + -9) * 0.3)) << 0x20;
  (__return_storage_ptr__->fields).x = (float)(int)lVar1;
  (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)lVar1 >> 0x20);
  (__return_storage_ptr__->fields).z = -18.0 - (float)(rows + -9) * 1.3;
  return __return_storage_ptr__;
}

/* ==================== CamMgr :: public Vector3 GetCamPosForBoard(int minX, int minY, int maxX, int maxY) { } | RVA 0x508ED0 | VA 0x180508ED0 | Ghidra 函数: CamMgr$$GetCamPosForBoard ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
CamMgr__GetCamPosForBoard
          (UnityEngine_Vector3_o *__return_storage_ptr__,CamMgr_o *__this,int32_t minX,int32_t minY,
          int32_t maxX,int32_t maxY,MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  float fVar3;
  
  (__return_storage_ptr__->fields).x = 0.0;
  (__return_storage_ptr__->fields).y = 0.0;
  (__return_storage_ptr__->fields).z = 0.0;
  iVar1 = maxY - minY;
  if ((__this->fields).TgtCamMode == 1) {
    fVar3 = -18.0 - (float)(iVar1 + -9) * 1.3;
    lVar2 = (ulonglong)(uint)((float)(9 - iVar1) * 0.125 + (-15.6 - (float)(iVar1 + -9) * 0.3)) <<
            0x20;
  }
  else {
    fVar3 = -10.0;
    lVar2 = 0;
  }
  (__return_storage_ptr__->fields).x = (float)(int)lVar2;
  (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)lVar2 >> 0x20);
  (__return_storage_ptr__->fields).z = fVar3;
  (__return_storage_ptr__->fields).x =
       (float)(maxX + minX) * 0.5 * 1.125 + (__return_storage_ptr__->fields).x;
  (__return_storage_ptr__->fields).y =
       (float)(minY + maxY) * 0.5 * 1.125 + (__return_storage_ptr__->fields).y;
  return __return_storage_ptr__;
}

/* ==================== CamMgr :: public virtual void ShakeScreen(float size, float len) { } | RVA 0x50A730 | VA 0x18050A730 | Ghidra 函数: CamMgr$$ShakeScreen ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CamMgr__ShakeScreen(CamMgr_o *__this,float size,float len,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  code *pcVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  UnityEngine_Vector2_o UVar5;
  float fVar6;
  UnityEngine_Vector2_Fields UStack_38;
  
  if (DAT_1834425be == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834425be = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake != false) {
    (__this->fields).ScreenShakeSize = size;
    (__this->fields).ScreenShakeLen = len;
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar1 == (TimeMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (__this->fields)._lastScreenShakeTime = (pTVar1->fields)._gameTime - 0.01666667;
    UStack_38 = (UnityEngine_Vector2_Fields)
                UnityEngine_Random__get_insideUnitCircle((MethodInfo *)0x0);
    UVar5 = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStack_38,(MethodInfo *)0x0)
    ;
    fVar6 = (__this->fields).ScreenShakeSize;
    UStack_38.x = UVar5.fields.x;
    UStack_38.x = fVar6 * UStack_38.x;
    UStack_38.y = UVar5.fields.y;
    fVar6 = fVar6 * UStack_38.y;
    uVar3 = CONCAT44(fVar6,UStack_38.x);
    (__this->fields)._nextScreenShakeOffset.fields.x = (float)(int)uVar3;
    (__this->fields)._nextScreenShakeOffset.fields.y = (float)(int)((ulonglong)uVar3 >> 0x20);
    (__this->fields)._nextScreenShakeOffset.fields.z = 0.0;
    uVar4 = CONCAT44(fVar6,UStack_38.x) ^ 0x8000000080000000;
    (__this->fields)._lastScreenShakeOffset.fields.x = (float)(int)uVar4;
    (__this->fields)._lastScreenShakeOffset.fields.y = (float)(int)(uVar4 >> 0x20);
    (__this->fields)._lastScreenShakeOffset.fields.z = -0.0;
  }
  return;
}

/* ==================== CamMgr :: public virtual void SwingCamera(Vector2 amt, float len) { } | RVA 0x50AE10 | VA 0x18050AE10 | Ghidra 函数: CamMgr$$SwingCamera ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CamMgr__SwingCamera(CamMgr_o *__this,UnityEngine_Vector2_o amt,float len,MethodInfo *method)

{
  float fVar1;
  TimeMgr_o *pTVar2;
  code *pcVar3;
  
  if (DAT_1834425bf == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834425bf = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake != false) {
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TimeMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    fVar1 = (pTVar2->fields)._gameTime;
    (__this->fields)._swingStartTime = fVar1;
    (__this->fields)._swingEndTime = fVar1 + len;
    (__this->fields)._swingSize.fields.x = amt.fields.x;
    (__this->fields)._swingSize.fields.y = amt.fields.y;
    (__this->fields)._swingSize.fields.z = 0.0;
  }
  return;
}

/* ==================== CamMgr :: public virtual Vector3 ShakeSteadyPosIfNecessary(Vector3 pos) { } | RVA 0x50A870 | VA 0x18050A870 | Ghidra 函数: CamMgr$$ShakeSteadyPosIfNecessary ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
CamMgr__ShakeSteadyPosIfNecessary
          (UnityEngine_Vector3_o *__return_storage_ptr__,CamMgr_o *__this,UnityEngine_Vector3_o *pos
          ,MethodInfo *method)

{
  float *pfVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  TimeMgr_o *pTVar12;
  AnimCurveMgr_o *pAVar13;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar14;
  code *pcVar15;
  UnityEngine_Vector2_o UVar16;
  UnityEngine_Vector3_o *pUVar17;
  TimeMgr_c *pTVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector2_Fields UStackX_8;
  float fStack_58;
  float fStack_54;
  float fStack_48;
  float fStack_44;
  
  if (DAT_1834425c0 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834425c0 = '\x01';
  }
  pTVar12 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar12 == (TimeMgr_o *)0x0) goto LAB_18050acf9;
  fVar23 = (__this->fields)._swingEndTime;
  pfVar1 = &(pTVar12->fields)._gameTime;
  pTVar18 = TimeMgr_TypeInfo;
  if (*pfVar1 <= fVar23 && fVar23 != *pfVar1) {
    uVar20._0_4_ = (__this->fields)._swingSize.fields.x;
    uVar20._4_4_ = (__this->fields)._swingSize.fields.y;
    fVar23 = (__this->fields)._swingSize.fields.z;
    pAVar13 = AnimCurveMgr_TypeInfo->static_fields->I;
    if (pAVar13 == (AnimCurveMgr_o *)0x0) goto LAB_18050acf9;
    __this_00 = (pAVar13->fields).CrvCamSwing;
    if (__this_00 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_18050acf9;
    fVar19 = UnityEngine_AnimationCurve__Evaluate
                       (__this_00,
                        ((pTVar12->fields)._gameTime - (__this->fields)._swingStartTime) /
                        ((__this->fields)._swingEndTime - (__this->fields)._swingStartTime),
                        (MethodInfo *)0x0);
    pTVar18 = TimeMgr_TypeInfo;
    uVar2._0_4_ = (pos->fields).x;
    uVar2._4_4_ = (pos->fields).y;
    fStack_58 = (float)uVar20;
    fStack_54 = (float)((ulonglong)uVar20 >> 0x20);
    uVar20 = CONCAT44(fStack_54 * fVar19 + (float)((ulonglong)uVar2 >> 0x20),
                      fStack_58 * fVar19 + (float)uVar2);
    (pos->fields).x = (float)(int)uVar20;
    (pos->fields).y = (float)(int)((ulonglong)uVar20 >> 0x20);
    (pos->fields).z = fVar23 * fVar19 + (pos->fields).z;
  }
  fVar23 = (__this->fields).ScreenShakeLen;
  if (0.0 < fVar23) {
    pTVar12 = pTVar18->static_fields->I;
    if (pTVar12 == (TimeMgr_o *)0x0) {
LAB_18050acf9:
      FUN_1802b5710();
      pcVar15 = (code *)swi(3);
      pUVar17 = (UnityEngine_Vector3_o *)(*pcVar15)();
      return pUVar17;
    }
    fVar19 = (pTVar12->fields)._gameTime;
    (__this->fields).ScreenShakeLen = fVar23 - (pTVar12->fields)._gameDeltaTime;
    if (fVar19 - (__this->fields)._lastScreenShakeTime < 0.03333334) {
      fVar23 = (fVar19 - (__this->fields)._lastScreenShakeTime) / 0.03333334;
      if (fVar23 < 0.5) {
        uVar9._0_4_ = (__this->fields)._lastScreenShakeOffset.fields.x;
        uVar9._4_4_ = (__this->fields)._lastScreenShakeOffset.fields.y;
        fVar19 = (__this->fields)._lastScreenShakeOffset.fields.z;
        if (DAT_183441b81 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441b81 = '\x01';
        }
        fVar23 = fVar23 + fVar23;
        pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
        uVar10._0_4_ = (pUVar14->zeroVector).fields.x;
        uVar10._4_4_ = (pUVar14->zeroVector).fields.y;
        if (fVar23 < 0.0) {
          fVar23 = 0.0;
        }
        else if (1.0 < fVar23) {
          fVar23 = 1.0;
        }
        uVar11._0_4_ = (pos->fields).x;
        uVar11._4_4_ = (pos->fields).y;
        fStack_44 = (float)((ulonglong)uVar10 >> 0x20);
        fStack_54 = (float)((ulonglong)uVar9 >> 0x20);
        fStack_48 = (float)uVar10;
        fStack_58 = (float)uVar9;
        fVar21 = (fStack_44 - fStack_54) * fVar23 + fStack_54 + (float)((ulonglong)uVar11 >> 0x20);
        fVar22 = (fStack_48 - fStack_58) * fVar23 + fStack_58 + (float)uVar11;
        fVar19 = ((pUVar14->zeroVector).fields.z - fVar19) * fVar23 + fVar19;
      }
      else {
        if (DAT_183441b81 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441b81 = '\x01';
        }
        uVar6._0_4_ = (__this->fields)._nextScreenShakeOffset.fields.x;
        uVar6._4_4_ = (__this->fields)._nextScreenShakeOffset.fields.y;
        pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar23 = (fVar23 - 0.5) + (fVar23 - 0.5);
        uVar7._0_4_ = (pUVar14->zeroVector).fields.x;
        uVar7._4_4_ = (pUVar14->zeroVector).fields.y;
        if (fVar23 < 0.0) {
          fVar23 = 0.0;
        }
        else if (1.0 < fVar23) {
          fVar23 = 1.0;
        }
        uVar8._0_4_ = (pos->fields).x;
        uVar8._4_4_ = (pos->fields).y;
        fStack_58 = (float)uVar6;
        fStack_48 = (float)uVar7;
        fStack_54 = (float)((ulonglong)uVar6 >> 0x20);
        fStack_44 = (float)((ulonglong)uVar7 >> 0x20);
        fVar19 = ((__this->fields)._nextScreenShakeOffset.fields.z - (pUVar14->zeroVector).fields.z)
                 * fVar23 + (pUVar14->zeroVector).fields.z;
        fVar22 = (fStack_58 - fStack_48) * fVar23 + fStack_48 + (float)uVar8;
        fVar21 = (fStack_54 - fStack_44) * fVar23 + fStack_44 + (float)((ulonglong)uVar8 >> 0x20);
      }
    }
    else {
      fVar21 = (__this->fields)._nextScreenShakeOffset.fields.y;
      fVar23 = (__this->fields)._nextScreenShakeOffset.fields.z;
      (__this->fields)._lastScreenShakeOffset.fields.x =
           (__this->fields)._nextScreenShakeOffset.fields.x;
      (__this->fields)._lastScreenShakeOffset.fields.y = fVar21;
      (__this->fields)._lastScreenShakeOffset.fields.z = fVar23;
      UStackX_8 = (UnityEngine_Vector2_Fields)
                  UnityEngine_Random__get_insideUnitCircle((MethodInfo *)0x0);
      UVar16 = UnityEngine_Vector2__get_normalized
                         ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
      fVar23 = (__this->fields).ScreenShakeSize;
      UStackX_8.x = UVar16.fields.x;
      UStackX_8.y = UVar16.fields.y;
      pfVar1 = &(__this->fields).ScreenShakeLen;
      fVar21 = *pfVar1;
      fVar22 = *pfVar1;
      uVar20 = CONCAT44(UStackX_8.y * fVar23,UStackX_8.x * fVar23);
      (__this->fields)._nextScreenShakeOffset.fields.x = (float)(int)uVar20;
      (__this->fields)._nextScreenShakeOffset.fields.y = (float)(int)((ulonglong)uVar20 >> 0x20);
      (__this->fields)._nextScreenShakeOffset.fields.z = 0.0;
      (__this->fields)._lastScreenShakeTime = fVar19;
      if (fVar22 <= 0.03333334 && fVar21 != 0.03333334) {
        uVar3._0_4_ = (__this->fields)._lastScreenShakeOffset.fields.x;
        uVar3._4_4_ = (__this->fields)._lastScreenShakeOffset.fields.y;
        fVar23 = (__this->fields)._lastScreenShakeOffset.fields.z;
        (__this->fields)._nextScreenShakeOffset.fields.x = (float)(int)(uVar3 ^ 0x8000000080000000);
        (__this->fields)._nextScreenShakeOffset.fields.y =
             (float)(int)((uVar3 ^ 0x8000000080000000) >> 0x20);
        (__this->fields)._nextScreenShakeOffset.fields.z = (float)((uint)fVar23 ^ 0x80000000);
        fVar23 = (__this->fields).ScreenShakeLen;
        if (0.01666667 <= fVar23) {
          fVar23 = 0.01666667;
        }
        (__this->fields).ScreenShakeLen = fVar23;
      }
      uVar4._0_4_ = (__this->fields)._lastScreenShakeOffset.fields.x;
      uVar4._4_4_ = (__this->fields)._lastScreenShakeOffset.fields.y;
      uVar5._0_4_ = (pos->fields).x;
      uVar5._4_4_ = (pos->fields).y;
      fVar19 = (__this->fields)._lastScreenShakeOffset.fields.z;
      fVar22 = (float)uVar4 + (float)uVar5;
      fVar21 = (float)((ulonglong)uVar4 >> 0x20) + (float)((ulonglong)uVar5 >> 0x20);
    }
    fVar23 = (pos->fields).z;
    (__return_storage_ptr__->fields).x = (float)(int)CONCAT44(fVar21,fVar22);
    (__return_storage_ptr__->fields).y = (float)(int)(CONCAT44(fVar21,fVar22) >> 0x20);
    (__return_storage_ptr__->fields).z = fVar19 + fVar23;
  }
  else {
    fVar19 = (pos->fields).y;
    fVar23 = (pos->fields).z;
    (__return_storage_ptr__->fields).x = (pos->fields).x;
    (__return_storage_ptr__->fields).y = fVar19;
    (__return_storage_ptr__->fields).z = fVar23;
  }
  return __return_storage_ptr__;
}

/* ==================== CamMgr :: public float GetMinY() { } | RVA 0x509250 | VA 0x180509250 | Ghidra 函数: CamMgr$$GetMinY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CamMgr__GetMinY(CamMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if ((__this->fields).TgtCamMode == 1) {
    CamMgr__RefreshExtents(__this,false,(MethodInfo *)0x0);
    return (__this->fields)._minY;
  }
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = UnityEngine_Transform__get_position(aUStack_28,__this_01,(MethodInfo *)0x0);
    __this_00 = (__this->fields).Cam;
    fVar4 = (pUVar2->fields).y;
    if (__this_00 != (UnityEngine_Camera_o *)0x0) {
      fVar3 = UnityEngine_Camera__get_orthographicSize(__this_00,(MethodInfo *)0x0);
      return fVar4 - fVar3;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar4 = (float)(*pcVar1)();
  return fVar4;
}

/* ==================== CamMgr :: public float GetMaxY() { } | RVA 0x509110 | VA 0x180509110 | Ghidra 函数: CamMgr$$GetMaxY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CamMgr__GetMaxY(CamMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if ((__this->fields).TgtCamMode == 1) {
    CamMgr__RefreshExtents(__this,false,(MethodInfo *)0x0);
    return (__this->fields)._maxY;
  }
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = UnityEngine_Transform__get_position(aUStack_28,__this_01,(MethodInfo *)0x0);
    __this_00 = (__this->fields).Cam;
    fVar4 = (pUVar2->fields).y;
    if (__this_00 != (UnityEngine_Camera_o *)0x0) {
      fVar3 = UnityEngine_Camera__get_orthographicSize(__this_00,(MethodInfo *)0x0);
      return fVar3 + fVar4;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar4 = (float)(*pcVar1)();
  return fVar4;
}

/* ==================== CamMgr :: public float GetMinX() { } | RVA 0x509180 | VA 0x180509180 | Ghidra 函数: CamMgr$$GetMinX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CamMgr__GetMinX(CamMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_1834425c1 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834425c1 = '\x01';
  }
  if ((__this->fields).TgtCamMode != 1) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar2 = UnityEngine_Transform__get_position(aUStack_38,__this_01,(MethodInfo *)0x0);
      __this_00 = (__this->fields).Cam;
      fVar4 = (pUVar2->fields).x;
      if (__this_00 != (UnityEngine_Camera_o *)0x0) {
        fVar3 = UnityEngine_Camera__get_orthographicSize(__this_00,(MethodInfo *)0x0);
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        return fVar4 - fVar3 / PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio;
      }
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    fVar4 = (float)(*pcVar1)();
    return fVar4;
  }
  CamMgr__RefreshExtents(__this,false,(MethodInfo *)0x0);
  return (__this->fields)._minX;
}

/* ==================== CamMgr :: public float GetMaxX() { } | RVA 0x509040 | VA 0x180509040 | Ghidra 函数: CamMgr$$GetMaxX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CamMgr__GetMaxX(CamMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_1834425c2 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834425c2 = '\x01';
  }
  if ((__this->fields).TgtCamMode != 1) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar2 = UnityEngine_Transform__get_position(aUStack_38,__this_01,(MethodInfo *)0x0);
      __this_00 = (__this->fields).Cam;
      fVar4 = (pUVar2->fields).x;
      if (__this_00 != (UnityEngine_Camera_o *)0x0) {
        fVar3 = UnityEngine_Camera__get_orthographicSize(__this_00,(MethodInfo *)0x0);
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        return fVar3 / PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio + fVar4;
      }
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    fVar4 = (float)(*pcVar1)();
    return fVar4;
  }
  CamMgr__RefreshExtents(__this,false,(MethodInfo *)0x0);
  return (__this->fields)._maxX;
}

/* ==================== CamMgr :: public Vector3 GetCenterPos() { } | RVA 0x509000 | VA 0x180509000 | Ghidra 函数: CamMgr$$GetCenterPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
CamMgr__GetCenterPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,CamMgr_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (__this->fields)._maxX;
  fVar2 = (__this->fields)._minY;
  fVar3 = (__this->fields)._minX;
  (__return_storage_ptr__->fields).z = 0.0;
  (__return_storage_ptr__->fields).x = (fVar1 + fVar3) * 0.5;
  (__return_storage_ptr__->fields).y = (fVar2 + fVar2) * 0.5;
  return __return_storage_ptr__;
}

/* ==================== CamMgr :: public float GetViewportHeight() { } | RVA 0x509530 | VA 0x180509530 | Ghidra 函数: CamMgr$$GetViewportHeight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CamMgr__GetViewportHeight(CamMgr_o *__this,MethodInfo *method)

{
  CamMgr__RefreshExtents(__this,false,(MethodInfo *)0x0);
  return (__this->fields)._maxY - (__this->fields)._minY;
}

/* ==================== CamMgr :: public Vector3 GetMouseWorldPos() { } | RVA 0x5092D0 | VA 0x1805092D0 | Ghidra 函数: CamMgr$$GetMouseWorldPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
CamMgr__GetMouseWorldPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,CamMgr_o *__this,MethodInfo *method)

{
  float fVar1;
  InputMgr_o *pIVar2;
  InGameUI_o *pIVar3;
  code *pcVar4;
  undefined4 uVar5;
  int32_t iVar6;
  undefined8 *puVar7;
  UnityEngine_Vector2_Fields UVar8;
  UnityEngine_Vector3_o *pUVar9;
  undefined auStack_18 [16];
  
  if (DAT_1834425c3 == '\0') {
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834425c3 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar2 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar2 == (InputMgr_o *)0x0) {
LAB_1805093b5:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    pUVar9 = (UnityEngine_Vector3_o *)(*pcVar4)();
    return pUVar9;
  }
  if ((pIVar2->fields).LastControlType == 0) {
    iVar6 = SceneMgr__GetCurScene((MethodInfo *)0x0);
    if (iVar6 == 3) {
      pIVar3 = InGameUI_TypeInfo->static_fields->I;
      if (pIVar3 == (InGameUI_o *)0x0) goto LAB_1805093b5;
      UVar8 = (pIVar3->fields)._cursorPos.fields;
      goto LAB_18050936b;
    }
  }
  UVar8 = (UnityEngine_Vector2_Fields)GameInput__GetMouseOrTouchPosition__ICF2((MethodInfo *)0x0);
LAB_18050936b:
  puVar7 = (undefined8 *)
           (*(__this->klass->vtable)._13_ScreenToWorldPos.methodPtr)
                     (auStack_18,__this,UVar8,(__this->klass->vtable)._13_ScreenToWorldPos.method);
  uVar5 = *(undefined4 *)((longlong)puVar7 + 4);
  fVar1 = *(float *)(puVar7 + 1);
  (__return_storage_ptr__->fields).x = (float)*(undefined4 *)puVar7;
  (__return_storage_ptr__->fields).y = (float)uVar5;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}

/* ==================== CamMgr :: public virtual Vector3 ScreenToWorldPos(Vector2 screenPos) { } | RVA 0x50A510 | VA 0x18050A510 | Ghidra 函数: CamMgr$$ScreenToWorldPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
CamMgr__ScreenToWorldPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,CamMgr_o *__this,
          UnityEngine_Vector2_o screenPos,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Camera_o *pUVar2;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  UnityEngine_Ray_o *pUVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float afStackX_8 [2];
  UnityEngine_Vector2_Fields UStack_68;
  undefined4 uStack_60;
  UnityEngine_Ray_o UStack_58;
  UnityEngine_Ray_o aUStack_38 [2];
  
  afStackX_8[0] = 0.0;
  if ((__this->fields).TgtCamMode == 0) {
    pUVar2 = (__this->fields).Cam;
    if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
      uStack_60 = 0;
      UStack_68 = screenPos.fields;
      pUVar8 = UnityEngine_Camera__ScreenToWorldPoint
                         ((UnityEngine_Vector3_o *)&UStack_58,pUVar2,
                          (UnityEngine_Vector3_o *)&UStack_68,(MethodInfo *)0x0);
      fVar1 = (pUVar8->fields).y;
      (__return_storage_ptr__->fields).x = (pUVar8->fields).x;
      (__return_storage_ptr__->fields).y = fVar1;
      (__return_storage_ptr__->fields).z = 0.0;
      return __return_storage_ptr__;
    }
LAB_18050a676:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    pUVar8 = (UnityEngine_Vector3_o *)(*pcVar3)();
    return pUVar8;
  }
  if ((__this->fields).TgtCamMode == 1) {
    pUVar2 = (__this->fields).Cam;
    if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto LAB_18050a676;
    uStack_60 = 0;
    UStack_68 = screenPos.fields;
    pUVar6 = UnityEngine_Camera__ScreenPointToRay
                       (&UStack_58,pUVar2,(UnityEngine_Vector3_o *)&UStack_68,(MethodInfo *)0x0);
    UStack_58.fields.m_Origin.fields.x = (pUVar6->fields).m_Origin.fields.x;
    UStack_58.fields.m_Origin.fields.y = (pUVar6->fields).m_Origin.fields.y;
    UStack_58.fields.m_Origin.fields.z = (pUVar6->fields).m_Origin.fields.z;
    UStack_58.fields.m_Direction.fields.x = (pUVar6->fields).m_Direction.fields.x;
    UStack_58.fields.m_Direction.fields.y = (pUVar6->fields).m_Direction.fields.y;
    UStack_58.fields.m_Direction.fields.z = (pUVar6->fields).m_Direction.fields.z;
    aUStack_38[0].fields.m_Origin.fields.x = UStack_58.fields.m_Origin.fields.x;
    aUStack_38[0].fields.m_Origin.fields.y = UStack_58.fields.m_Origin.fields.y;
    aUStack_38[0].fields.m_Origin.fields.z = UStack_58.fields.m_Origin.fields.z;
    aUStack_38[0].fields.m_Direction.fields.x = UStack_58.fields.m_Direction.fields.x;
    aUStack_38[0].fields.m_Direction.fields._4_8_ = UStack_58.fields.m_Direction.fields._4_8_;
    bVar5 = UnityEngine_Plane__Raycast
                      (&(__this->fields)._groundPlane,&UStack_58,afStackX_8,(MethodInfo *)0x0);
    if (bVar5) {
      pUVar7 = (UnityEngine_Vector3_StaticFields *)
               UnityEngine_Ray__GetPoint
                         ((UnityEngine_Vector3_o *)&UStack_68,aUStack_38,afStackX_8[0],
                          (MethodInfo *)0x0);
      goto LAB_18050a5d8;
    }
  }
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
LAB_18050a5d8:
  fVar4 = (pUVar7->zeroVector).fields.y;
  fVar1 = (pUVar7->zeroVector).fields.z;
  (__return_storage_ptr__->fields).x = (pUVar7->zeroVector).fields.x;
  (__return_storage_ptr__->fields).y = fVar4;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}

/* ==================== CamMgr :: public void SetOutlineColor(Color c) { } | RVA 0x50A6A0 | VA 0x18050A6A0 | Ghidra 函数: CamMgr$$SetOutlineColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CamMgr__SetOutlineColor(CamMgr_o *__this,UnityEngine_Color_o *c,MethodInfo *method)

{
  SelectionOutlineSolidPP_o *pSVar1;
  UnityEngine_Rendering_PostProcessing_ColorParameter_o *pUVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  pSVar1 = (__this->fields).OutlineSettings;
  if ((pSVar1 != (SelectionOutlineSolidPP_o *)0x0) &&
     (pUVar2 = (pSVar1->fields).color,
     pUVar2 != (UnityEngine_Rendering_PostProcessing_ColorParameter_o *)0x0)) {
    fVar4 = (c->fields).g;
    fVar5 = (c->fields).b;
    fVar6 = (c->fields).a;
    (pUVar2->fields).super.value.fields.g = (c->fields).r;
    (pUVar2->fields).super.value.fields.b = fVar4;
    (pUVar2->fields).super.value.fields.a = fVar5;
    *(float *)&pUVar2->field_0x24 = fVar6;
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== CamMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
