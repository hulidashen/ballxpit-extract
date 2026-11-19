/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BuildingObj :: private void Awake() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BuildingObj :: public void Init(BuildingInst b, bool isPreview) { } | RVA 0x4BC0B0 | VA 0x1804BC0B0 | Ghidra 函数: BuildingObj$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__Init(BuildingObj_o *__this,BuildingInst_o *b,bool isPreview,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  MEC_CoroutineHandle_o MVar4;
  int iVar5;
  uint uVar6;
  PoolMgr_o *pPVar7;
  BuildingInst_o *pBVar8;
  UnityEngine_Transform_o *__this_00;
  InfoDB_o *pIVar9;
  BuildingInfo_array *pBVar10;
  BuildingInfo_o *pBVar11;
  BaseMgr_o *pBVar12;
  SaveMgr_o *pSVar13;
  DelegateUtl_ResourceEvent_o *a;
  BaseHoverPopup_o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar14;
  UnityEngine_Behaviour_o *__this_02;
  UnityEngine_Renderer_o *__this_03;
  InputMgr_o *pIVar15;
  BaseUI_o *pBVar16;
  CoolButton_o *pCVar17;
  BasePauseUI_o *__this_04;
  code *pcVar18;
  undefined8 uVar19;
  bool bVar20;
  UnityEngine_Transform_o *pUVar21;
  UnityEngine_Vector3_o *pUVar22;
  System_Action_o *pSVar23;
  DelegateUtl_NoArgsEvent_o *pDVar24;
  System_Delegate_o *b_00;
  BuildingMeshObj_o *pBVar25;
  UnityEngine_GameObject_o *pUVar26;
  Cost_o *__this_05;
  DelegateUtl_NoArgsEvent_o *pDVar27;
  int32_t iVar28;
  DelegateUtl_NoArgsEvent_o *pDVar29;
  undefined isOn;
  int32_t iVar30;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Color_o aUStack_68 [4];
  DelegateUtl_NoArgsEvent_o *pDVar31;
  
  if (DAT_183442392 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&Method_BuildingObj_OnBaseStateChanged__);
    FUN_1802b54c0(&Method_BuildingObj_OnResourcesChanged__);
    FUN_1802b54c0(&Method_BuildingObj_UpdateWorkstationProgress__);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_ResourceEvent_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442392 = '\x01';
  }
  pBVar25 = (__this->fields).MeshObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar20 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pBVar25,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
  ;
  pDVar31 = (DelegateUtl_NoArgsEvent_o *)0x0;
  iVar30 = 0;
  if (bVar20) {
    pPVar7 = PoolMgr_TypeInfo->static_fields->I;
    if (pPVar7 == (PoolMgr_o *)0x0) goto LAB_1804bce4e;
    PoolMgr__RemoveBuildingMesh(pPVar7,(__this->fields).MeshObj,(MethodInfo *)0x0);
    (__this->fields).MeshObj = (BuildingMeshObj_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).MeshObj,0);
  }
  (__this->fields).Inst = b;
  thunk_FUN_180331db0(&(__this->fields).Inst,b);
  if (b == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
  (b->fields).Obj = __this;
  thunk_FUN_180331db0(&(b->fields).Obj);
  bVar20 = DAT_183442396 == '\0';
  (__this->fields)._isPreview = isPreview;
  (__this->fields)._isMoving = false;
  uVar19._0_4_ = (b->fields).X;
  uVar19._4_4_ = (b->fields).Y;
  if (bVar20) {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442396 = '\x01';
  }
  MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curMoveAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
  pUVar21 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_1804bce4e;
  UStack_78.fields.z = 0.0;
  UStack_78.fields._0_8_ = uVar19;
  UnityEngine_Transform__set_position(pUVar21,&UStack_78,(MethodInfo *)0x0);
  pBVar8 = (__this->fields).Inst;
  (__this->fields)._isMoving = false;
  if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
  iVar5 = (pBVar8->fields).Rotation;
  if (DAT_183442399 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442399 = '\x01';
  }
  MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curRotAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
  pUVar21 = (__this->fields).MeshWrapper;
  if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_1804bce4e;
  UStack_78.fields.x = 0.0;
  UStack_78.fields.y = 0.0;
  UStack_78.fields.z = (float)(iVar5 * -0x5a);
  UnityEngine_Transform__set_localEulerAngles(pUVar21,&UStack_78,(MethodInfo *)0x0);
  pUVar21 = (__this->fields).MeshWrapper;
  __this_00 = (__this->fields).ColWrapper;
  if ((pUVar21 == (UnityEngine_Transform_o *)0x0) ||
     (pUVar22 = UnityEngine_Transform__get_localEulerAngles
                          ((UnityEngine_Vector3_o *)aUStack_68,pUVar21,(MethodInfo *)0x0),
     __this_00 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804bce4e;
  UStack_78.fields.x = (pUVar22->fields).x;
  UStack_78.fields.y = (pUVar22->fields).y;
  UStack_78.fields.z = (pUVar22->fields).z;
  UnityEngine_Transform__set_localEulerAngles(__this_00,&UStack_78,(MethodInfo *)0x0);
  BuildingObj__RefreshLayers(__this,(MethodInfo *)0x0);
  if (DAT_183442340 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_183442340 = '\x01';
  }
  pIVar9 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar9 == (InfoDB_o *)0x0) ||
     (pBVar10 = (pIVar9->fields).Buildings, pBVar10 == (BuildingInfo_array *)0x0))
  goto LAB_1804bce4e;
  uVar6 = (b->fields).Type;
  if (*(uint *)&pBVar10->max_length <= uVar6) {
LAB_1804bce7e:
    FUN_1802b5700();
    pcVar18 = (code *)swi(3);
    (*pcVar18)();
    return;
  }
  pBVar11 = pBVar10->m_Items[(int)uVar6];
  (__this->fields)._isHover = false;
  if ((__this->fields)._subscribed == false) {
    pBVar12 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar12 == (BaseMgr_o *)0x0) goto LAB_1804bce4e;
    pDVar29 = (pBVar12->fields).OnStateChanged;
    pSVar23 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar23,(Il2CppObject *)__this,(intptr_t)Method_BuildingObj_OnBaseStateChanged__,
               (MethodInfo *)0x0);
    pDVar24 = (DelegateUtl_NoArgsEvent_o *)
              System_Delegate__Combine
                        ((System_Delegate_o *)pDVar29,(System_Delegate_o *)pSVar23,(MethodInfo *)0x0
                        );
    pDVar29 = pDVar31;
    if (pDVar24 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pBVar12->fields).OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar27 = pDVar31;
      if (pDVar24->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar27 = pDVar24;
      }
      if (pDVar27 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar24);
        pcVar18 = (code *)swi(3);
        (*pcVar18)();
        return;
      }
      (pBVar12->fields).OnStateChanged = pDVar27;
      if (pDVar24->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar29 = pDVar24;
      }
      if (pDVar29 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar24,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar18 = (code *)swi(3);
        (*pcVar18)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pBVar12->fields).OnStateChanged,pDVar29);
    pSVar13 = SaveMgr_TypeInfo->static_fields->I;
    if (pSVar13 == (SaveMgr_o *)0x0) goto LAB_1804bce4e;
    a = (pSVar13->fields).OnResourcesChanged;
    b_00 = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_ResourceEvent_TypeInfo);
    System_Action<int>___ctor__ICF43();
    pDVar24 = (DelegateUtl_NoArgsEvent_o *)
              System_Delegate__Combine((System_Delegate_o *)a,b_00,(MethodInfo *)0x0);
    pDVar29 = pDVar31;
    if (pDVar24 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pSVar13->fields).OnResourcesChanged = (DelegateUtl_ResourceEvent_o *)0x0;
    }
    else {
      pDVar27 = pDVar31;
      if ((DelegateUtl_ResourceEvent_c *)pDVar24->klass == DelegateUtl_ResourceEvent_TypeInfo) {
        pDVar27 = pDVar24;
      }
      if (pDVar27 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar24);
        pcVar18 = (code *)swi(3);
        (*pcVar18)();
        return;
      }
      (pSVar13->fields).OnResourcesChanged = (DelegateUtl_ResourceEvent_o *)pDVar27;
      if ((DelegateUtl_ResourceEvent_c *)pDVar24->klass == DelegateUtl_ResourceEvent_TypeInfo) {
        pDVar29 = pDVar24;
      }
      if (pDVar29 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar24,DelegateUtl_ResourceEvent_TypeInfo);
        pcVar18 = (code *)swi(3);
        (*pcVar18)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pSVar13->fields).OnResourcesChanged,pDVar29);
    (__this->fields)._subscribed = true;
  }
  __this_01 = BaseHoverPopup_TypeInfo->static_fields->I;
  if (__this_01 == (BaseHoverPopup_o *)0x0) goto LAB_1804bce4e;
  BaseHoverPopup__RefreshBuildingPopup(__this_01,__this,(MethodInfo *)0x0);
  BuildingObj__RefreshCollider(__this,true,(MethodInfo *)0x0);
  MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
  if (pBVar11 == (BuildingInfo_o *)0x0) goto LAB_1804bce4e;
  if (DAT_183442338 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442338 = '\x01';
  }
  pBVar25 = (pBVar11->fields).MeshPrefab;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar20 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pBVar25,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
  ;
  if (bVar20) {
    pPVar7 = PoolMgr_TypeInfo->static_fields->I;
    if (pPVar7 == (PoolMgr_o *)0x0) goto LAB_1804bce4e;
    pBVar25 = PoolMgr__CreateBuildingMesh(pPVar7,__this,(MethodInfo *)0x0);
    (__this->fields).MeshObj = pBVar25;
    thunk_FUN_180331db0(&(__this->fields).MeshObj);
    pBVar25 = (__this->fields).MeshObj;
    if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
    fVar1 = (pBVar25->fields).OverlayOffset.fields.y;
    fVar2 = (pBVar25->fields).OverlayOffset.fields.x;
    fVar3 = (pBVar25->fields).OverlayOffset.fields.z;
    pUVar26 = (__this->fields).WrapperOverlay;
    if (pUVar26 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804bce4e;
    if (fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3 == 0.0) {
      pUVar21 = UnityEngine_GameObject__get_transform(pUVar26,(MethodInfo *)0x0);
      if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_1804bce4e;
      UStack_78.fields.z = -1.337;
      UStack_78.fields.x = 0.0;
      UStack_78.fields.y = 0.477;
    }
    else {
      pUVar21 = UnityEngine_GameObject__get_transform(pUVar26,(MethodInfo *)0x0);
      pBVar25 = (__this->fields).MeshObj;
      if ((pBVar25 == (BuildingMeshObj_o *)0x0) || (pUVar21 == (UnityEngine_Transform_o *)0x0))
      goto LAB_1804bce4e;
      UStack_78.fields.x = (pBVar25->fields).OverlayOffset.fields.x;
      UStack_78.fields.y = (pBVar25->fields).OverlayOffset.fields.y;
      UStack_78.fields.z = (pBVar25->fields).OverlayOffset.fields.z;
    }
    UnityEngine_Transform__set_localPosition(pUVar21,&UStack_78,(MethodInfo *)0x0);
    if (isPreview) {
      pBVar25 = (__this->fields).MeshObj;
      if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
      pUVar21 = (pBVar25->fields).WrapperGroundSurrounding;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar20 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pUVar21,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (bVar20) {
        pBVar25 = (__this->fields).MeshObj;
        if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
        pUVar21 = (pBVar25->fields).WrapperGroundSurrounding;
        if (DAT_183441b81 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441b81 = '\x01';
        }
        pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
        if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_1804bce4e;
        UStack_78.fields.x = (pUVar14->zeroVector).fields.x;
        UStack_78.fields.y = (pUVar14->zeroVector).fields.y;
        UStack_78.fields.z = (pUVar14->zeroVector).fields.z;
        UnityEngine_Transform__set_localScale(pUVar21,&UStack_78,(MethodInfo *)0x0);
      }
    }
  }
  if ((__this->fields)._isPreview == false) {
    pBVar8 = (__this->fields).Inst;
    if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
    if (((pBVar8->fields).CurState == 2) || ((pBVar8->fields).CurState == 1)) {
      pBVar25 = (__this->fields).MeshObj;
      if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
      iVar28 = 2;
    }
    else {
      pBVar25 = (__this->fields).MeshObj;
      iVar28 = iVar30;
      if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
    }
    BuildingMeshObj__SetMaterial(pBVar25,iVar28,(MethodInfo *)0x0);
    pBVar8 = (__this->fields).Inst;
    if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
    iVar28 = (pBVar8->fields).Type;
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar20 = BuildingUtl__IsWorkstation(iVar28,(MethodInfo *)0x0);
    if (bVar20) {
      pSVar23 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar23,(Il2CppObject *)__this,
                 (intptr_t)Method_BuildingObj_UpdateWorkstationProgress__,(MethodInfo *)0x0);
      MECUtl__RunEmulateUpdate
                (pSVar23,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim,0,
                 (MethodInfo *)0x0);
    }
  }
  else {
    pBVar25 = (__this->fields).MeshObj;
    if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
    BuildingMeshObj__SetMaterial(pBVar25,2,(MethodInfo *)0x0);
    if (DAT_183442393 == '\0') {
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_183442393 = '\x01';
    }
    pBVar25 = (__this->fields).MeshObj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar20 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pBVar25,(UnityEngine_Object_o *)0x0,
                        (MethodInfo *)0x0);
    if (bVar20) {
      pBVar25 = (__this->fields).MeshObj;
      if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
      aUStack_68[0].fields.r = 1.0;
      aUStack_68[0].fields.g = 1.0;
      aUStack_68[0].fields.b = 1.0;
      aUStack_68[0].fields.a = 1.0;
      BuildingMeshObj__SetOutline(pBVar25,aUStack_68,(MethodInfo *)0x0);
    }
    __this_02 = (UnityEngine_Behaviour_o *)(__this->fields).Col;
    if (__this_02 == (UnityEngine_Behaviour_o *)0x0) goto LAB_1804bce4e;
    UnityEngine_Behaviour__set_enabled(__this_02,false,(MethodInfo *)0x0);
  }
  if (DAT_1834423a0 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BasePauseUI_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834423a0 = '\x01';
  }
  if ((__this->fields).Inst != (BuildingInst_o *)0x0) {
    pBVar8 = (__this->fields).Inst;
    if (DAT_183442340 == '\0') {
      FUN_1802b54c0(&InfoDB_TypeInfo);
      DAT_183442340 = '\x01';
    }
    pIVar9 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar9 == (InfoDB_o *)0x0) ||
       (pBVar10 = (pIVar9->fields).Buildings, pBVar10 == (BuildingInfo_array *)0x0))
    goto LAB_1804bce4e;
    uVar6 = (pBVar8->fields).Type;
    if (*(uint *)&pBVar10->max_length <= uVar6) goto LAB_1804bce7e;
    pBVar11 = pBVar10->m_Items[(int)uVar6];
    pBVar25 = (__this->fields).MeshObj;
    if ((pBVar25 == (BuildingMeshObj_o *)0x0) ||
       (pUVar26 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pBVar25,(MethodInfo *)0x0),
       pUVar26 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804bce4e;
    UnityEngine_GameObject__SetActive(pUVar26,true,(MethodInfo *)0x0);
    pBVar25 = (__this->fields).MeshObj;
    if ((pBVar25 == (BuildingMeshObj_o *)0x0) ||
       (__this_03 = (UnityEngine_Renderer_o *)(pBVar25->fields).BldMesh,
       __this_03 == (UnityEngine_Renderer_o *)0x0)) goto LAB_1804bce4e;
    UnityEngine_Renderer__set_enabled(__this_03,true,(MethodInfo *)0x0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar15 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar15 == (InputMgr_o *)0x0) goto LAB_1804bce4e;
    bVar20 = InputMgr__IsBtnHeld(pIVar15,0x10,(MethodInfo *)0x0);
    if (bVar20) {
LAB_1804bca81:
      pBVar8 = (__this->fields).Inst;
      if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
      bVar20 = BuildingInst__CanBeUpgraded(pBVar8,(MethodInfo *)0x0);
      if (!bVar20) goto LAB_1804bcb2e;
      pBVar12 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar12 == (BaseMgr_o *)0x0) goto LAB_1804bce4e;
      if (((pBVar12->fields).CurState != 0) && ((pBVar12->fields).CurState != 10))
      goto LAB_1804bcb2e;
      __this_04 = BasePauseUI_TypeInfo->static_fields->I;
      if (__this_04 == (BasePauseUI_o *)0x0) goto LAB_1804bce4e;
      bVar20 = UnityEngine_Behaviour__get_isActiveAndEnabled
                         ((UnityEngine_Behaviour_o *)__this_04,(MethodInfo *)0x0);
      if (bVar20) goto LAB_1804bcb2e;
      pBVar8 = (__this->fields).Inst;
      if ((pBVar8 == (BuildingInst_o *)0x0) ||
         (__this_05 = BuildingInst__GetUpgradeCost(pBVar8,(MethodInfo *)0x0),
         __this_05 == (Cost_o *)0x0)) goto LAB_1804bce4e;
      bVar20 = Cost__CanAfford(__this_05,(MethodInfo *)0x0);
      pBVar25 = (__this->fields).MeshObj;
      if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
      if (bVar20) goto LAB_1804bcbc9;
      iVar30 = 6;
    }
    else {
      pBVar16 = BaseUI_TypeInfo->static_fields->I;
      if ((pBVar16 == (BaseUI_o *)0x0) ||
         (pCVar17 = (pBVar16->fields).BtnShowUpgradeable, pCVar17 == (CoolButton_o *)0x0))
      goto LAB_1804bce4e;
      if ((pCVar17->fields)._btnState == 1) goto LAB_1804bca81;
LAB_1804bcb2e:
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar15 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar15 == (InputMgr_o *)0x0) goto LAB_1804bce4e;
      bVar20 = InputMgr__IsBtnHeld(pIVar15,0x11,(MethodInfo *)0x0);
      if (bVar20) {
        pBVar8 = (__this->fields).Inst;
        if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
        bVar20 = BuildingInst__CanBeUpgraded(pBVar8,(MethodInfo *)0x0);
        if (!bVar20) {
          pBVar8 = (__this->fields).Inst;
          if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
          if ((pBVar8->fields).CurState == 0) {
            pBVar12 = BaseMgr_TypeInfo->static_fields->I;
            if (pBVar12 == (BaseMgr_o *)0x0) goto LAB_1804bce4e;
            if ((pBVar12->fields).CurState == 0) {
              pBVar25 = (__this->fields).MeshObj;
              if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
LAB_1804bcbc9:
              iVar30 = 5;
              goto LAB_1804bcc0d;
            }
          }
        }
      }
      pBVar8 = (__this->fields).Inst;
      if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
      if (((pBVar8->fields).CurState == 1) || ((pBVar8->fields).CurState == 2)) {
        pBVar25 = (__this->fields).MeshObj;
        if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
        iVar30 = 3;
      }
      else {
        pBVar25 = (__this->fields).MeshObj;
        if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
      }
    }
