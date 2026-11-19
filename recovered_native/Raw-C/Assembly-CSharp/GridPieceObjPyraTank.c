/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjPyraTank :: public override void Init(GridPieceInst inst) { } | RVA 0x439300 | VA 0x180439300 | Ghidra 函数: GridPieceObjPyraTank$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank__Init
               (GridPieceObjPyraTank_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  GridPieceObjPyraTankStack_array *pGVar1;
  longlong lVar2;
  UnityEngine_Behaviour_o *pUVar3;
  UnityEngine_Component_o *pUVar4;
  System_Single_array *pSVar5;
  UnityEngine_Quaternion_StaticFields *pUVar6;
  UnityEngine_CircleCollider2D_o *__this_00;
  UnityEngine_BoxCollider2D_o *__this_01;
  AudioMgr_o *__this_02;
  GameMgr_o *__this_03;
  GridMgr_o *pGVar7;
  UnityEngine_Vector3_StaticFields *pUVar8;
  PartSys_o *__this_04;
  code *pcVar9;
  UnityEngine_Vector2_o value;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_Transform_o *pUVar11;
  System_Action_o *__this_05;
  FMOD_Studio_EventInstance_o inst_00;
  GridPieceObjPyraTankStack_array *pGVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Quaternion_o aUStack_38 [2];
  
  if (DAT_18344205f == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_GridPieceObjPyraTank_MyUpdate__);
    FUN_1802b54c0(&GridPieceObjPyraTank_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9486);
    FUN_1802b54c0(&StringLiteral_17043);
    DAT_18344205f = '\x01';
  }
  GridPieceObjPyraTank_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(GridPieceObjPyraTank_TypeInfo->static_fields,__this);
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  pGVar1 = (__this->fields).Stack;
  (__this->fields)._prevPhase = 5;
  if (pGVar1 != (GridPieceObjPyraTankStack_array *)0x0) {
    uVar13 = 0;
    pGVar12 = (__this->fields).Stack;
    (__this->fields)._stacksRemaining = *(int32_t *)&pGVar1->max_length;
    (__this->fields)._headAngle = 0.0;
    if (pGVar12 != (GridPieceObjPyraTankStack_array *)0x0) {
      lVar14 = 0x20;
      lVar15 = 0x20;
      while (pGVar1 = (__this->fields).Stack, (int)uVar13 < *(int *)&pGVar12->max_length) {
        if (pGVar1 == (GridPieceObjPyraTankStack_array *)0x0) goto LAB_18043986f;
        if (*(uint *)&pGVar1->max_length <= uVar13) goto LAB_180439875;
        lVar2 = *(longlong *)((longlong)pGVar1->m_Items + lVar14 + -0x20);
        if ((lVar2 == 0) ||
           (pUVar3 = *(UnityEngine_Behaviour_o **)(lVar2 + 0x88),
           pUVar3 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_18043986f;
        UnityEngine_Behaviour__set_enabled(pUVar3,false,(MethodInfo *)0x0);
        pGVar1 = (__this->fields).Stack;
        if (pGVar1 == (GridPieceObjPyraTankStack_array *)0x0) goto LAB_18043986f;
        if (*(uint *)&pGVar1->max_length <= uVar13) goto LAB_180439875;
        lVar2 = *(longlong *)((longlong)pGVar1->m_Items + lVar14 + -0x20);
        if (((lVar2 == 0) ||
            (pUVar4 = *(UnityEngine_Component_o **)(lVar2 + 0x80),
            pUVar4 == (UnityEngine_Component_o *)0x0)) ||
           (pUVar10 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
           pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18043986f;
        UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
        pGVar1 = (__this->fields).Stack;
        if (pGVar1 == (GridPieceObjPyraTankStack_array *)0x0) goto LAB_18043986f;
        if (*(uint *)&pGVar1->max_length <= uVar13) goto LAB_180439875;
        pUVar4 = *(UnityEngine_Component_o **)((longlong)pGVar1->m_Items + lVar14 + -0x20);
        if (pUVar4 == (UnityEngine_Component_o *)0x0) goto LAB_18043986f;
        pUVar11 = UnityEngine_Component__get_transform(pUVar4,(MethodInfo *)0x0);
        pSVar5 = (__this->fields).DefaultLocalZ;
        if (pSVar5 == (System_Single_array *)0x0) goto LAB_18043986f;
        if (*(uint *)&pSVar5->max_length <= uVar13) goto LAB_180439875;
        if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18043986f;
        UStack_48.fields.x = 0.0;
        UStack_48.fields.y = 0.0;
        UStack_48.fields.z = *(float *)((longlong)pSVar5->m_Items + lVar15 + -0x20);
        UnityEngine_Transform__set_localPosition(pUVar11,&UStack_48,(MethodInfo *)0x0);
        pGVar1 = (__this->fields).Stack;
        if (pGVar1 == (GridPieceObjPyraTankStack_array *)0x0) goto LAB_18043986f;
        if (*(uint *)&pGVar1->max_length <= uVar13) goto LAB_180439875;
        pUVar4 = *(UnityEngine_Component_o **)((longlong)pGVar1->m_Items + lVar14 + -0x20);
        if (pUVar4 == (UnityEngine_Component_o *)0x0) goto LAB_18043986f;
        pUVar11 = UnityEngine_Component__get_transform(pUVar4,(MethodInfo *)0x0);
        if (DAT_183441ca0 == '\0') {
          FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
          DAT_183441ca0 = '\x01';
        }
        pUVar6 = UnityEngine_Quaternion_TypeInfo->static_fields;
        if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18043986f;
        aUStack_38[0].fields.x = (pUVar6->identityQuaternion).fields.x;
        aUStack_38[0].fields.y = (pUVar6->identityQuaternion).fields.y;
        aUStack_38[0].fields.z = (pUVar6->identityQuaternion).fields.z;
        aUStack_38[0].fields.w = (pUVar6->identityQuaternion).fields.w;
        UnityEngine_Transform__set_localRotation(pUVar11,aUStack_38,(MethodInfo *)0x0);
        pGVar12 = (__this->fields).Stack;
        uVar13 = uVar13 + 1;
        lVar15 = lVar15 + 4;
        lVar14 = lVar14 + 8;
        if (pGVar12 == (GridPieceObjPyraTankStack_array *)0x0) goto LAB_18043986f;
      }
      if (pGVar1 != (GridPieceObjPyraTankStack_array *)0x0) {
        if (*(int *)&pGVar1->max_length == 0) {
LAB_180439875:
          FUN_1802b5700();
          pcVar9 = (code *)swi(3);
          (*pcVar9)();
          return;
        }
        if ((pGVar1->m_Items[0] != (GridPieceObjPyraTankStack_o *)0x0) &&
           (pUVar3 = (UnityEngine_Behaviour_o *)(pGVar1->m_Items[0]->fields).super.super.Col,
           pUVar3 != (UnityEngine_Behaviour_o *)0x0)) {
          UnityEngine_Behaviour__set_enabled(pUVar3,true,(MethodInfo *)0x0);
          __this_00 = (__this->fields).MarkerArea;
          if (__this_00 != (UnityEngine_CircleCollider2D_o *)0x0) {
            UnityEngine_CircleCollider2D__set_radius
                      (__this_00,(float)((__this->fields)._stacksRemaining + 3),(MethodInfo *)0x0);
            __this_01 = (__this->fields).BlockingArea;
            if (__this_01 != (UnityEngine_BoxCollider2D_o *)0x0) {
              value.fields.y = (float)((__this->fields)._stacksRemaining * 2 + 0xc);
              value.fields.x = 60.0;
              UnityEngine_BoxCollider2D__set_size(__this_01,value,(MethodInfo *)0x0);
              GridPieceObjPyraTank__SetPhase(__this,0,(MethodInfo *)0x0);
              __this_05 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
              System_Action___ctor__ICF34
                        (__this_05,(Il2CppObject *)__this,
                         (intptr_t)Method_GridPieceObjPyraTank_MyUpdate__,(MethodInfo *)0x0);
              MECUtl__RunEmulateUpdate
                        (__this_05,(UnityEngine_MonoBehaviour_o *)__this,
                         &(__this->fields)._updateAnim,0,(MethodInfo *)0x0);
              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
              }
              __this_02 = AudioMgr_TypeInfo->static_fields->I;
              if (__this_02 != (AudioMgr_o *)0x0) {
                inst_00 = AudioMgr__PlayEventCustomStop
                                    (__this_02,StringLiteral_9486,(MethodInfo *)0x0);
                (__this->fields)._rotateLoopingSFX.fields.handle = (intptr_t)inst_00.fields.handle;
                __this_03 = GameMgr_TypeInfo->static_fields->I;
                if (__this_03 != (GameMgr_o *)0x0) {
                  GameMgr__RegisterLoopingSFX(__this_03,inst_00,(MethodInfo *)0x0);
                  FMOD_Studio_EventInstance__setParameterByName
                            ((FMOD_Studio_EventInstance_o)&(__this->fields)._rotateLoopingSFX,
                             StringLiteral_17043,0.0,false,(MethodInfo *)0x0);
                  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(GridMgr_TypeInfo);
                  }
                  pGVar7 = GridMgr_TypeInfo->static_fields->I;
                  if (pGVar7 != (GridMgr_o *)0x0) {
                    (pGVar7->fields)._scrollSpeedMult = 0.0;
                    pUVar11 = (__this->fields).SandXfm;
                    if ((pUVar11 != (UnityEngine_Transform_o *)0x0) &&
                       (pUVar10 = UnityEngine_Component__get_gameObject
                                            ((UnityEngine_Component_o *)pUVar11,(MethodInfo *)0x0),
                       pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
                      UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
                      pUVar11 = (__this->fields).SandXfm;
                      if (DAT_183441c9d == '\0') {
                        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                        DAT_183441c9d = '\x01';
                      }
                      pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
                      if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                        UStack_48.fields.x = (pUVar8->oneVector).fields.x;
                        UStack_48.fields.y = (pUVar8->oneVector).fields.y;
                        UStack_48.fields.z = (pUVar8->oneVector).fields.z;
                        UnityEngine_Transform__set_localScale(pUVar11,&UStack_48,(MethodInfo *)0x0);
                        __this_04 = (__this->fields).SandParts;
                        if (__this_04 != (PartSys_o *)0x0) {
                          PartSys__SetShapeRadius(__this_04,6.91,(MethodInfo *)0x0);
                          GridPieceObjPyraTank__SetEyePct(__this,1.0,1.0,(MethodInfo *)0x0);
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
    }
  }
LAB_18043986f:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== GridPieceObjPyraTank :: public override void InitShadow() { } | RVA 0x439240 | VA 0x180439240 | Ghidra 函数: GridPieceObjPyraTank$$InitShadow ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank__InitShadow(GridPieceObjPyraTank_o *__this,MethodInfo *method)

{
  GridPieceShadow_o *__this_00;
  GridPieceObjPyraTankStack_array *pGVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Vector3_o UStack_18;
  
  GridPieceObj__InitShadow((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).super.Shadow;
  if (__this_00 != (GridPieceShadow_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
      pGVar1 = (__this->fields).Stack;
      pUVar2 = (__this->fields).SandXfm;
      if (pGVar1 != (GridPieceObjPyraTankStack_array *)0x0) {
        if (*(int *)&pGVar1->max_length == 0) {
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        if ((pGVar1->m_Items[0] != (GridPieceObjPyraTankStack_o *)0x0) &&
           (pUVar2 != (UnityEngine_Transform_o *)0x0)) {
          UnityEngine_Transform__SetParent__ICF2
                    (pUVar2,(pGVar1->m_Items[0]->fields).XfmToRotate,(MethodInfo *)0x0);
          pUVar2 = (__this->fields).SandXfm;
          if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
            UStack_18.fields.z = 0.2;
            UStack_18.fields.x = 0.0;
            UStack_18.fields.y = 0.0;
            UnityEngine_Transform__set_localPosition(pUVar2,&UStack_18,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjPyraTank :: protected override void OnEntryComplete() { } | RVA 0x43A0D0 | VA 0x18043A0D0 | Ghidra 函数: GridPieceObjPyraTank$$OnEntryComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank__OnEntryComplete(GridPieceObjPyraTank_o *__this,MethodInfo *method)

{
  PickupMgr_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442060 == '\0') {
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    DAT_183442060 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_00 = PickupMgr_TypeInfo->static_fields->I;
  pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    pUVar3 = UnityEngine_Transform__get_position(&UStack_18,pUVar2,(MethodInfo *)0x0);
    if (__this_00 != (PickupMgr_o *)0x0) {
      PickupMgr__PickUpAllPickupsAboveY(__this_00,(pUVar3->fields).y - 10.0,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).SandXfm;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        __this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
        if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjPyraTank :: public override void Reset() { } | RVA 0x43A420 | VA 0x18043A420 | Ghidra 函数: GridPieceObjPyraTank$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank__Reset(GridPieceObjPyraTank_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  AudioMgr_o *__this_00;
  GameMgr_o *__this_01;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442061 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442061 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curPhaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._updateAnim.fields._id,(MethodInfo *)0x0);
  bVar2 = FMOD_Studio_EventInstance__isValid
                    ((FMOD_Studio_EventInstance_o)&(__this->fields)._rotateLoopingSFX,
                     (MethodInfo *)0x0);
  if (!bVar2) {
    return;
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  if (__this_00 != (AudioMgr_o *)0x0) {
    AudioMgr__StopEventInst
              (__this_00,
               (FMOD_Studio_EventInstance_o)(__this->fields)._rotateLoopingSFX.fields.handle,
               (MethodInfo *)0x0);
    __this_01 = GameMgr_TypeInfo->static_fields->I;
    if (__this_01 != (GameMgr_o *)0x0) {
      GameMgr__DeregisterLoopingSFX
                (__this_01,
                 (FMOD_Studio_EventInstance_o)(__this->fields)._rotateLoopingSFX.fields.handle,
                 (MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjPyraTank :: private void RefreshColliders() { } | RVA 0x43A3B0 | VA 0x18043A3B0 | Ghidra 函数: GridPieceObjPyraTank$$RefreshColliders ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank__RefreshColliders(GridPieceObjPyraTank_o *__this,MethodInfo *method)

{
  UnityEngine_CircleCollider2D_o *__this_00;
  UnityEngine_BoxCollider2D_o *__this_01;
  code *pcVar1;
  UnityEngine_Vector2_o value;
  
  __this_00 = (__this->fields).MarkerArea;
  if (__this_00 != (UnityEngine_CircleCollider2D_o *)0x0) {
    UnityEngine_CircleCollider2D__set_radius
              (__this_00,(float)((__this->fields)._stacksRemaining + 3),(MethodInfo *)0x0);
    __this_01 = (__this->fields).BlockingArea;
    if (__this_01 != (UnityEngine_BoxCollider2D_o *)0x0) {
      value.fields.y = (float)((__this->fields)._stacksRemaining * 2 + 0xc);
      value.fields.x = 60.0;
      UnityEngine_BoxCollider2D__set_size(__this_01,value,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjPyraTank :: private void MyUpdate() { } | RVA 0x439970 | VA 0x180439970 | Ghidra 函数: GridPieceObjPyraTank$$MyUpdate ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank__MyUpdate(GridPieceObjPyraTank_o *__this,MethodInfo *method)

{
  GridPieceInst_o *pGVar1;
  GridMgr_o *pGVar2;
  Player_o *__this_00;
  TimeMgr_o *pTVar3;
  Il2CppClass *__this_01;
  SubGridPieceObj_array *pSVar4;
  SubGridPieceObj_o *pSVar5;
  GridPieceObjPyraTankStack_array *pGVar6;
  GridPieceObjPyraTankStack_array *pGVar7;
  longlong lVar8;
  code *pcVar9;
  bool bVar10;
  uint uVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Vector2_o from;
  UnityEngine_Vector2_o to;
  Il2CppObject *pIVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uStackX_8;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183442062 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_GetLastItem<GridPieceObjPyraTankStack>__);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17043);
    DAT_183442062 = '\x01';
  }
  if ((__this->fields)._isPreppingBigLaser != false) {
    return;
  }
  pGVar1 = (__this->fields).super.Inst;
  if (pGVar1 != (GridPieceInst_o *)0x0) {
    if ((pGVar1->fields).CurState == 4) {
      return;
    }
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar2 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar2 != (GridMgr_o *)0x0) {
      bVar10 = GridMgr__ShouldTimeMoveForward(pGVar2,(MethodInfo *)0x0);
      if (!bVar10) {
        return;
      }
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      __this_00 = Player_TypeInfo->static_fields->I;
      if ((__this_00 != (Player_o *)0x0) &&
         (pUVar12 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar12 != (UnityEngine_Transform_o *)0x0)) {
        pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12,(MethodInfo *)0x0);
        UStack_58.fields.x = (pUVar13->fields).x;
        UStack_58.fields.y = (pUVar13->fields).y;
        UStack_58.fields.z = (pUVar13->fields).z;
        pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
          pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12,(MethodInfo *)0x0);
          aUStack_48[0].fields.x = (pUVar13->fields).x;
          aUStack_48[0].fields.y = (pUVar13->fields).y;
          aUStack_48[0].fields.z = (pUVar13->fields).z;
          uStackX_8 = CONCAT44(UStack_58.fields.y - SUB84(aUStack_48[0].fields._0_8_,4),
                               UStack_58.fields.x - (float)aUStack_48[0].fields._0_8_);
          from = UnityEngine_Vector2__get_normalized
                           ((UnityEngine_Vector2_o)&uStackX_8,(MethodInfo *)0x0);
          to.fields = (UnityEngine_Vector2_Fields)FUN_1803a79e0(0);
          fVar16 = UnityEngine_Vector2__SignedAngle(from,to,(MethodInfo *)0x0);
          fVar16 = (float)((uint)fVar16 ^ 0x80000000);
          fVar19 = fVar16 - (__this->fields)._headAngle;
          if (fVar19 < 0.0) {
            fVar17 = -1.0;
          }
          else {
            fVar17 = 1.0;
          }
          pTVar3 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar3 != (TimeMgr_o *)0x0) {
            fVar18 = (pTVar3->fields)._gameDeltaTime * 90.0;
            if (fVar18 <= (float)((uint)fVar19 & 0x7fffffff)) {
              fVar16 = fVar17 * fVar18 + (__this->fields)._headAngle;
            }
            (__this->fields)._headAngle = fVar16;
            pIVar14 = ListUtl__GetLastItem<object>
                                ((System_Object_array *)(__this->fields).Stack,
                                 (MethodInfo_947DE0 *)
                                 Method_ListUtl_GetLastItem<GridPieceObjPyraTankStack>__);
            if (pIVar14 != (Il2CppObject *)0x0) {
              __this_01 = pIVar14[0x1c].klass;
              fVar16 = (__this->fields)._headAngle;
              *(float *)((longlong)&pIVar14[0x1c].monitor + 4) = fVar16;
              if (__this_01 != (Il2CppClass *)0x0) {
                UStack_58.fields.x = 0.0;
                UStack_58.fields.y = 0.0;
                UStack_58.fields.z = fVar16;
                UnityEngine_Transform__set_localEulerAngles
                          ((UnityEngine_Transform_o *)__this_01,&UStack_58,(MethodInfo *)0x0);
                if ((__this->fields)._stacksRemaining < 2) {
                  pUVar12 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                  if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_180439e7f;
                  pUVar13 = UnityEngine_Transform__get_position
                                      (aUStack_48,pUVar12,(MethodInfo *)0x0);
                  UStack_58.fields.x = (pUVar13->fields).x;
                  UStack_58.fields.y = (pUVar13->fields).y;
                  fVar16 = (pUVar13->fields).z;
                  pTVar3 = TimeMgr_TypeInfo->static_fields->I;
                  if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_180439e7f;
                  fVar19 = (pTVar3->fields)._gameDeltaTime * (__this->fields)._headMoveDirX +
                           UStack_58.fields.x;
                  UStack_58.fields.x = fVar19;
                  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  pGVar2 = GridMgr_TypeInfo->static_fields->I;
                  if (pGVar2 == (GridMgr_o *)0x0) goto LAB_180439e7f;
                  if ((pGVar2->fields).RightBorderX - 2.0 <= fVar19) {
                    (__this->fields)._headMoveDirX = -1.0;
                  }
                  else {
                    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    pGVar2 = GridMgr_TypeInfo->static_fields->I;
                    if (pGVar2 == (GridMgr_o *)0x0) goto LAB_180439e7f;
                    if (fVar19 <= (pGVar2->fields).LeftBorderX + 2.0) {
                      (__this->fields)._headMoveDirX = 1.0;
                    }
                    else {
                      pUVar12 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                      if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_180439e7f;
                      UStack_58.fields.z = fVar16;
                      UnityEngine_Transform__set_position(pUVar12,&UStack_58,(MethodInfo *)0x0);
                    }
                  }
                }
                if ((__this->fields)._stacksRemaining < 1) {
                  return;
                }
                pSVar4 = (__this->fields).super.Children;
                if (pSVar4 != (SubGridPieceObj_array *)0x0) {
                  uVar11 = *(int *)&pSVar4->max_length - (__this->fields)._stacksRemaining;
                  if (*(uint *)&pSVar4->max_length <= uVar11) {
LAB_180439e85:
                    FUN_1802b5700();
                    pcVar9 = (code *)swi(3);
                    (*pcVar9)();
                    return;
                  }
                  pSVar5 = pSVar4->m_Items[(int)uVar11];
                  if (pSVar5 != (SubGridPieceObj_o *)0x0) {
                    (*(pSVar5->klass->vtable)._26_DestroyTouchingPieces.methodPtr)
                              (pSVar5,(pSVar5->klass->vtable)._26_DestroyTouchingPieces.method);
                    if (0 < (__this->fields)._stacksRemaining) {
                      pGVar6 = (__this->fields).Stack;
                      if (pGVar6 == (GridPieceObjPyraTankStack_array *)0x0) goto LAB_180439e7f;
                      pGVar7 = (__this->fields).Stack;
                      uVar11 = *(int *)&pGVar6->max_length - (__this->fields)._stacksRemaining;
                      lVar15 = (longlong)(int)uVar11 * 8 + 0x20;
                      fVar16 = 0.0;
                      while ((int)uVar11 < *(int *)&pGVar7->max_length) {
                        if (*(uint *)&pGVar7->max_length <= uVar11) goto LAB_180439e85;
                        lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar15 + -0x20);
                        if (lVar8 == 0) goto LAB_180439e7f;
                        fVar19 = *(float *)(lVar8 + 0x1c8);
                        uVar11 = uVar11 + 1;
                        lVar15 = lVar15 + 8;
                        if (fVar16 <= fVar19) {
                          fVar16 = fVar19;
                        }
                      }
                      fVar16 = (fVar16 / (float)(__this->fields)._stacksRemaining) / 20.0;
                      if (fVar16 < 0.0) {
                        fVar16 = 0.0;
                      }
                      else if (1.0 < fVar16) {
                        fVar16 = 1.0;
                      }
                      FMOD_Studio_EventInstance__setParameterByName
                                ((FMOD_Studio_EventInstance_o)&(__this->fields)._rotateLoopingSFX,
                                 StringLiteral_17043,fVar16,false,(MethodInfo *)0x0);
                    }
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
LAB_180439e7f:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== GridPieceObjPyraTank :: public override void OnChildDied(SubGridPieceObj child) { } | RVA 0x439E90 | VA 0x180439E90 | Ghidra 函数: GridPieceObjPyraTank$$OnChildDied ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank__OnChildDied
               (GridPieceObjPyraTank_o *__this,SubGridPieceObj_o *child,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  EnemyLaserObj_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  code *pcVar2;
  bool bVar3;
  GridPieceObjPyraTankStack_array *pGVar4;
  EnemyLaserObj_array *pEVar5;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  
  if (DAT_183442063 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_1499);
    DAT_183442063 = '\x01';
  }
  pGVar4 = (__this->fields).Stack;
  uVar8 = 0;
  uVar6 = 0;
  if (pGVar4 != (GridPieceObjPyraTankStack_array *)0x0) {
    lVar7 = 0x20;
    lVar9 = 0x20;
    do {
      if (*(int *)&pGVar4->max_length <= (int)uVar6) {
        return;
      }
      pGVar4 = (__this->fields).Stack;
      if (pGVar4 == (GridPieceObjPyraTankStack_array *)0x0) break;
      if (*(uint *)&pGVar4->max_length <= uVar6) goto LAB_18043a0b5;
      pUVar1 = *(UnityEngine_Object_o **)((longlong)pGVar4->m_Items + lVar9 + -0x20);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)child,pUVar1,(MethodInfo *)0x0);
      if (bVar3) {
        if ((__this->fields).CurPhase != 2) goto LAB_18043a026;
        pEVar5 = (__this->fields)._laserBuffer;
        if (pEVar5 != (EnemyLaserObj_array *)0x0) goto LAB_180439f90;
        break;
      }
      pGVar4 = (__this->fields).Stack;
      uVar6 = uVar6 + 1;
      lVar9 = lVar9 + 8;
    } while (pGVar4 != (GridPieceObjPyraTankStack_array *)0x0);
  }
  goto LAB_18043a0bb;
LAB_18043a026:
  pGVar4 = (__this->fields).Stack;
  if (pGVar4 != (GridPieceObjPyraTankStack_array *)0x0) {
    if (*(uint *)&pGVar4->max_length <= uVar6) {
LAB_18043a0b5:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    coroutine = GridPieceObjPyraTank___RunChildStackDrop
                          (__this,pGVar4->m_Items[(int)uVar6],(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    MEC_Timing__KillCoroutines
              ((MEC_CoroutineHandle_o)(__this->fields)._curPhaseAnim.fields._id,(MethodInfo *)0x0);
    __this_01 = (__this->fields).AnimController;
    if (__this_01 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetTrigger(__this_01,StringLiteral_1499,(MethodInfo *)0x0);
      return;
    }
  }
  goto LAB_18043a0bb;
  while( true ) {
    pEVar5 = (__this->fields)._laserBuffer;
    uVar8 = uVar8 + 1;
    lVar7 = lVar7 + 8;
    if (pEVar5 == (EnemyLaserObj_array *)0x0) break;
LAB_180439f90:
    if (*(int *)&pEVar5->max_length <= (int)uVar8) goto LAB_18043a026;
    pEVar5 = (__this->fields)._laserBuffer;
    if (pEVar5 == (EnemyLaserObj_array *)0x0) break;
    if (*(uint *)&pEVar5->max_length <= uVar8) goto LAB_18043a0b5;
    pUVar1 = *(UnityEngine_Object_o **)((longlong)pEVar5->m_Items + lVar7 + -0x20);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      pEVar5 = (__this->fields)._laserBuffer;
      if (pEVar5 == (EnemyLaserObj_array *)0x0) break;
      if (*(uint *)&pEVar5->max_length <= uVar8) goto LAB_18043a0b5;
      __this_00 = *(EnemyLaserObj_o **)((longlong)pEVar5->m_Items + lVar7 + -0x20);
      if (__this_00 == (EnemyLaserObj_o *)0x0) break;
      EnemyLaserObj__CancelAndRemove(__this_00,(MethodInfo *)0x0);
    }
  }
LAB_18043a0bb:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjPyraTank :: public override void CreateDeathParts() { } | RVA 0x438F80 | VA 0x180438F80 | Ghidra 函数: GridPieceObjPyraTank$$CreateDeathParts ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank__CreateDeathParts(GridPieceObjPyraTank_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  FXMgr_o *__this_00;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE_00;
  MethodInfo *pMVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  PartSys_o *pPVar5;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442064 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    DAT_183442064 = '\x01';
  }
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_01,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar4->fields).x;
    uVar1._4_4_ = (pUVar4->fields).y;
    __this_00 = FXMgr_TypeInfo->static_fields->I;
    UStack_28.fields.x = (float)uVar1;
    UStack_28.fields.y = (float)((ulonglong)uVar1 >> 0x20) - 0.25;
    if (__this_00 != (FXMgr_o *)0x0) {
      UStack_28.fields.z = (pUVar4->fields).z - 0.25;
      pPVar5 = FXMgr__CreatePartSys(__this_00,0x10,&UStack_28,(MethodInfo *)0x0);
      if ((__this->fields)._stacksRemaining < 3) {
        if ((__this->fields)._stacksRemaining < 2) {
          if (pPVar5 != (PartSys_o *)0x0) {
            UNRECOVERED_JUMPTABLE_00 = (pPVar5->klass->vtable)._13_SetScale.methodPtr;
            pMVar2 = (pPVar5->klass->vtable)._13_SetScale.method;
            if ((__this->fields)._stacksRemaining < 1) {
                    /* WARNING: Could not recover jumptable at 0x000180439077. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE_00)(pPVar5,0x3fc00000,pMVar2);
              return;
            }
                    /* WARNING: Could not recover jumptable at 0x000180439087. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)(pPVar5,0x40200000,pMVar2);
            return;
          }
        }
        else if (pPVar5 != (PartSys_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001804390ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pPVar5->klass->vtable)._13_SetScale.methodPtr)
                    (pPVar5,0x40400000,(pPVar5->klass->vtable)._13_SetScale.method);
          return;
        }
      }
      else if (pPVar5 != (PartSys_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001804390d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pPVar5->klass->vtable)._13_SetScale.methodPtr)
                  (pPVar5,0x40800000,(pPVar5->klass->vtable)._13_SetScale.method);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjPyraTank :: private IEnumerator<float> _RunChildStackDrop(GridPieceObjPyraTankStack deadStack) { } | RVA 0x43AA70 | VA 0x18043AA70 | Ghidra 函数: GridPieceObjPyraTank$$_RunChildStackDrop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjPyraTank___RunChildStackDrop
          (GridPieceObjPyraTank_o *__this,GridPieceObjPyraTankStack_o *deadStack,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442065 == '\0') {
    FUN_1802b54c0(&GridPieceObjPyraTank_<_RunChildStackDrop>d__26_TypeInfo);
    DAT_183442065 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTank_<_RunChildStackDrop>d__26_TypeInfo)
  ;
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  msg[2].klass = (Il2CppClass *)deadStack;
  thunk_FUN_180331db0(msg + 2,deadStack);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjPyraTank :: public override void Die(bool runDeathAnim) { } | RVA 0x4390E0 | VA 0x1804390E0 | Ghidra 函数: GridPieceObjPyraTank$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank__Die(GridPieceObjPyraTank_o *__this,bool runDeathAnim,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183442066 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442066 = '\x01';
  }
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curPhaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._updateAnim.fields._id,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjPyraTank :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== GridPieceObjPyraTank :: public override bool ShouldDestroyPieceOnTouch() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjPyraTank :: public void SetPhase(PyraTankPhase ph) { } | RVA 0x43A650 | VA 0x18043A650 | Ghidra 函数: GridPieceObjPyraTank$$SetPhase ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank__SetPhase(GridPieceObjPyraTank_o *__this,int32_t ph,MethodInfo *method)

{
  MEC_CoroutineHandle_Fields handle;
  longlong lVar1;
  code *pcVar2;
  MEC_CoroutineHandle_o MVar3;
  Il2CppObject *msg;
  GridPieceObjPyraTankStack_array *pGVar4;
  GridPieceObjPyraTank___RunArrows_d__34_c *pGVar5;
  uint uVar6;
  longlong lVar7;
  
  if (DAT_183442067 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442067 = '\x01';
  }
  if (ph != 0) {
    (__this->fields)._prevPhase = ph;
  }
  MVar3.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curPhaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar3,(MethodInfo *)0x0);
  pGVar4 = (__this->fields).Stack;
  (__this->fields).CurPhase = ph;
  if (pGVar4 != (GridPieceObjPyraTankStack_array *)0x0) {
    uVar6 = *(int *)&pGVar4->max_length - (__this->fields)._stacksRemaining;
    pGVar4 = (__this->fields).Stack;
    lVar7 = (longlong)(int)uVar6 * 8 + 0x20;
    do {
      if (*(int *)&pGVar4->max_length + -1 <= (int)uVar6) {
        if (ph == 0) {
          pGVar5 = (GridPieceObjPyraTank___RunArrows_d__34_c *)
                   GridPieceObjPyraTank_<_RunIdle>d__32_TypeInfo;
          if (DAT_183442068 == '\0') {
            FUN_1802b54c0(&GridPieceObjPyraTank_<_RunIdle>d__32_TypeInfo);
            DAT_183442068 = '\x01';
            pGVar5 = (GridPieceObjPyraTank___RunArrows_d__34_c *)
                     GridPieceObjPyraTank_<_RunIdle>d__32_TypeInfo;
          }
        }
        else if (ph == 1) {
          pGVar5 = GridPieceObjPyraTank_<_RunArrows>d__34_TypeInfo;
          if (DAT_18344206a == '\0') {
            FUN_1802b54c0(&GridPieceObjPyraTank_<_RunArrows>d__34_TypeInfo);
            DAT_18344206a = '\x01';
            pGVar5 = GridPieceObjPyraTank_<_RunArrows>d__34_TypeInfo;
          }
        }
        else if (ph == 2) {
          pGVar5 = (GridPieceObjPyraTank___RunArrows_d__34_c *)
                   GridPieceObjPyraTank_<_RunLasers>d__36_TypeInfo;
          if (DAT_18344206b == '\0') {
            FUN_1802b54c0(&GridPieceObjPyraTank_<_RunLasers>d__36_TypeInfo);
            DAT_18344206b = '\x01';
            pGVar5 = (GridPieceObjPyraTank___RunArrows_d__34_c *)
                     GridPieceObjPyraTank_<_RunLasers>d__36_TypeInfo;
          }
        }
        else if (ph == 3) {
          pGVar5 = (GridPieceObjPyraTank___RunArrows_d__34_c *)
                   GridPieceObjPyraTank_<_RunSummon>d__40_TypeInfo;
          if (DAT_18344206d == '\0') {
            FUN_1802b54c0(&GridPieceObjPyraTank_<_RunSummon>d__40_TypeInfo);
            DAT_18344206d = '\x01';
            pGVar5 = (GridPieceObjPyraTank___RunArrows_d__34_c *)
                     GridPieceObjPyraTank_<_RunSummon>d__40_TypeInfo;
          }
        }
        else {
          if (ph != 4) {
            return;
          }
          pGVar5 = (GridPieceObjPyraTank___RunArrows_d__34_c *)
                   GridPieceObjPyraTank_<_RunBigLaser>d__38_TypeInfo;
          if (DAT_18344206c == '\0') {
            FUN_1802b54c0(&GridPieceObjPyraTank_<_RunBigLaser>d__38_TypeInfo);
            DAT_18344206c = '\x01';
            pGVar5 = (GridPieceObjPyraTank___RunArrows_d__34_c *)
                     GridPieceObjPyraTank_<_RunBigLaser>d__38_TypeInfo;
          }
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(pGVar5);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this;
        thunk_FUN_180331db0(&msg[1].monitor);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar3 = MEC_Timing__RunCoroutine
                          ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
        ;
        (__this->fields)._curPhaseAnim.fields._id = (int32_t)MVar3.fields._id;
        return;
      }
      pGVar4 = (__this->fields).Stack;
      if (pGVar4 == (GridPieceObjPyraTankStack_array *)0x0) break;
      if (*(uint *)&pGVar4->max_length <= uVar6) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      lVar1 = *(longlong *)((longlong)pGVar4->m_Items + lVar7 + -0x20);
      if (lVar1 == 0) break;
      if (DAT_183442083 == '\0') {
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        DAT_183442083 = '\x01';
      }
      handle._id = ((MEC_CoroutineHandle_Fields *)(lVar1 + 0x1e4))->_id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)handle._id,(MethodInfo *)0x0);
      *(undefined *)(lVar1 + 0x1d5) = 0;
      uVar6 = uVar6 + 1;
      pGVar4 = (__this->fields).Stack;
      lVar7 = lVar7 + 8;
    } while (pGVar4 != (GridPieceObjPyraTankStack_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjPyraTank :: private IEnumerator<float> _RunIdle() { } | RVA 0x43AB00 | VA 0x18043AB00 | Ghidra 函数: GridPieceObjPyraTank$$_RunIdle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjPyraTank___RunIdle(GridPieceObjPyraTank_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442068 == '\0') {
    FUN_1802b54c0(&GridPieceObjPyraTank_<_RunIdle>d__32_TypeInfo);
    DAT_183442068 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTank_<_RunIdle>d__32_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjPyraTank :: private void RandomizeSpinning() { } | RVA 0x43A190 | VA 0x18043A190 | Ghidra 函数: GridPieceObjPyraTank$$RandomizeSpinning ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank__RandomizeSpinning(GridPieceObjPyraTank_o *__this,MethodInfo *method)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  int32_t iVar4;
  uint uVar5;
  uint uVar6;
  GridPieceObjPyraTankStack_array *pGVar7;
  longlong lVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (DAT_183442069 == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_183442069 = '\x01';
  }
  if ((__this->fields)._stacksRemaining < 2) {
    return;
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar4 = Mathk__RandomSign((MethodInfo *)0x0);
  fVar12 = (float)((6 - (__this->fields)._stacksRemaining) * 5);
  fVar10 = UnityEngine_Random__get_value((MethodInfo *)0x0);
  if (0.5 <= fVar10) {
    fVar11 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    bVar1 = fVar11 < 0.5;
  }
  else {
    bVar1 = false;
  }
  pGVar7 = (__this->fields).Stack;
  if (pGVar7 != (GridPieceObjPyraTankStack_array *)0x0) {
    uVar6 = *(int *)&pGVar7->max_length - (__this->fields)._stacksRemaining;
    pGVar7 = (__this->fields).Stack;
    lVar9 = (longlong)(int)uVar6 * 8 + 0x20;
    do {
      if (*(int *)&pGVar7->max_length + -1 <= (int)uVar6) {
        return;
      }
      pGVar7 = (__this->fields).Stack;
      if (fVar10 < 0.5) {
        if (pGVar7 == (GridPieceObjPyraTankStack_array *)0x0) break;
        if (*(uint *)&pGVar7->max_length <= uVar6) goto LAB_18043a3a6;
        lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar9 + -0x20);
        if (lVar8 == 0) break;
        uVar5 = uVar6 & 0x80000001;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
        }
        iVar3 = uVar5 * iVar4 * 2 + -1;
      }
      else {
        if (pGVar7 == (GridPieceObjPyraTankStack_array *)0x0) break;
        if (*(uint *)&pGVar7->max_length <= uVar6) goto LAB_18043a3a6;
        lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar9 + -0x20);
        iVar3 = iVar4;
        if (lVar8 == 0) break;
      }
      *(float *)(lVar8 + 0x1d0) = (float)iVar3;
      pGVar7 = (__this->fields).Stack;
      if (bVar1) {
        if (pGVar7 == (GridPieceObjPyraTankStack_array *)0x0) break;
        if (*(uint *)&pGVar7->max_length <= uVar6) goto LAB_18043a3a6;
        lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar9 + -0x20);
        if (fVar12 < 0.0) {
          fVar11 = -1.0;
        }
        else {
          fVar11 = 1.0;
        }
        if (lVar8 == 0) break;
        *(float *)(lVar8 + 0x1c8) = (float)uVar6 * fVar11 * 5.0 + fVar12;
      }
      else {
        if (pGVar7 == (GridPieceObjPyraTankStack_array *)0x0) break;
        if (*(uint *)&pGVar7->max_length <= uVar6) {
LAB_18043a3a6:
          FUN_1802b5700();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar9 + -0x20);
        if (lVar8 == 0) break;
        *(float *)(lVar8 + 0x1c8) = fVar12;
      }
      pGVar7 = (__this->fields).Stack;
      uVar6 = uVar6 + 1;
      lVar9 = lVar9 + 8;
    } while (pGVar7 != (GridPieceObjPyraTankStack_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjPyraTank :: private IEnumerator<float> _RunArrows() { } | RVA 0x43A990 | VA 0x18043A990 | Ghidra 函数: GridPieceObjPyraTank$$_RunArrows ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjPyraTank___RunArrows(GridPieceObjPyraTank_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344206a == '\0') {
    FUN_1802b54c0(&GridPieceObjPyraTank_<_RunArrows>d__34_TypeInfo);
    DAT_18344206a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTank_<_RunArrows>d__34_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjPyraTank :: private IEnumerator<float> _RunLasers() { } | RVA 0x43AB70 | VA 0x18043AB70 | Ghidra 函数: GridPieceObjPyraTank$$_RunLasers ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjPyraTank___RunLasers(GridPieceObjPyraTank_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344206b == '\0') {
    FUN_1802b54c0(&GridPieceObjPyraTank_<_RunLasers>d__36_TypeInfo);
    DAT_18344206b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTank_<_RunLasers>d__36_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjPyraTank :: private IEnumerator<float> _RunBigLaser() { } | RVA 0x43AA00 | VA 0x18043AA00 | Ghidra 函数: GridPieceObjPyraTank$$_RunBigLaser ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjPyraTank___RunBigLaser(GridPieceObjPyraTank_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344206c == '\0') {
    FUN_1802b54c0(&GridPieceObjPyraTank_<_RunBigLaser>d__38_TypeInfo);
    DAT_18344206c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTank_<_RunBigLaser>d__38_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjPyraTank :: private IEnumerator<float> _RunSummon() { } | RVA 0x43ABE0 | VA 0x18043ABE0 | Ghidra 函数: GridPieceObjPyraTank$$_RunSummon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjPyraTank___RunSummon(GridPieceObjPyraTank_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344206d == '\0') {
    FUN_1802b54c0(&GridPieceObjPyraTank_<_RunSummon>d__40_TypeInfo);
    DAT_18344206d = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTank_<_RunSummon>d__40_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjPyraTank :: public override float GetHealthPct() { } | RVA 0x439160 | VA 0x180439160 | Ghidra 函数: GridPieceObjPyraTank$$GetHealthPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjPyraTank__GetHealthPct(GridPieceObjPyraTank_o *__this,MethodInfo *method)

{
  GridPieceObjPyraTankStack_array *pGVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  GridPieceObjPyraTankStack_array *pGVar5;
  longlong lVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  uVar7 = 0;
  fVar9 = 0.0;
  pGVar5 = (__this->fields).Stack;
  if (pGVar5 != (GridPieceObjPyraTankStack_array *)0x0) {
    lVar6 = 0x20;
    do {
      pGVar1 = (__this->fields).Stack;
      if (*(int *)&pGVar5->max_length <= (int)uVar7) {
        if (pGVar1 != (GridPieceObjPyraTankStack_array *)0x0) {
          return fVar9 / (float)*(int *)&pGVar1->max_length;
        }
        break;
      }
      if (pGVar1 == (GridPieceObjPyraTankStack_array *)0x0) break;
      if (*(uint *)&pGVar1->max_length <= uVar7) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        fVar9 = (float)(*pcVar4)();
        return fVar9;
      }
      lVar2 = *(longlong *)((longlong)pGVar1->m_Items + lVar6 + -0x20);
      if (lVar2 == 0) break;
      if ((*(longlong *)(lVar2 + 0x68) != 0) &&
         (0 < *(longlong *)(*(longlong *)(lVar2 + 0x68) + 0x30))) {
        plVar3 = *(longlong **)((longlong)((__this->fields).Stack)->m_Items + lVar6 + -0x20);
        lVar2 = *plVar3;
        fVar8 = (float)(**(code **)(lVar2 + 0x628))(plVar3,*(undefined8 *)(lVar2 + 0x630));
        fVar9 = fVar9 + fVar8;
      }
      pGVar5 = (__this->fields).Stack;
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 8;
    } while (pGVar5 != (GridPieceObjPyraTankStack_array *)0x0);
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  fVar9 = (float)(*pcVar4)();
  return fVar9;
}

/* ==================== GridPieceObjPyraTank :: public void SetEyePct(float up, float down) { } | RVA 0x43A530 | VA 0x18043A530 | Ghidra 函数: GridPieceObjPyraTank$$SetEyePct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank__SetEyePct
               (GridPieceObjPyraTank_o *__this,float up,float down,MethodInfo *method)

{
  GridPieceObjPyraTankStack_array *pGVar1;
  GridPieceObjPyraTankStack_o *pGVar2;
  EnemyMeshController_o *pEVar3;
  UnityEngine_Renderer_o *pUVar4;
  code *pcVar5;
  UnityEngine_Material_array *value;
  
  if (DAT_18344206e == '\0') {
    FUN_1802b54c0(&StringLiteral_14536);
    FUN_1802b54c0(&StringLiteral_14543);
    DAT_18344206e = '\x01';
  }
  pGVar1 = (__this->fields).Stack;
  if (pGVar1 != (GridPieceObjPyraTankStack_array *)0x0) {
    if (*(uint *)&pGVar1->max_length < 4) goto LAB_18043a645;
    pGVar2 = pGVar1->m_Items[3];
    if (((pGVar2 != (GridPieceObjPyraTankStack_o *)0x0) &&
        (pEVar3 = (pGVar2->fields).super.super.MeshController,
        pEVar3 != (EnemyMeshController_o *)0x0)) &&
       (pUVar4 = (UnityEngine_Renderer_o *)(pEVar3->fields).RendChar,
       pUVar4 != (UnityEngine_Renderer_o *)0x0)) {
      value = UnityEngine_Renderer__get_materials__ICF2(pUVar4,(MethodInfo *)0x0);
      if (value != (UnityEngine_Material_array *)0x0) {
        if (*(uint *)&value->max_length < 2) {
LAB_18043a645:
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        if (value->m_Items[1] != (UnityEngine_Material_o *)0x0) {
          UnityEngine_Material__SetFloat(value->m_Items[1],StringLiteral_14543,up,(MethodInfo *)0x0)
          ;
          if (*(uint *)&value->max_length < 2) goto LAB_18043a645;
          if (value->m_Items[1] != (UnityEngine_Material_o *)0x0) {
            UnityEngine_Material__SetFloat
                      (value->m_Items[1],StringLiteral_14536,down,(MethodInfo *)0x0);
            pEVar3 = (pGVar2->fields).super.super.MeshController;
            if ((pEVar3 != (EnemyMeshController_o *)0x0) &&
               (pUVar4 = (UnityEngine_Renderer_o *)(pEVar3->fields).RendChar,
               pUVar4 != (UnityEngine_Renderer_o *)0x0)) {
              UnityEngine_Renderer__set_materials__ICF2(pUVar4,value,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== GridPieceObjPyraTank :: public void LerpEyes(float tgtUp, float tgtDown, float len) { } | RVA 0x439880 | VA 0x180439880 | Ghidra 函数: GridPieceObjPyraTank$$LerpEyes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank__LerpEyes
               (GridPieceObjPyraTank_o *__this,float tgtUp,float tgtDown,float len,
               MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_18344206f == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344206f = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curEyeAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_183442070 == '\0') {
    FUN_1802b54c0(&GridPieceObjPyraTank_<_LerpEyes>d__45_TypeInfo);
    DAT_183442070 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTank_<_LerpEyes>d__45_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  *(float *)((longlong)&msg[2].klass + 4) = tgtUp;
  *(float *)&msg[2].monitor = tgtDown;
  *(float *)&msg[2].klass = len;
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._curEyeAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== GridPieceObjPyraTank :: private IEnumerator<float> _LerpEyes(float tgtUp, float tgtDown, float len) { } | RVA 0x43A8E0 | VA 0x18043A8E0 | Ghidra 函数: GridPieceObjPyraTank$$_LerpEyes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjPyraTank___LerpEyes
          (GridPieceObjPyraTank_o *__this,float tgtUp,float tgtDown,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442070 == '\0') {
    FUN_1802b54c0(&GridPieceObjPyraTank_<_LerpEyes>d__45_TypeInfo);
    DAT_183442070 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTank_<_LerpEyes>d__45_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)((longlong)&msg[2].klass + 4) = tgtUp;
  *(float *)&msg[2].monitor = tgtDown;
  *(float *)&msg[2].klass = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjPyraTank :: public void .ctor() { } | RVA 0x43AC50 | VA 0x18043AC50 | Ghidra 函数: GridPieceObjPyraTank$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank___ctor(GridPieceObjPyraTank_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector3__o *__this_00;
  
  if (DAT_183442071 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
    DAT_183442071 = '\x01';
  }
  (__this->fields)._stacksRemaining = 4;
  (__this->fields)._headMoveDirX = 1.0;
  __this_00 = (System_Collections_Generic_List_Vector3__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
  (__this->fields)._spawnPos = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._spawnPos);
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjPyraTank.<_LerpEyes>d__45 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjPyraTank.<_LerpEyes>d__45 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjPyraTank.<_LerpEyes>d__45 :: private bool MoveNext() { } | RVA 0x43EC60 | VA 0x18043EC60 | Ghidra 函数: GridPieceObjPyraTank.<_LerpEyes>d__45$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTank_<_LerpEyes>d__45__MoveNext
               (GridPieceObjPyraTank___LerpEyes_d__45_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  GridPieceObjPyraTank_o *__this_00;
  GridPieceObjPyraTankStack_array *pGVar3;
  EnemyMeshController_o *pEVar4;
  UnityEngine_Renderer_o *__this_01;
  TimeMgr_o *pTVar5;
  code *pcVar6;
  undefined uVar7;
  UnityEngine_Material_array *pUVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (DAT_183442072 == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14536);
    FUN_1802b54c0(&StringLiteral_14543);
    DAT_183442072 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjPyraTank_o *)0x0) ||
       (pGVar3 = (__this_00->fields).Stack, pGVar3 == (GridPieceObjPyraTankStack_array *)0x0))
    goto LAB_18043ee9e;
    if (*(uint *)&pGVar3->max_length < 4) goto LAB_18043eea4;
    if (((pGVar3->m_Items[3] == (GridPieceObjPyraTankStack_o *)0x0) ||
        (pEVar4 = (pGVar3->m_Items[3]->fields).super.super.MeshController,
        pEVar4 == (EnemyMeshController_o *)0x0)) ||
       (__this_01 = (UnityEngine_Renderer_o *)(pEVar4->fields).RendChar,
       __this_01 == (UnityEngine_Renderer_o *)0x0)) goto LAB_18043ee9e;
    pUVar8 = UnityEngine_Renderer__get_materials__ICF2(__this_01,(MethodInfo *)0x0);
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if ((pTVar5 == (TimeMgr_o *)0x0) ||
       ((__this->fields)._startTime_5__2 = (pTVar5->fields)._gameTime,
       pUVar8 == (UnityEngine_Material_array *)0x0)) goto LAB_18043ee9e;
    if (*(uint *)&pUVar8->max_length < 2) {
LAB_18043eea4:
      FUN_1802b5700();
      pcVar6 = (code *)swi(3);
      uVar7 = (*pcVar6)();
      return (bool)uVar7;
    }
    if (pUVar8->m_Items[1] == (UnityEngine_Material_o *)0x0) goto LAB_18043ee9e;
    fVar9 = UnityEngine_Material__GetFloat(pUVar8->m_Items[1],StringLiteral_14543,(MethodInfo *)0x0)
    ;
    (__this->fields)._startUp_5__3 = fVar9;
    if (*(uint *)&pUVar8->max_length < 2) goto LAB_18043eea4;
    if (pUVar8->m_Items[1] == (UnityEngine_Material_o *)0x0) goto LAB_18043ee9e;
    fVar9 = UnityEngine_Material__GetFloat(pUVar8->m_Items[1],StringLiteral_14536,(MethodInfo *)0x0)
    ;
    (__this->fields)._startDown_5__4 = fVar9;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar5 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar5 != (TimeMgr_o *)0x0) {
    if ((__this->fields).len <= (pTVar5->fields)._gameTime - (__this->fields)._startTime_5__2) {
      if (__this_00 != (GridPieceObjPyraTank_o *)0x0) {
        GridPieceObjPyraTank__SetEyePct
                  (__this_00,(__this->fields).tgtUp,(__this->fields).tgtDown,(MethodInfo *)0x0);
        return false;
      }
    }
    else {
      fVar9 = (__this->fields)._startUp_5__3;
      fVar10 = ((pTVar5->fields)._gameTime - (__this->fields)._startTime_5__2) /
               (__this->fields).len;
      if (fVar10 < 0.0) {
        fVar11 = 0.0;
      }
      else {
        fVar11 = fVar10;
        if (1.0 < fVar10) {
          fVar11 = 1.0;
        }
      }
      fVar1 = (__this->fields)._startDown_5__4;
      if (fVar10 < 0.0) {
        fVar10 = 0.0;
      }
      else if (1.0 < fVar10) {
        fVar10 = 1.0;
      }
      if (__this_00 != (GridPieceObjPyraTank_o *)0x0) {
        GridPieceObjPyraTank__SetEyePct
                  (__this_00,((__this->fields).tgtUp - fVar9) * fVar11 + fVar9,
                   ((__this->fields).tgtDown - fVar1) * fVar10 + fVar1,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_18043ee9e:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== GridPieceObjPyraTank.<_LerpEyes>d__45 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjPyraTank.<_LerpEyes>d__45 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x43EEB0 | VA 0x18043EEB0 | Ghidra 函数: GridPieceObjPyraTank.<_LerpEyes>d__45$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank_<_LerpEyes>d__45__System_Collections_IEnumerator_Reset
               (GridPieceObjPyraTank___LerpEyes_d__45_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjPyraTank_<_LerpEyes>d__45_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjPyraTank.<_LerpEyes>d__45 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjPyraTank.<_RunArrows>d__34 :: private bool MoveNext() { } | RVA 0x440650 | VA 0x180440650 | Ghidra 函数: GridPieceObjPyraTank.<_RunArrows>d__34$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTank_<_RunArrows>d__34__MoveNext
               (GridPieceObjPyraTank___RunArrows_d__34_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Vector2_Fields UVar2;
  int iVar3;
  int iVar4;
  GridPieceObjPyraTank_o *__this_00;
  GridPieceObjPyraTankStack_array *pGVar5;
  UnityEngine_Transform_array *pUVar6;
  PoolMgr_o *pPVar7;
  GridPieceInst_o *pGVar8;
  UnityEngine_Transform_o *pUVar9;
  AudioMgr_o *pAVar10;
  GameMgr_o *pGVar11;
  code *pcVar12;
  undefined uVar13;
  int iVar14;
  uint uVar15;
  GridPieceObjPyraTankStack_o *pGVar16;
  UnityEngine_Vector2_Fields *pUVar17;
  UnityEngine_Vector2_o UVar18;
  UnityEngine_Vector3_o *pUVar19;
  uint idx;
  longlong lVar20;
  float fVar21;
  UnityEngine_Vector3_o aUStack_b8 [2];
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o aUStack_88 [8];
  
  if (DAT_183442073 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9493);
    DAT_183442073 = '\x01';
  }
  uVar15 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (8 < uVar15) {
    return false;
  }
  idx = 0;
  switch(uVar15) {
  case 0:
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjPyraTank_o *)0x0) goto code_r0x0001804411a4;
    pGVar5 = (__this_00->fields).Stack;
    if ((__this_00->fields)._stacksRemaining < 4) {
      if (pGVar5 == (GridPieceObjPyraTankStack_array *)0x0) goto code_r0x0001804411a4;
      if (*(uint *)&pGVar5->max_length < 3) goto code_r0x0001804411aa;
      pGVar16 = pGVar5->m_Items[2];
    }
    else {
      if (pGVar5 == (GridPieceObjPyraTankStack_array *)0x0) goto code_r0x0001804411a4;
      if (*(int *)&pGVar5->max_length == 0) {
code_r0x0001804411aa:
        FUN_1802b5700();
        pcVar12 = (code *)swi(3);
        uVar13 = (*pcVar12)();
        return (bool)uVar13;
      }
      pGVar16 = pGVar5->m_Items[0];
    }
    (__this->fields)._stackShooter_5__2 = pGVar16;
    thunk_FUN_180331db0(&(__this->fields)._stackShooter_5__2);
    GridPieceObjPyraTank__RandomizeSpinning(__this_00,(MethodInfo *)0x0);
    if (3 < (__this_00->fields)._stacksRemaining) {
      fVar21 = UnityEngine_Random__get_value((MethodInfo *)0x0);
      if (fVar21 < 0.5) {
        (__this->fields)._j_5__3 = 1;
        goto code_r0x000180440809;
      }
      (__this->fields)._j_5__3 = 0;
      goto code_r0x000180440a32;
    }
    fVar21 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    (__this->fields)._j_5__3 = 0x10;
    iVar14 = 4;
    if ((__this_00->fields)._stacksRemaining < 3) {
      piVar1 = &(__this->fields)._j_5__3;
      *piVar1 = *piVar1 + 8;
      iVar14 = 6;
    }
    (__this->fields)._totWave_5__4 = iVar14 * (__this->fields)._j_5__3;
    (__this->fields)._j_5__5 = 0;
    if (0.5 <= fVar21) goto code_r0x000180440ed9;
    goto code_r0x000180440cb4;
  default:
    piVar1 = &(__this->fields)._j_5__3;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
code_r0x000180440809:
    if ((__this->fields)._j_5__3 < 0x21) {
      pGVar16 = (__this->fields)._stackShooter_5__2;
      if (pGVar16 != (GridPieceObjPyraTankStack_o *)0x0) {
        lVar20 = 0x20;
        while (pUVar6 = (pGVar16->fields).ProjectilePoints,
              pUVar6 != (UnityEngine_Transform_array *)0x0) {
          if (*(int *)&pUVar6->max_length <= (int)idx) {
            uVar15 = (__this->fields)._j_5__3 & 0x80000007;
            if ((int)uVar15 < 0) {
              uVar15 = (uVar15 - 1 | 0xfffffff8) + 1;
            }
            pGVar11 = GameMgr_TypeInfo->static_fields->I;
            if (uVar15 == 0) {
              if (pGVar11 != (GameMgr_o *)0x0) {
                fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,2.0,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar21;
                (__this->fields).__1__state = 1;
                return true;
              }
            }
            else if (pGVar11 != (GameMgr_o *)0x0) {
              fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,0.75,(MethodInfo *)0x0);
              (__this->fields).__2__current = fVar21;
              (__this->fields).__1__state = 2;
              return true;
            }
            break;
          }
          pGVar16 = (__this->fields)._stackShooter_5__2;
          if (pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) break;
          pUVar17 = (UnityEngine_Vector2_Fields *)
                    GridPieceObjPyraTankStack__GetProjectileAimDir
                              (&UStack_98,pGVar16,idx,(MethodInfo *)0x0);
          pPVar7 = PoolMgr_TypeInfo->static_fields->I;
          if (__this_00 == (GridPieceObjPyraTank_o *)0x0) break;
          UVar2 = *pUVar17;
          pGVar8 = (__this_00->fields).super.Inst;
          pGVar16 = (__this->fields)._stackShooter_5__2;
          if ((pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) ||
             (pUVar6 = (pGVar16->fields).ProjectilePoints,
             pUVar6 == (UnityEngine_Transform_array *)0x0)) break;
          if (*(uint *)&pUVar6->max_length <= idx) goto code_r0x0001804411aa;
          pUVar9 = *(UnityEngine_Transform_o **)((longlong)pUVar6->m_Items + lVar20 + -0x20);
          if ((pUVar9 == (UnityEngine_Transform_o *)0x0) ||
             (pUVar19 = UnityEngine_Transform__get_position(aUStack_88,pUVar9,(MethodInfo *)0x0),
             pPVar7 == (PoolMgr_o *)0x0)) break;
          aUStack_b8[0].fields.x = (pUVar19->fields).x;
          aUStack_b8[0].fields.y = (pUVar19->fields).y;
          aUStack_b8[0].fields.z = (pUVar19->fields).z;
          PoolMgr__CreateArrow
                    (pPVar7,0xc,pGVar8,(UnityEngine_Vector2_o)UVar2,aUStack_b8,(MethodInfo *)0x0);
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pGVar16 = (__this->fields)._stackShooter_5__2;
          if ((pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) ||
             (pUVar6 = (pGVar16->fields).ProjectilePoints,
             pUVar6 == (UnityEngine_Transform_array *)0x0)) break;
          if (*(uint *)&pUVar6->max_length <= idx) goto code_r0x0001804411aa;
          pAVar10 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar10 == (AudioMgr_o *)0x0) break;
          AudioMgr__PlayEvent(pAVar10,StringLiteral_9493,
                              *(UnityEngine_Transform_o **)
                               ((longlong)pUVar6->m_Items + lVar20 + -0x20),1.0,(MethodInfo *)0x0);
          pGVar16 = (__this->fields)._stackShooter_5__2;
          idx = idx + 1;
          lVar20 = lVar20 + 8;
          if (pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) break;
        }
      }
      goto code_r0x0001804411a4;
    }
    break;
  case 3:
  case 4:
    piVar1 = &(__this->fields)._j_5__3;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
code_r0x000180440a32:
    if ((__this->fields)._j_5__3 < 0x30) {
      iVar14 = (__this->fields)._j_5__3;
      pGVar16 = (__this->fields)._stackShooter_5__2;
      if (pGVar16 != (GridPieceObjPyraTankStack_o *)0x0) {
        lVar20 = 0x20;
        while (pUVar6 = (pGVar16->fields).ProjectilePoints,
              pUVar6 != (UnityEngine_Transform_array *)0x0) {
          if (*(int *)&pUVar6->max_length <= (int)idx) {
            pGVar11 = GameMgr_TypeInfo->static_fields->I;
            if ((__this->fields)._j_5__3 % 0xc == 5) {
              if (pGVar11 != (GameMgr_o *)0x0) {
                fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,2.0,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar21;
                (__this->fields).__1__state = 3;
                return true;
              }
            }
            else if (pGVar11 != (GameMgr_o *)0x0) {
              fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,0.5,(MethodInfo *)0x0);
              (__this->fields).__2__current = fVar21;
              (__this->fields).__1__state = 4;
              return true;
            }
            break;
          }
          pGVar16 = (__this->fields)._stackShooter_5__2;
          if (pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) break;
          pUVar17 = (UnityEngine_Vector2_Fields *)
                    GridPieceObjPyraTankStack__GetProjectileAimDir
                              (aUStack_88,pGVar16,idx,(MethodInfo *)0x0);
          UVar2 = *pUVar17;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UVar18 = Mathk__Rotate(UVar2,(float)(iVar14 + (iVar14 / 6 + (iVar14 >> 0x1f) +
                                                        (int)(((longlong)iVar14 / 6 +
                                                               ((longlong)iVar14 >> 0x3f) &
                                                              0xffffffffU) >> 0x1f)) * -6) - 2.5,
                                 (MethodInfo *)0x0);
          pPVar7 = PoolMgr_TypeInfo->static_fields->I;
          if (__this_00 == (GridPieceObjPyraTank_o *)0x0) break;
          pGVar16 = (__this->fields)._stackShooter_5__2;
          pGVar8 = (__this_00->fields).super.Inst;
          if ((pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) ||
             (pUVar6 = (pGVar16->fields).ProjectilePoints,
             pUVar6 == (UnityEngine_Transform_array *)0x0)) break;
          if (*(uint *)&pUVar6->max_length <= idx) goto code_r0x0001804411aa;
          pUVar9 = *(UnityEngine_Transform_o **)((longlong)pUVar6->m_Items + lVar20 + -0x20);
          if ((pUVar9 == (UnityEngine_Transform_o *)0x0) ||
             (pUVar19 = UnityEngine_Transform__get_position(&UStack_98,pUVar9,(MethodInfo *)0x0),
             pPVar7 == (PoolMgr_o *)0x0)) break;
          aUStack_b8[0].fields.x = (pUVar19->fields).x;
          aUStack_b8[0].fields.y = (pUVar19->fields).y;
          aUStack_b8[0].fields.z = (pUVar19->fields).z;
          PoolMgr__CreateArrow(pPVar7,0xc,pGVar8,UVar18,aUStack_b8,(MethodInfo *)0x0);
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pGVar16 = (__this->fields)._stackShooter_5__2;
          if ((pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) ||
             (pUVar6 = (pGVar16->fields).ProjectilePoints,
             pUVar6 == (UnityEngine_Transform_array *)0x0)) break;
          if (*(uint *)&pUVar6->max_length <= idx) goto code_r0x0001804411aa;
          pAVar10 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar10 == (AudioMgr_o *)0x0) break;
          AudioMgr__PlayEvent(pAVar10,StringLiteral_9493,
                              *(UnityEngine_Transform_o **)
                               ((longlong)pUVar6->m_Items + lVar20 + -0x20),1.0,(MethodInfo *)0x0);
          pGVar16 = (__this->fields)._stackShooter_5__2;
          idx = idx + 1;
          lVar20 = lVar20 + 8;
          if (pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) break;
        }
      }
      goto code_r0x0001804411a4;
    }
    break;
  case 5:
  case 6:
    piVar1 = &(__this->fields)._j_5__5;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
code_r0x000180440cb4:
    if ((__this->fields)._j_5__5 < (__this->fields)._totWave_5__4) {
      pGVar16 = (__this->fields)._stackShooter_5__2;
      if (pGVar16 != (GridPieceObjPyraTankStack_o *)0x0) {
        lVar20 = 0x20;
        while (pUVar6 = (pGVar16->fields).ProjectilePoints,
              pUVar6 != (UnityEngine_Transform_array *)0x0) {
          if (*(int *)&pUVar6->max_length <= (int)idx) {
            pGVar11 = GameMgr_TypeInfo->static_fields->I;
            if ((__this->fields)._j_5__5 % (__this->fields)._j_5__3 == (__this->fields)._j_5__3 + -1
               ) {
              if (pGVar11 != (GameMgr_o *)0x0) {
                fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,1.0,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar21;
                (__this->fields).__1__state = 5;
                return true;
              }
            }
            else if (pGVar11 != (GameMgr_o *)0x0) {
              fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,0.25,(MethodInfo *)0x0);
              (__this->fields).__2__current = fVar21;
              (__this->fields).__1__state = 6;
              return true;
            }
            break;
          }
          pGVar16 = (__this->fields)._stackShooter_5__2;
          if (pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) break;
          pUVar17 = (UnityEngine_Vector2_Fields *)
                    GridPieceObjPyraTankStack__GetProjectileAimDir
                              (aUStack_88,pGVar16,idx,(MethodInfo *)0x0);
          pPVar7 = PoolMgr_TypeInfo->static_fields->I;
          if (__this_00 == (GridPieceObjPyraTank_o *)0x0) break;
          UVar2 = *pUVar17;
          pGVar8 = (__this_00->fields).super.Inst;
          pGVar16 = (__this->fields)._stackShooter_5__2;
          if ((pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) ||
             (pUVar6 = (pGVar16->fields).ProjectilePoints,
             pUVar6 == (UnityEngine_Transform_array *)0x0)) break;
          if (*(uint *)&pUVar6->max_length <= idx) goto code_r0x0001804411aa;
          pUVar9 = *(UnityEngine_Transform_o **)((longlong)pUVar6->m_Items + lVar20 + -0x20);
          if ((pUVar9 == (UnityEngine_Transform_o *)0x0) ||
             (pUVar19 = UnityEngine_Transform__get_position(&UStack_98,pUVar9,(MethodInfo *)0x0),
             pPVar7 == (PoolMgr_o *)0x0)) break;
          aUStack_b8[0].fields.x = (pUVar19->fields).x;
          aUStack_b8[0].fields.y = (pUVar19->fields).y;
          aUStack_b8[0].fields.z = (pUVar19->fields).z;
          PoolMgr__CreateArrow
                    (pPVar7,0xc,pGVar8,(UnityEngine_Vector2_o)UVar2,aUStack_b8,(MethodInfo *)0x0);
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pGVar16 = (__this->fields)._stackShooter_5__2;
          if ((pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) ||
             (pUVar6 = (pGVar16->fields).ProjectilePoints,
             pUVar6 == (UnityEngine_Transform_array *)0x0)) break;
          if (*(uint *)&pUVar6->max_length <= idx) goto code_r0x0001804411aa;
          pAVar10 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar10 == (AudioMgr_o *)0x0) break;
          AudioMgr__PlayEvent(pAVar10,StringLiteral_9493,
                              *(UnityEngine_Transform_o **)
                               ((longlong)pUVar6->m_Items + lVar20 + -0x20),1.0,(MethodInfo *)0x0);
          pGVar16 = (__this->fields)._stackShooter_5__2;
          idx = idx + 1;
          lVar20 = lVar20 + 8;
          if (pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) break;
        }
      }
      goto code_r0x0001804411a4;
    }
    break;
  case 7:
  case 8:
    piVar1 = &(__this->fields)._j_5__5;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
code_r0x000180440ed9:
    if ((__this->fields)._j_5__5 < (__this->fields)._totWave_5__4) {
      iVar14 = (__this->fields)._j_5__5;
      iVar3 = (__this->fields)._j_5__3;
      iVar4 = (__this->fields)._j_5__3;
      pGVar16 = (__this->fields)._stackShooter_5__2;
      if (pGVar16 != (GridPieceObjPyraTankStack_o *)0x0) {
        lVar20 = 0x20;
        while (pUVar6 = (pGVar16->fields).ProjectilePoints,
              pUVar6 != (UnityEngine_Transform_array *)0x0) {
          if (*(int *)&pUVar6->max_length <= (int)idx) {
            pGVar11 = GameMgr_TypeInfo->static_fields->I;
            if ((__this->fields)._j_5__5 % (__this->fields)._j_5__3 == (__this->fields)._j_5__3 + -1
               ) {
              if (pGVar11 != (GameMgr_o *)0x0) {
                fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,1.0,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar21;
                (__this->fields).__1__state = 7;
                return true;
              }
            }
            else if (pGVar11 != (GameMgr_o *)0x0) {
              fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,0.25,(MethodInfo *)0x0);
              (__this->fields).__2__current = fVar21;
              (__this->fields).__1__state = 8;
              return true;
            }
            break;
          }
          pGVar16 = (__this->fields)._stackShooter_5__2;
          if (pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) break;
          pUVar17 = (UnityEngine_Vector2_Fields *)
                    GridPieceObjPyraTankStack__GetProjectileAimDir
                              (aUStack_88,pGVar16,idx,(MethodInfo *)0x0);
          UVar2 = *pUVar17;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UVar18 = Mathk__Rotate(UVar2,(float)(iVar14 % iVar4) - ((float)iVar3 * 0.5 - 0.5),
                                 (MethodInfo *)0x0);
          pPVar7 = PoolMgr_TypeInfo->static_fields->I;
          if (__this_00 == (GridPieceObjPyraTank_o *)0x0) break;
          pGVar16 = (__this->fields)._stackShooter_5__2;
          pGVar8 = (__this_00->fields).super.Inst;
          if ((pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) ||
             (pUVar6 = (pGVar16->fields).ProjectilePoints,
             pUVar6 == (UnityEngine_Transform_array *)0x0)) break;
          if (*(uint *)&pUVar6->max_length <= idx) goto code_r0x0001804411aa;
          pUVar9 = *(UnityEngine_Transform_o **)((longlong)pUVar6->m_Items + lVar20 + -0x20);
          if ((pUVar9 == (UnityEngine_Transform_o *)0x0) ||
             (pUVar19 = UnityEngine_Transform__get_position(&UStack_98,pUVar9,(MethodInfo *)0x0),
             pPVar7 == (PoolMgr_o *)0x0)) break;
          aUStack_b8[0].fields.x = (pUVar19->fields).x;
          aUStack_b8[0].fields.y = (pUVar19->fields).y;
          aUStack_b8[0].fields.z = (pUVar19->fields).z;
          PoolMgr__CreateArrow(pPVar7,0xc,pGVar8,UVar18,aUStack_b8,(MethodInfo *)0x0);
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pGVar16 = (__this->fields)._stackShooter_5__2;
          if ((pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) ||
             (pUVar6 = (pGVar16->fields).ProjectilePoints,
             pUVar6 == (UnityEngine_Transform_array *)0x0)) break;
          if (*(uint *)&pUVar6->max_length <= idx) goto code_r0x0001804411aa;
          pAVar10 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar10 == (AudioMgr_o *)0x0) break;
          AudioMgr__PlayEvent(pAVar10,StringLiteral_9493,
                              *(UnityEngine_Transform_o **)
                               ((longlong)pUVar6->m_Items + lVar20 + -0x20),1.0,(MethodInfo *)0x0);
          pGVar16 = (__this->fields)._stackShooter_5__2;
          idx = idx + 1;
          lVar20 = lVar20 + 8;
          if (pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) break;
        }
      }
      goto code_r0x0001804411a4;
    }
  }
  if (__this_00 != (GridPieceObjPyraTank_o *)0x0) {
    GridPieceObjPyraTank__SetPhase(__this_00,0,(MethodInfo *)0x0);
    return false;
  }
code_r0x0001804411a4:
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  uVar13 = (*pcVar12)();
  return (bool)uVar13;
}

/* ==================== GridPieceObjPyraTank.<_RunArrows>d__34 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4411E0 | VA 0x1804411E0 | Ghidra 函数: GridPieceObjPyraTank.<_RunArrows>d__34$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank_<_RunArrows>d__34__System_Collections_IEnumerator_Reset
               (GridPieceObjPyraTank___RunArrows_d__34_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjPyraTank_<_RunArrows>d__34_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjPyraTank.<_RunBigLaser>d__38 :: private bool MoveNext() { } | RVA 0x441220 | VA 0x180441220 | Ghidra 函数: GridPieceObjPyraTank.<_RunBigLaser>d__38$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTank_<_RunBigLaser>d__38__MoveNext
               (GridPieceObjPyraTank___RunBigLaser_d__38_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  UnityEngine_Vector2_Fields UVar3;
  undefined8 uVar4;
  int iVar5;
  GridPieceObjPyraTank_o *__this_00;
  GridPieceObjPyraTankStack_array *pGVar6;
  GridPieceObjPyraTankStack_o *pGVar7;
  FXMgr_o *__this_01;
  UnityEngine_Transform_array *pUVar8;
  GridPieceInst_o *pGVar9;
  BattleSaveData_o *pBVar10;
  UnityEngine_Animator_o *pUVar11;
  GameMgr_o *__this_02;
  GridMgr_o *__this_03;
  Player_o *pPVar12;
  PoolMgr_o *__this_04;
  AudioMgr_o *__this_05;
  PartSys_o *pPVar13;
  code *pcVar14;
  bool bVar15;
  undefined uVar16;
  int32_t iVar17;
  UnityEngine_Vector2_Fields *pUVar18;
  EnemyLaserObj_o *pEVar19;
  UnityEngine_Transform_o *pUVar20;
  UnityEngine_Vector3_o *pUVar21;
  UnityEngine_Vector2_o dir;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector2_Fields UStack_b8;
  float fStack_b0;
  UnityEngine_Vector3_o aUStack_a8 [10];
  
  if (DAT_183442074 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9493);
    FUN_1802b54c0(&StringLiteral_12584);
    FUN_1802b54c0(&StringLiteral_10094);
    DAT_183442074 = '\x01';
  }
  iVar5 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar5 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjPyraTank_o *)0x0) ||
       (pGVar6 = (__this_00->fields).Stack, pGVar6 == (GridPieceObjPyraTankStack_array *)0x0))
    goto LAB_180441b44;
    if (*(uint *)&pGVar6->max_length < 4) goto LAB_180441b4a;
    (__this->fields)._stackShooter_5__2 = pGVar6->m_Items[3];
    thunk_FUN_180331db0(&(__this->fields)._stackShooter_5__2);
    (__this->fields)._waitTime_5__3 = 2.5;
    (__this->fields)._nWaves_5__4 = 3;
    if ((__this_00->fields)._stacksRemaining < 2) {
      (__this->fields)._nWaves_5__4 = 9;
    }
    GridPieceObjPyraTank__LerpEyes(__this_00,0.6,0.7,0.1,(MethodInfo *)0x0);
    pUVar11 = (__this_00->fields).AnimController;
    if (pUVar11 == (UnityEngine_Animator_o *)0x0) goto LAB_180441b44;
    UnityEngine_Animator__SetBool(pUVar11,StringLiteral_10094,true,(MethodInfo *)0x0);
    (__this->fields)._i_5__5 = 0;
LAB_18044140c:
    if ((__this->fields)._nWaves_5__4 <= (__this->fields)._i_5__5) {
      if ((__this_00 != (GridPieceObjPyraTank_o *)0x0) &&
         (pUVar11 = (__this_00->fields).AnimController, pUVar11 != (UnityEngine_Animator_o *)0x0)) {
        UnityEngine_Animator__SetBool(pUVar11,StringLiteral_10094,false,(MethodInfo *)0x0);
        GridPieceObjPyraTank__LerpEyes(__this_00,1.0,1.0,0.1,(MethodInfo *)0x0);
        GridPieceObjPyraTank__SetPhase(__this_00,0,(MethodInfo *)0x0);
        return false;
      }
      goto LAB_180441b44;
    }
    pGVar7 = (__this->fields)._stackShooter_5__2;
    __this_01 = FXMgr_TypeInfo->static_fields->I;
    if ((pGVar7 == (GridPieceObjPyraTankStack_o *)0x0) ||
       (pUVar8 = (pGVar7->fields).ProjectilePoints, pUVar8 == (UnityEngine_Transform_array *)0x0))
    goto LAB_180441b44;
    if (*(int *)&pUVar8->max_length == 0) goto LAB_180441b4a;
    pUVar20 = pUVar8->m_Items[0];
    pUVar18 = (UnityEngine_Vector2_Fields *)
              GridPieceObjPyraTankStack__GetProjectileAimDir
                        (aUStack_a8,(__this->fields)._stackShooter_5__2,0,(MethodInfo *)0x0);
    fVar22 = (__this->fields)._waitTime_5__3;
    UVar3 = *pUVar18;
    fVar23 = pUVar18[1].x;
    if (((__this_00 == (GridPieceObjPyraTank_o *)0x0) ||
        (pGVar9 = (__this_00->fields).super.Inst, pGVar9 == (GridPieceInst_o *)0x0)) ||
       (iVar17 = GridPieceInst__GetArrowDamage(pGVar9,(MethodInfo *)0x0),
       __this_01 == (FXMgr_o *)0x0)) goto LAB_180441b44;
    UStack_b8 = UVar3;
    fStack_b0 = fVar23;
    pEVar19 = FXMgr__CreateEnemyLaser
                        (__this_01,4,(GridPieceObj_o *)__this_00,pUVar20,
                         (UnityEngine_Vector3_o *)&UStack_b8,fVar22,2.0,iVar17 * 3,(MethodInfo *)0x0
                        );
    (__this->fields)._laser_5__6 = pEVar19;
    thunk_FUN_180331db0(&(__this->fields)._laser_5__6,pEVar19);
    pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180441b44;
    (__this->fields)._startTime_5__7 = (pBVar10->fields).ElapsedTime;
    (__this->fields)._lastShootTime_5__8 = 0.0;
  }
  else {
    if (iVar5 != 1) {
      if (iVar5 != 2) {
        return (bool)0;
      }
      (__this->fields).__1__state = -1;
      (__this->fields)._laser_5__6 = (EnemyLaserObj_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._laser_5__6,0);
      piVar1 = &(__this->fields)._i_5__5;
      *piVar1 = *piVar1 + 1;
      goto LAB_18044140c;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180441b44;
  if ((__this->fields)._waitTime_5__3 <=
      (pBVar10->fields).ElapsedTime - (__this->fields)._startTime_5__7) {
    pEVar19 = (__this->fields)._laser_5__6;
    if (pEVar19 == (EnemyLaserObj_o *)0x0) goto LAB_180441b44;
    bVar15 = UnityEngine_Behaviour__get_isActiveAndEnabled
                       ((UnityEngine_Behaviour_o *)pEVar19,(MethodInfo *)0x0);
    if (!bVar15) {
      if ((__this_00 != (GridPieceObjPyraTank_o *)0x0) &&
         (pUVar11 = (__this_00->fields).AnimController, pUVar11 != (UnityEngine_Animator_o *)0x0)) {
        UnityEngine_Animator__SetTrigger(pUVar11,StringLiteral_12584,(MethodInfo *)0x0);
        (__this_00->fields)._isPreppingBigLaser = false;
        __this_02 = GameMgr_TypeInfo->static_fields->I;
        if (__this_02 != (GameMgr_o *)0x0) {
          fVar22 = GameMgr__WaitForBattleSeconds(__this_02,0.5,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar22;
          (__this->fields).__1__state = 2;
          return (bool)1;
        }
      }
      goto LAB_180441b44;
    }
  }
  pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180441b44;
  if (((pBVar10->fields).ElapsedTime - (__this->fields)._startTime_5__7) /
      (__this->fields)._waitTime_5__3 < 0.25) {
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    __this_03 = GridMgr_TypeInfo->static_fields->I;
    if (__this_03 == (GridMgr_o *)0x0) goto LAB_180441b44;
    bVar15 = GridMgr__ShouldTimeMoveForward(__this_03,(MethodInfo *)0x0);
    if (bVar15) {
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar12 = Player_TypeInfo->static_fields->I;
      if ((pPVar12 == (Player_o *)0x0) ||
         (pUVar20 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pPVar12,(MethodInfo *)0x0),
         pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_180441b44;
      pUVar18 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position(aUStack_a8,pUVar20,(MethodInfo *)0x0);
      UStack_b8 = *pUVar18;
      fStack_b0 = pUVar18[1].x;
      pGVar7 = (__this->fields)._stackShooter_5__2;
      if ((pGVar7 == (GridPieceObjPyraTankStack_o *)0x0) ||
         (pUVar8 = (pGVar7->fields).ProjectilePoints, pUVar8 == (UnityEngine_Transform_array *)0x0))
      goto LAB_180441b44;
      if (*(int *)&pUVar8->max_length == 0) goto LAB_180441b4a;
      if (pUVar8->m_Items[0] == (UnityEngine_Transform_o *)0x0) goto LAB_180441b44;
      pUVar21 = UnityEngine_Transform__get_position(aUStack_a8,pUVar8->m_Items[0],(MethodInfo *)0x0)
      ;
      aUStack_a8[0].fields.x = (pUVar21->fields).x;
      aUStack_a8[0].fields.y = (pUVar21->fields).y;
      aUStack_a8[0].fields.z = (pUVar21->fields).z;
      UStackX_8 = (UnityEngine_Vector2_Fields)
                  CONCAT44(UStack_b8.y - SUB84(aUStack_a8[0].fields._0_8_,4),
                           UStack_b8.x - (float)aUStack_a8[0].fields._0_8_);
      UStackX_8 = (UnityEngine_Vector2_Fields)
                  UnityEngine_Vector2__get_normalized
                            ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
      pEVar19 = (__this->fields)._laser_5__6;
      if (pEVar19 == (EnemyLaserObj_o *)0x0) goto LAB_180441b44;
      fStack_b0 = 0.0;
      UStack_b8 = UStackX_8;
      EnemyLaserObj__SetAimDir(pEVar19,(UnityEngine_Vector3_o *)&UStack_b8,(MethodInfo *)0x0);
    }
    if (__this_00 == (GridPieceObjPyraTank_o *)0x0) goto LAB_180441b44;
    if ((__this_00->fields)._stacksRemaining == 1) {
      pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180441b44;
      if (0.0625 < (pBVar10->fields).ElapsedTime - (__this->fields)._lastShootTime_5__8) {
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        pPVar12 = Player_TypeInfo->static_fields->I;
        if ((pPVar12 == (Player_o *)0x0) ||
           (pUVar20 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pPVar12,(MethodInfo *)0x0),
           pUVar20 == (UnityEngine_Transform_o *)0x0)) {
LAB_180441b44:
          FUN_1802b5710();
          pcVar14 = (code *)swi(3);
          uVar16 = (*pcVar14)();
          return (bool)uVar16;
        }
        pUVar18 = (UnityEngine_Vector2_Fields *)
                  UnityEngine_Transform__get_position(aUStack_a8,pUVar20,(MethodInfo *)0x0);
        UStack_b8 = *pUVar18;
        fVar22 = pUVar18[1].x;
        pGVar7 = (__this->fields)._stackShooter_5__2;
        if ((pGVar7 == (GridPieceObjPyraTankStack_o *)0x0) ||
           (pUVar8 = (pGVar7->fields).ProjectilePoints, pUVar8 == (UnityEngine_Transform_array *)0x0
           )) goto LAB_180441b44;
        if (*(int *)&pUVar8->max_length == 0) {
LAB_180441b4a:
          FUN_1802b5700();
          pcVar14 = (code *)swi(3);
          uVar16 = (*pcVar14)();
          return (bool)uVar16;
        }
        if (pUVar8->m_Items[0] == (UnityEngine_Transform_o *)0x0) goto LAB_180441b44;
        pUVar21 = UnityEngine_Transform__get_position
                            (aUStack_a8,pUVar8->m_Items[0],(MethodInfo *)0x0);
        uVar4._0_4_ = (pUVar21->fields).x;
        uVar4._4_4_ = (pUVar21->fields).y;
        fStack_b0 = fVar22 - (pUVar21->fields).z;
        UStack_b8.y = UStack_b8.y - (float)((ulonglong)uVar4 >> 0x20);
        UStack_b8.x = UStack_b8.x - (float)uVar4;
        pUVar18 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_a8,&UStack_b8);
        UVar3 = *pUVar18;
        fStack_b0 = pUVar18[1].x;
        UStack_b8.y = UVar3.y;
        fVar22 = UStack_b8.y;
        UStack_b8 = UVar3;
        fVar23 = UnityEngine_Random__Range(-1.0,1.0,(MethodInfo *)0x0);
        pGVar7 = (__this->fields)._stackShooter_5__2;
        if ((pGVar7 == (GridPieceObjPyraTankStack_o *)0x0) ||
           (pUVar8 = (pGVar7->fields).ProjectilePoints, pUVar8 == (UnityEngine_Transform_array *)0x0
           )) goto LAB_180441b44;
        if (*(int *)&pUVar8->max_length == 0) goto LAB_180441b4a;
        if (pUVar8->m_Items[0] == (UnityEngine_Transform_o *)0x0) goto LAB_180441b44;
        pUVar18 = (UnityEngine_Vector2_Fields *)
                  UnityEngine_Transform__get_position
                            (aUStack_a8,pUVar8->m_Items[0],(MethodInfo *)0x0);
        UStack_b8 = *pUVar18;
        fVar24 = UStack_b8.x;
        fVar25 = UStack_b8.y;
        fVar2 = pUVar18[1].x;
        pGVar9 = (__this_00->fields).super.Inst;
        __this_04 = PoolMgr_TypeInfo->static_fields->I;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        dir = Mathk__Rotate(UVar3,fVar23 * 15.0,(MethodInfo *)0x0);
        if (__this_04 == (PoolMgr_o *)0x0) goto LAB_180441b44;
        UStack_b8.y = fVar25 + fVar22;
        UStack_b8.x = fVar24 + UVar3.x;
        fStack_b0 = fVar2 + 0.0;
        PoolMgr__CreateArrow
                  (__this_04,0xc,pGVar9,dir,(UnityEngine_Vector3_o *)&UStack_b8,(MethodInfo *)0x0);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pGVar7 = (__this->fields)._stackShooter_5__2;
        __this_05 = AudioMgr_TypeInfo->static_fields->I;
        if ((pGVar7 == (GridPieceObjPyraTankStack_o *)0x0) ||
           (pUVar8 = (pGVar7->fields).ProjectilePoints, pUVar8 == (UnityEngine_Transform_array *)0x0
           )) goto LAB_180441b44;
        if (*(int *)&pUVar8->max_length == 0) goto LAB_180441b4a;
        if (__this_05 == (AudioMgr_o *)0x0) goto LAB_180441b44;
        AudioMgr__PlayEvent(__this_05,StringLiteral_9493,pUVar8->m_Items[0],1.0,(MethodInfo *)0x0);
        pPVar13 = (__this_00->fields).MainPoisonParts;
        if (pPVar13 == (PartSys_o *)0x0) goto LAB_180441b44;
        (*(pPVar13->klass->vtable)._7_Run.methodPtr)(pPVar13,(pPVar13->klass->vtable)._7_Run.method)
        ;
        pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180441b44;
        (__this->fields)._lastShootTime_5__8 = (pBVar10->fields).ElapsedTime;
      }
    }
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
  }
  else {
    if (__this_00 == (GridPieceObjPyraTank_o *)0x0) goto LAB_180441b44;
    (__this_00->fields)._isPreppingBigLaser = true;
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
  }
  return true;
}

/* ==================== GridPieceObjPyraTank.<_RunBigLaser>d__38 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x441B50 | VA 0x180441B50 | Ghidra 函数: GridPieceObjPyraTank.<_RunBigLaser>d__38$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank_<_RunBigLaser>d__38__System_Collections_IEnumerator_Reset
               (GridPieceObjPyraTank___RunBigLaser_d__38_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjPyraTank_<_RunBigLaser>d__38_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjPyraTank.<_RunChildStackDrop>d__26 :: private bool MoveNext() { } | RVA 0x443090 | VA 0x180443090 | Ghidra 函数: GridPieceObjPyraTank.<_RunChildStackDrop>d__26$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTank_<_RunChildStackDrop>d__26__MoveNext
               (GridPieceObjPyraTank___RunChildStackDrop_d__26_o *__this,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  GridPieceObjPyraTank_o *__this_00;
  GridPieceObjPyraTankStack_array *pGVar3;
  GridPieceObjPyraTankStack_o *pGVar4;
  GridPieceInst_o *pGVar5;
  UnityEngine_Behaviour_o *pUVar6;
  EnemyMeshController_o *__this_01;
  AudioMgr_o *pAVar7;
  TimeMgr_o *pTVar8;
  PartSys_o *pPVar9;
  UnityEngine_ParticleSystem_o *__this_02;
  GridPieceShadow_o *pGVar10;
  UnityEngine_SpriteRenderer_o *pUVar11;
  UnityEngine_Sprite_array *pUVar12;
  UnityEngine_Quaternion_StaticFields *pUVar13;
  UnityEngine_Vector3_StaticFields *pUVar14;
  CamMgr_o *pCVar15;
  FXMgr_o *__this_03;
  code *pcVar16;
  undefined uVar17;
  UnityEngine_GameObject_o *pUVar18;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_Vector3_o *pUVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Color_o aUStack_58 [5];
  
  if (DAT_183442075 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9920);
    FUN_1802b54c0(&StringLiteral_9472);
    DAT_183442075 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((__this_00 == (GridPieceObjPyraTank_o *)0x0) ||
        (pGVar3 = (__this_00->fields).Stack, pGVar3 == (GridPieceObjPyraTankStack_array *)0x0)) ||
       (pGVar4 = (__this->fields).deadStack, pGVar4 == (GridPieceObjPyraTankStack_o *)0x0))
    goto LAB_180443ced;
    (__this_00->fields)._stacksRemaining =
         (*(int *)&pGVar3->max_length - (pGVar4->fields).StackIdx) + -1;
    pGVar4 = (__this->fields).deadStack;
    if ((pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) ||
       (pGVar3 = (__this_00->fields).Stack, pGVar3 == (GridPieceObjPyraTankStack_array *)0x0))
    goto LAB_180443ced;
    pGVar5 = (__this_00->fields).super.Inst;
    if (*(int *)&pGVar3->max_length + -1 <= (pGVar4->fields).StackIdx) {
      if (pGVar5 != (GridPieceInst_o *)0x0) {
        GridPieceInst__InstantKill(pGVar5,true,(MethodInfo *)0x0);
        return false;
      }
      goto LAB_180443ced;
    }
    if (pGVar5 == (GridPieceInst_o *)0x0) goto LAB_180443ced;
    (pGVar5->fields).CurState = 4;
    pGVar4 = (__this->fields).deadStack;
    if ((pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) ||
       (pUVar6 = (UnityEngine_Behaviour_o *)(pGVar4->fields).super.super.Col,
       pUVar6 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_180443ced;
    UnityEngine_Behaviour__set_enabled(pUVar6,false,(MethodInfo *)0x0);
    pGVar4 = (__this->fields).deadStack;
    if ((pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) ||
       ((__this_01 = (pGVar4->fields).super.super.MeshController,
        __this_01 == (EnemyMeshController_o *)0x0 ||
        (pUVar18 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
        pUVar18 == (UnityEngine_GameObject_o *)0x0)))) goto LAB_180443ced;
    UnityEngine_GameObject__SetActive(pUVar18,false,(MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pGVar4 = (__this->fields).deadStack;
    pAVar7 = AudioMgr_TypeInfo->static_fields->I;
    if ((pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) ||
       (pUVar19 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0),
       pAVar7 == (AudioMgr_o *)0x0)) goto LAB_180443ced;
    AudioMgr__PlayEvent(pAVar7,StringLiteral_9472,pUVar19,1.0,(MethodInfo *)0x0);
    (*(__this_00->klass->vtable)._87_CreateDeathParts.methodPtr)
              (__this_00,(__this_00->klass->vtable)._87_CreateDeathParts.method);
    pGVar4 = (__this->fields).deadStack;
    if ((pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) ||
       (pGVar3 = (__this_00->fields).Stack, pGVar3 == (GridPieceObjPyraTankStack_array *)0x0))
    goto LAB_180443ced;
    iVar1 = (pGVar4->fields).StackIdx;
    if (*(uint *)&pGVar3->max_length <= iVar1 + 1U) goto LAB_180443cf3;
    (__this->fields)._nextStack_5__2 = pGVar3->m_Items[(longlong)iVar1 + 1];
    thunk_FUN_180331db0(&(__this->fields)._nextStack_5__2);
    pTVar8 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar8 == (TimeMgr_o *)0x0) goto LAB_180443ced;
    (__this->fields)._startTime_5__3 = (pTVar8->fields)._gameTime;
    (__this->fields)._dropLen_5__4 = 0.5;
    (__this->fields)._shrunkShadow_5__5 = false;
    pUVar19 = (__this_00->fields).SandXfm;
    if ((pUVar19 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar18 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar19,(MethodInfo *)0x0),
       pUVar18 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180443ced;
    UnityEngine_GameObject__SetActive(pUVar18,false,(MethodInfo *)0x0);
    pPVar9 = (__this_00->fields).SandParts;
    if ((pPVar9 == (PartSys_o *)0x0) ||
       (__this_02 = (pPVar9->fields).Sys, __this_02 == (UnityEngine_ParticleSystem_o *)0x0))
    goto LAB_180443ced;
    UnityEngine_ParticleSystem__Clear(__this_02,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar8 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar8 != (TimeMgr_o *)0x0) {
    fVar21 = (__this->fields)._dropLen_5__4;
    if ((pTVar8->fields)._gameTime - (__this->fields)._startTime_5__3 < fVar21) {
      fVar21 = TimeMgr__GetPct(pTVar8,(__this->fields)._startTime_5__3,fVar21,(MethodInfo *)0x0);
      pGVar4 = (__this->fields)._nextStack_5__2;
      if (pGVar4 != (GridPieceObjPyraTankStack_o *)0x0) {
        pUVar19 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0);
        pGVar4 = (__this->fields)._nextStack_5__2;
        if (pGVar4 != (GridPieceObjPyraTankStack_o *)0x0) {
          fVar23 = (pGVar4->fields).DefaultZPos;
          if (fVar21 < 0.0) {
            fVar22 = 0.0;
          }
          else {
            fVar22 = fVar21;
            if (1.0 < fVar21) {
              fVar22 = 1.0;
            }
          }
          if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
            UStack_68.fields.x = 0.0;
            UStack_68.fields.y = 0.0;
            UStack_68.fields.z = (0.0 - fVar23) * fVar22 + fVar23;
            UnityEngine_Transform__set_localPosition(pUVar19,&UStack_68,(MethodInfo *)0x0);
            if (fVar21 < 0.5) {
              if ((__this_00 == (GridPieceObjPyraTank_o *)0x0) ||
                 (pGVar10 = (__this_00->fields).super.Shadow, pGVar10 == (GridPieceShadow_o *)0x0))
              goto LAB_180443ced;
              pUVar11 = (pGVar10->fields).Rend;
              fVar21 = 1.0 - (fVar21 + fVar21);
            }
            else {
              if ((__this->fields)._shrunkShadow_5__5 == false) {
                (__this->fields)._shrunkShadow_5__5 = true;
                if ((__this_00 == (GridPieceObjPyraTank_o *)0x0) ||
                   (pGVar10 = (__this_00->fields).super.Shadow, pGVar10 == (GridPieceShadow_o *)0x0)
                   ) goto LAB_180443ced;
                pGVar4 = (__this->fields).deadStack;
                pUVar11 = (pGVar10->fields).Rend;
                if ((pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) ||
                   (pUVar12 = (__this_00->fields).ShadowSprites,
                   pUVar12 == (UnityEngine_Sprite_array *)0x0)) goto LAB_180443ced;
                uVar2 = (pGVar4->fields).StackIdx;
                if (*(uint *)&pUVar12->max_length <= uVar2) {
LAB_180443cf3:
                  FUN_1802b5700();
                  pcVar16 = (code *)swi(3);
                  uVar17 = (*pcVar16)();
                  return (bool)uVar17;
                }
                if (pUVar11 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_180443ced;
                UnityEngine_SpriteRenderer__set_sprite
                          (pUVar11,pUVar12->m_Items[(int)uVar2],(MethodInfo *)0x0);
                pGVar10 = (__this_00->fields).super.Shadow;
                if (pGVar10 == (GridPieceShadow_o *)0x0) goto LAB_180443ced;
                pUVar19 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pGVar10,(MethodInfo *)0x0);
                pGVar4 = (__this->fields).deadStack;
                if ((pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) ||
                   (pGVar3 = (__this_00->fields).Stack,
                   pGVar3 == (GridPieceObjPyraTankStack_array *)0x0)) goto LAB_180443ced;
                iVar1 = (pGVar4->fields).StackIdx;
                if (*(uint *)&pGVar3->max_length <= iVar1 + 1U) goto LAB_180443cf3;
                if ((pGVar3->m_Items[(longlong)iVar1 + 1] == (GridPieceObjPyraTankStack_o *)0x0) ||
                   (pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_180443ced;
                UnityEngine_Transform__SetParent__ICF2
                          (pUVar19,(pGVar3->m_Items[(longlong)iVar1 + 1]->fields).XfmToRotate,
                           (MethodInfo *)0x0);
                pGVar10 = (__this_00->fields).super.Shadow;
                if (pGVar10 == (GridPieceShadow_o *)0x0) goto LAB_180443ced;
                pUVar19 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pGVar10,(MethodInfo *)0x0);
                if (DAT_183441ca0 == '\0') {
                  FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
                  DAT_183441ca0 = '\x01';
                }
                pUVar13 = UnityEngine_Quaternion_TypeInfo->static_fields;
                if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180443ced;
                aUStack_58[0].fields.r = (pUVar13->identityQuaternion).fields.x;
                aUStack_58[0].fields.g = (pUVar13->identityQuaternion).fields.y;
                aUStack_58[0].fields.b = (pUVar13->identityQuaternion).fields.z;
                aUStack_58[0].fields.a = (pUVar13->identityQuaternion).fields.w;
                UnityEngine_Transform__set_localRotation
                          (pUVar19,(UnityEngine_Quaternion_o *)aUStack_58,(MethodInfo *)0x0);
                pGVar4 = (__this->fields).deadStack;
                pUVar19 = (__this_00->fields).SandXfm;
                if ((pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) ||
                   (pGVar3 = (__this_00->fields).Stack,
                   pGVar3 == (GridPieceObjPyraTankStack_array *)0x0)) goto LAB_180443ced;
                iVar1 = (pGVar4->fields).StackIdx;
                if (*(uint *)&pGVar3->max_length <= iVar1 + 1U) goto LAB_180443cf3;
                if ((pGVar3->m_Items[(longlong)iVar1 + 1] == (GridPieceObjPyraTankStack_o *)0x0) ||
                   (pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_180443ced;
                UnityEngine_Transform__SetParent__ICF2
                          (pUVar19,(pGVar3->m_Items[(longlong)iVar1 + 1]->fields).XfmToRotate,
                           (MethodInfo *)0x0);
                pUVar19 = (__this_00->fields).SandXfm;
                if ((pUVar19 == (UnityEngine_Transform_o *)0x0) ||
                   (pUVar19 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pUVar19,(MethodInfo *)0x0),
                   pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_180443ced;
                UStack_68.fields.z = 0.2;
                UStack_68.fields.x = 0.0;
                UStack_68.fields.y = 0.0;
                UnityEngine_Transform__set_localPosition(pUVar19,&UStack_68,(MethodInfo *)0x0);
                pUVar19 = (__this_00->fields).SandXfm;
                if ((pUVar19 == (UnityEngine_Transform_o *)0x0) ||
                   (pUVar19 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pUVar19,(MethodInfo *)0x0),
                   pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_180443ced;
                UStack_68.fields.x = 180.0;
                UStack_68.fields.y = 0.0;
                UStack_68.fields.z = 0.0;
                UnityEngine_Transform__set_localEulerAngles(pUVar19,&UStack_68,(MethodInfo *)0x0);
                pGVar4 = (__this->fields).deadStack;
                if (pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) goto LAB_180443ced;
                iVar1 = (pGVar4->fields).StackIdx;
                if (iVar1 == 0) {
                  pGVar10 = (__this_00->fields).super.Shadow;
                  if ((pGVar10 == (GridPieceShadow_o *)0x0) ||
                     (pUVar19 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)pGVar10,(MethodInfo *)0x0),
                     pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_180443ced;
                  UStack_68.fields.x = -0.01;
                  UStack_68.fields.y = -0.2;
                  UStack_68.fields.z = 0.0;
                  UnityEngine_Transform__set_localPosition(pUVar19,&UStack_68,(MethodInfo *)0x0);
                  pUVar19 = (__this_00->fields).SandXfm;
                  if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180443ced;
                  pUVar19 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pUVar19,(MethodInfo *)0x0);
                  if (DAT_183441c9d == '\0') {
                    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                    DAT_183441c9d = '\x01';
                  }
                  pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
                  UStack_68.fields.x = (pUVar14->oneVector).fields.x;
                  UStack_68.fields.y = (pUVar14->oneVector).fields.y;
                  fVar23 = (float)UStack_68.fields._0_8_;
                  if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180443ced;
                  UStack_68.fields.y = SUB84(UStack_68.fields._0_8_,4) * 0.83;
                  UStack_68.fields.x = fVar23 * 0.83;
                  UStack_68.fields.z = (pUVar14->oneVector).fields.z * 0.83;
                  UnityEngine_Transform__set_localScale(pUVar19,&UStack_68,(MethodInfo *)0x0);
                  pPVar9 = (__this_00->fields).SandParts;
                  if (pPVar9 == (PartSys_o *)0x0) goto LAB_180443ced;
                  PartSys__SetShapeRadius(pPVar9,5.7353,(MethodInfo *)0x0);
                }
                else if (iVar1 == 1) {
                  pGVar10 = (__this_00->fields).super.Shadow;
                  if ((pGVar10 == (GridPieceShadow_o *)0x0) ||
                     (pUVar19 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)pGVar10,(MethodInfo *)0x0),
                     pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_180443ced;
                  UStack_68.fields.x = -0.01;
                  UStack_68.fields.y = -0.19;
                  UStack_68.fields.z = 0.0;
                  UnityEngine_Transform__set_localPosition(pUVar19,&UStack_68,(MethodInfo *)0x0);
                  pUVar19 = (__this_00->fields).SandXfm;
                  if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180443ced;
                  pUVar19 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pUVar19,(MethodInfo *)0x0);
                  if (DAT_183441c9d == '\0') {
                    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                    DAT_183441c9d = '\x01';
                  }
                  pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
                  UStack_68.fields.x = (pUVar14->oneVector).fields.x;
                  UStack_68.fields.y = (pUVar14->oneVector).fields.y;
                  fVar23 = (float)UStack_68.fields._0_8_;
                  if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180443ced;
                  UStack_68.fields.y = SUB84(UStack_68.fields._0_8_,4) * 0.63;
                  UStack_68.fields.x = fVar23 * 0.63;
                  UStack_68.fields.z = (pUVar14->oneVector).fields.z * 0.63;
                  UnityEngine_Transform__set_localScale(pUVar19,&UStack_68,(MethodInfo *)0x0);
                  pPVar9 = (__this_00->fields).SandParts;
                  if (pPVar9 == (PartSys_o *)0x0) goto LAB_180443ced;
                  PartSys__SetShapeRadius(pPVar9,4.3533,(MethodInfo *)0x0);
                }
                else if (iVar1 == 2) {
                  pGVar10 = (__this_00->fields).super.Shadow;
                  if (pGVar10 == (GridPieceShadow_o *)0x0) goto LAB_180443ced;
                  pUVar19 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pGVar10,(MethodInfo *)0x0);
                  if (DAT_183441c9d == '\0') {
                    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                    DAT_183441c9d = '\x01';
                  }
                  pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
                  UStack_68.fields.x = (pUVar14->oneVector).fields.x;
                  UStack_68.fields.y = (pUVar14->oneVector).fields.y;
                  fVar23 = (float)UStack_68.fields._0_8_;
                  if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180443ced;
                  UStack_68.fields.y = SUB84(UStack_68.fields._0_8_,4) * 1.63;
                  UStack_68.fields.x = fVar23 * 1.63;
                  UStack_68.fields.z = (pUVar14->oneVector).fields.z * 1.63;
                  UnityEngine_Transform__set_localScale(pUVar19,&UStack_68,(MethodInfo *)0x0);
                  pGVar10 = (__this_00->fields).super.Shadow;
                  if ((pGVar10 == (GridPieceShadow_o *)0x0) ||
                     (pUVar19 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)pGVar10,(MethodInfo *)0x0),
                     pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_180443ced;
                  UStack_68.fields.z = 0.0;
                  UStack_68.fields.x = 0.0;
                  UStack_68.fields.y = -0.17;
                  UnityEngine_Transform__set_localPosition(pUVar19,&UStack_68,(MethodInfo *)0x0);
                  pUVar19 = (__this_00->fields).SandXfm;
                  if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180443ced;
                  pUVar19 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pUVar19,(MethodInfo *)0x0);
                  if (DAT_183441c9d == '\0') {
                    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                    DAT_183441c9d = '\x01';
                  }
                  pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
                  UStack_68.fields.x = (pUVar14->oneVector).fields.x;
                  UStack_68.fields.y = (pUVar14->oneVector).fields.y;
                  fVar23 = (float)UStack_68.fields._0_8_;
                  if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180443ced;
                  UStack_68.fields.y = SUB84(UStack_68.fields._0_8_,4) * 0.4;
                  UStack_68.fields.x = fVar23 * 0.4;
                  UStack_68.fields.z = (pUVar14->oneVector).fields.z * 0.4;
                  UnityEngine_Transform__set_localScale(pUVar19,&UStack_68,(MethodInfo *)0x0);
                  pPVar9 = (__this_00->fields).SandParts;
                  if (pPVar9 == (PartSys_o *)0x0) goto LAB_180443ced;
                  PartSys__SetShapeRadius(pPVar9,2.764,(MethodInfo *)0x0);
                }
              }
              else if (__this_00 == (GridPieceObjPyraTank_o *)0x0) goto LAB_180443ced;
              pGVar10 = (__this_00->fields).super.Shadow;
              if (pGVar10 == (GridPieceShadow_o *)0x0) goto LAB_180443ced;
              pUVar11 = (pGVar10->fields).Rend;
              fVar21 = (fVar21 - 0.5) + (fVar21 - 0.5);
            }
            if (pUVar11 != (UnityEngine_SpriteRenderer_o *)0x0) {
              aUStack_58[0].fields.a = fVar21 * 0.175;
              aUStack_58[0].fields.r = 0.0;
              aUStack_58[0].fields.g = 0.0;
              aUStack_58[0].fields.b = 0.0;
              UnityEngine_SpriteRenderer__set_color(pUVar11,aUStack_58,(MethodInfo *)0x0);
              (__this->fields).__1__state = 1;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
      }
    }
    else if (((__this_00 != (GridPieceObjPyraTank_o *)0x0) &&
             (pUVar19 = (__this_00->fields).SandXfm, pUVar19 != (UnityEngine_Transform_o *)0x0)) &&
            (pUVar18 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pUVar19,(MethodInfo *)0x0),
            pUVar18 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar18,true,(MethodInfo *)0x0);
      pCVar15 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar15 != (CamMgr_o *)0x0) {
        (*(pCVar15->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar15,0x3e0f5c29,0x3e19999a);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar7 = AudioMgr_TypeInfo->static_fields->I;
        pUVar19 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (pAVar7 != (AudioMgr_o *)0x0) {
          AudioMgr__PlayEvent(pAVar7,StringLiteral_9920,pUVar19,1.0,(MethodInfo *)0x0);
          __this_03 = FXMgr_TypeInfo->static_fields->I;
          pUVar19 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if ((pUVar19 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar20 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)aUStack_58,pUVar19,(MethodInfo *)0x0),
             __this_03 != (FXMgr_o *)0x0)) {
            UStack_68.fields.x = (pUVar20->fields).x;
            UStack_68.fields.y = (pUVar20->fields).y;
            UStack_68.fields.z = (pUVar20->fields).z;
            FXMgr__CreatePartSys(__this_03,0x13,&UStack_68,(MethodInfo *)0x0);
            pGVar4 = (__this->fields)._nextStack_5__2;
            if (pGVar4 != (GridPieceObjPyraTankStack_o *)0x0) {
              pUVar19 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0);
              if (DAT_183441b81 == '\0') {
                FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                DAT_183441b81 = '\x01';
              }
              pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
              if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
                UStack_68.fields.x = (pUVar14->zeroVector).fields.x;
                UStack_68.fields.y = (pUVar14->zeroVector).fields.y;
                UStack_68.fields.z = (pUVar14->zeroVector).fields.z;
                UnityEngine_Transform__set_localPosition(pUVar19,&UStack_68,(MethodInfo *)0x0);
                pGVar4 = (__this->fields)._nextStack_5__2;
                if ((pGVar4 != (GridPieceObjPyraTankStack_o *)0x0) &&
                   (pUVar6 = (UnityEngine_Behaviour_o *)(pGVar4->fields).super.super.Col,
                   pUVar6 != (UnityEngine_Behaviour_o *)0x0)) {
                  UnityEngine_Behaviour__set_enabled(pUVar6,true,(MethodInfo *)0x0);
                  GridPieceObjPyraTank__RefreshColliders(__this_00,(MethodInfo *)0x0);
                  GridPieceObjPyraTank__SetPhase(__this_00,0,(MethodInfo *)0x0);
                  pGVar5 = (__this_00->fields).super.Inst;
                  if (pGVar5 != (GridPieceInst_o *)0x0) {
                    (pGVar5->fields).CurState = 0;
                    (__this->fields)._nextStack_5__2 = (GridPieceObjPyraTankStack_o *)0x0;
                    thunk_FUN_180331db0(&(__this->fields)._nextStack_5__2,0);
                    return false;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180443ced:
  FUN_1802b5710();
  pcVar16 = (code *)swi(3);
  uVar17 = (*pcVar16)();
  return (bool)uVar17;
}

/* ==================== GridPieceObjPyraTank.<_RunChildStackDrop>d__26 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x443D00 | VA 0x180443D00 | Ghidra 函数: GridPieceObjPyraTank.<_RunChildStackDrop>d__26$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank_<_RunChildStackDrop>d__26__System_Collections_IEnumerator_Reset
               (GridPieceObjPyraTank___RunChildStackDrop_d__26_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjPyraTank_<_RunChildStackDrop>d__26_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjPyraTank.<_RunIdle>d__32 :: private bool MoveNext() { } | RVA 0x445F10 | VA 0x180445F10 | Ghidra 函数: GridPieceObjPyraTank.<_RunIdle>d__32$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTank_<_RunIdle>d__32__MoveNext
               (GridPieceObjPyraTank___RunIdle_d__32_o *__this,MethodInfo *method)

{
  uint uVar1;
  GridPieceObjPyraTank_o *__this_00;
  GridPieceInst_o *pGVar2;
  GridPieceObjPyraTankStack_array *pGVar3;
  longlong lVar4;
  GridMgr_o *pGVar5;
  code *pcVar6;
  undefined uVar7;
  longlong lVar8;
  uint uVar9;
  int32_t ph;
  float fVar10;
  
  if (DAT_183442076 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442076 = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  switch((__this->fields).__1__state) {
  case 0:
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  case 1:
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjPyraTank_o *)0x0) ||
       (pGVar2 = (__this_00->fields).super.Inst, pGVar2 == (GridPieceInst_o *)0x0))
    goto code_r0x0001804462da;
    if ((pGVar2->fields).CurState != 4) goto code_r0x000180446040;
    break;
  case 2:
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjPyraTank_o *)0x0) goto code_r0x0001804462da;
    break;
  case 3:
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjPyraTank_o *)0x0) goto code_r0x0001804462da;
code_r0x000180446040:
    pGVar3 = (__this_00->fields).Stack;
    if (pGVar3 != (GridPieceObjPyraTankStack_array *)0x0) {
      uVar9 = *(int *)&pGVar3->max_length - (__this_00->fields)._stacksRemaining;
      lVar8 = (longlong)(int)uVar9 * 8 + 0x20;
      while (pGVar3 = (__this_00->fields).Stack, pGVar3 != (GridPieceObjPyraTankStack_array *)0x0) {
        if ((int)*(uint *)&pGVar3->max_length <= (int)uVar9) {
          (__this->fields)._isAnyoneStopping_5__2 = true;
          goto code_r0x0001804460b5;
        }
        if (*(uint *)&pGVar3->max_length <= uVar9) goto code_r0x0001804462e0;
        lVar4 = *(longlong *)((longlong)pGVar3->m_Items + lVar8 + -0x20);
        if (lVar4 == 0) break;
        uVar9 = uVar9 + 1;
        *(undefined *)(lVar4 + 0x1d4) = 1;
        lVar8 = lVar8 + 8;
      }
    }
    goto code_r0x0001804462da;
  case 4:
    (__this->fields).__1__state = -1;
code_r0x0001804460b5:
    if ((__this->fields)._isAnyoneStopping_5__2 == false) {
      if (__this_00 != (GridPieceObjPyraTank_o *)0x0) {
        if ((__this_00->fields)._stacksRemaining < 2) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar5 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar5 != (GridMgr_o *)0x0) {
            fVar10 = GridMgr__WaitForTurns(pGVar5,1.0,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar10;
            (__this->fields).__1__state = 6;
            return true;
          }
        }
        else {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar5 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar5 != (GridMgr_o *)0x0) {
            fVar10 = GridMgr__WaitForTurns(pGVar5,1.0,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar10;
            (__this->fields).__1__state = 5;
            return true;
          }
        }
      }
    }
    else {
      (__this->fields)._isAnyoneStopping_5__2 = false;
      if ((__this_00 != (GridPieceObjPyraTank_o *)0x0) &&
         (pGVar3 = (__this_00->fields).Stack, pGVar3 != (GridPieceObjPyraTankStack_array *)0x0)) {
        uVar9 = *(int *)&pGVar3->max_length - (__this_00->fields)._stacksRemaining;
        pGVar3 = (__this_00->fields).Stack;
        lVar8 = (longlong)(int)uVar9 * 8 + 0x20;
        do {
          uVar1 = *(uint *)&pGVar3->max_length;
          if ((int)uVar1 <= (int)uVar9) {
code_r0x00018044612c:
            (__this->fields).__1__state = 4;
            (__this->fields).__2__current = 0.0;
            return true;
          }
          if (uVar1 <= uVar9) {
code_r0x0001804462e0:
            FUN_1802b5700();
            pcVar6 = (code *)swi(3);
            uVar7 = (*pcVar6)();
            return (bool)uVar7;
          }
          lVar4 = *(longlong *)((longlong)pGVar3->m_Items + lVar8 + -0x20);
          if (lVar4 == 0) break;
          if (*(char *)(lVar4 + 0x1d4) != '\0') {
            (__this->fields)._isAnyoneStopping_5__2 = true;
            goto code_r0x00018044612c;
          }
          uVar9 = uVar9 + 1;
          lVar8 = lVar8 + 8;
        } while( true );
      }
    }
    goto code_r0x0001804462da;
  case 5:
    (__this->fields).__1__state = -1;
    ph = 5;
    if (__this_00 == (GridPieceObjPyraTank_o *)0x0) goto code_r0x0001804462da;
    while ((ph == (__this_00->fields)._prevPhase || (ph == 5))) {
      fVar10 = UnityEngine_Random__get_value((MethodInfo *)0x0);
      if (fVar10 < 0.7) {
        fVar10 = UnityEngine_Random__get_value((MethodInfo *)0x0);
        ph = (0.5 <= fVar10) + 1;
      }
      else {
        ph = 3;
      }
      if (((__this_00->fields)._stacksRemaining < 3) && (ph == 2)) {
        ph = 4;
      }
    }
    goto code_r0x0001804462bd;
  case 6:
    (__this->fields).__1__state = -1;
    fVar10 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    ph = (fVar10 < 0.7) + 3;
    if (__this_00 == (GridPieceObjPyraTank_o *)0x0) goto code_r0x0001804462da;
code_r0x0001804462bd:
    GridPieceObjPyraTank__SetPhase(__this_00,ph,(MethodInfo *)0x0);
LAB_1804462c8:
    return false;
  default:
    goto LAB_1804462c8;
  }
  pGVar2 = (__this_00->fields).super.Inst;
  if (pGVar2 != (GridPieceInst_o *)0x0) {
    if ((pGVar2->fields).CurState == 4) {
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar10 = MEC_Timing__WaitForSeconds(5.0,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar10;
    (__this->fields).__1__state = 3;
    return true;
  }
code_r0x0001804462da:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== GridPieceObjPyraTank.<_RunIdle>d__32 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x446310 | VA 0x180446310 | Ghidra 函数: GridPieceObjPyraTank.<_RunIdle>d__32$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank_<_RunIdle>d__32__System_Collections_IEnumerator_Reset
               (GridPieceObjPyraTank___RunIdle_d__32_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjPyraTank_<_RunIdle>d__32_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjPyraTank.<_RunLasers>d__36 :: private bool MoveNext() { } | RVA 0x447A90 | VA 0x180447A90 | Ghidra 函数: GridPieceObjPyraTank.<_RunLasers>d__36$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTank_<_RunLasers>d__36__MoveNext
               (GridPieceObjPyraTank___RunLasers_d__36_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float previewLen;
  int iVar2;
  float fVar3;
  GridPieceObjPyraTank_o *__this_00;
  UnityEngine_Transform_array *pUVar4;
  FXMgr_o *__this_01;
  UnityEngine_Transform_o *startXfm;
  GridPieceInst_o *__this_02;
  GridPieceObjPyraTankStack_array *pGVar5;
  void *pvVar6;
  BattleSaveData_o *pBVar7;
  code *pcVar8;
  undefined uVar9;
  int32_t dmg;
  MEC_CoroutineHandle_Fields MVar10;
  EnemyLaserObj_array *pEVar11;
  UnityEngine_Vector3_o *pUVar12;
  EnemyLaserObj_o *pEVar13;
  longlong lVar14;
  Il2CppObject *msg;
  GridPieceObjPyraTankStack_o *pGVar15;
  undefined8 uVar16;
  uint uVar17;
  longlong lVar18;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [6];
  
  if (DAT_183442077 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&EnemyLaserObj___TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    DAT_183442077 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 != (GridPieceObjPyraTank_o *)0x0) &&
       (pGVar5 = (__this_00->fields).Stack, pGVar5 != (GridPieceObjPyraTankStack_array *)0x0)) {
      if (1 < *(uint *)&pGVar5->max_length) {
        (__this->fields)._stackShooter_5__2 = pGVar5->m_Items[1];
        thunk_FUN_180331db0(&(__this->fields)._stackShooter_5__2);
        (__this->fields)._nWaves_5__3 = 1;
        if ((__this_00->fields)._stacksRemaining < 4) {
          (__this->fields)._nWaves_5__3 = 3;
        }
        (__this->fields)._w_5__4 = 0;
        goto LAB_180447bb6;
      }
LAB_1804480bd:
      FUN_1802b5700();
      pcVar8 = (code *)swi(3);
      uVar9 = (*pcVar8)();
      return (bool)uVar9;
    }
  }
  else {
    if (iVar2 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_180447d98;
    }
    if (iVar2 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
    while (pBVar7 = BattleSaveData_TypeInfo->static_fields->I, pBVar7 != (BattleSaveData_o *)0x0) {
      if ((pBVar7->fields).ElapsedTime - (__this->fields)._startTime_5__6 < 0.25) {
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        return (bool)1;
      }
      piVar1 = &(__this->fields)._w_5__4;
      *piVar1 = *piVar1 + 1;
LAB_180447bb6:
      uVar17 = 0;
      lVar18 = 0x20;
      if ((__this->fields)._nWaves_5__3 <= (__this->fields)._w_5__4) {
        if (__this_00 != (GridPieceObjPyraTank_o *)0x0) goto LAB_180448070;
        break;
      }
      if (__this_00 == (GridPieceObjPyraTank_o *)0x0) break;
      GridPieceObjPyraTank__RandomizeSpinning(__this_00,(MethodInfo *)0x0);
      if ((__this_00->fields)._laserBuffer == (EnemyLaserObj_array *)0x0) {
        pGVar15 = (__this->fields)._stackShooter_5__2;
        if ((pGVar15 == (GridPieceObjPyraTankStack_o *)0x0) ||
           (pUVar4 = (pGVar15->fields).ProjectilePoints,
           pUVar4 == (UnityEngine_Transform_array *)0x0)) break;
        pEVar11 = (EnemyLaserObj_array *)
                  FUN_1802b4870(EnemyLaserObj___TypeInfo,*(undefined4 *)&pUVar4->max_length);
        (__this_00->fields)._laserBuffer = pEVar11;
        thunk_FUN_180331db0(&(__this_00->fields)._laserBuffer);
      }
      (__this->fields)._waitTime_5__5 = 3.0;
      lVar18 = 0x20;
      while( true ) {
        pGVar15 = (__this->fields)._stackShooter_5__2;
        if ((pGVar15 == (GridPieceObjPyraTankStack_o *)0x0) ||
           (pUVar4 = (pGVar15->fields).ProjectilePoints,
           pUVar4 == (UnityEngine_Transform_array *)0x0)) goto LAB_1804480d3;
        if (*(int *)&pUVar4->max_length <= (int)uVar17) break;
        pUVar12 = GridPieceObjPyraTankStack__GetProjectileAimDir
                            (aUStack_78,pGVar15,uVar17,(MethodInfo *)0x0);
        pEVar11 = (__this_00->fields)._laserBuffer;
        pGVar15 = (__this->fields)._stackShooter_5__2;
        __this_01 = FXMgr_TypeInfo->static_fields->I;
        if ((pGVar15 == (GridPieceObjPyraTankStack_o *)0x0) ||
           (pUVar4 = (pGVar15->fields).ProjectilePoints,
           pUVar4 == (UnityEngine_Transform_array *)0x0)) goto LAB_1804480d3;
        if (*(uint *)&pUVar4->max_length <= uVar17) goto LAB_1804480bd;
        startXfm = *(UnityEngine_Transform_o **)((longlong)pUVar4->m_Items + lVar18 + -0x20);
        __this_02 = (__this_00->fields).super.Inst;
        uVar16._0_4_ = (pUVar12->fields).x;
        uVar16._4_4_ = (pUVar12->fields).y;
        fVar3 = (pUVar12->fields).z;
        previewLen = (__this->fields)._waitTime_5__5;
        if (((__this_02 == (GridPieceInst_o *)0x0) ||
            (dmg = GridPieceInst__GetArrowDamage(__this_02,(MethodInfo *)0x0),
            __this_01 == (FXMgr_o *)0x0)) ||
           (UStack_88.fields._0_8_ = uVar16, UStack_88.fields.z = fVar3,
           pEVar13 = FXMgr__CreateEnemyLaser
                               (__this_01,5,(GridPieceObj_o *)__this_00,startXfm,&UStack_88,
                                previewLen,0.5,dmg,(MethodInfo *)0x0),
           pEVar11 == (EnemyLaserObj_array *)0x0)) goto LAB_1804480d3;
        if ((pEVar13 != (EnemyLaserObj_o *)0x0) &&
           (lVar14 = thunk_FUN_1802ef2d0(pEVar13,(((pEVar11->obj).klass)->_1).element_class),
           lVar14 == 0)) {
          uVar16 = thunk_FUN_1802c9ca0();
          FUN_1802b56d0(uVar16,0);
          pcVar8 = (code *)swi(3);
          uVar9 = (*pcVar8)();
          return (bool)uVar9;
        }
        if (*(uint *)&pEVar11->max_length <= uVar17) goto LAB_1804480bd;
        *(EnemyLaserObj_o **)((longlong)pEVar11->m_Items + lVar18 + -0x20) = pEVar13;
        thunk_FUN_180331db0(pEVar11->m_Items + (int)uVar17);
        uVar17 = uVar17 + 1;
        lVar18 = lVar18 + 8;
      }
      pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar7 == (BattleSaveData_o *)0x0) break;
      (__this->fields)._startTime_5__6 = (pBVar7->fields).ElapsedTime;
LAB_180447d98:
      uVar17 = 0;
      lVar18 = 0x20;
      pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar7 == (BattleSaveData_o *)0x0) break;
      if ((pBVar7->fields).ElapsedTime - (__this->fields)._startTime_5__6 <
          (__this->fields)._waitTime_5__5) {
        pGVar15 = (__this->fields)._stackShooter_5__2;
        if (pGVar15 != (GridPieceObjPyraTankStack_o *)0x0) goto LAB_180447fb0;
        break;
      }
      if ((__this_00 == (GridPieceObjPyraTank_o *)0x0) ||
         (pGVar5 = (__this_00->fields).Stack, pGVar5 == (GridPieceObjPyraTankStack_array *)0x0))
      break;
      uVar17 = *(int *)&pGVar5->max_length - (__this_00->fields)._stacksRemaining;
      lVar18 = (longlong)(int)uVar17 * 8 + 0x20;
      while( true ) {
        pGVar5 = (__this_00->fields).Stack;
        if (pGVar5 == (GridPieceObjPyraTankStack_array *)0x0) goto LAB_1804480d3;
        if (*(int *)&pGVar5->max_length + -1 <= (int)uVar17) break;
        pGVar5 = (__this_00->fields).Stack;
        if (*(uint *)&pGVar5->max_length <= uVar17) goto LAB_1804480bd;
        pvVar6 = *(void **)((longlong)pGVar5->m_Items + lVar18 + -0x20);
        if (pvVar6 == (void *)0x0) goto LAB_1804480d3;
        if (DAT_183442084 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_183442084 = '\x01';
        }
        MVar10._id = ((MEC_CoroutineHandle_Fields *)((longlong)pvVar6 + 0x1e4))->_id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)MVar10._id,(MethodInfo *)0x0);
        if (DAT_183442085 == '\0') {
          FUN_1802b54c0(&GridPieceObjPyraTankStack_<_PauseSpinning>d__31_TypeInfo);
          DAT_183442085 = '\x01';
        }
        msg = (Il2CppObject *)
              thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_PauseSpinning>d__31_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = pvVar6;
        thunk_FUN_180331db0(&msg[1].monitor);
        *(undefined4 *)&msg[2].klass = 0x3e800000;
        MVar10._id = (int32_t)MEC_Timing__RunCoroutine
                                        ((System_Collections_Generic_IEnumerator_float__o *)msg,
                                         (MethodInfo *)0x0);
        uVar17 = uVar17 + 1;
        ((MEC_CoroutineHandle_Fields *)((longlong)pvVar6 + 0x1e4))->_id = MVar10._id;
        lVar18 = lVar18 + 8;
      }
      pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar7 == (BattleSaveData_o *)0x0) break;
      (__this->fields)._startTime_5__6 = (pBVar7->fields).ElapsedTime;
    }
  }
LAB_1804480d3:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
LAB_180448070:
  pEVar11 = (__this_00->fields)._laserBuffer;
  if (pEVar11 == (EnemyLaserObj_array *)0x0) goto LAB_1804480d3;
  if (*(int *)&pEVar11->max_length <= (int)uVar17) {
    GridPieceObjPyraTank__SetPhase(__this_00,0,(MethodInfo *)0x0);
    return (bool)0;
  }
  if (*(uint *)&pEVar11->max_length <= uVar17) goto LAB_1804480bd;
  *(undefined8 *)((longlong)pEVar11->m_Items + lVar18 + -0x20) = 0;
  thunk_FUN_180331db0(pEVar11->m_Items + (int)uVar17);
  uVar17 = uVar17 + 1;
  lVar18 = lVar18 + 8;
  goto LAB_180448070;
LAB_180447fb0:
  pUVar4 = (pGVar15->fields).ProjectilePoints;
  if (pUVar4 == (UnityEngine_Transform_array *)0x0) goto LAB_1804480d3;
  if (*(int *)&pUVar4->max_length <= (int)uVar17) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  pGVar15 = (__this->fields)._stackShooter_5__2;
  if (((pGVar15 == (GridPieceObjPyraTankStack_o *)0x0) ||
      (pUVar12 = GridPieceObjPyraTankStack__GetProjectileAimDir
                           (aUStack_78,pGVar15,uVar17,(MethodInfo *)0x0),
      __this_00 == (GridPieceObjPyraTank_o *)0x0)) ||
     (pEVar11 = (__this_00->fields)._laserBuffer, pEVar11 == (EnemyLaserObj_array *)0x0))
  goto LAB_1804480d3;
  if (*(uint *)&pEVar11->max_length <= uVar17) goto LAB_1804480bd;
  pEVar13 = *(EnemyLaserObj_o **)((longlong)pEVar11->m_Items + lVar18 + -0x20);
  if (pEVar13 == (EnemyLaserObj_o *)0x0) goto LAB_1804480d3;
  UStack_88.fields.x = (pUVar12->fields).x;
  UStack_88.fields.y = (pUVar12->fields).y;
  UStack_88.fields.z = (pUVar12->fields).z;
  EnemyLaserObj__SetAimDir(pEVar13,&UStack_88,(MethodInfo *)0x0);
  pGVar15 = (__this->fields)._stackShooter_5__2;
  uVar17 = uVar17 + 1;
  lVar18 = lVar18 + 8;
  if (pGVar15 == (GridPieceObjPyraTankStack_o *)0x0) goto LAB_1804480d3;
  goto LAB_180447fb0;
}

/* ==================== GridPieceObjPyraTank.<_RunLasers>d__36 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4480E0 | VA 0x1804480E0 | Ghidra 函数: GridPieceObjPyraTank.<_RunLasers>d__36$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank_<_RunLasers>d__36__System_Collections_IEnumerator_Reset
               (GridPieceObjPyraTank___RunLasers_d__36_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjPyraTank_<_RunLasers>d__36_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjPyraTank.<_RunSummon>d__40 :: private bool MoveNext() { } | RVA 0x448760 | VA 0x180448760 | Ghidra 函数: GridPieceObjPyraTank.<_RunSummon>d__40$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTank_<_RunSummon>d__40__MoveNext
               (GridPieceObjPyraTank___RunSummon_d__40_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  GridPieceObjPyraTank_o *__this_00;
  PoolMgr_o *pPVar4;
  SerializedObjectPool_GridPieceObj__array *pSVar5;
  BattleSaveData_o *pBVar6;
  GridPieceObjPyraTankStack_array *pGVar7;
  GridMgr_o *__this_01;
  InfoDB_o *pIVar8;
  GridPieceInfo_array *pGVar9;
  GameMgr_o *__this_02;
  code *pcVar10;
  undefined uVar11;
  int32_t iVar12;
  float fVar13;
  
  if (DAT_183442078 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceObj>_get_Count__);
    DAT_183442078 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjPyraTank_o *)0x0) ||
       (pGVar7 = (__this_00->fields).Stack, pGVar7 == (GridPieceObjPyraTankStack_array *)0x0))
    goto LAB_180448a87;
    if (*(uint *)&pGVar7->max_length < 4) goto LAB_180448a8d;
    (__this->fields)._t_5__2 = 0x3d;
    fVar13 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    if (fVar13 < 0.25) {
      (__this->fields)._t_5__2 = 0x3e;
    }
    iVar2 = (__this_00->fields)._stacksRemaining;
    (__this->fields)._i_5__5 = 0;
    (__this->fields)._num_5__3 = (7 - iVar2) * 2;
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        (__this->fields).__1__state = -1;
        pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_180448a87;
        (__this->fields)._startTime_5__4 = (pBVar6->fields).ElapsedTime;
      }
      else {
        if (iVar2 != 3) {
          return false;
        }
        (__this->fields).__1__state = -1;
      }
      pPVar4 = PoolMgr_TypeInfo->static_fields->I;
      if ((pPVar4 != (PoolMgr_o *)0x0) &&
         (pSVar5 = (pPVar4->fields).PiecePool,
         pSVar5 != (SerializedObjectPool_GridPieceObj__array *)0x0)) {
        uVar3 = (__this->fields)._t_5__2;
        if (*(uint *)&pSVar5->max_length <= uVar3) goto LAB_180448a8d;
        if (pSVar5->m_Items[(int)uVar3] != (SerializedObjectPool_GridPieceObj__o *)0x0) {
          iVar12 = FastPool<object>__get_Count__ICF9
                             ((FastPool_T__o *)pSVar5->m_Items[(int)uVar3],
                              (MethodInfo_AEC120 *)
                              Method_SerializedObjectPool<GridPieceObj>_get_Count__);
          if (0 < iVar12) {
            pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_180448a87;
            if ((pBVar6->fields).ElapsedTime - (__this->fields)._startTime_5__4 < 10.0) {
              (__this->fields).__1__state = 3;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
          if (__this_00 != (GridPieceObjPyraTank_o *)0x0) {
            GridPieceObjPyraTank__SetPhase(__this_00,0,(MethodInfo *)0x0);
            return false;
          }
        }
      }
      goto LAB_180448a87;
    }
    piVar1 = &(__this->fields)._i_5__5;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
  }
  if ((__this->fields)._num_5__3 <= (__this->fields)._i_5__5) {
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_01 = GridMgr_TypeInfo->static_fields->I;
  pIVar8 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar8 != (InfoDB_o *)0x0) &&
     (pGVar9 = (pIVar8->fields).GridPieces, pGVar9 != (GridPieceInfo_array *)0x0)) {
    uVar3 = (__this->fields)._t_5__2;
    if (*(uint *)&pGVar9->max_length <= uVar3) {
LAB_180448a8d:
      FUN_1802b5700();
      pcVar10 = (code *)swi(3);
      uVar11 = (*pcVar10)();
      return (bool)uVar11;
    }
    if ((__this_00 != (GridPieceObjPyraTank_o *)0x0) && (__this_01 != (GridMgr_o *)0x0)) {
      GridMgr__SpawnFromBoss
                (__this_01,(GridPieceObj_o *)__this_00,1,pGVar9->m_Items[(int)uVar3],
                 (UnityEngine_Vector2_o)0xc1200000c1000000,(UnityEngine_Vector2_o)0x41000000,
                 (__this_00->fields)._spawnPos,(MethodInfo *)0x0);
      __this_02 = GameMgr_TypeInfo->static_fields->I;
      if (__this_02 != (GameMgr_o *)0x0) {
        fVar13 = GameMgr__WaitForBattleSeconds(__this_02,0.5,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar13;
        (__this->fields).__1__state = 1;
        return true;
      }
    }
  }
LAB_180448a87:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  uVar11 = (*pcVar10)();
  return (bool)uVar11;
}

/* ==================== GridPieceObjPyraTank.<_RunSummon>d__40 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x448AA0 | VA 0x180448AA0 | Ghidra 函数: GridPieceObjPyraTank.<_RunSummon>d__40$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTank_<_RunSummon>d__40__System_Collections_IEnumerator_Reset
               (GridPieceObjPyraTank___RunSummon_d__40_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjPyraTank_<_RunSummon>d__40_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