LAB_1804bcc0d:
    BuildingMeshObj__SetMaterial(pBVar25,iVar30,(MethodInfo *)0x0);
    if (pBVar11 == (BuildingInfo_o *)0x0) goto LAB_1804bce4e;
    iVar30 = (pBVar11->fields).Type;
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar20 = BuildingUtl__IsResource(iVar30,(MethodInfo *)0x0);
    if (bVar20) {
      pBVar25 = (__this->fields).MeshObj;
      if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
      (*(pBVar25->klass->vtable)._4_Init.methodPtr)();
      if (isPreview) {
        pBVar25 = (__this->fields).MeshObj;
        if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
        aUStack_68[0].fields.r = 1.0;
        aUStack_68[0].fields.g = 1.0;
        aUStack_68[0].fields.b = 1.0;
        aUStack_68[0].fields.a = 1.0;
        BuildingMeshObj__SetOutline(pBVar25,aUStack_68,(MethodInfo *)0x0);
      }
      BuildingObj__RefreshLayers(__this,(MethodInfo *)0x0);
    }
    pBVar8 = (__this->fields).Inst;
    if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
    iVar30 = (pBVar8->fields).Type;
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar20 = BuildingUtl__IsResource(iVar30,(MethodInfo *)0x0);
    if (!bVar20) {
      pBVar8 = (__this->fields).Inst;
      if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
      pBVar25 = (__this->fields).MeshObj;
      if ((pBVar8->fields).CurState == 2) {
        if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
        (*(pBVar25->klass->vtable)._5_SetLvl.methodPtr)();
        pBVar25 = (__this->fields).MeshObj;
        if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
        isOn = false;
      }
      else {
        if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
        (*(pBVar25->klass->vtable)._5_SetLvl.methodPtr)
                  (pBVar25,(ulonglong)(uint)(pBVar8->fields).UpgradeLvl);
        pBVar8 = (__this->fields).Inst;
        if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
        if ((pBVar8->fields).CurState == 0) {
          pDVar31 = (DelegateUtl_NoArgsEvent_o *)(ulonglong)(isPreview ^ 1);
        }
        isOn = SUB81(pDVar31,0);
        pBVar25 = (__this->fields).MeshObj;
        if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
      }
      BuildingMeshObj__SetVFXEnabled(pBVar25,(bool)isOn,(MethodInfo *)0x0);
    }
  }
  pUVar26 = (__this->fields).WrapperBldBar;
  if (pUVar26 != (UnityEngine_GameObject_o *)0x0) {
    if ((b->fields).Type == 0x69) {
      pUVar21 = UnityEngine_GameObject__get_transform(pUVar26,(MethodInfo *)0x0);
      if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_1804bce4e;
      UStack_78.fields.z = -2.549;
    }
    else {
      pUVar21 = UnityEngine_GameObject__get_transform(pUVar26,(MethodInfo *)0x0);
      if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_1804bce4e;
      UStack_78.fields.z = 0.0;
    }
    UStack_78.fields.x = 0.0;
    UStack_78.fields.y = 2.89;
    UnityEngine_Transform__set_localPosition(pUVar21,&UStack_78,(MethodInfo *)0x0);
    BuildingObj__RefreshStatusIcon(__this,(MethodInfo *)0x0);
    if (!isPreview) {
      pBVar8 = (__this->fields).Inst;
      if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
      if (((pBVar8->fields).CurState == 1) || ((pBVar8->fields).CurState == 2)) {
        BuildingObj__InitScaffold(__this,false,(MethodInfo *)0x0);
      }
    }
    return;
  }
LAB_1804bce4e:
  FUN_1802b5710();
  pcVar18 = (code *)swi(3);
  (*pcVar18)();
  return;
}

/* ==================== BuildingObj :: public bool HasMesh() { } | RVA 0x4BBE10 | VA 0x1804BBE10 | Ghidra 函数: BuildingObj$$HasMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingObj__HasMesh(BuildingObj_o *__this,MethodInfo *method)

{
  BuildingMeshObj_o *x;
  bool bVar1;
  
  if (DAT_183442393 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442393 = '\x01';
  }
  x = (__this->fields).MeshObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== BuildingObj :: public void SetOutline(Color c) { } | RVA 0x4BF2E0 | VA 0x1804BF2E0 | Ghidra 函数: BuildingObj$$SetOutline ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__SetOutline(BuildingObj_o *__this,UnityEngine_Color_o *c,MethodInfo *method)

{
  BuildingMeshObj_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183442393 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442393 = '\x01';
  }
  pBVar1 = (__this->fields).MeshObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pBVar1 = (__this->fields).MeshObj;
    if (pBVar1 == (BuildingMeshObj_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    UStack_18.fields.r = (c->fields).r;
    UStack_18.fields.g = (c->fields).g;
    UStack_18.fields.b = (c->fields).b;
    UStack_18.fields.a = (c->fields).a;
    BuildingMeshObj__SetOutline(pBVar1,&UStack_18,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== BuildingObj :: public void ClearOutline() { } | RVA 0x4BB9A0 | VA 0x1804BB9A0 | Ghidra 函数: BuildingObj$$ClearOutline ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__ClearOutline(BuildingObj_o *__this,MethodInfo *method)

{
  BuildingMeshObj_o *pBVar1;
  SelectionOutlineObj_o *pSVar2;
  UnityEngine_Component_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  code *pcVar3;
  bool bVar4;
  SelectionOutlineObj_array *pSVar5;
  UnityEngine_GameObject_o *__this_02;
  uint uVar6;
  longlong lVar7;
  
  if (DAT_183442393 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442393 = '\x01';
  }
  pBVar1 = (__this->fields).MeshObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar4) {
    return;
  }
  pBVar1 = (__this->fields).MeshObj;
  if (pBVar1 != (BuildingMeshObj_o *)0x0) {
    if (DAT_183442370 == '\0') {
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_183442370 = '\x01';
    }
    pSVar2 = (pBVar1->fields).OutlineObj;
    if (pSVar2 != (SelectionOutlineObj_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pSVar2,false,(MethodInfo *)0x0);
      pSVar2 = (pBVar1->fields).PlatformOutline;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pSVar2,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar4) {
        pSVar2 = (pBVar1->fields).PlatformOutline;
        if (pSVar2 == (SelectionOutlineObj_o *)0x0) goto LAB_1804bbb0f;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pSVar2,false,(MethodInfo *)0x0);
      }
      pSVar5 = (pBVar1->fields).ExtraOutlineObjs;
      uVar6 = 0;
      if (pSVar5 != (SelectionOutlineObj_array *)0x0) {
        lVar7 = 0x20;
        do {
          if (*(int *)&pSVar5->max_length <= (int)uVar6) {
            return;
          }
          pSVar5 = (pBVar1->fields).ExtraOutlineObjs;
          if (pSVar5 == (SelectionOutlineObj_array *)0x0) break;
          if (*(uint *)&pSVar5->max_length <= uVar6) {
LAB_1804bbb15:
            FUN_1802b5700();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          __this_00 = *(UnityEngine_Component_o **)((longlong)pSVar5->m_Items + lVar7 + -0x20);
          if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
             (__this_02 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
             __this_02 == (UnityEngine_GameObject_o *)0x0)) break;
          bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_02,(MethodInfo *)0x0);
          if (bVar4) {
            pSVar5 = (pBVar1->fields).ExtraOutlineObjs;
            if (pSVar5 == (SelectionOutlineObj_array *)0x0) break;
            if (*(uint *)&pSVar5->max_length <= uVar6) goto LAB_1804bbb15;
            __this_01 = *(UnityEngine_Behaviour_o **)((longlong)pSVar5->m_Items + lVar7 + -0x20);
            if (__this_01 == (UnityEngine_Behaviour_o *)0x0) break;
            UnityEngine_Behaviour__set_enabled(__this_01,false,(MethodInfo *)0x0);
          }
          pSVar5 = (pBVar1->fields).ExtraOutlineObjs;
          uVar6 = uVar6 + 1;
          lVar7 = lVar7 + 8;
        } while (pSVar5 != (SelectionOutlineObj_array *)0x0);
      }
    }
  }
LAB_1804bbb0f:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BuildingObj :: public void SetColor(Color c) { } | RVA 0x4BEF10 | VA 0x1804BEF10 | Ghidra 函数: BuildingObj$$SetColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__SetColor(BuildingObj_o *__this,UnityEngine_Color_o *c,MethodInfo *method)

{
  BuildingMeshObj_o *pBVar1;
  UnityEngine_Renderer_o *pUVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float value;
  bool bVar7;
  UnityEngine_Material_o *pUVar8;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_183442393 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442393 = '\x01';
  }
  pBVar1 = (__this->fields).MeshObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar7) {
    return;
  }
  pBVar1 = (__this->fields).MeshObj;
  fVar4 = (c->fields).r;
  fVar5 = (c->fields).g;
  fVar6 = (c->fields).b;
  value = (c->fields).a;
  if (pBVar1 != (BuildingMeshObj_o *)0x0) {
    if (DAT_18344236e == '\0') {
      FUN_1802b54c0(&StringLiteral_13780);
      FUN_1802b54c0(&StringLiteral_15271);
      DAT_18344236e = '\x01';
    }
    pUVar2 = (UnityEngine_Renderer_o *)(pBVar1->fields).BldMesh;
    if ((pUVar2 != (UnityEngine_Renderer_o *)0x0) &&
       (pUVar8 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar2,(MethodInfo *)0x0),
       aUStack_28[0].fields.r = fVar4, aUStack_28[0].fields.g = fVar5,
       aUStack_28[0].fields.b = fVar6, aUStack_28[0].fields.a = value,
       pUVar8 != (UnityEngine_Material_o *)0x0)) {
      UnityEngine_Material__SetColor(pUVar8,StringLiteral_15271,aUStack_28,(MethodInfo *)0x0);
      pUVar2 = (UnityEngine_Renderer_o *)(pBVar1->fields).BldMesh;
      if ((pUVar2 != (UnityEngine_Renderer_o *)0x0) &&
         (pUVar8 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar2,(MethodInfo *)0x0),
         pUVar8 != (UnityEngine_Material_o *)0x0)) {
        UnityEngine_Material__SetFloat(pUVar8,StringLiteral_13780,value,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BuildingObj :: private void UpdateWorkstationProgress() { } | RVA 0x4BF500 | VA 0x1804BF500 | Ghidra 函数: BuildingObj$$UpdateWorkstationProgress ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__UpdateWorkstationProgress(BuildingObj_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseMgr_o *pBVar2;
  BuildingInst_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar3;
  int32_t iVar4;
  float value;
  
  if (DAT_183442394 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_183442394 = '\x01';
  }
  pBVar2 = BaseMgr_TypeInfo->static_fields->I;
  if (pBVar2 != (BaseMgr_o *)0x0) {
    if ((pBVar2->fields).CurState == 0) {
      __this_00 = (__this->fields).Inst;
      if (__this_00 == (BuildingInst_o *)0x0) goto LAB_1804bf5c4;
      if ((-1 < (__this_00->fields).WorkerChar) && ((uint)(__this_00->fields).WorkerChar < 0x1f)) {
        iVar1 = (__this_00->fields).CurTaskSecs;
        __this_01 = (__this->fields).BldBarFill;
        iVar4 = BuildingInst__GetTaskTgtSecs(__this_00,(MethodInfo *)0x0);
        value = (float)iVar1 / (float)iVar4;
        if (value < 0.0) {
          value = 0.0;
        }
        else if (1.0 < value) {
          value = 1.0;
        }
        if (__this_01 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804bf5c4;
        UnityEngine_UI_Image__set_fillAmount(__this_01,value,(MethodInfo *)0x0);
      }
    }
    return;
  }
LAB_1804bf5c4:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BuildingObj :: public void RefreshLayers() { } | RVA 0x4BD680 | VA 0x1804BD680 | Ghidra 函数: BuildingObj$$RefreshLayers ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__RefreshLayers(BuildingObj_o *__this,MethodInfo *method)

{
  BuildingInst_o *pBVar1;
  UnityEngine_Transform_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_GameObject_o *__this_01;
  ColMgr_o *__this_02;
  
  if (DAT_183442395 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    DAT_183442395 = '\x01';
  }
  pBVar1 = (__this->fields).Inst;
  if (pBVar1 == (BuildingInst_o *)0x0) goto LAB_1804bd896;
  iVar4 = (pBVar1->fields).Type;
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = BuildingUtl__IsResource(iVar4,(MethodInfo *)0x0);
  if (bVar3) {
    pBVar1 = (__this->fields).Inst;
    if (pBVar1 == (BuildingInst_o *)0x0) goto LAB_1804bd896;
    bVar3 = BuildingInst__CanHarvest(pBVar1,(MethodInfo *)0x0);
    if (bVar3) goto LAB_1804bd749;
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    __this_02 = ColMgr_TypeInfo->static_fields->I;
    if (__this_02 == (ColMgr_o *)0x0) goto LAB_1804bd896;
    iVar4 = 3;
  }
  else {
LAB_1804bd749:
    pBVar1 = (__this->fields).Inst;
    if (pBVar1 == (BuildingInst_o *)0x0) goto LAB_1804bd896;
    iVar4 = (pBVar1->fields).Type;
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar4 = BuildingUtl__GetResourceType(iVar4,(MethodInfo *)0x0);
    if (iVar4 != 1) {
      pBVar1 = (__this->fields).Inst;
      if (pBVar1 == (BuildingInst_o *)0x0) goto LAB_1804bd896;
      iVar4 = (pBVar1->fields).Type;
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = BuildingUtl__IsRoad(iVar4,(MethodInfo *)0x0);
      if (!bVar3) {
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(ColMgr_TypeInfo);
        }
        __this_02 = ColMgr_TypeInfo->static_fields->I;
        if (__this_02 == (ColMgr_o *)0x0) goto LAB_1804bd896;
        iVar4 = 1;
        goto LAB_1804bd834;
      }
    }
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    __this_02 = ColMgr_TypeInfo->static_fields->I;
    if (__this_02 == (ColMgr_o *)0x0) goto LAB_1804bd896;
    iVar4 = 2;
  }
LAB_1804bd834:
  iVar4 = ColMgr__GetGameLayer(__this_02,iVar4,(MethodInfo *)0x0);
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__set_layer(pUVar5,iVar4,(MethodInfo *)0x0);
    __this_00 = (__this->fields).ColWrapper;
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if ((__this_01 != (UnityEngine_GameObject_o *)0x0) &&
         (iVar4 = UnityEngine_GameObject__get_layer(__this_01,(MethodInfo *)0x0),
         pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__set_layer(pUVar5,iVar4,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1804bd896:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BuildingObj :: public void SetPos(Vector3 pos) { } | RVA 0x4BF370 | VA 0x1804BF370 | Ghidra 函数: BuildingObj$$SetPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__SetPos(BuildingObj_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442396 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442396 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curMoveAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.fields.z = (pos->fields).z;
    UStack_18.fields.x = (pos->fields).x;
    UStack_18.fields.y = (pos->fields).y;
    UnityEngine_Transform__set_position(__this_00,&UStack_18,(MethodInfo *)0x0);
    (__this->fields)._isMoving = false;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BuildingObj :: public void MoveToPos(Vector3 pos) { } | RVA 0x4BCEB0 | VA 0x1804BCEB0 | Ghidra 函数: BuildingObj$$MoveToPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__MoveToPos(BuildingObj_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  float fVar1;
  BuildingInst_o *__this_00;
  code *pcVar2;
  MEC_CoroutineHandle_o MVar3;
  Joint2D_o *__this_01;
  
  if (DAT_183442397 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442397 = '\x01';
  }
  MVar3.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curMoveAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar3,(MethodInfo *)0x0);
  if (DAT_183442398 == '\0') {
    FUN_1802b54c0(&BuildingObj_<_MoveToPos>d__38_TypeInfo);
    DAT_183442398 = '\x01';
  }
  __this_01 = (Joint2D_o *)thunk_FUN_1802f0450(BuildingObj_<_MoveToPos>d__38_TypeInfo);
  Joint2D___ctor__ICF601(__this_01,0,(MethodInfo *)0x0);
  if (__this_01 != (Joint2D_o *)0x0) {
    (__this_01->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_01->fields).gameObject);
    fVar1 = (pos->fields).z;
    (__this_01->fields).distanceJoint2D = *(UnityEngine_DistanceJoint2D_o **)&pos->fields;
    *(float *)&(__this_01->fields).fixedJoint2D = fVar1;
    MVar3 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)__this_01,
                       (MethodInfo *)0x0);
    __this_00 = (__this->fields).Inst;
    (__this->fields)._curMoveAnim.fields._id = (int32_t)MVar3.fields._id;
    if (__this_00 != (BuildingInst_o *)0x0) {
      BuildingInst__PlayHoverSFX(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BuildingObj :: private IEnumerator<float> _MoveToPos(Vector3 pos) { } | RVA 0x4BF5D0 | VA 0x1804BF5D0 | Ghidra 函数: BuildingObj$$_MoveToPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BuildingObj___MoveToPos(BuildingObj_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar3;
  
  if (DAT_183442398 == '\0') {
    FUN_1802b54c0(&BuildingObj_<_MoveToPos>d__38_TypeInfo);
    DAT_183442398 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BuildingObj_<_MoveToPos>d__38_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    fVar1 = (pos->fields).z;
    (__this_00->fields).distanceJoint2D = *(UnityEngine_DistanceJoint2D_o **)&pos->fields;
    *(float *)&(__this_00->fields).fixedJoint2D = fVar1;
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== BuildingObj :: public bool IsMoving() { } | RVA 0x4BCE90 | VA 0x1804BCE90 | Ghidra 函数: BuildingObj$$IsMoving__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingObj__IsMoving__ICF3(BuildingObj_o *__this,MethodInfo *method)

{
  return (__this->fields)._isMoving;
}

/* ==================== BuildingObj :: public bool IsRotating() { } | RVA 0x4BCEA0 | VA 0x1804BCEA0 | Ghidra 函数: BuildingObj$$IsRotating ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingObj__IsRotating(BuildingObj_o *__this,MethodInfo *method)

{
  return (__this->fields)._isRotating;
}

/* ==================== BuildingObj :: public Vector3 GetDefaultEulerAngles() { } | RVA 0x4BBC30 | VA 0x1804BBC30 | Ghidra 函数: BuildingObj$$GetDefaultEulerAngles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
BuildingObj__GetDefaultEulerAngles
          (UnityEngine_Vector3_o *__return_storage_ptr__,BuildingObj_o *__this,MethodInfo *method)

{
  int iVar1;
  BuildingInst_o *pBVar2;
  code *pcVar3;
  UnityEngine_Vector3_o *pUVar4;
  
  pBVar2 = (__this->fields).Inst;
  if (pBVar2 != (BuildingInst_o *)0x0) {
    iVar1 = (pBVar2->fields).Rotation;
    (__return_storage_ptr__->fields).x = 0.0;
    (__return_storage_ptr__->fields).y = 0.0;
    (__return_storage_ptr__->fields).z = (float)(iVar1 * -0x5a);
    return __return_storage_ptr__;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pUVar4 = (UnityEngine_Vector3_o *)(*pcVar3)();
  return pUVar4;
}

/* ==================== BuildingObj :: public void SetRot(int rot) { } | RVA 0x4BF420 | VA 0x1804BF420 | Ghidra 函数: BuildingObj$$SetRot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__SetRot(BuildingObj_o *__this,int32_t rot,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Transform_o *__this_00;
  code *pcVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442399 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442399 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curRotAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).MeshWrapper;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    UStack_28.fields.x = 0.0;
    UStack_28.fields.y = 0.0;
    UStack_28.fields.z = (float)(rot * -0x5a);
    UnityEngine_Transform__set_localEulerAngles(pUVar1,&UStack_28,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).MeshWrapper;
    __this_00 = (__this->fields).ColWrapper;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__get_localEulerAngles(&UStack_18,pUVar1,(MethodInfo *)0x0);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        UStack_28.fields.x = (pUVar3->fields).x;
        UStack_28.fields.y = (pUVar3->fields).y;
        UStack_28.fields.z = (pUVar3->fields).z;
        UnityEngine_Transform__set_localEulerAngles(__this_00,&UStack_28,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BuildingObj :: public void MoveToRot(int rot) { } | RVA 0x4BCFA0 | VA 0x1804BCFA0 | Ghidra 函数: BuildingObj$$MoveToRot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__MoveToRot(BuildingObj_o *__this,int32_t rot,MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  Joint2D_o *__this_00;
  
  if (DAT_18344239a == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344239a = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curRotAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  if (DAT_18344239b == '\0') {
    FUN_1802b54c0(&BuildingObj_<_MoveToRot>d__44_TypeInfo);
    DAT_18344239b = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BuildingObj_<_MoveToRot>d__44_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject);
    *(int32_t *)&(__this_00->fields).distanceJoint2D = rot;
    MVar2 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)__this_00,
                       (MethodInfo *)0x0);
    (__this->fields)._curRotAnim.fields._id = (int32_t)MVar2.fields._id;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BuildingObj :: private IEnumerator<float> _MoveToRot(int rot) { } | RVA 0x4BF660 | VA 0x1804BF660 | Ghidra 函数: BuildingObj$$_MoveToRot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BuildingObj___MoveToRot(BuildingObj_o *__this,int32_t rot,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_18344239b == '\0') {
    FUN_1802b54c0(&BuildingObj_<_MoveToRot>d__44_TypeInfo);
    DAT_18344239b = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BuildingObj_<_MoveToRot>d__44_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    *(int32_t *)&(__this_00->fields).distanceJoint2D = rot;
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== BuildingObj :: public void RunHarvestFX(bool isDepleted) { } | RVA 0x4BE980 | VA 0x1804BE980 | Ghidra 函数: BuildingObj$$RunHarvestFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__RunHarvestFX(BuildingObj_o *__this,bool isDepleted,MethodInfo *method)

{
  BuildingInst_o *pBVar1;
  AudioMgr_o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  int t;
  FXMgr_o *__this_01;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_18344239c == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    DAT_18344239c = '\x01';
  }
  pBVar1 = (__this->fields).Inst;
  if (pBVar1 == (BuildingInst_o *)0x0) {
LAB_1804bebed:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = (pBVar1->fields).Type;
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar3 = BuildingUtl__GetResourceType(iVar3,(MethodInfo *)0x0);
  if (iVar3 == 1) {
    if (!isDepleted) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      __this_00 = AudioMgr_TypeInfo->static_fields->I;
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_00 == (AudioMgr_o *)0x0) goto LAB_1804bebed;
      AudioMgr__PlayEvent(__this_00,3,pUVar4,1.0,(MethodInfo *)0x0);
    }
    __this_01 = FXMgr_TypeInfo->static_fields->I;
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4,(MethodInfo *)0x0),
       __this_01 == (FXMgr_o *)0x0)) goto LAB_1804bebed;
    UStack_28.fields.x = (pUVar5->fields).x;
    UStack_28.fields.y = (pUVar5->fields).y;
    t = 0x14;
    UStack_28.fields.z = (pUVar5->fields).z;
    iVar3 = 6;
  }
  else if (iVar3 == 2) {
    __this_01 = FXMgr_TypeInfo->static_fields->I;
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4,(MethodInfo *)0x0),
       __this_01 == (FXMgr_o *)0x0)) goto LAB_1804bebed;
    UStack_28.fields.x = (pUVar5->fields).x;
    UStack_28.fields.y = (pUVar5->fields).y;
    t = 0x15;
    UStack_28.fields.z = (pUVar5->fields).z;
    iVar3 = 7;
  }
  else {
    if (iVar3 != 3) {
      if (iVar3 != 4) {
        return;
      }
      __this_01 = FXMgr_TypeInfo->static_fields->I;
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
         (pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4,(MethodInfo *)0x0),
         __this_01 == (FXMgr_o *)0x0)) goto LAB_1804bebed;
      UStack_28.fields.x = (pUVar5->fields).x;
      UStack_28.fields.y = (pUVar5->fields).y;
      UStack_28.fields.z = (pUVar5->fields).z;
      t = isDepleted + 0x44;
      goto LAB_1804bebc7;
    }
    __this_01 = FXMgr_TypeInfo->static_fields->I;
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4,(MethodInfo *)0x0),
       __this_01 == (FXMgr_o *)0x0)) goto LAB_1804bebed;
    UStack_28.fields.x = (pUVar5->fields).x;
    UStack_28.fields.y = (pUVar5->fields).y;
    t = 0x16;
    UStack_28.fields.z = (pUVar5->fields).z;
    iVar3 = 8;
  }
  if (!isDepleted) {
    t = iVar3;
  }
LAB_1804bebc7:
  FXMgr__CreatePartSys(__this_01,t,&UStack_28,(MethodInfo *)0x0);
  return;
}

/* ==================== BuildingObj :: public void RefreshCollider(bool isInitial) { } | RVA 0x4BD310 | VA 0x1804BD310 | Ghidra 函数: BuildingObj$$RefreshCollider ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__RefreshCollider(BuildingObj_o *__this,bool isInitial,MethodInfo *method)

{
  uint uVar1;
  BaseGridMgr_o *pBVar2;
  BuildingInst_o *pBVar3;
  InfoDB_o *pIVar4;
  BuildingInfo_array *pBVar5;
  UnityEngine_Behaviour_o *pUVar6;
  BuildingInfo_o *pBVar7;
  UnityEngine_PolygonCollider2D_o *__this_00;
  UnityEngine_Collider2D_o *pUVar8;
  UnityEngine_CircleCollider2D_o *__this_01;
  UnityEngine_BoxCollider2D_o *__this_02;
  UnityEngine_Vector2Int_Fields v;
  code *pcVar9;
  int32_t iVar10;
  UnityEngine_Vector2_o UVar11;
  UnityEngine_Vector2_Fields vec;
  MethodInfo *method_00;
  float x;
  
  if (DAT_18344239d == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_18344239d = '\x01';
  }
  if (!isInitial) {
    pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar2 == (BaseGridMgr_o *)0x0) goto LAB_1804bd670;
    BaseGridMgr__DeregisterBuilding(pBVar2,__this,(MethodInfo *)0x0);
  }
  pBVar3 = (__this->fields).Inst;
  if (pBVar3 != (BuildingInst_o *)0x0) {
    if (DAT_183442340 == '\0') {
      FUN_1802b54c0(&InfoDB_TypeInfo);
      DAT_183442340 = '\x01';
    }
    pIVar4 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar4 != (InfoDB_o *)0x0) &&
       (pBVar5 = (pIVar4->fields).Buildings, pBVar5 != (BuildingInfo_array *)0x0)) {
      uVar1 = (pBVar3->fields).Type;
      if (*(uint *)&pBVar5->max_length <= uVar1) {
        FUN_1802b5700();
        pcVar9 = (code *)swi(3);
        (*pcVar9)();
        return;
      }
      pUVar6 = (UnityEngine_Behaviour_o *)(__this->fields).BoxCol;
      pBVar7 = pBVar5->m_Items[(int)uVar1];
      if (pUVar6 != (UnityEngine_Behaviour_o *)0x0) {
        UnityEngine_Behaviour__set_enabled(pUVar6,false,(MethodInfo *)0x0);
        pUVar6 = (UnityEngine_Behaviour_o *)(__this->fields).CircleCol;
        if (pUVar6 != (UnityEngine_Behaviour_o *)0x0) {
          UnityEngine_Behaviour__set_enabled(pUVar6,false,(MethodInfo *)0x0);
          pUVar6 = (UnityEngine_Behaviour_o *)(__this->fields).PolyCol;
          if (pUVar6 != (UnityEngine_Behaviour_o *)0x0) {
            UnityEngine_Behaviour__set_enabled(pUVar6,false,(MethodInfo *)0x0);
            if (pBVar7 != (BuildingInfo_o *)0x0) {
              if ((pBVar7->fields).ColType == 0) {
                (__this->fields).Col = (UnityEngine_Collider2D_o *)(__this->fields).BoxCol;
                thunk_FUN_180331db0(&(__this->fields).Col);
                iVar10 = (pBVar7->fields).Type;
                if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                iVar10 = BuildingUtl__GetResourceType(iVar10,(MethodInfo *)0x0);
                __this_02 = (__this->fields).BoxCol;
                v = (pBVar7->fields).TileSize.fields;
                if (iVar10 == 1) {
                  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  vec = (UnityEngine_Vector2_Fields)
                        Mathk__ToVector2((UnityEngine_Vector2Int_o)v,(MethodInfo *)0x0);
                  x = 0.9;
                }
                else {
                  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  vec = (UnityEngine_Vector2_Fields)
                        Mathk__ToVector2((UnityEngine_Vector2Int_o)v,(MethodInfo *)0x0);
                  x = 1.125;
                }
                UVar11 = Mathk__Scale(vec,x,x,(MethodInfo *)0x0);
                if (__this_02 == (UnityEngine_BoxCollider2D_o *)0x0) goto LAB_1804bd670;
                UnityEngine_BoxCollider2D__set_size(__this_02,UVar11,(MethodInfo *)0x0);
              }
              else if ((pBVar7->fields).ColType == 2) {
                (__this->fields).Col = (UnityEngine_Collider2D_o *)(__this->fields).CircleCol;
                thunk_FUN_180331db0(&(__this->fields).Col);
                __this_01 = (__this->fields).CircleCol;
                if (__this_01 == (UnityEngine_CircleCollider2D_o *)0x0) goto LAB_1804bd670;
                UnityEngine_CircleCollider2D__set_radius
                          (__this_01,(float)(pBVar7->fields).TileSize.fields.m_X * 0.5 * 1.125,
                           (MethodInfo *)0x0);
              }
              else if ((pBVar7->fields).ColType == 1) {
                (__this->fields).Col = (UnityEngine_Collider2D_o *)(__this->fields).PolyCol;
                thunk_FUN_180331db0(&(__this->fields).Col);
                __this_00 = (__this->fields).PolyCol;
                if (__this_00 == (UnityEngine_PolygonCollider2D_o *)0x0) goto LAB_1804bd670;
                method_00 = (MethodInfo *)0x0;
                UnityEngine_PolygonCollider2D__SetPath
                          (__this_00,0,(pBVar7->fields).PolyColPointsScaled,(MethodInfo *)0x0);
                if (((pBVar7->fields).TileSize.fields.m_X == 1) &&
                   ((pBVar7->fields).TileSize.fields.m_Y == 1)) {
                  pUVar8 = (UnityEngine_Collider2D_o *)(__this->fields).PolyCol;
                  UVar11 = UnityEngine_BoxCollider2D__get_center__ICF2
                                     ((UnityEngine_BoxCollider2D_o *)0x0,method_00);
                  if (pUVar8 == (UnityEngine_Collider2D_o *)0x0) goto LAB_1804bd670;
                  UnityEngine_Collider2D__set_offset(pUVar8,UVar11,(MethodInfo *)0x0);
                }
                else {
                  pUVar8 = (UnityEngine_Collider2D_o *)(__this->fields).PolyCol;
                  UVar11.fields.x =
                       (float)((uint)(float)(pBVar7->fields).TileSize.fields.m_X ^ 0x80000000) *
                       1.125 * 0.5;
                  if (pUVar8 == (UnityEngine_Collider2D_o *)0x0) goto LAB_1804bd670;
                  UVar11.fields.y =
                       (float)((uint)(float)(pBVar7->fields).TileSize.fields.m_Y ^ 0x80000000) *
                       1.125 * 0.5;
                  UnityEngine_Collider2D__set_offset(pUVar8,UVar11,(MethodInfo *)0x0);
                }
              }
              pUVar6 = (UnityEngine_Behaviour_o *)(__this->fields).Col;
              if (pUVar6 != (UnityEngine_Behaviour_o *)0x0) {
                UnityEngine_Behaviour__set_enabled(pUVar6,true,(MethodInfo *)0x0);
                if (!isInitial) {
                  pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
                  if (pBVar2 == (BaseGridMgr_o *)0x0) goto LAB_1804bd670;
                  BaseGridMgr__RegisterBuilding(pBVar2,__this,(MethodInfo *)0x0);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1804bd670:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== BuildingObj :: public void InitScaffold(bool animateEntry) { } | RVA 0x4BBE60 | VA 0x1804BBE60 | Ghidra 函数: BuildingObj$$InitScaffold ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__InitScaffold(BuildingObj_o *__this,bool animateEntry,MethodInfo *method)

{
  int iVar1;
  BuildingMeshObj_o *pBVar2;
  PoolMgr_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar3;
  BuildingInst_o *__this_01;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  BaseScaffoldObj_o *pBVar7;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_GameObject_o *__this_03;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_18344239e == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    DAT_18344239e = '\x01';
  }
  if (DAT_183442393 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442393 = '\x01';
  }
  pBVar2 = (__this->fields).MeshObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar5) {
    BuildingObj__RefreshSprite(__this,false,(MethodInfo *)0x0);
    return;
  }
  pBVar7 = (__this->fields).Scaffold;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pBVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    __this_00 = PoolMgr_TypeInfo->static_fields->I;
    if (__this_00 == (PoolMgr_o *)0x0) goto LAB_1804bc0a0;
    pBVar7 = PoolMgr__CreateScaffold(__this_00,__this,(MethodInfo *)0x0);
    (__this->fields).Scaffold = pBVar7;
    thunk_FUN_180331db0(&(__this->fields).Scaffold);
    pBVar7 = (__this->fields).Scaffold;
    if (pBVar7 == (BaseScaffoldObj_o *)0x0) goto LAB_1804bc0a0;
    __this_02 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pBVar7,(MethodInfo *)0x0);
    pBVar2 = (__this->fields).MeshObj;
    if (pBVar2 == (BuildingMeshObj_o *)0x0) goto LAB_1804bc0a0;
    fVar8 = BuildingMeshObj__GetDefaultScale(pBVar2,(MethodInfo *)0x0);
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_28[0].fields.x = (pUVar3->oneVector).fields.x;
    aUStack_28[0].fields.y = (pUVar3->oneVector).fields.y;
    fVar9 = (float)aUStack_28[0].fields._0_8_;
    if (__this_02 == (UnityEngine_Transform_o *)0x0) goto LAB_1804bc0a0;
    aUStack_28[0].fields.y = SUB84(aUStack_28[0].fields._0_8_,4) * fVar8;
    aUStack_28[0].fields.x = fVar9 * fVar8;
    aUStack_28[0].fields.z = (pUVar3->oneVector).fields.z * fVar8;
    UnityEngine_Transform__set_localScale(__this_02,aUStack_28,(MethodInfo *)0x0);
  }
  pBVar7 = (__this->fields).Scaffold;
  if (pBVar7 != (BaseScaffoldObj_o *)0x0) {
    __this_03 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pBVar7,(MethodInfo *)0x0);
    if (__this_03 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_03,true,(MethodInfo *)0x0);
      pBVar7 = (__this->fields).Scaffold;
      if (animateEntry) {
        if (pBVar7 != (BaseScaffoldObj_o *)0x0) {
          BaseScaffoldObj__AnimateEntry(pBVar7,0,(MethodInfo *)0x0);
          return;
        }
      }
      else {
        __this_01 = (__this->fields).Inst;
        if (__this_01 != (BuildingInst_o *)0x0) {
          iVar1 = (__this_01->fields).UpgradePts;
          iVar6 = BuildingInst__GetUpgradeTgt(__this_01,(MethodInfo *)0x0);
          if (pBVar7 != (BaseScaffoldObj_o *)0x0) {
            BaseScaffoldObj__SetProgressIdx(pBVar7,iVar1 / iVar6,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1804bc0a0:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BuildingObj :: public void OnScaffoldHit() { } | RVA 0x4BD230 | VA 0x1804BD230 | Ghidra 函数: BuildingObj$$OnScaffoldHit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__OnScaffoldHit(BuildingObj_o *__this,MethodInfo *method)

{
  int iVar1;
  BuildingMeshObj_o *x;
  BuildingInst_o *__this_00;
  BaseScaffoldObj_o *__this_01;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  
  if (DAT_183442393 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442393 = '\x01';
  }
  x = (__this->fields).MeshObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    BuildingObj__RefreshSprite(__this,false,(MethodInfo *)0x0);
    return;
  }
  __this_00 = (__this->fields).Inst;
  __this_01 = (__this->fields).Scaffold;
  if (__this_00 != (BuildingInst_o *)0x0) {
    iVar1 = (__this_00->fields).UpgradePts;
    iVar4 = BuildingInst__GetUpgradeTgt(__this_00,(MethodInfo *)0x0);
    if (__this_01 != (BaseScaffoldObj_o *)0x0) {
      BaseScaffoldObj__UpdateProgress(__this_01,(float)iVar1 / (float)iVar4,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BuildingObj :: public void DisableScaffold(bool animateExit) { } | RVA 0x4BBB20 | VA 0x1804BBB20 | Ghidra 函数: BuildingObj$$DisableScaffold ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__DisableScaffold(BuildingObj_o *__this,bool animateExit,MethodInfo *method)

{
  BuildingMeshObj_o *x;
  BaseScaffoldObj_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_00;
  
  if (DAT_18344239f == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344239f = '\x01';
  }
  if (DAT_183442393 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442393 = '\x01';
  }
  x = (__this->fields).MeshObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pBVar1 = (__this->fields).Scaffold;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      pBVar1 = (__this->fields).Scaffold;
      if (pBVar1 != (BaseScaffoldObj_o *)0x0) {
        if (animateExit) {
          BaseScaffoldObj__AnimateExit(pBVar1,(MethodInfo *)0x0);
          return;
        }
        __this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pBVar1,(MethodInfo *)0x0);
        if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_00,false,(MethodInfo *)0x0);
          return;
        }
      }
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else {
    BuildingObj__RefreshSprite(__this,false,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== BuildingObj :: public void RefreshSprite(bool isPreview) { } | RVA 0x4BD8A0 | VA 0x1804BD8A0 | Ghidra 函数: BuildingObj$$RefreshSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__RefreshSprite(BuildingObj_o *__this,bool isPreview,MethodInfo *method)

{
  int32_t iVar1;
  BuildingInst_o *pBVar2;
  InfoDB_o *pIVar3;
  BuildingInfo_array *pBVar4;
  BuildingInfo_o *pBVar5;
  UnityEngine_Renderer_o *__this_00;
  InputMgr_o *pIVar6;
  BaseUI_o *pBVar7;
  CoolButton_o *pCVar8;
  BaseMgr_o *pBVar9;
  BasePauseUI_o *__this_01;
  code *pcVar10;
  bool bVar11;
  UnityEngine_GameObject_o *__this_02;
  Cost_o *__this_03;
  BuildingMeshObj_o *pBVar12;
  undefined isOn;
  uint mt;
  uint uVar13;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_1834423a0 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BasePauseUI_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834423a0 = '\x01';
  }
  if ((__this->fields).Inst == (BuildingInst_o *)0x0) {
    return;
  }
  pBVar2 = (__this->fields).Inst;
  if (DAT_183442340 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_183442340 = '\x01';
  }
  pIVar3 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar3 == (InfoDB_o *)0x0) ||
     (pBVar4 = (pIVar3->fields).Buildings, pBVar4 == (BuildingInfo_array *)0x0)) goto LAB_1804bdd21;
  uVar13 = (pBVar2->fields).Type;
  if (*(uint *)&pBVar4->max_length <= uVar13) {
    FUN_1802b5700();
    pcVar10 = (code *)swi(3);
    (*pcVar10)();
    return;
  }
  pBVar5 = pBVar4->m_Items[(int)uVar13];
  pBVar12 = (__this->fields).MeshObj;
  if ((pBVar12 == (BuildingMeshObj_o *)0x0) ||
     (__this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pBVar12,(MethodInfo *)0x0),
     __this_02 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804bdd21;
  UnityEngine_GameObject__SetActive(__this_02,true,(MethodInfo *)0x0);
  pBVar12 = (__this->fields).MeshObj;
  if ((pBVar12 == (BuildingMeshObj_o *)0x0) ||
     (__this_00 = (UnityEngine_Renderer_o *)(pBVar12->fields).BldMesh,
     __this_00 == (UnityEngine_Renderer_o *)0x0)) goto LAB_1804bdd21;
  UnityEngine_Renderer__set_enabled(__this_00,true,(MethodInfo *)0x0);
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar6 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar6 == (InputMgr_o *)0x0) goto LAB_1804bdd21;
  bVar11 = InputMgr__IsBtnHeld(pIVar6,0x10,(MethodInfo *)0x0);
  uVar13 = 0;
  if (bVar11) {
LAB_1804bda37:
    pBVar2 = (__this->fields).Inst;
    if (pBVar2 == (BuildingInst_o *)0x0) goto LAB_1804bdd21;
    bVar11 = BuildingInst__CanBeUpgraded(pBVar2,(MethodInfo *)0x0);
    if (!bVar11) goto LAB_1804bdae3;
    pBVar9 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804bdd21;
    if (((pBVar9->fields).CurState != 0) && ((pBVar9->fields).CurState != 10)) goto LAB_1804bdae3;
    __this_01 = BasePauseUI_TypeInfo->static_fields->I;
    if (__this_01 == (BasePauseUI_o *)0x0) goto LAB_1804bdd21;
    bVar11 = UnityEngine_Behaviour__get_isActiveAndEnabled
                       ((UnityEngine_Behaviour_o *)__this_01,(MethodInfo *)0x0);
    if (bVar11) goto LAB_1804bdae3;
    pBVar2 = (__this->fields).Inst;
    if ((pBVar2 == (BuildingInst_o *)0x0) ||
       (__this_03 = BuildingInst__GetUpgradeCost(pBVar2,(MethodInfo *)0x0),
       __this_03 == (Cost_o *)0x0)) goto LAB_1804bdd21;
    bVar11 = Cost__CanAfford(__this_03,(MethodInfo *)0x0);
    pBVar12 = (__this->fields).MeshObj;
    if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
    if (bVar11) goto LAB_1804bdb7b;
    mt = 6;
  }
  else {
    pBVar7 = BaseUI_TypeInfo->static_fields->I;
    if ((pBVar7 == (BaseUI_o *)0x0) ||
       (pCVar8 = (pBVar7->fields).BtnShowUpgradeable, pCVar8 == (CoolButton_o *)0x0))
    goto LAB_1804bdd21;
    if ((pCVar8->fields)._btnState == 1) goto LAB_1804bda37;
LAB_1804bdae3:
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar6 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar6 == (InputMgr_o *)0x0) goto LAB_1804bdd21;
    bVar11 = InputMgr__IsBtnHeld(pIVar6,0x11,(MethodInfo *)0x0);
    if (bVar11) {
      pBVar2 = (__this->fields).Inst;
      if (pBVar2 == (BuildingInst_o *)0x0) goto LAB_1804bdd21;
      bVar11 = BuildingInst__CanBeUpgraded(pBVar2,(MethodInfo *)0x0);
      if (!bVar11) {
        pBVar2 = (__this->fields).Inst;
        if (pBVar2 == (BuildingInst_o *)0x0) goto LAB_1804bdd21;
        if ((pBVar2->fields).CurState == 0) {
          pBVar9 = BaseMgr_TypeInfo->static_fields->I;
          if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804bdd21;
          if ((pBVar9->fields).CurState == 0) {
            pBVar12 = (__this->fields).MeshObj;
            if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
LAB_1804bdb7b:
            mt = 5;
            goto LAB_1804bdbbe;
          }
        }
      }
    }
    pBVar2 = (__this->fields).Inst;
    if (pBVar2 == (BuildingInst_o *)0x0) goto LAB_1804bdd21;
    if (((pBVar2->fields).CurState == 1) || ((pBVar2->fields).CurState == 2)) {
      pBVar12 = (__this->fields).MeshObj;
      if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
      mt = 3;
    }
    else {
      pBVar12 = (__this->fields).MeshObj;
      mt = uVar13;
      if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
    }
  }
LAB_1804bdbbe:
  BuildingMeshObj__SetMaterial(pBVar12,mt,(MethodInfo *)0x0);
  if (pBVar5 != (BuildingInfo_o *)0x0) {
    iVar1 = (pBVar5->fields).Type;
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar11 = BuildingUtl__IsResource(iVar1,(MethodInfo *)0x0);
    if (bVar11) {
      pBVar12 = (__this->fields).MeshObj;
      if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
      (*(pBVar12->klass->vtable)._4_Init.methodPtr)();
      if (isPreview) {
        pBVar12 = (__this->fields).MeshObj;
        if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
        UStack_18.fields.r = 1.0;
        UStack_18.fields.g = 1.0;
        UStack_18.fields.b = 1.0;
        UStack_18.fields.a = 1.0;
        BuildingMeshObj__SetOutline(pBVar12,&UStack_18,(MethodInfo *)0x0);
      }
      BuildingObj__RefreshLayers(__this,(MethodInfo *)0x0);
    }
    pBVar2 = (__this->fields).Inst;
    if (pBVar2 != (BuildingInst_o *)0x0) {
      iVar1 = (pBVar2->fields).Type;
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar11 = BuildingUtl__IsResource(iVar1,(MethodInfo *)0x0);
      if (!bVar11) {
        pBVar2 = (__this->fields).Inst;
        if (pBVar2 == (BuildingInst_o *)0x0) goto LAB_1804bdd21;
        pBVar12 = (__this->fields).MeshObj;
        if ((pBVar2->fields).CurState == 2) {
          if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
          (*(pBVar12->klass->vtable)._5_SetLvl.methodPtr)();
          pBVar12 = (__this->fields).MeshObj;
          if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
          isOn = false;
        }
        else {
          if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
          (*(pBVar12->klass->vtable)._5_SetLvl.methodPtr)
                    (pBVar12,(ulonglong)(uint)(pBVar2->fields).UpgradeLvl);
          pBVar2 = (__this->fields).Inst;
          if (pBVar2 == (BuildingInst_o *)0x0) goto LAB_1804bdd21;
          if ((pBVar2->fields).CurState == 0) {
            uVar13 = isPreview ^ 1;
          }
          pBVar12 = (__this->fields).MeshObj;
          if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
          isOn = (undefined)uVar13;
        }
        BuildingMeshObj__SetVFXEnabled(pBVar12,(bool)isOn,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_1804bdd21:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}

/* ==================== BuildingObj :: public void Reset() { } | RVA 0x4BE540 | VA 0x1804BE540 | Ghidra 函数: BuildingObj$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__Reset(BuildingObj_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  SaveMgr_o *pSVar1;
  DelegateUtl_ResourceEvent_o *source;
  BaseMgr_o *pBVar2;
  BaseScaffoldObj_o *x;
  PoolMgr_o *pPVar3;
  BuildingInst_o *pBVar4;
  BuildingMeshObj_o *x_00;
  code *pcVar5;
  bool bVar6;
  System_Delegate_o *value;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  
  if (DAT_1834423a1 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&Method_BuildingObj_OnBaseStateChanged__);
    FUN_1802b54c0(&Method_BuildingObj_OnResourcesChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_ResourceEvent_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834423a1 = '\x01';
  }
  pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
  if ((__this->fields)._subscribed != false) {
    (__this->fields)._subscribed = false;
    pSVar1 = SaveMgr_TypeInfo->static_fields->I;
    if (pSVar1 == (SaveMgr_o *)0x0) goto LAB_1804be860;
    source = (pSVar1->fields).OnResourcesChanged;
    value = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_ResourceEvent_TypeInfo);
    System_Action<int>___ctor__ICF43();
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove((System_Delegate_o *)source,value,(MethodInfo *)0x0);
    pDVar8 = pDVar10;
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pSVar1->fields).OnResourcesChanged = (DelegateUtl_ResourceEvent_o *)0x0;
    }
    else {
      pDVar9 = pDVar10;
      if ((DelegateUtl_ResourceEvent_c *)pDVar7->klass == DelegateUtl_ResourceEvent_TypeInfo) {
        pDVar9 = pDVar7;
      }
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pSVar1->fields).OnResourcesChanged = (DelegateUtl_ResourceEvent_o *)pDVar9;
      if ((DelegateUtl_ResourceEvent_c *)pDVar7->klass == DelegateUtl_ResourceEvent_TypeInfo) {
        pDVar8 = pDVar7;
      }
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7,DelegateUtl_ResourceEvent_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pSVar1->fields).OnResourcesChanged,pDVar8);
    pBVar2 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar2 == (BaseMgr_o *)0x0) goto LAB_1804be860;
    pDVar8 = (pBVar2->fields).OnStateChanged;
    __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_BuildingObj_OnBaseStateChanged__,
               (MethodInfo *)0x0);
    pDVar8 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar8,(System_Delegate_o *)__this_00,(MethodInfo *)0x0
                       );
    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pBVar2->fields).OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar7 = pDVar10;
      if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar8;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar8);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pBVar2->fields).OnStateChanged = pDVar7;
      if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar10 = pDVar8;
      }
      if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pBVar2->fields).OnStateChanged);
  }
  x = (__this->fields).Scaffold;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pPVar3 = PoolMgr_TypeInfo->static_fields->I;
    if (pPVar3 == (PoolMgr_o *)0x0) goto LAB_1804be860;
    PoolMgr__RemoveScaffold(pPVar3,(__this->fields).Scaffold,(MethodInfo *)0x0);
    (__this->fields).Scaffold = (BaseScaffoldObj_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).Scaffold);
  }
  if ((__this->fields).Inst != (BuildingInst_o *)0x0) {
    pBVar4 = (__this->fields).Inst;
    (pBVar4->fields).Obj = (BuildingObj_o *)0x0;
    thunk_FUN_180331db0(&(pBVar4->fields).Obj);
    (__this->fields).Inst = (BuildingInst_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).Inst);
  }
  x_00 = (__this->fields).MeshObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pPVar3 = PoolMgr_TypeInfo->static_fields->I;
    if (pPVar3 == (PoolMgr_o *)0x0) {
LAB_1804be860:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    PoolMgr__RemoveBuildingMesh(pPVar3,(__this->fields).MeshObj,(MethodInfo *)0x0);
    (__this->fields).MeshObj = (BuildingMeshObj_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).MeshObj);
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== BuildingObj :: public void RefreshBuildBar() { } | RVA 0x4BD2F0 | VA 0x1804BD2F0 | Ghidra 函数: BuildingObj$$RefreshBuildBar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__RefreshBuildBar(BuildingObj_o *__this,MethodInfo *method)

{
  BuildingInst_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).Inst;
  if (__this_00 != (BuildingInst_o *)0x0) {
    BuildingInst__GetUpgradeTgt(__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BuildingObj :: public bool IsEmpty() { } | RVA 0x4BB990 | VA 0x1804BB990 | Ghidra 函数: BuildingObj$$IsEmpty__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingObj__IsEmpty__ICF5(BuildingObj_o *__this,MethodInfo *method)

{
  return (__this->fields).Inst == (BuildingInst_o *)0x0;
}

/* ==================== BuildingObj :: public void OnBaseStateChanged() { } | RVA 0x4BD070 | VA 0x1804BD070 | Ghidra 函数: BuildingObj$$OnBaseStateChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__OnBaseStateChanged(BuildingObj_o *__this,MethodInfo *method)

{
  BuildingObj__RefreshStatusIcon(__this,(MethodInfo *)0x0);
  BuildingObj__RefreshSprite(__this,false,(MethodInfo *)0x0);
  return;
}

/* ==================== BuildingObj :: private void OnResourcesChanged(ResourceType rt) { } | RVA 0x4BD200 | VA 0x1804BD200 | Ghidra 函数: BuildingObj$$OnResourcesChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__OnResourcesChanged(BuildingObj_o *__this,int32_t rt,MethodInfo *method)

{
  BuildingInst_o *pBVar1;
  code *pcVar2;
  
  pBVar1 = (__this->fields).Inst;
  if (pBVar1 == (BuildingInst_o *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if ((pBVar1->fields).Type == 0x36) {
    BuildingObj__RefreshStatusIcon(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== BuildingObj :: public void RefreshStatusIcon() { } | RVA 0x4BDD30 | VA 0x1804BDD30 | Ghidra 函数: BuildingObj$$RefreshStatusIcon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__RefreshStatusIcon(BuildingObj_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_RectTransform_o *__this_00;
  BuildingInst_o *pBVar3;
  BaseMgr_o *pBVar4;
  InputMgr_o *pIVar5;
  IconMgr_o *pIVar6;
  code *pcVar7;
  bool bVar8;
  int32_t iVar9;
  UnityEngine_GameObject_o *pUVar10;
  CharMetaInst_o *pCVar11;
  Cost_o *__this_01;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector2_o from;
  float fVar13;
  undefined8 uVar14;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834423a2 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834423a2 = '\x01';
  }
  pUVar10 = (__this->fields).WrapperOverlay;
  if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
  UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
  pUVar12 = (__this->fields).WrapperLauncherAim;
  if ((pUVar12 == (UnityEngine_Transform_o *)0x0) ||
     (pUVar10 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar12,(MethodInfo *)0x0),
     pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804be53a;
  UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
  pUVar2 = (__this->fields).ImgOverlayStatus;
  if ((pUVar2 == (UnityEngine_UI_Image_o *)0x0) ||
     (pUVar10 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
     pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804be53a;
  UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
  pUVar2 = (__this->fields).ImgOverlayNotif;
  if ((pUVar2 == (UnityEngine_UI_Image_o *)0x0) ||
     (pUVar10 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
     pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804be53a;
  UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
  __this_00 = (__this->fields).WrapperOverlayResources;
  if ((__this_00 == (UnityEngine_RectTransform_o *)0x0) ||
     (pUVar10 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
     pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804be53a;
  UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
  pUVar10 = (__this->fields).WrapperBldBar;
  if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
  UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
  pBVar3 = (__this->fields).Inst;
  if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
  if ((pBVar3->fields).CurState == 1) {
    pBVar4 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar4 != (BaseMgr_o *)0x0) {
      bVar8 = BaseMgr__IsInWorkerMode(pBVar4,(MethodInfo *)0x0);
      if (!bVar8) {
        return;
      }
      pUVar10 = (__this->fields).WrapperOverlay;
      if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
        pUVar10 = (__this->fields).WrapperBldBar;
        if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
          pBVar3 = (__this->fields).Inst;
          pUVar2 = (__this->fields).BldBarFill;
          if (pBVar3 != (BuildingInst_o *)0x0) {
            iVar1 = (pBVar3->fields).UpgradePts;
            iVar9 = BuildingInst__GetUpgradeTgt(pBVar3,(MethodInfo *)0x0);
            if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_UI_Image__set_fillAmount
                        (pUVar2,(float)iVar1 / (float)iVar9,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    goto LAB_1804be53a;
  }
  if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
  if ((pBVar3->fields).CurState == 2) {
    pBVar4 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar4 == (BaseMgr_o *)0x0) goto LAB_1804be53a;
    bVar8 = BaseMgr__IsInWorkerMode(pBVar4,(MethodInfo *)0x0);
    if (!bVar8) goto LAB_1804bdff8;
    pUVar10 = (__this->fields).WrapperOverlay;
    if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
    UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
    pUVar10 = (__this->fields).WrapperBldBar;
    if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
    UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
    pBVar3 = (__this->fields).Inst;
    pUVar2 = (__this->fields).BldBarFill;
    if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
    iVar1 = (pBVar3->fields).UpgradePts;
    iVar9 = BuildingInst__GetUpgradeTgt(pBVar3,(MethodInfo *)0x0);
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804be53a;
    UnityEngine_UI_Image__set_fillAmount(pUVar2,(float)iVar1 / (float)iVar9,(MethodInfo *)0x0);
  }
  else {
LAB_1804bdff8:
    pBVar4 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar4 == (BaseMgr_o *)0x0) goto LAB_1804be53a;
    if ((pBVar4->fields).CurState == 0) {
      pBVar3 = (__this->fields).Inst;
      if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
      iVar9 = (pBVar3->fields).Type;
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar8 = BuildingUtl__IsWorkstation(iVar9,(MethodInfo *)0x0);
      if (bVar8) {
        pBVar3 = (__this->fields).Inst;
        if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
        if ((pBVar3->fields).Type != 0x67) {
          pCVar11 = BuildingInst__GetWorker(pBVar3,(MethodInfo *)0x0);
          if (pCVar11 == (CharMetaInst_o *)0x0) {
            pUVar10 = (__this->fields).WrapperOverlay;
            if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
            UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
            pUVar2 = (__this->fields).ImgOverlayStatus;
            if ((pUVar2 == (UnityEngine_UI_Image_o *)0x0) ||
               (pUVar10 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
               pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804be53a;
            UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
            pIVar6 = IconMgr_TypeInfo->static_fields->I;
            if ((pIVar6 == (IconMgr_o *)0x0) ||
               (pUVar2 = (__this->fields).ImgOverlayStatus, pUVar2 == (UnityEngine_UI_Image_o *)0x0)
               ) goto LAB_1804be53a;
            UnityEngine_UI_Image__set_sprite
                      (pUVar2,(pIVar6->fields).SprEmptyWorkstation,(MethodInfo *)0x0);
          }
          else {
            pBVar3 = (__this->fields).Inst;
            if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
            if (((pBVar3->fields).Type != 0x1a) && ((pBVar3->fields).Type != 0x77)) {
              pUVar10 = (__this->fields).WrapperOverlay;
              if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
              UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
              pUVar10 = (__this->fields).WrapperBldBar;
              if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
              UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
              pBVar3 = (__this->fields).Inst;
              pUVar2 = (__this->fields).BldBarFill;
              if ((pBVar3 == (BuildingInst_o *)0x0) ||
                 (fVar13 = BuildingInst__GetTaskProgress(pBVar3,(MethodInfo *)0x0),
                 pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804be53a;
              UnityEngine_UI_Image__set_fillAmount(pUVar2,fVar13,(MethodInfo *)0x0);
            }
          }
        }
      }
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar5 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804be53a;
      bVar8 = InputMgr__IsBtnHeld(pIVar5,0x10,(MethodInfo *)0x0);
      if (bVar8) {
        pBVar3 = (__this->fields).Inst;
        if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
        bVar8 = BuildingInst__CanBeUpgraded(pBVar3,(MethodInfo *)0x0);
        if (!bVar8) goto LAB_1804be2b1;
        pBVar3 = (__this->fields).Inst;
        if ((pBVar3 == (BuildingInst_o *)0x0) ||
           (__this_01 = BuildingInst__GetUpgradeCost(pBVar3,(MethodInfo *)0x0),
           __this_01 == (Cost_o *)0x0)) goto LAB_1804be53a;
        bVar8 = Cost__CanAfford(__this_01,(MethodInfo *)0x0);
        if (!bVar8) goto LAB_1804be2b1;
LAB_1804be21a:
        bVar8 = BuildingObj__HasMesh(__this,(MethodInfo *)0x0);
        if (!bVar8) {
          pUVar10 = (__this->fields).WrapperOverlay;
          if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
          UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
          pUVar2 = (__this->fields).ImgOverlayStatus;
          if ((pUVar2 == (UnityEngine_UI_Image_o *)0x0) ||
             (pUVar10 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
             pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804be53a;
          UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
          pIVar6 = IconMgr_TypeInfo->static_fields->I;
          if ((pIVar6 == (IconMgr_o *)0x0) ||
             (pUVar2 = (__this->fields).ImgOverlayStatus, pUVar2 == (UnityEngine_UI_Image_o *)0x0))
          goto LAB_1804be53a;
          UnityEngine_UI_Image__set_sprite
                    (pUVar2,(pIVar6->fields).SprLevelUpAvailable,(MethodInfo *)0x0);
        }
      }
      else {
LAB_1804be2b1:
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar5 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804be53a;
        bVar8 = InputMgr__IsBtnHeld(pIVar5,0x11,(MethodInfo *)0x0);
        if (bVar8) {
          pBVar3 = (__this->fields).Inst;
          if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
          bVar8 = BuildingInst__CanBeUpgraded(pBVar3,(MethodInfo *)0x0);
          if (!bVar8) {
            pBVar3 = (__this->fields).Inst;
            if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
            if ((pBVar3->fields).CurState == 0) goto LAB_1804be21a;
          }
        }
        pBVar3 = (__this->fields).Inst;
        if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
        if (((pBVar3->fields).Type == 0x4b) &&
           (bVar8 = BuildingInst__HasActiveTask(pBVar3,(MethodInfo *)0x0), bVar8)) {
          pBVar3 = (__this->fields).Inst;
          if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
          iVar1 = (pBVar3->fields).CurTaskSecs;
          iVar9 = BuildingInst__GetTaskTgtSecs((__this->fields).Inst,(MethodInfo *)0x0);
          if (iVar9 <= iVar1) {
            pUVar10 = (__this->fields).WrapperOverlay;
            if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
            UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
            pUVar2 = (__this->fields).ImgOverlayNotif;
            if ((pUVar2 == (UnityEngine_UI_Image_o *)0x0) ||
               (pUVar10 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
               pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804be53a;
            UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
          }
        }
      }
    }
  }
  pBVar3 = (__this->fields).Inst;
  if (pBVar3 != (BuildingInst_o *)0x0) {
    iVar9 = (pBVar3->fields).Type;
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar8 = BuildingUtl__CanAim(iVar9,(MethodInfo *)0x0);
    if (!bVar8) {
      return;
    }
    pBVar4 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar4 != (BaseMgr_o *)0x0) {
      if ((pBVar4->fields).CurState != 0) {
        return;
      }
      pBVar3 = (__this->fields).Inst;
      if (pBVar3 != (BuildingInst_o *)0x0) {
        if ((pBVar3->fields).WorkerChar < 0) {
          return;
        }
        pUVar10 = (__this->fields).WrapperOverlay;
        if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
          pUVar12 = (__this->fields).WrapperLauncherAim;
          if ((pUVar12 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar10 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar12,(MethodInfo *)0x0),
             pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
            pUVar12 = (__this->fields).WrapperLauncherAim;
            if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
              pUVar12 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pUVar12,(MethodInfo *)0x0);
              pBVar3 = (__this->fields).Inst;
              if (pBVar3 != (BuildingInst_o *)0x0) {
                uVar14._0_4_ = (pBVar3->fields).LauncherAimDir.fields.x * 1.25;
                if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
                  uVar14._4_4_ = (pBVar3->fields).LauncherAimDir.fields.y * 1.25;
                  aUStack_28[0].fields.z = 0.0;
                  aUStack_28[0].fields._0_8_ = uVar14;
                  UnityEngine_Transform__set_localPosition(pUVar12,aUStack_28,(MethodInfo *)0x0);
                  pUVar12 = (__this->fields).WrapperLauncherAim;
                  if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
                    pUVar12 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pUVar12,(MethodInfo *)0x0);
                    from.fields = (UnityEngine_Vector2_Fields)FUN_180392b30(0);
                    pBVar3 = (__this->fields).Inst;
                    if ((pBVar3 != (BuildingInst_o *)0x0) &&
                       (fVar13 = UnityEngine_Vector2__SignedAngle
                                           (from,(UnityEngine_Vector2_o)
                                                 (pBVar3->fields).LauncherAimDir.fields,
                                            (MethodInfo *)0x0),
                       pUVar12 != (UnityEngine_Transform_o *)0x0)) {
                      aUStack_28[0].fields.x = 0.0;
                      aUStack_28[0].fields.y = 0.0;
                      aUStack_28[0].fields.z = fVar13;
                      UnityEngine_Transform__set_localEulerAngles
                                (pUVar12,aUStack_28,(MethodInfo *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1804be53a:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== BuildingObj :: public void SetHover(bool hover) { } | RVA 0x4BF060 | VA 0x1804BF060 | Ghidra 函数: BuildingObj$$SetHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__SetHover(BuildingObj_o *__this,bool hover,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  BaseMgr_o *pBVar3;
  BuildingInst_o *pBVar4;
  BallPreview_o *pBVar5;
  code *pcVar6;
  UnityEngine_Vector2_Fields aimDir;
  bool bVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar9;
  CharMetaInst_o *worker;
  UnityEngine_Color_o aUStack_48 [4];
  
  if (DAT_1834423a3 == '\0') {
    FUN_1802b54c0(&BallPreview_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_1834423a3 = '\x01';
  }
  if ((__this->fields)._isHover == hover) {
    return;
  }
  (__this->fields)._isHover = hover;
  if (hover) {
    pBVar3 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804bf2d9;
    bVar7 = BaseMgr__IsInWorkerMode(pBVar3,(MethodInfo *)0x0);
    if (bVar7) goto LAB_1804bf108;
    aUStack_48[0].fields.r = 1.0;
    aUStack_48[0].fields.g = 1.0;
    aUStack_48[0].fields.b = 1.0;
    aUStack_48[0].fields.a = 1.0;
    BuildingObj__SetOutline(__this,aUStack_48,(MethodInfo *)0x0);
  }
  else {
LAB_1804bf108:
    BuildingObj__ClearOutline(__this,(MethodInfo *)0x0);
  }
  pBVar3 = BaseMgr_TypeInfo->static_fields->I;
  if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804bf2d9;
  if ((pBVar3->fields).CurState == 2) {
    pUVar8 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((__this->fields)._isHover == false) {
      bVar7 = true;
    }
    else {
      bVar7 = (__this->fields).Inst != (BuildingInst_o *)0x0;
    }
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804bf2d9;
    UnityEngine_GameObject__SetActive(pUVar8,bVar7,(MethodInfo *)0x0);
  }
  else if (((((__this->fields).Inst != (BuildingInst_o *)0x0) &&
            (pBVar4 = (__this->fields).Inst, (pBVar4->fields).Type == 0x2e)) &&
           (-1 < (pBVar4->fields).WorkerChar)) &&
          (((uint)(pBVar4->fields).WorkerChar < 0x1f &&
           ((BaseMgr_TypeInfo->static_fields->I->fields).CurState == 0)))) {
    pBVar5 = BallPreview_TypeInfo->static_fields->I;
    if ((pBVar5 == (BallPreview_o *)0x0) ||
       (pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pBVar5,(MethodInfo *)0x0),
       pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804bf2d9;
    UnityEngine_GameObject__SetActive(pUVar8,(__this->fields)._isHover,(MethodInfo *)0x0);
    pBVar5 = BallPreview_TypeInfo->static_fields->I;
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_1804bf2d9;
    pUVar9 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)aUStack_48,__this_00,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar9->fields).x;
    uVar1._4_4_ = (pUVar9->fields).y;
    fVar2 = (pUVar9->fields).z;
    pBVar4 = (__this->fields).Inst;
    if (pBVar4 == (BuildingInst_o *)0x0) goto LAB_1804bf2d9;
    aimDir = (pBVar4->fields).LauncherAimDir.fields;
    worker = BuildingInst__GetWorker(pBVar4,(MethodInfo *)0x0);
    if (pBVar5 == (BallPreview_o *)0x0) goto LAB_1804bf2d9;
    aUStack_48[0].fields._0_8_ = uVar1;
    aUStack_48[0].fields.b = fVar2;
    BallPreview__SetAimDirWorker
              (pBVar5,(UnityEngine_Vector3_o *)aUStack_48,(UnityEngine_Vector2_o)aimDir,worker,
               (MethodInfo *)0x0);
  }
  if ((__this->fields)._isHover != false) {
    pBVar3 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar3 == (BaseMgr_o *)0x0) {
LAB_1804bf2d9:
      FUN_1802b5710();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    bVar7 = BaseMgr__IsInWorkerMode(pBVar3,(MethodInfo *)0x0);
    if (!bVar7) {
      pBVar4 = (__this->fields).Inst;
      if (pBVar4 == (BuildingInst_o *)0x0) goto LAB_1804bf2d9;
      BuildingInst__PlayHoverSFX(pBVar4,(MethodInfo *)0x0);
      BuildingObj__RunHoverBounce(__this,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== BuildingObj :: public void RunBounce(Vector2 hitNormal) { } | RVA 0x4BE890 | VA 0x1804BE890 | Ghidra 函数: BuildingObj$$RunBounce ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__RunBounce
               (BuildingObj_o *__this,UnityEngine_Vector2_o hitNormal,MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  Joint2D_o *__this_00;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_1834423a4 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834423a4 = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curBounceAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  if (DAT_1834423a6 == '\0') {
    FUN_1802b54c0(&BuildingObj_<_RunBounce>d__64_TypeInfo);
    DAT_1834423a6 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BuildingObj_<_RunBounce>d__64_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).distanceJoint2D);
    fStackX_8 = hitNormal.fields.x;
    fStackX_c = hitNormal.fields.y;
    *(float *)&(__this_00->fields).gameObject = fStackX_8;
    *(float *)((longlong)&(__this_00->fields).gameObject + 4) = fStackX_c;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    coroutine = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)__this_00,gameObject,
                           (MethodInfo *)0x0);
    MVar2 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this->fields)._curBounceAnim.fields._id = (int32_t)MVar2.fields._id;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BuildingObj :: public void OnHit(BallObj b, Vector2 hitNormal) { } | RVA 0x4BD0A0 | VA 0x1804BD0A0 | Ghidra 函数: BuildingObj$$OnHit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__OnHit(BuildingObj_o *__this,BallObj_o *b,UnityEngine_Vector2_o hitNormal,
                       MethodInfo *method)

{
  BuildingInst_o *pBVar1;
  AudioMgr_o *__this_00;
  BaseScaffoldObj_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *tgtXfm;
  
  if (DAT_1834423a5 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9186);
    FUN_1802b54c0(&StringLiteral_9116);
    DAT_1834423a5 = '\x01';
  }
  BuildingObj__RunBounce(__this,hitNormal,(MethodInfo *)0x0);
  pBVar1 = (__this->fields).Inst;
  if (pBVar1 != (BuildingInst_o *)0x0) {
    if (((pBVar1->fields).CurState == 1) || ((pBVar1->fields).CurState == 2)) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      __this_00 = AudioMgr_TypeInfo->static_fields->I;
      tgtXfm = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_00 == (AudioMgr_o *)0x0) goto LAB_1804bd1f8;
      AudioMgr__PlayEvent(__this_00,StringLiteral_9186,tgtXfm,1.0,(MethodInfo *)0x0);
      pBVar2 = (__this->fields).Scaffold;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar4) {
        pBVar2 = (__this->fields).Scaffold;
        if (pBVar2 == (BaseScaffoldObj_o *)0x0) goto LAB_1804bd1f8;
        BaseScaffoldObj__RunHitFlash(pBVar2,(MethodInfo *)0x0);
      }
    }
    else {
      BuildingInst__PlayHitSFX(pBVar1,(MethodInfo *)0x0);
    }
    pBVar1 = (__this->fields).Inst;
    if (pBVar1 != (BuildingInst_o *)0x0) {
      BuildingInst__GetHitByWorker(pBVar1,b,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1804bd1f8:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BuildingObj :: public Vector3 GetTiltRot(Vector2 hitNormal, Vector3 hitOffset) { } | RVA 0x4BBC60 | VA 0x1804BBC60 | Ghidra 函数: BuildingObj$$GetTiltRot ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
BuildingObj__GetTiltRot
          (UnityEngine_Vector3_o *__return_storage_ptr__,BuildingObj_o *__this,
          UnityEngine_Vector2_o hitNormal,UnityEngine_Vector3_o *hitOffset,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  BuildingInst_o *pBVar4;
  InfoDB_o *pIVar5;
  BuildingInfo_array *pBVar6;
  BuildingInfo_o *pBVar7;
  code *pcVar8;
  int iVar9;
  UnityEngine_Vector3_o *pUVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fStack_38;
  float fStack_34;
  
  pBVar4 = (__this->fields).Inst;
  (__return_storage_ptr__->fields).x = 0.0;
  (__return_storage_ptr__->fields).y = 0.0;
  (__return_storage_ptr__->fields).z = 0.0;
  if (pBVar4 != (BuildingInst_o *)0x0) {
    if (DAT_183442340 == '\0') {
      FUN_1802b54c0(&InfoDB_TypeInfo);
      DAT_183442340 = '\x01';
    }
    pIVar5 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar5 != (InfoDB_o *)0x0) &&
       (pBVar6 = (pIVar5->fields).Buildings, pBVar6 != (BuildingInfo_array *)0x0)) {
      uVar1 = (pBVar4->fields).Type;
      if (*(uint *)&pBVar6->max_length <= uVar1) {
        FUN_1802b5700();
        pcVar8 = (code *)swi(3);
        pUVar10 = (UnityEngine_Vector3_o *)(*pcVar8)();
        return pUVar10;
      }
      pBVar7 = pBVar6->m_Items[(int)uVar1];
      if (pBVar7 != (BuildingInfo_o *)0x0) {
        iVar2 = (pBVar7->fields).TileSize.fields.m_Y;
        iVar3 = (pBVar7->fields).TileSize.fields.m_X;
        fVar13 = 1.0;
        fStack_34 = hitNormal.fields.y;
        fVar12 = (float)((uint)fStack_34 ^ 0x80000000) * 15.0;
        iVar9 = iVar3;
        if (iVar3 <= iVar2) {
          iVar9 = iVar2;
        }
        if (fVar12 != 0.0) {
          if (fVar12 < 0.0) {
            fVar11 = -1.0;
          }
          else {
            fVar11 = 1.0;
          }
          (__return_storage_ptr__->fields).z = (hitOffset->fields).x * 5.0 * fVar11;
        }
        fStack_38 = hitNormal.fields.x;
        fStack_38 = fStack_38 * 15.0;
        if (fStack_38 != 0.0) {
          if (fStack_38 < 0.0) {
            fVar13 = -1.0;
          }
          (__return_storage_ptr__->fields).z =
               (float)((uint)(hitOffset->fields).y ^ 0x80000000) * 5.0 * fVar13;
        }
        (__return_storage_ptr__->fields).x = fVar12 * (1.0 / (float)iVar3);
        (__return_storage_ptr__->fields).y = fStack_38 * (1.0 / (float)iVar2);
        (__return_storage_ptr__->fields).z =
             (1.0 / (float)iVar9) * (__return_storage_ptr__->fields).z;
        return __return_storage_ptr__;
      }
    }
  }
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  pUVar10 = (UnityEngine_Vector3_o *)(*pcVar8)();
  return pUVar10;
}

/* ==================== BuildingObj :: private IEnumerator<float> _RunBounce(Vector2 hitNormal) { } | RVA 0x4BF6E0 | VA 0x1804BF6E0 | Ghidra 函数: BuildingObj$$_RunBounce ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BuildingObj___RunBounce(BuildingObj_o *__this,UnityEngine_Vector2_o hitNormal,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  float fStack_18;
  float fStack_14;
  
  if (DAT_1834423a6 == '\0') {
    FUN_1802b54c0(&BuildingObj_<_RunBounce>d__64_TypeInfo);
    DAT_1834423a6 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BuildingObj_<_RunBounce>d__64_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).distanceJoint2D,__this);
    fStack_18 = hitNormal.fields.x;
    fStack_14 = hitNormal.fields.y;
    *(float *)&(__this_00->fields).gameObject = fStack_18;
    *(float *)((longlong)&(__this_00->fields).gameObject + 4) = fStack_14;
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== BuildingObj :: public void RunHoverBounce() { } | RVA 0x4BEC00 | VA 0x1804BEC00 | Ghidra 函数: BuildingObj$$RunHoverBounce ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj__RunHoverBounce(BuildingObj_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  InputMgr_o *pIVar2;
  ControllerCursorUI_o *__this_00;
  BaseCamMgr_o *pBVar3;
  BaseGridMgr_o *__this_01;
  code *pcVar4;
  UnityEngine_Vector2_o UVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector2_Fields *pUVar7;
  UnityEngine_Transform_o *__this_02;
  double dVar8;
  undefined auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector2_Fields UStack_58;
  float fStack_50;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_1834423a7 == '\0') {
    FUN_1802b54c0(&BaseCamMgr_TypeInfo);
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&ControllerCursorUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834423a7 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar2 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1804bef06;
  if ((pIVar2->fields).LastControlType == 0) {
    __this_01 = BaseGridMgr_TypeInfo->static_fields->I;
    pBVar3 = BaseCamMgr_TypeInfo->static_fields->I;
    pUVar6 = UnityEngine_Input__get_mousePosition(aUStack_48,(MethodInfo *)0x0);
    UStack_58.x = (pUVar6->fields).x;
    UStack_58.y = (pUVar6->fields).y;
    fStack_50 = (pUVar6->fields).z;
    if (pBVar3 == (BaseCamMgr_o *)0x0) goto LAB_1804bef06;
    pUVar7 = (UnityEngine_Vector2_Fields *)
             (*(pBVar3->klass->vtable)._13_ScreenToWorldPos.methodPtr)(aUStack_48,pBVar3,UStack_58);
    if (__this_01 == (BaseGridMgr_o *)0x0) goto LAB_1804bef06;
    UStack_58 = *pUVar7;
    fStack_50 = pUVar7[1].x;
    pUVar6 = BaseGridMgr__ClampBuildingPreview
                       (aUStack_48,__this_01,(UnityEngine_Vector3_o *)&UStack_58,(MethodInfo *)0x0);
  }
  else {
    __this_00 = ControllerCursorUI_TypeInfo->static_fields->I;
    if (__this_00 == (ControllerCursorUI_o *)0x0) goto LAB_1804bef06;
    UVar5 = ControllerCursorUI__GetScreenPos(__this_00,(MethodInfo *)0x0);
    pBVar3 = BaseCamMgr_TypeInfo->static_fields->I;
    if (pBVar3 == (BaseCamMgr_o *)0x0) goto LAB_1804bef06;
    pUVar6 = (UnityEngine_Vector3_o *)
             (*(pBVar3->klass->vtable)._13_ScreenToWorldPos.methodPtr)
                       (aUStack_48,pBVar3,UVar5.fields,
                        (pBVar3->klass->vtable)._13_ScreenToWorldPos.method);
  }
  UStack_58.x = (pUVar6->fields).x;
  UStack_58.y = (pUVar6->fields).y;
  fVar12 = (pUVar6->fields).z;
  __this_02 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_02 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_position(aUStack_48,__this_02,(MethodInfo *)0x0);
    UVar1.x = (pUVar6->fields).x;
    UVar1.y = (pUVar6->fields).y;
    fVar12 = fVar12 - (pUVar6->fields).z;
    fVar10 = UStack_58.x - UVar1.x;
    fVar11 = UStack_58.y - UVar1.y;
    UStack_58 = UVar1;
    if (DAT_183441b80 == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441b80 = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar8 = (double)(fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12);
    if (dVar8 < 0.0) {
      dVar8 = (double)FUN_18034a160();
    }
    else {
      auVar9._8_8_ = 0;
      auVar9._0_8_ = dVar8;
      auVar9 = sqrtpd(ZEXT816(0),auVar9);
      dVar8 = auVar9._0_8_;
    }
    fVar12 = (float)dVar8;
    if (1e-05 < fVar12) {
      UStack_58.y = fVar11 / fVar12;
      UStack_58.x = fVar10 / fVar12;
    }
    else {
      if (DAT_183441b81 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441b81 = '\x01';
      }
      UStack_58.x = (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).fields.x;
      UStack_58.y = (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).fields.y;
    }
    BuildingObj__RunBounce(__this,(UnityEngine_Vector2_o)UStack_58,(MethodInfo *)0x0);
    return;
  }
LAB_1804bef06:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BuildingObj :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BuildingObj.<_MoveToPos>d__38 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BuildingObj.<_MoveToPos>d__38 :: private bool MoveNext() { } | RVA 0x4DB000 | VA 0x1804DB000 | Ghidra 函数: BuildingObj.<_MoveToPos>d__38$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingObj_<_MoveToPos>d__38__MoveNext
               (BuildingObj___MoveToPos_d__38_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  BuildingObj_o *__this_00;
  TimeMgr_o *pTVar4;
  AnimCurveMgr_o *pAVar5;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar6;
  undefined8 uVar7;
  undefined uVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  float fVar11;
  float fStack_38;
  float fStack_34;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834423a8 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834423a8 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    uVar7 = aUStack_28[0].fields._0_8_;
    if (__this_00 == (BuildingObj_o *)0x0) goto LAB_1804db24f;
    (__this_00->fields)._isMoving = true;
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    uVar7 = aUStack_28[0].fields._0_8_;
    if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_1804db24f;
    pUVar10 = UnityEngine_Transform__get_position(aUStack_28,pUVar9,(MethodInfo *)0x0);
    fVar11 = (pUVar10->fields).z;
    fVar1 = (pUVar10->fields).y;
    (__this->fields)._startPos_5__2.fields.x = (pUVar10->fields).x;
    (__this->fields)._startPos_5__2.fields.y = fVar1;
    (__this->fields)._startPos_5__2.fields.z = fVar11;
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    uVar7 = aUStack_28[0].fields._0_8_;
    if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1804db24f;
    fVar11 = (pTVar4->fields)._gameTime;
    fVar1 = (pTVar4->fields)._gameDeltaTime;
    (__this->fields)._len_5__4 = 0.06;
    (__this->fields)._startTime_5__3 = fVar11 - fVar1;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  uVar7 = aUStack_28[0].fields._0_8_;
  if (pTVar4 != (TimeMgr_o *)0x0) {
    fVar11 = (__this->fields)._len_5__4;
    if (fVar11 <= (pTVar4->fields)._gameTime - (__this->fields)._startTime_5__3) {
      if (__this_00 != (BuildingObj_o *)0x0) {
        (__this_00->fields)._isMoving = false;
        aUStack_28[0].fields.x = (__this->fields).pos.fields.x;
        aUStack_28[0].fields.y = (__this->fields).pos.fields.y;
        aUStack_28[0].fields.z = (__this->fields).pos.fields.z;
        BuildingObj__SetPos(__this_00,aUStack_28,(MethodInfo *)0x0);
        return false;
      }
    }
    else {
      pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar5 != (AnimCurveMgr_o *)0x0) {
        __this_01 = (pAVar5->fields).CrvEaseOut;
        if ((__this_01 != (UnityEngine_AnimationCurve_o *)0x0) &&
           (fVar11 = UnityEngine_AnimationCurve__Evaluate
                               (__this_01,
                                ((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime -
                                (__this->fields)._startTime_5__3) / fVar11,(MethodInfo *)0x0),
           uVar7 = aUStack_28[0].fields._0_8_, __this_00 != (BuildingObj_o *)0x0)) {
          pUVar9 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          uVar2._0_4_ = (__this->fields).pos.fields.x;
          uVar2._4_4_ = (__this->fields).pos.fields.y;
          uVar7._0_4_ = (__this->fields)._startPos_5__2.fields.x;
          uVar7._4_4_ = (__this->fields)._startPos_5__2.fields.y;
          if (fVar11 < 0.0) {
            fVar11 = 0.0;
          }
          else if (1.0 < fVar11) {
            fVar11 = 1.0;
          }
          fStack_38 = (float)uVar2;
          fStack_34 = (float)((ulonglong)uVar2 >> 0x20);
          aUStack_28[0].fields.x = (float)uVar7;
          aUStack_28[0].fields.y = SUB84(uVar7,4);
          aUStack_28[0].fields.x =
               (fStack_38 - aUStack_28[0].fields.x) * fVar11 + aUStack_28[0].fields.x;
          aUStack_28[0].fields.z =
               ((__this->fields).pos.fields.z - (__this->fields)._startPos_5__2.fields.z) * fVar11 +
               (__this->fields)._startPos_5__2.fields.z;
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            aUStack_28[0].fields.y =
                 (fStack_34 - aUStack_28[0].fields.y) * fVar11 + aUStack_28[0].fields.y;
            UnityEngine_Transform__set_position(pUVar9,aUStack_28,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
  }
LAB_1804db24f:
  aUStack_28[0].fields._0_8_ = uVar7;
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar8 = (*pcVar6)();
  return (bool)uVar8;
}

/* ==================== BuildingObj.<_MoveToPos>d__38 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BuildingObj.<_MoveToPos>d__38 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4DB260 | VA 0x1804DB260 | Ghidra 函数: BuildingObj.<_MoveToPos>d__38$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj_<_MoveToPos>d__38__System_Collections_IEnumerator_Reset
               (BuildingObj___MoveToPos_d__38_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BuildingObj_<_MoveToPos>d__38_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BuildingObj.<_MoveToPos>d__38 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== BuildingObj.<_MoveToRot>d__44 :: private bool MoveNext() { } | RVA 0x4DB2A0 | VA 0x1804DB2A0 | Ghidra 函数: BuildingObj.<_MoveToRot>d__44$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingObj_<_MoveToRot>d__44__MoveNext
               (BuildingObj___MoveToRot_d__44_o *__this,MethodInfo *method)

{
  int iVar1;
  BuildingObj_o *__this_00;
  UnityEngine_Transform_o *pUVar2;
  TimeMgr_o *pTVar3;
  AnimCurveMgr_o *pAVar4;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar5;
  undefined uVar6;
  int32_t iVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834423a9 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834423a9 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (BuildingObj_o *)0x0) goto LAB_1804db506;
    pUVar2 = (__this_00->fields).MeshWrapper;
    (__this_00->fields)._isRotating = true;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_1804db506;
    pUVar8 = UnityEngine_Transform__get_localEulerAngles(aUStack_28,pUVar2,(MethodInfo *)0x0);
    fVar9 = (pUVar8->fields).z;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar9 = Mathk__ModX(fVar9,360.0,(MethodInfo *)0x0);
    (__this->fields)._curRot_5__2 = fVar9;
    iVar7 = Mathk__ModX((__this->fields).rot * -0x5a,0x168,(MethodInfo *)0x0);
    fVar9 = (__this->fields)._curRot_5__2;
    fVar10 = (float)iVar7;
    (__this->fields)._tgtRot_5__3 = fVar10;
    if (180.0 <= fVar10 - fVar9) {
      (__this->fields)._curRot_5__2 = fVar9 + 360.0;
    }
    else if (180.0 <= fVar9 - fVar10) {
      (__this->fields)._tgtRot_5__3 = fVar10 + 360.0;
    }
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1804db506;
    (__this->fields)._startTime_5__4 = (pTVar3->fields)._gameTime;
    (__this->fields)._len_5__5 = 0.1;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar3 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar3 != (TimeMgr_o *)0x0) {
    fVar9 = (__this->fields)._len_5__5;
    if (fVar9 <= (pTVar3->fields)._gameTime - (__this->fields)._startTime_5__4) {
      if (__this_00 != (BuildingObj_o *)0x0) {
        BuildingObj__SetRot(__this_00,(__this->fields).rot,(MethodInfo *)0x0);
        (__this_00->fields)._isRotating = false;
        return false;
      }
    }
    else {
      pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar4 != (AnimCurveMgr_o *)0x0) {
        __this_01 = (pAVar4->fields).CrvEaseOut;
        if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar9 = UnityEngine_AnimationCurve__Evaluate
                            (__this_01,
                             ((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime -
                             (__this->fields)._startTime_5__4) / fVar9,(MethodInfo *)0x0);
          aUStack_28[0].fields.z = (__this->fields)._curRot_5__2;
          if (fVar9 < 0.0) {
            fVar9 = 0.0;
          }
          else if (1.0 < fVar9) {
            fVar9 = 1.0;
          }
          aUStack_28[0].fields.z =
               ((__this->fields)._tgtRot_5__3 - aUStack_28[0].fields.z) * fVar9 +
               aUStack_28[0].fields.z;
          if ((__this_00 != (BuildingObj_o *)0x0) &&
             (pUVar2 = (__this_00->fields).MeshWrapper, pUVar2 != (UnityEngine_Transform_o *)0x0)) {
            aUStack_28[0].fields.x = 0.0;
            aUStack_28[0].fields.y = 0.0;
            UnityEngine_Transform__set_localEulerAngles(pUVar2,aUStack_28,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
  }
LAB_1804db506:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== BuildingObj.<_MoveToRot>d__44 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4DB510 | VA 0x1804DB510 | Ghidra 函数: BuildingObj.<_MoveToRot>d__44$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj_<_MoveToRot>d__44__System_Collections_IEnumerator_Reset
               (BuildingObj___MoveToRot_d__44_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BuildingObj_<_MoveToRot>d__44_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BuildingObj.<_RunBounce>d__64 :: private bool MoveNext() { } | RVA 0x4DB550 | VA 0x1804DB550 | Ghidra 函数: BuildingObj.<_RunBounce>d__64$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingObj_<_RunBounce>d__64__MoveNext
               (BuildingObj___RunBounce_d__64_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  BuildingObj_o *__this_00;
  TimeMgr_o *pTVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  AnimCurveMgr_o *pAVar6;
  UnityEngine_AnimationCurve_o *__this_01;
  BuildingMeshObj_o *pBVar7;
  UnityEngine_Component_o *pUVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  UnityEngine_Vector2_Fields hitNormal;
  undefined8 uVar12;
  undefined uVar13;
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Quaternion_o *pUVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector3_o UStack_78;
  undefined8 uStack_68;
  UnityEngine_Quaternion_o aUStack_58 [5];
  
  if (DAT_1834423aa == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834423aa = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    uVar11 = aUStack_58[0].fields._0_8_;
    if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1804dbc9f;
    (__this->fields)._startTime_5__2 = (pTVar4->fields)._gameTime;
    fVar19 = (float)((uint)(__this->fields).hitNormal.fields.x ^ 0x80000000) * 0.0125;
    fVar17 = (float)((uint)(__this->fields).hitNormal.fields.y ^ 0x80000000) * 0.0125;
    uVar10 = CONCAT44(fVar17 + fVar17,fVar19 + fVar19);
    (__this->fields)._bounceOffset_5__3.fields.x = (float)(int)uVar10;
    (__this->fields)._bounceOffset_5__3.fields.y = (float)(int)((ulonglong)uVar10 >> 0x20);
    (__this->fields)._bounceOffset_5__3.fields.z = 0.0;
    if (__this_00 == (BuildingObj_o *)0x0) goto LAB_1804dbc9f;
    (__this->fields)._tgtXfm_5__4 = (__this_00->fields).MeshWrapper;
    thunk_FUN_180331db0(&(__this->fields)._tgtXfm_5__4);
    (__this->fields)._defaultBldMeshEulerAngles_5__5.fields.x = 90.0;
    (__this->fields)._defaultBldMeshEulerAngles_5__5.fields.y = 0.0;
    (__this->fields)._defaultBldMeshEulerAngles_5__5.fields.z = 180.0;
    (__this->fields)._defaultScale_5__6 = 1.0;
    uVar11 = CONCAT44(1.0 - (float)((uint)(__this->fields).hitNormal.fields.y & 0x7fffffff) * 0.0125
                      ,1.0 - (float)((uint)(__this->fields).hitNormal.fields.x & 0x7fffffff) *
                             0.0125);
    (__this->fields)._squeezeScale_5__7.fields.x = (float)(int)uVar11;
    (__this->fields)._squeezeScale_5__7.fields.y = (float)(int)((ulonglong)uVar11 >> 0x20);
    (__this->fields)._squeezeScale_5__7.fields.z = 1.0;
    if (DAT_183441b81 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441b81 = '\x01';
    }
    pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar19 = (pUVar5->zeroVector).fields.y;
    fVar17 = (pUVar5->zeroVector).fields.z;
    (__this->fields)._defaultPos_5__8.fields.x = (pUVar5->zeroVector).fields.x;
    (__this->fields)._defaultPos_5__8.fields.y = fVar19;
    (__this->fields)._defaultPos_5__8.fields.z = fVar17;
    pUVar14 = BuildingObj__GetDefaultEulerAngles
                        ((UnityEngine_Vector3_o *)aUStack_58,__this_00,(MethodInfo *)0x0);
    hitNormal = (__this->fields).hitNormal.fields;
    fVar19 = (pUVar14->fields).y;
    fVar17 = (pUVar14->fields).z;
    (__this->fields)._defaultRot_5__9.fields.x = (pUVar14->fields).x;
    (__this->fields)._defaultRot_5__9.fields.y = fVar19;
    (__this->fields)._defaultRot_5__9.fields.z = fVar17;
    if (DAT_183441b81 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441b81 = '\x01';
    }
    pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_78.fields.x = (pUVar5->zeroVector).fields.x;
    UStack_78.fields.y = (pUVar5->zeroVector).fields.y;
    UStack_78.fields.z = (pUVar5->zeroVector).fields.z;
    pUVar14 = BuildingObj__GetTiltRot
                        ((UnityEngine_Vector3_o *)aUStack_58,__this_00,
                         (UnityEngine_Vector2_o)hitNormal,&UStack_78,(MethodInfo *)0x0);
    uStack_68._0_4_ = (pUVar14->fields).x;
    uStack_68._4_4_ = (pUVar14->fields).y;
    fVar17 = (pUVar14->fields).z;
    uVar11 = CONCAT44((float)((ulonglong)uStack_68 >> 0x20) * 0.25,(float)uStack_68 * 0.25);
    (__this->fields)._rotAmt_5__10.fields.x = (float)(int)uVar11;
    (__this->fields)._rotAmt_5__10.fields.y = (float)(int)((ulonglong)uVar11 >> 0x20);
    (__this->fields)._rotAmt_5__10.fields.z = fVar17 * 0.25;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  uVar11 = aUStack_58[0].fields._0_8_;
  if (pTVar4 != (TimeMgr_o *)0x0) {
    if ((pTVar4->fields)._gameTime - (__this->fields)._startTime_5__2 < 0.175) {
      pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar6 != (AnimCurveMgr_o *)0x0) {
        __this_01 = (pAVar6->fields).CrvBouncePulse;
        fVar17 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,(__this->fields)._startTime_5__2
                                 ,0.175,(MethodInfo *)0x0);
        uVar11 = aUStack_58[0].fields._0_8_;
        if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar19 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar17,(MethodInfo *)0x0);
          aUStack_58[0].fields.x = (__this->fields)._defaultPos_5__8.fields.x;
          aUStack_58[0].fields.y = (__this->fields)._defaultPos_5__8.fields.y;
          pUVar15 = (__this->fields)._tgtXfm_5__4;
          fVar17 = (__this->fields)._defaultPos_5__8.fields.z;
          if (DAT_183441b81 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441b81 = '\x01';
          }
          pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
          UStack_78.fields.x = (__this->fields)._bounceOffset_5__3.fields.x;
          UStack_78.fields.y = (__this->fields)._bounceOffset_5__3.fields.y;
          uVar10._0_4_ = (pUVar5->zeroVector).fields.x;
          uVar10._4_4_ = (pUVar5->zeroVector).fields.y;
          if (fVar19 < 0.0) {
            fVar21 = 0.0;
          }
          else {
            fVar21 = fVar19;
            if (1.0 < fVar19) {
              fVar21 = 1.0;
            }
          }
          uStack_68._0_4_ = (float)uVar10;
          uStack_68._4_4_ = (float)((ulonglong)uVar10 >> 0x20);
          fVar20 = (UStack_78.fields.y - uStack_68._4_4_) * fVar21 + uStack_68._4_4_;
          uVar18._0_4_ = (UStack_78.fields.x - (float)uStack_68) * fVar21 + (float)uStack_68 +
                         aUStack_58[0].fields.x;
          uStack_68 = uVar10;
          uVar11 = aUStack_58[0].fields._0_8_;
          if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
            uVar18._4_4_ = fVar20 + aUStack_58[0].fields.y;
            aUStack_58[0].fields._0_8_ = uVar18;
            aUStack_58[0].fields.z =
                 ((__this->fields)._bounceOffset_5__3.fields.z - (pUVar5->zeroVector).fields.z) *
                 fVar21 + (pUVar5->zeroVector).fields.z + fVar17;
            UnityEngine_Transform__set_localPosition
                      (pUVar15,(UnityEngine_Vector3_o *)aUStack_58,(MethodInfo *)0x0);
            pUVar15 = (__this->fields)._tgtXfm_5__4;
            if (DAT_183441c9d == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
              DAT_183441c9d = '\x01';
            }
            fVar17 = (__this->fields)._defaultScale_5__6;
            pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
            uVar1._0_4_ = (pUVar5->oneVector).fields.x;
            uVar1._4_4_ = (pUVar5->oneVector).fields.y;
            fVar21 = fVar17 * (pUVar5->oneVector).fields.z;
            fVar20 = fVar17 * (float)((ulonglong)uVar1 >> 0x20);
            fVar17 = fVar17 * (float)uVar1;
            uVar11._0_4_ = (__this->fields)._squeezeScale_5__7.fields.x;
            uVar11._4_4_ = (__this->fields)._squeezeScale_5__7.fields.y;
            if (fVar19 < 0.0) {
              fVar22 = 0.0;
            }
            else {
              fVar22 = 1.0;
              if (fVar19 <= 1.0) {
                fVar22 = fVar19;
              }
            }
            aUStack_58[0].fields.x = (float)uVar11;
            aUStack_58[0].fields.y = SUB84(uVar11,4);
            aUStack_58[0].fields.x = (aUStack_58[0].fields.x - fVar17) * fVar22 + fVar17;
            if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
              aUStack_58[0].fields.y = (aUStack_58[0].fields.y - fVar20) * fVar22 + fVar20;
              aUStack_58[0].fields.z =
                   ((__this->fields)._squeezeScale_5__7.fields.z - fVar21) * fVar22 + fVar21;
              UnityEngine_Transform__set_localScale
                        (pUVar15,(UnityEngine_Vector3_o *)aUStack_58,(MethodInfo *)0x0);
              pUVar15 = (__this->fields)._tgtXfm_5__4;
              uVar2._0_4_ = (__this->fields)._rotAmt_5__10.fields.x;
              uVar2._4_4_ = (__this->fields)._rotAmt_5__10.fields.y;
              uVar11._0_4_ = (__this->fields)._defaultRot_5__9.fields.x;
              uVar11._4_4_ = (__this->fields)._defaultRot_5__9.fields.y;
              if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
                aUStack_58[0].fields.y =
                     (float)((ulonglong)uVar2 >> 0x20) * fVar19 + SUB84(uVar11,4);
                aUStack_58[0].fields.x = (float)uVar2 * fVar19 + (float)uVar11;
                aUStack_58[0].fields.z =
                     (__this->fields)._rotAmt_5__10.fields.z * fVar19 +
                     (__this->fields)._defaultRot_5__9.fields.z;
                UnityEngine_Transform__set_localEulerAngles
                          (pUVar15,(UnityEngine_Vector3_o *)aUStack_58,(MethodInfo *)0x0);
                uVar11 = aUStack_58[0].fields._0_8_;
                if ((((__this_00 != (BuildingObj_o *)0x0) &&
                     (pBVar7 = (__this_00->fields).MeshObj, pBVar7 != (BuildingMeshObj_o *)0x0)) &&
                    (pUVar8 = (UnityEngine_Component_o *)(pBVar7->fields).BldMesh,
                    pUVar8 != (UnityEngine_Component_o *)0x0)) &&
                   (pUVar15 = UnityEngine_Component__get_transform(pUVar8,(MethodInfo *)0x0),
                   uVar11 = aUStack_58[0].fields._0_8_, pUVar15 != (UnityEngine_Transform_o *)0x0))
                {
                  aUStack_58[0].fields.z = (__this->fields)._defaultBldMeshEulerAngles_5__5.fields.z
                  ;
                  aUStack_58[0].fields.x = (__this->fields)._defaultBldMeshEulerAngles_5__5.fields.x
                  ;
                  aUStack_58[0].fields.y = (__this->fields)._defaultBldMeshEulerAngles_5__5.fields.y
                  ;
                  UnityEngine_Transform__set_localEulerAngles
                            (pUVar15,(UnityEngine_Vector3_o *)aUStack_58,(MethodInfo *)0x0);
                  pBVar7 = (__this_00->fields).MeshObj;
                  uVar11 = aUStack_58[0].fields._0_8_;
                  if (((pBVar7 != (BuildingMeshObj_o *)0x0) &&
                      (pUVar8 = (UnityEngine_Component_o *)(pBVar7->fields).BldMesh,
                      pUVar8 != (UnityEngine_Component_o *)0x0)) &&
                     (pUVar15 = UnityEngine_Component__get_transform(pUVar8,(MethodInfo *)0x0),
                     uVar11 = aUStack_58[0].fields._0_8_, pUVar15 != (UnityEngine_Transform_o *)0x0)
                     ) {
                    pUVar16 = UnityEngine_Transform__get_rotation
                                        (aUStack_58,pUVar15,(MethodInfo *)0x0);
                    pUVar15 = (__this->fields)._tgtXfm_5__4;
                    uVar12._0_4_ = (pUVar16->fields).x;
                    uVar12._4_4_ = (pUVar16->fields).y;
                    fVar17 = (pUVar16->fields).z;
                    fVar19 = (pUVar16->fields).w;
                    uVar11 = aUStack_58[0].fields._0_8_;
                    if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
                      aUStack_58[0].fields.x = (__this->fields)._defaultRot_5__9.fields.x;
                      aUStack_58[0].fields.y = (__this->fields)._defaultRot_5__9.fields.y;
                      aUStack_58[0].fields.z = (__this->fields)._defaultRot_5__9.fields.z;
                      UnityEngine_Transform__set_localEulerAngles
                                (pUVar15,(UnityEngine_Vector3_o *)aUStack_58,(MethodInfo *)0x0);
                      pBVar7 = (__this_00->fields).MeshObj;
                      uVar11 = aUStack_58[0].fields._0_8_;
                      if (((pBVar7 != (BuildingMeshObj_o *)0x0) &&
                          (pUVar8 = (UnityEngine_Component_o *)(pBVar7->fields).BldMesh,
                          pUVar8 != (UnityEngine_Component_o *)0x0)) &&
                         (pUVar15 = UnityEngine_Component__get_transform(pUVar8,(MethodInfo *)0x0),
                         uVar11 = aUStack_58[0].fields._0_8_,
                         pUVar15 != (UnityEngine_Transform_o *)0x0)) {
                        aUStack_58[0].fields._0_8_ = uVar12;
                        aUStack_58[0].fields.z = fVar17;
                        aUStack_58[0].fields.w = fVar19;
                        UnityEngine_Transform__set_rotation(pUVar15,aUStack_58,(MethodInfo *)0x0);
                        (__this->fields).__1__state = 1;
                        (__this->fields).__2__current = 0.0;
                        return true;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      pUVar15 = (__this->fields)._tgtXfm_5__4;
      if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
        aUStack_58[0].fields.x = (__this->fields)._defaultPos_5__8.fields.x;
        aUStack_58[0].fields.y = (__this->fields)._defaultPos_5__8.fields.y;
        aUStack_58[0].fields.z = (__this->fields)._defaultPos_5__8.fields.z;
        UnityEngine_Transform__set_localPosition
                  (pUVar15,(UnityEngine_Vector3_o *)aUStack_58,(MethodInfo *)0x0);
        pUVar15 = (__this->fields)._tgtXfm_5__4;
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        fVar17 = (__this->fields)._defaultScale_5__6;
        pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
        uVar11._0_4_ = (pUVar5->oneVector).fields.x;
        uVar11._4_4_ = (pUVar5->oneVector).fields.y;
        if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
          aUStack_58[0].fields.y = fVar17 * SUB84(uVar11,4);
          aUStack_58[0].fields.x = fVar17 * (float)uVar11;
          aUStack_58[0].fields.z = fVar17 * (pUVar5->oneVector).fields.z;
          UnityEngine_Transform__set_localScale
                    (pUVar15,(UnityEngine_Vector3_o *)aUStack_58,(MethodInfo *)0x0);
          pUVar15 = (__this->fields)._tgtXfm_5__4;
          uVar11 = aUStack_58[0].fields._0_8_;
          if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
            aUStack_58[0].fields.x = (__this->fields)._defaultRot_5__9.fields.x;
            aUStack_58[0].fields.y = (__this->fields)._defaultRot_5__9.fields.y;
            aUStack_58[0].fields.z = (__this->fields)._defaultRot_5__9.fields.z;
            UnityEngine_Transform__set_localEulerAngles
                      (pUVar15,(UnityEngine_Vector3_o *)aUStack_58,(MethodInfo *)0x0);
            uVar11 = aUStack_58[0].fields._0_8_;
            if ((((__this_00 != (BuildingObj_o *)0x0) &&
                 (pBVar7 = (__this_00->fields).MeshObj, pBVar7 != (BuildingMeshObj_o *)0x0)) &&
                (pUVar8 = (UnityEngine_Component_o *)(pBVar7->fields).BldMesh,
                pUVar8 != (UnityEngine_Component_o *)0x0)) &&
               (pUVar15 = UnityEngine_Component__get_transform(pUVar8,(MethodInfo *)0x0),
               uVar11 = aUStack_58[0].fields._0_8_, pUVar15 != (UnityEngine_Transform_o *)0x0)) {
              aUStack_58[0].fields.z = (__this->fields)._defaultBldMeshEulerAngles_5__5.fields.z;
              aUStack_58[0].fields.x = (__this->fields)._defaultBldMeshEulerAngles_5__5.fields.x;
              aUStack_58[0].fields.y = (__this->fields)._defaultBldMeshEulerAngles_5__5.fields.y;
              UnityEngine_Transform__set_localEulerAngles
                        (pUVar15,(UnityEngine_Vector3_o *)aUStack_58,(MethodInfo *)0x0);
              return false;
            }
          }
        }
      }
    }
  }
LAB_1804dbc9f:
  aUStack_58[0].fields._0_8_ = uVar11;
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  uVar13 = (*pcVar9)();
  return (bool)uVar13;
}

/* ==================== BuildingObj.<_RunBounce>d__64 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4DBCB0 | VA 0x1804DBCB0 | Ghidra 函数: BuildingObj.<_RunBounce>d__64$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingObj_<_RunBounce>d__64__System_Collections_IEnumerator_Reset
               (BuildingObj___RunBounce_d__64_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BuildingObj_<_RunBounce>d__64_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
