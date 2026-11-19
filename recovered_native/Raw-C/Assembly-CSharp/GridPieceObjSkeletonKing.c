/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjSkeletonKing :: private void Awake() { } | RVA 0x44D930 | VA 0x18044D930 | Ghidra 函数: GridPieceObjSkeletonKing$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing__Awake(GridPieceObjSkeletonKing_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  AnimEventEmitter_o *pAVar4;
  code *pcVar5;
  System_Delegate_o *b;
  AnimEventEmitter_IntAnimEvent_o *pAVar6;
  AnimEventEmitter_IntAnimEvent_o *pAVar7;
  uint uVar8;
  
  if (DAT_183442111 == '\0') {
    FUN_1802b54c0(&Method_GridPieceObjSkeletonKing_OnEventEmitted__);
    FUN_1802b54c0(&AnimEventEmitter_IntAnimEvent_TypeInfo);
    DAT_183442111 = '\x01';
  }
  pAVar4 = (__this->fields).EvEmitter;
  if (pAVar4 == (AnimEventEmitter_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pAVar6 = (pAVar4->fields).OnIntEventEmitted;
  b = (System_Delegate_o *)thunk_FUN_1802f0450(AnimEventEmitter_IntAnimEvent_TypeInfo);
  System_Action<int,_int>___ctor__ICF6();
  pAVar6 = (AnimEventEmitter_IntAnimEvent_o *)
           System_Delegate__Combine((System_Delegate_o *)pAVar6,b,(MethodInfo *)0x0);
  if (pAVar6 == (AnimEventEmitter_IntAnimEvent_o *)0x0) {
    (pAVar4->fields).OnIntEventEmitted = (AnimEventEmitter_IntAnimEvent_o *)0x0;
  }
  else {
    pAVar7 = (AnimEventEmitter_IntAnimEvent_o *)0x0;
    if (pAVar6->klass == AnimEventEmitter_IntAnimEvent_TypeInfo) {
      pAVar7 = pAVar6;
    }
    if (pAVar7 == (AnimEventEmitter_IntAnimEvent_o *)0x0) {
      FUN_1802b4830(pAVar6,AnimEventEmitter_IntAnimEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pAVar4->fields).OnIntEventEmitted = pAVar7;
    pAVar7 = (AnimEventEmitter_IntAnimEvent_o *)0x0;
    if (pAVar6->klass == AnimEventEmitter_IntAnimEvent_TypeInfo) {
      pAVar7 = pAVar6;
    }
    if (pAVar7 == (AnimEventEmitter_IntAnimEvent_o *)0x0) {
      FUN_1802b4830(pAVar6,AnimEventEmitter_IntAnimEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)&(pAVar4->fields).OnIntEventEmitted >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== GridPieceObjSkeletonKing :: public override void Init(GridPieceInst inst) { } | RVA 0x44DDC0 | VA 0x18044DDC0 | Ghidra 函数: GridPieceObjSkeletonKing$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing__Init
               (GridPieceObjSkeletonKing_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  EnemyMeshController_o *pEVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  MEC_CoroutineHandle_o MVar4;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  bool bVar5;
  
  if (DAT_183442112 == '\0') {
    FUN_1802b54c0(&GridPieceObjSkeletonKing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10290);
    FUN_1802b54c0(&StringLiteral_10752);
    FUN_1802b54c0(&StringLiteral_10766);
    FUN_1802b54c0(&StringLiteral_10962);
    FUN_1802b54c0(&StringLiteral_10745);
    FUN_1802b54c0(&StringLiteral_10955);
    DAT_183442112 = '\x01';
  }
  pEVar1 = (__this->fields).super.MeshController;
  if (pEVar1 != (EnemyMeshController_o *)0x0) {
    (pEVar1->fields)._disableMatBlock = true;
    GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
    GridPieceObjSkeletonKing_TypeInfo->static_fields->I = __this;
    thunk_FUN_180331db0(GridPieceObjSkeletonKing_TypeInfo->static_fields,__this);
    pUVar2 = (__this->fields).AnimController;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBool(pUVar2,StringLiteral_10745,false,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).AnimController;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetBool(pUVar2,StringLiteral_10752,false,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).AnimController;
        if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__SetBool(pUVar2,StringLiteral_10955,false,(MethodInfo *)0x0);
          pUVar2 = (__this->fields).AnimController;
          if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__SetBool(pUVar2,StringLiteral_10962,false,(MethodInfo *)0x0);
            pUVar2 = (__this->fields).AnimController;
            if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__SetBool(pUVar2,StringLiteral_10290,false,(MethodInfo *)0x0);
              pUVar2 = (__this->fields).AnimController;
              if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
                UnityEngine_Animator__SetBool(pUVar2,StringLiteral_10766,false,(MethodInfo *)0x0);
                bVar5 = DAT_18344211b == '\0';
                (__this->fields)._prevPhase = 6;
                if (bVar5) {
                  FUN_1802b54c0(&MEC_Timing_TypeInfo);
                  DAT_18344211b = '\x01';
                }
                MVar4.fields._id =
                     (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
                if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
                (__this->fields).CurPhase = 0;
                GridPieceObjSkeletonKing__SetAnimSpeedMult(__this,0.5,(MethodInfo *)0x0);
                if (DAT_18344211c == '\0') {
                  FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunIdle>d__44_TypeInfo);
                  DAT_18344211c = '\x01';
                }
                msg = (Il2CppObject *)
                      thunk_FUN_1802f0450(GridPieceObjSkeletonKing_<_RunIdle>d__44_TypeInfo);
                Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
                *(undefined4 *)&msg[1].klass = 0;
                msg[1].monitor = __this;
                thunk_FUN_180331db0(&msg[1].monitor);
                gameObject = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                coroutine = MECExtensionMethods__CancelWith
                                      ((System_Collections_Generic_IEnumerator_float__o *)msg,
                                       gameObject,(MethodInfo *)0x0);
                if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                MVar4 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
                (__this->fields)._phaseAnim.fields._id = (int32_t)MVar4.fields._id;
                return;
              }
            }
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

/* ==================== GridPieceObjSkeletonKing :: private void SetAnimSpeedMult(float mult) { } | RVA 0x44ECD0 | VA 0x18044ECD0 | Ghidra 函数: GridPieceObjSkeletonKing$$SetAnimSpeedMult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing__SetAnimSpeedMult
               (GridPieceObjSkeletonKing_o *__this,float mult,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  UnityEngine_Animator_o *__this_00;
  code *pcVar2;
  
  if (DAT_183442113 == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183442113 = '\x01';
  }
  (__this->fields)._animSpeedMult = mult;
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if ((pTVar1 != (TimeMgr_o *)0x0) &&
     (__this_00 = (__this->fields).AnimController, __this_00 != (UnityEngine_Animator_o *)0x0)) {
    UnityEngine_Animator__set_speed(__this_00,mult * (pTVar1->fields)._gameSpeed,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjSkeletonKing :: private IEnumerator<float> _TransitionAnimSpeedMult(float startSpeed, float tgtSpeed, float len) { } | RVA 0x44F6F0 | VA 0x18044F6F0 | Ghidra 函数: GridPieceObjSkeletonKing$$_TransitionAnimSpeedMult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSkeletonKing___TransitionAnimSpeedMult
          (GridPieceObjSkeletonKing_o *__this,float startSpeed,float tgtSpeed,float len,
          MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442114 == '\0') {
    FUN_1802b54c0(&GridPieceObjSkeletonKing_<_TransitionAnimSpeedMult>d__33_TypeInfo);
    DAT_183442114 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(GridPieceObjSkeletonKing_<_TransitionAnimSpeedMult>d__33_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(float *)&msg[2].monitor = startSpeed;
  *(float *)((longlong)&msg[2].monitor + 4) = tgtSpeed;
  *(float *)&msg[1].monitor = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjSkeletonKing :: public override void RegisterColliders() { } | RVA 0x44E9E0 | VA 0x18044E9E0 | Ghidra 函数: GridPieceObjSkeletonKing$$RegisterColliders ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing__RegisterColliders
               (GridPieceObjSkeletonKing_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar2;
  UnityEngine_Collider2D_array *pUVar3;
  uint uVar4;
  longlong lVar5;
  
  if (DAT_183442115 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183442115 = '\x01';
  }
  GridPieceObj__RegisterColliders((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).LimbColliders;
  uVar4 = 0;
  if (pUVar3 != (UnityEngine_Collider2D_array *)0x0) {
    lVar5 = 0x20;
    do {
      if (*(int *)&pUVar3->max_length <= (int)uVar4) {
        return;
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar1 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar1 == (GridMgr_o *)0x0) ||
         (pUVar3 = (__this->fields).LimbColliders, pUVar3 == (UnityEngine_Collider2D_array *)0x0))
      break;
      if (*(uint *)&pUVar3->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                  (pGVar1->fields).PieceColDict;
      if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
      System_Collections_Generic_Dictionary<object,_object>__Add
                (__this_00,*(Il2CppObject **)((longlong)pUVar3->m_Items + lVar5 + -0x20),
                 (Il2CppObject *)__this,
                 (MethodInfo_1003100 *)
                 Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
      pUVar3 = (__this->fields).LimbColliders;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (pUVar3 != (UnityEngine_Collider2D_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjSkeletonKing :: protected override void OnGameSpeedChanged() { } | RVA 0x44E870 | VA 0x18044E870 | Ghidra 函数: GridPieceObjSkeletonKing$$OnGameSpeedChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing__OnGameSpeedChanged
               (GridPieceObjSkeletonKing_o *__this,MethodInfo *method)

{
  GridMgr_o *__this_00;
  TimeMgr_o *pTVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  
  if (DAT_183442116 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183442116 = '\x01';
  }
  GridPieceObj__OnGameSpeedChanged((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GridMgr_o *)0x0) {
    bVar4 = GridMgr__ShouldTimeMoveForward(__this_00,(MethodInfo *)0x0);
    if (bVar4) {
      pTVar1 = TimeMgr_TypeInfo->static_fields->I;
      if ((pTVar1 != (TimeMgr_o *)0x0) &&
         (pUVar2 = (__this->fields).AnimController, pUVar2 != (UnityEngine_Animator_o *)0x0)) {
        UnityEngine_Animator__set_speed
                  (pUVar2,(__this->fields)._animSpeedMult * (pTVar1->fields)._gameSpeed,
                   (MethodInfo *)0x0);
        return;
      }
    }
    else {
      pUVar2 = (__this->fields).AnimController;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__set_speed(pUVar2,0.0,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjSkeletonKing :: public override void Reset() { } | RVA 0x44EAE0 | VA 0x18044EAE0 | Ghidra 函数: GridPieceObjSkeletonKing$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing__Reset(GridPieceObjSkeletonKing_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  BoxRangeViz_o *x;
  FXMgr_o *pFVar1;
  AudioMgr_o *__this_00;
  GameMgr_o *__this_01;
  PartSys_o *x_00;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442117 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442117 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  x = (__this->fields)._punchMarker;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pFVar1 = FXMgr_TypeInfo->static_fields->I;
    if (pFVar1 == (FXMgr_o *)0x0) goto LAB_18044ecc8;
    FXMgr__RemoveBoxRangeViz(pFVar1,(__this->fields)._punchMarker,(MethodInfo *)0x0);
    (__this->fields)._punchMarker = (BoxRangeViz_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._punchMarker);
  }
  bVar3 = FMOD_Studio_EventInstance__isValid
                    ((FMOD_Studio_EventInstance_o)&(__this->fields)._curLoopingSFX,(MethodInfo *)0x0
                    );
  if (bVar3) {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_00 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_00 == (AudioMgr_o *)0x0) goto LAB_18044ecc8;
    AudioMgr__StopEventInst
              (__this_00,(FMOD_Studio_EventInstance_o)(__this->fields)._curLoopingSFX.fields.handle,
               (MethodInfo *)0x0);
    __this_01 = GameMgr_TypeInfo->static_fields->I;
    if (__this_01 == (GameMgr_o *)0x0) goto LAB_18044ecc8;
    GameMgr__DeregisterLoopingSFX
              (__this_01,(FMOD_Studio_EventInstance_o)(__this->fields)._curLoopingSFX.fields.handle,
               (MethodInfo *)0x0);
  }
  x_00 = (__this->fields)._curLoopingPartSys;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pFVar1 = FXMgr_TypeInfo->static_fields->I;
    if (pFVar1 == (FXMgr_o *)0x0) {
LAB_18044ecc8:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FXMgr__RemovePartSys(pFVar1,(__this->fields)._curLoopingPartSys,(MethodInfo *)0x0);
    (__this->fields)._curLoopingPartSys = (PartSys_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._curLoopingPartSys,0);
  }
  return;
}

/* ==================== GridPieceObjSkeletonKing :: public override bool IsShielded(Vector2 hitNormal) { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjSkeletonKing :: public override void ResetSprite() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjSkeletonKing :: public override void UpdateWalk() { } | RVA 0x44EFD0 | VA 0x18044EFD0 | Ghidra 函数: GridPieceObjSkeletonKing$$UpdateWalk ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing__UpdateWalk(GridPieceObjSkeletonKing_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  GridPieceInst_o *pGVar2;
  GridMgr_o *__this_00;
  System_Collections_Generic_List_GridPieceInst__o *pSVar3;
  GridPieceObj_o *__this_01;
  CamMgr_o *__this_02;
  code *pcVar4;
  bool bVar5;
  longlong lVar6;
  UnityEngine_Vector3_o *pUVar7;
  int64_t iVar8;
  UnityEngine_Transform_o *pUVar9;
  GridPieceInfo_o *pGVar10;
  BattleSaveData_o *pBVar11;
  int index;
  undefined8 in_R9;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float scrollDelta;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (DAT_183442118 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442118 = '\x01';
  }
  (*(__this->klass->vtable)._26_DestroyTouchingPieces.methodPtr)
            (__this,(__this->klass->vtable)._26_DestroyTouchingPieces.method);
  pGVar2 = (__this->fields).super.Inst;
  if (pGVar2 != (GridPieceInst_o *)0x0) {
    if (((pGVar2->fields).CurState != 0) || ((__this->fields)._isDragging == false)) {
      return;
    }
    lVar6 = 0x1d0;
    if ((__this->fields)._curDraggingArm != 0) {
      lVar6 = 0x1f0;
    }
    pUVar9 = *(UnityEngine_Transform_o **)((longlong)&__this->klass + lVar6);
    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_position(&UStack_68,pUVar9,(MethodInfo *)0x0);
      scrollDelta = (pUVar7->fields).y - (__this->fields)._lastDragHandY;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      __this_00 = GridMgr_TypeInfo->static_fields->I;
      if (__this_00 != (GridMgr_o *)0x0) {
        GridMgr__ScrollBoard(__this_00,scrollDelta,(MethodInfo *)0x0);
        pUVar7 = UnityEngine_Transform__get_position(&UStack_68,pUVar9,(MethodInfo *)0x0);
        index = 0;
        (__this->fields)._lastDragHandY = (pUVar7->fields).y;
        pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar11 != (BattleSaveData_o *)0x0) {
          while (pSVar3 = (pBVar11->fields).Pieces,
                pSVar3 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
            if ((pSVar3->fields)._size <= index) {
              return;
            }
            pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
            if (((pBVar11 == (BattleSaveData_o *)0x0) ||
                (pSVar3 = (pBVar11->fields).Pieces,
                pSVar3 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
               (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar3,index,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<GridPieceInst>_get_Item__)
               , iVar8 == 0)) break;
            __this_01 = *(GridPieceObj_o **)(iVar8 + 0x80);
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar5 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)__this,
                               (MethodInfo *)0x0);
            if (bVar5) {
              pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
              if (((pBVar11 == (BattleSaveData_o *)0x0) ||
                  (pSVar3 = (pBVar11->fields).Pieces,
                  pSVar3 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
                 (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar3,index,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                    ), iVar8 == 0)) break;
              if (*(int *)(iVar8 + 0x48) == 0) {
                if ((__this_01 == (GridPieceObj_o *)0x0) ||
                   (pUVar9 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
                   pUVar9 == (UnityEngine_Transform_o *)0x0)) break;
                pUVar7 = UnityEngine_Transform__get_position(aUStack_58,pUVar9,(MethodInfo *)0x0);
                uVar1._0_4_ = (pUVar7->fields).x;
                uVar1._4_4_ = (pUVar7->fields).y;
                UStack_68.fields.z = (pUVar7->fields).z;
                uVar13._0_4_ = (float)uVar1;
                fVar14 = (float)((ulonglong)uVar1 >> 0x20) + scrollDelta;
                uVar13._4_4_ = fVar14;
                UStack_68.fields._0_8_ = uVar13;
                GridPieceObj__SetPosition(__this_01,&UStack_68,(MethodInfo *)0x0);
                __this_02 = CamMgr_TypeInfo->static_fields->I;
                if (__this_02 == (CamMgr_o *)0x0) break;
                fVar12 = CamMgr__GetMaxY(__this_02,(MethodInfo *)0x0);
                pGVar2 = (__this_01->fields).Inst;
                if ((pGVar2 == (GridPieceInst_o *)0x0) ||
                   (pGVar10 = GridPieceInst__GetInfo(pGVar2,(MethodInfo *)0x0),
                   pGVar10 == (GridPieceInfo_o *)0x0)) break;
                if ((pGVar10->fields).GridHeight * 1.125 + fVar12 < fVar14) {
                  (*(__this_01->klass->vtable)._57_Die.methodPtr)
                            (__this_01,0,(__this_01->klass->vtable)._57_Die.method,in_R9,uVar13);
                }
              }
            }
            index = index + 1;
            pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar11 == (BattleSaveData_o *)0x0) break;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== GridPieceObjSkeletonKing :: public override void DestroyTouchingPieces() { } | RVA 0x44DA30 | VA 0x18044DA30 | Ghidra 函数: GridPieceObjSkeletonKing$$DestroyTouchingPieces ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing__DestroyTouchingPieces
               (GridPieceObjSkeletonKing_o *__this,MethodInfo *method)

{
  ColMgr_o *pCVar1;
  System_Collections_Generic_List_Collider2D____o *__this_00;
  GridMgr_o *pGVar2;
  System_Collections_Generic_Dictionary_object__int__o *__this_01;
  System_Collections_Generic_Dictionary_object__object__o *__this_02;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int32_t idx;
  int32_t iVar6;
  int64_t iVar7;
  Il2CppObject *pIVar8;
  UnityEngine_Collider2D_array *pUVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  
  if (DAT_183442119 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    DAT_183442119 = '\x01';
  }
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  pCVar1 = ColMgr_TypeInfo->static_fields->I;
  if (pCVar1 != (ColMgr_o *)0x0) {
    idx = ColMgr__GetAvailColAlloc(pCVar1,(MethodInfo *)0x0);
    pUVar9 = (__this->fields).LimbColliders;
    uVar14 = 0;
    if (pUVar9 != (UnityEngine_Collider2D_array *)0x0) {
      lVar12 = 0x20;
      while ((int)uVar14 < *(int *)&pUVar9->max_length) {
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar9 = (__this->fields).LimbColliders;
        pCVar1 = ColMgr_TypeInfo->static_fields->I;
        if (pUVar9 == (UnityEngine_Collider2D_array *)0x0) goto LAB_18044dd69;
        if (*(uint *)&pUVar9->max_length <= uVar14) {
LAB_18044dd6f:
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        if (pCVar1 == (ColMgr_o *)0x0) goto LAB_18044dd69;
        iVar6 = ColMgr__OverlapCollider
                          (pCVar1,*(UnityEngine_Collider2D_o **)
                                   ((longlong)pUVar9->m_Items + lVar12 + -0x20),
                           ColMgr_TypeInfo->static_fields->kLayerMaskEnemies,idx,(MethodInfo *)0x0);
        if (0 < iVar6) {
          uVar11 = 0;
          lVar10 = 0;
          if (0 < iVar6) {
            lVar13 = 0x20;
            do {
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              pCVar1 = ColMgr_TypeInfo->static_fields->I;
              if (((pCVar1 == (ColMgr_o *)0x0) ||
                  (__this_00 = (pCVar1->fields).ColAlloc,
                  __this_00 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
                 (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)__this_00,idx,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                    ), iVar7 == 0)) goto LAB_18044dd69;
              if (*(uint *)(iVar7 + 0x18) <= uVar11) goto LAB_18044dd6f;
              pIVar8 = *(Il2CppObject **)(lVar13 + iVar7);
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar2 = GridMgr_TypeInfo->static_fields->I;
              if ((pGVar2 == (GridMgr_o *)0x0) ||
                 (__this_01 = (System_Collections_Generic_Dictionary_object__int__o *)
                              (pGVar2->fields).PieceColDict,
                 __this_01 == (System_Collections_Generic_Dictionary_object__int__o *)0x0))
              goto LAB_18044dd69;
              bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                (__this_01,pIVar8,
                                 (MethodInfo_FF1420 *)
                                 Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                                );
              if (bVar4) {
                if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(GridMgr_TypeInfo);
                }
                pGVar2 = GridMgr_TypeInfo->static_fields->I;
                if (((pGVar2 == (GridMgr_o *)0x0) ||
                    (__this_02 = (System_Collections_Generic_Dictionary_object__object__o *)
                                 (pGVar2->fields).PieceColDict,
                    __this_02 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) ||
                   (pIVar8 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                       (__this_02,pIVar8,
                                        (MethodInfo_10122E0 *)
                                        Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                       ), pIVar8 == (Il2CppObject *)0x0)) goto LAB_18044dd69;
                cVar5 = (*pIVar8->klass->vtable[0x33].methodPtr)(pIVar8);
                if (cVar5 == '\0') {
                  if ((GridPieceInst_o *)pIVar8[6].monitor == (GridPieceInst_o *)0x0)
                  goto LAB_18044dd69;
                  GridPieceInst__InstantKill
                            ((GridPieceInst_o *)pIVar8[6].monitor,false,(MethodInfo *)0x0);
                }
              }
              uVar11 = uVar11 + 1;
              lVar10 = lVar10 + 1;
              lVar13 = lVar13 + 8;
            } while (lVar10 < iVar6);
          }
        }
        pUVar9 = (__this->fields).LimbColliders;
        uVar14 = uVar14 + 1;
        lVar12 = lVar12 + 8;
        if (pUVar9 == (UnityEngine_Collider2D_array *)0x0) goto LAB_18044dd69;
      }
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      pCVar1 = ColMgr_TypeInfo->static_fields->I;
      if (pCVar1 != (ColMgr_o *)0x0) {
        ColMgr__ReleaseColAlloc(pCVar1,idx,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_18044dd69:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjSkeletonKing :: public override IEnumerator<float> _AnimateEntry(float delay = 0) { } | RVA 0x44F370 | VA 0x18044F370 | Ghidra 函数: GridPieceObjSkeletonKing$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSkeletonKing___AnimateEntry
          (GridPieceObjSkeletonKing_o *__this,float delay,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344211a == '\0') {
    FUN_1802b54c0(&GridPieceObjSkeletonKing_<_AnimateEntry>d__42_TypeInfo);
    DAT_18344211a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSkeletonKing_<_AnimateEntry>d__42_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjSkeletonKing :: public void SetPhase(SkeleKingPhase ph) { } | RVA 0x44ED50 | VA 0x18044ED50 | Ghidra 函数: GridPieceObjSkeletonKing$$SetPhase ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing__SetPhase
               (GridPieceObjSkeletonKing_o *__this,int32_t ph,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  MEC_CoroutineHandle_Fields MVar1;
  Il2CppObject *pIVar2;
  UnityEngine_GameObject_o *pUVar3;
  System_Collections_Generic_IEnumerator_float__o *pSVar4;
  GridPieceObjSkeletonKing___RunArrowBurst_d__55_c *pGVar5;
  
  if (DAT_18344211b == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344211b = '\x01';
  }
  if (ph != 0) {
    (__this->fields)._prevPhase = ph;
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  (__this->fields).CurPhase = ph;
  switch(ph) {
  case 0:
    GridPieceObjSkeletonKing__SetAnimSpeedMult(__this,0.5,(MethodInfo *)0x0);
    pGVar5 = (GridPieceObjSkeletonKing___RunArrowBurst_d__55_c *)
             GridPieceObjSkeletonKing_<_RunIdle>d__44_TypeInfo;
    if (DAT_18344211c == '\0') {
      FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunIdle>d__44_TypeInfo);
      DAT_18344211c = '\x01';
      pGVar5 = (GridPieceObjSkeletonKing___RunArrowBurst_d__55_c *)
               GridPieceObjSkeletonKing_<_RunIdle>d__44_TypeInfo;
    }
    break;
  case 1:
    pGVar5 = (GridPieceObjSkeletonKing___RunArrowBurst_d__55_c *)
             GridPieceObjSkeletonKing_<_RunArrowWave>d__51_TypeInfo;
    if (DAT_18344211d == '\0') {
      FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunArrowWave>d__51_TypeInfo);
      DAT_18344211d = '\x01';
      pGVar5 = (GridPieceObjSkeletonKing___RunArrowBurst_d__55_c *)
               GridPieceObjSkeletonKing_<_RunArrowWave>d__51_TypeInfo;
    }
    break;
  case 2:
    pGVar5 = (GridPieceObjSkeletonKing___RunArrowBurst_d__55_c *)
             GridPieceObjSkeletonKing_<_RunArrowArc>d__53_TypeInfo;
    if (DAT_18344211e == '\0') {
      FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunArrowArc>d__53_TypeInfo);
      DAT_18344211e = '\x01';
      pGVar5 = (GridPieceObjSkeletonKing___RunArrowBurst_d__55_c *)
               GridPieceObjSkeletonKing_<_RunArrowArc>d__53_TypeInfo;
    }
    break;
  case 3:
    pGVar5 = GridPieceObjSkeletonKing_<_RunArrowBurst>d__55_TypeInfo;
    if (DAT_18344211f == '\0') {
      FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunArrowBurst>d__55_TypeInfo);
      DAT_18344211f = '\x01';
      pGVar5 = GridPieceObjSkeletonKing_<_RunArrowBurst>d__55_TypeInfo;
    }
    break;
  case 4:
    pGVar5 = (GridPieceObjSkeletonKing___RunArrowBurst_d__55_c *)
             GridPieceObjSkeletonKing_<_RunSummon>d__56_TypeInfo;
    if (DAT_183442120 == '\0') {
      FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunSummon>d__56_TypeInfo);
      DAT_183442120 = '\x01';
      pGVar5 = (GridPieceObjSkeletonKing___RunArrowBurst_d__55_c *)
               GridPieceObjSkeletonKing_<_RunSummon>d__56_TypeInfo;
    }
    break;
  case 5:
    if (DAT_183442121 == '\0') {
      FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunPunch>d__57_TypeInfo);
      DAT_183442121 = '\x01';
    }
    pIVar2 = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSkeletonKing_<_RunPunch>d__57_TypeInfo)
    ;
    Mathk__Log__ICF1633(pIVar2,(MethodInfo *)0x0);
    *(undefined4 *)&pIVar2[1].klass = 0;
    pIVar2[1].monitor = __this;
    thunk_FUN_180331db0(&pIVar2[1].monitor);
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    pSVar4 = MECExtensionMethods__CancelWith
                       ((System_Collections_Generic_IEnumerator_float__o *)pIVar2,pUVar3,
                        (MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar1._id = (int32_t)MEC_Timing__RunCoroutine(pSVar4,1,(MethodInfo *)0x0);
    goto code_r0x00018044ef9b;
  default:
    goto LAB_18044efa1;
  }
  pIVar2 = (Il2CppObject *)thunk_FUN_1802f0450(pGVar5);
  Mathk__Log__ICF1633(pIVar2,(MethodInfo *)0x0);
  *(undefined4 *)&pIVar2[1].klass = 0;
  pIVar2[1].monitor = __this;
  thunk_FUN_180331db0(&pIVar2[1].monitor);
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pSVar4 = MECExtensionMethods__CancelWith
                     ((System_Collections_Generic_IEnumerator_float__o *)pIVar2,pUVar3,
                      (MethodInfo *)0x0);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar1._id = (int32_t)MEC_Timing__RunCoroutine(pSVar4,(MethodInfo *)0x0);
code_r0x00018044ef9b:
  (__this->fields)._phaseAnim.fields._id = MVar1._id;
LAB_18044efa1:
  return;
}

/* ==================== GridPieceObjSkeletonKing :: private IEnumerator<float> _RunIdle() { } | RVA 0x44F5A0 | VA 0x18044F5A0 | Ghidra 函数: GridPieceObjSkeletonKing$$_RunIdle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSkeletonKing___RunIdle(GridPieceObjSkeletonKing_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344211c == '\0') {
    FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunIdle>d__44_TypeInfo);
    DAT_18344211c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSkeletonKing_<_RunIdle>d__44_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjSkeletonKing :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== GridPieceObjSkeletonKing :: public override HitType GetDefaultHitType() { } | RVA 0x44DD80 | VA 0x18044DD80 | Ghidra 函数: System.Boolean$$GetTypeCode__ICF25 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Boolean__GetTypeCode__ICF25(bool __this,MethodInfo *method)

{
  return 3;
}

/* ==================== GridPieceObjSkeletonKing :: private IEnumerator<float> _RunArrowWave() { } | RVA 0x44F4C0 | VA 0x18044F4C0 | Ghidra 函数: GridPieceObjSkeletonKing$$_RunArrowWave ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSkeletonKing___RunArrowWave(GridPieceObjSkeletonKing_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344211d == '\0') {
    FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunArrowWave>d__51_TypeInfo);
    DAT_18344211d = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSkeletonKing_<_RunArrowWave>d__51_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjSkeletonKing :: private IEnumerator<float> _RunArrowArc() { } | RVA 0x44F3E0 | VA 0x18044F3E0 | Ghidra 函数: GridPieceObjSkeletonKing$$_RunArrowArc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSkeletonKing___RunArrowArc(GridPieceObjSkeletonKing_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344211e == '\0') {
    FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunArrowArc>d__53_TypeInfo);
    DAT_18344211e = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSkeletonKing_<_RunArrowArc>d__53_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjSkeletonKing :: private IEnumerator<float> _RunArrowBurst() { } | RVA 0x44F450 | VA 0x18044F450 | Ghidra 函数: GridPieceObjSkeletonKing$$_RunArrowBurst ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSkeletonKing___RunArrowBurst(GridPieceObjSkeletonKing_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344211f == '\0') {
    FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunArrowBurst>d__55_TypeInfo);
    DAT_18344211f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSkeletonKing_<_RunArrowBurst>d__55_TypeInfo)
  ;
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjSkeletonKing :: private IEnumerator<float> _RunSummon() { } | RVA 0x44F680 | VA 0x18044F680 | Ghidra 函数: GridPieceObjSkeletonKing$$_RunSummon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSkeletonKing___RunSummon(GridPieceObjSkeletonKing_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442120 == '\0') {
    FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunSummon>d__56_TypeInfo);
    DAT_183442120 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSkeletonKing_<_RunSummon>d__56_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjSkeletonKing :: private IEnumerator<float> _RunPunch() { } | RVA 0x44F610 | VA 0x18044F610 | Ghidra 函数: GridPieceObjSkeletonKing$$_RunPunch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSkeletonKing___RunPunch(GridPieceObjSkeletonKing_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442121 == '\0') {
    FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunPunch>d__57_TypeInfo);
    DAT_183442121 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSkeletonKing_<_RunPunch>d__57_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjSkeletonKing :: public override void OnChildDied(SubGridPieceObj child) { } | RVA 0x44E050 | VA 0x18044E050 | Ghidra 函数: GridPieceObjSkeletonKing$$OnChildDied ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing__OnChildDied
               (GridPieceObjSkeletonKing_o *__this,SubGridPieceObj_o *child,MethodInfo *method)

{
  GridPieceObjSkeletonKingCrown_o *y;
  bool bVar1;
  MEC_CoroutineHandle_o MVar2;
  Il2CppObject *msg;
  
  if (DAT_183442122 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442122 = '\x01';
  }
  y = (__this->fields).Crown;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)child,(UnityEngine_Object_o *)y,(MethodInfo *)0x0);
  if (bVar1) {
    MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
    if (DAT_183442123 == '\0') {
      FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunCrownDestroyed>d__59_TypeInfo);
      DAT_183442123 = '\x01';
    }
    msg = (Il2CppObject *)
          thunk_FUN_1802f0450(GridPieceObjSkeletonKing_<_RunCrownDestroyed>d__59_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    MVar2 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._phaseAnim.fields._id = (int32_t)MVar2.fields._id;
  }
  return;
}

/* ==================== GridPieceObjSkeletonKing :: private IEnumerator<float> _RunCrownDestroyed() { } | RVA 0x44F530 | VA 0x18044F530 | Ghidra 函数: GridPieceObjSkeletonKing$$_RunCrownDestroyed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSkeletonKing___RunCrownDestroyed(GridPieceObjSkeletonKing_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442123 == '\0') {
    FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunCrownDestroyed>d__59_TypeInfo);
    DAT_183442123 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(GridPieceObjSkeletonKing_<_RunCrownDestroyed>d__59_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjSkeletonKing :: public override float GetHealthPct() { } | RVA 0x44DD90 | VA 0x18044DD90 | Ghidra 函数: GridPieceObjSkeletonKing$$GetHealthPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjSkeletonKing__GetHealthPct(GridPieceObjSkeletonKing_o *__this,MethodInfo *method)

{
  GridPieceObjSkeletonKingCrown_o *pGVar1;
  code *pcVar2;
  float fVar3;
  
  pGVar1 = (__this->fields).Crown;
  if (pGVar1 != (GridPieceObjSkeletonKingCrown_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018044ddb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar3 = (float)(*(pGVar1->klass->vtable)._79_GetHealthPct.methodPtr)
                             (pGVar1,(pGVar1->klass->vtable)._79_GetHealthPct.method);
    return fVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== GridPieceObjSkeletonKing :: private void OnEventEmitted(AnimEventId id, int val) { } | RVA 0x44E150 | VA 0x18044E150 | Ghidra 函数: GridPieceObjSkeletonKing$$OnEventEmitted ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing__OnEventEmitted
               (GridPieceObjSkeletonKing_o *__this,int32_t id,int32_t val,MethodInfo *method)

{
  AudioMgr_o *pAVar1;
  UnityEngine_Component_o *__this_00;
  CamMgr_o *pCVar2;
  FXMgr_o *pFVar3;
  InputMgr_o *__this_01;
  GridPieceObjSkeletonKingCrown_o *pGVar4;
  GridPieceInst_o *pGVar5;
  PoolMgr_o *__this_02;
  code *pcVar6;
  uint uVar7;
  UnityEngine_Vector2_Fields v;
  int32_t iVar8;
  int32_t iVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Vector2_o dir;
  UnityEngine_Transform_o *pUVar12;
  longlong lVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  FMOD_Studio_EventInstance_o FStack_a8;
  UnityEngine_Transform_o *pUStack_a0;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o aUStack_88 [8];
  
  if (DAT_183442124 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9249);
    FUN_1802b54c0(&StringLiteral_9390);
    FUN_1802b54c0(&StringLiteral_9549);
    FUN_1802b54c0(&StringLiteral_9383);
    DAT_183442124 = '\x01';
  }
  if (id == 0) {
    (__this->fields)._isDragging = true;
    (__this->fields)._curDraggingArm = val;
    lVar13 = 0x1d0;
    if (val != 0) {
      lVar13 = 0x1f0;
    }
    pUVar12 = *(UnityEngine_Transform_o **)((longlong)&__this->klass + lVar13);
    if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_18044e85f;
    pUVar11 = UnityEngine_Transform__get_position(aUStack_88,pUVar12,(MethodInfo *)0x0);
    (__this->fields)._lastDragHandY = (pUVar11->fields).y;
  }
  else {
    if (id == 1) {
      lVar13 = 0x1d0;
      if (val != 0) {
        lVar13 = 0x1f0;
      }
      pUVar12 = *(UnityEngine_Transform_o **)((longlong)&__this->klass + lVar13);
      uVar7 = 0x1f0;
      if (val != 0) {
        uVar7 = 0x1d0;
      }
      __this_00 = *(UnityEngine_Component_o **)((longlong)&__this->klass + (ulonglong)uVar7);
      pCVar2 = CamMgr_TypeInfo->static_fields->I;
      pUStack_a0 = pUVar12;
      if (pCVar2 != (CamMgr_o *)0x0) {
        (*(pCVar2->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar2,0x3e19999a,0x3e4ccccd);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar1 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar1 != (AudioMgr_o *)0x0) {
          FStack_a8 = AudioMgr__PlayEventCustomStop(pAVar1,StringLiteral_9249,(MethodInfo *)0x0);
          pFVar3 = FXMgr_TypeInfo->static_fields->I;
          if (((__this_00 != (UnityEngine_Component_o *)0x0) &&
              (pUVar10 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0),
              pUVar10 != (UnityEngine_Transform_o *)0x0)) &&
             (pUVar11 = UnityEngine_Transform__get_position(aUStack_88,pUVar10,(MethodInfo *)0x0),
             pFVar3 != (FXMgr_o *)0x0)) {
            UStack_98.fields.x = (pUVar11->fields).x;
            UStack_98.fields.y = (pUVar11->fields).y;
            UStack_98.fields.z = (pUVar11->fields).z;
            FXMgr__CreatePartSys(pFVar3,0x13,&UStack_98,(MethodInfo *)0x0);
            if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(InputMgr_TypeInfo);
            }
            __this_01 = InputMgr_TypeInfo->static_fields->I;
            if (__this_01 != (InputMgr_o *)0x0) {
              InputMgr__RunHaptics(__this_01,0.5,(MethodInfo *)0x0);
              pGVar4 = (__this->fields).Crown;
              if ((pGVar4 != (GridPieceObjSkeletonKingCrown_o *)0x0) &&
                 (pGVar5 = (pGVar4->fields).super.super.Inst, pGVar5 != (GridPieceInst_o *)0x0)) {
                if ((pGVar5->fields).CurHealth <
                    (((((__this->fields).Crown)->fields).super.super.Inst)->fields).MaxHealth / 2) {
                  pFVar3 = FXMgr_TypeInfo->static_fields->I;
                  pUVar10 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0);
                  if ((pUVar10 == (UnityEngine_Transform_o *)0x0) ||
                     (pUVar11 = UnityEngine_Transform__get_position
                                          (aUStack_88,pUVar10,(MethodInfo *)0x0),
                     pFVar3 == (FXMgr_o *)0x0)) goto LAB_18044e85f;
                  UStack_98.fields.x = (pUVar11->fields).x;
                  UStack_98.fields.y = (pUVar11->fields).y;
                  UStack_98.fields.z = (pUVar11->fields).z;
                  FXMgr__CreatePartSys(pFVar3,0x30,&UStack_98,(MethodInfo *)0x0);
                  iVar8 = UnityEngine_Random__Range__ICF2(8,0x10,(MethodInfo *)0x0);
                  iVar14 = 0;
                  if (0 < iVar8) {
                    do {
                      if (DAT_183441d85 == '\0') {
                        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
                        DAT_183441d85 = '\x01';
                      }
                      v = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields;
                      pGVar5 = (__this->fields).super.Inst;
                      __this_02 = PoolMgr_TypeInfo->static_fields->I;
                      iVar9 = UnityEngine_Random__Range__ICF2(0,0x168,(MethodInfo *)0x0);
                      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      dir = Mathk__Rotate(v,((float)iVar14 / (float)iVar8) * 360.0 + (float)iVar9,
                                          (MethodInfo *)0x0);
                      pUVar12 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0);
                      if ((pUVar12 == (UnityEngine_Transform_o *)0x0) ||
                         (pUVar11 = UnityEngine_Transform__get_position
                                              (aUStack_88,pUVar12,(MethodInfo *)0x0),
                         __this_02 == (PoolMgr_o *)0x0)) goto LAB_18044e85f;
                      UStack_98.fields.x = (pUVar11->fields).x;
                      UStack_98.fields.y = (pUVar11->fields).y;
                      UStack_98.fields.z = (pUVar11->fields).z;
                      PoolMgr__CreateArrow(__this_02,6,pGVar5,dir,&UStack_98,(MethodInfo *)0x0);
                      iVar14 = iVar14 + 1;
                      pUVar12 = pUStack_a0;
                    } while (iVar14 < iVar8);
                  }
                }
                pCVar2 = CamMgr_TypeInfo->static_fields->I;
                if (pCVar2 != (CamMgr_o *)0x0) {
                  fVar15 = CamMgr__GetMaxY(pCVar2,(MethodInfo *)0x0);
                  pCVar2 = CamMgr_TypeInfo->static_fields->I;
                  if (pCVar2 != (CamMgr_o *)0x0) {
                    fVar16 = CamMgr__GetMinY(pCVar2,(MethodInfo *)0x0);
                    if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
                      pUVar11 = UnityEngine_Transform__get_position
                                          (aUStack_88,pUVar12,(MethodInfo *)0x0);
                      fVar18 = (pUVar11->fields).y;
                      pCVar2 = CamMgr_TypeInfo->static_fields->I;
                      if (pCVar2 != (CamMgr_o *)0x0) {
                        fVar17 = CamMgr__GetMaxY(pCVar2,(MethodInfo *)0x0);
                        if (fVar17 < fVar18) {
                          pUVar11 = UnityEngine_Transform__get_position
                                              (aUStack_88,pUVar12,(MethodInfo *)0x0);
                          fVar18 = (pUVar11->fields).y;
                          pCVar2 = CamMgr_TypeInfo->static_fields->I;
                          if (pCVar2 != (CamMgr_o *)0x0) {
                            fVar17 = CamMgr__GetMaxY(pCVar2,(MethodInfo *)0x0);
                            fVar15 = ((fVar18 - fVar17) / (fVar15 - fVar16)) * 4.0 + 1.0;
                            if (val == 0) {
                              fVar16 = 0.25;
                            }
                            else {
                              fVar16 = -0.25;
                            }
LAB_18044e7d1:
                            FMOD_Studio_EventInstance__setParameterByName
                                      ((FMOD_Studio_EventInstance_o)&FStack_a8,StringLiteral_9383,
                                       fVar16,false,(MethodInfo *)0x0);
                            FMOD_Studio_EventInstance__setParameterByName
                                      ((FMOD_Studio_EventInstance_o)&FStack_a8,StringLiteral_9390,
                                       fVar15,false,(MethodInfo *)0x0);
                            FMOD_Studio_EventInstance__release
                                      ((FMOD_Studio_EventInstance_o)&FStack_a8,(MethodInfo *)0x0);
                            (__this->fields)._isDragging = false;
                            return;
                          }
                        }
                        else {
                          pUVar11 = UnityEngine_Transform__get_position
                                              (aUStack_88,pUVar12,(MethodInfo *)0x0);
                          fVar15 = (pUVar11->fields).y;
                          pCVar2 = CamMgr_TypeInfo->static_fields->I;
                          if (pCVar2 != (CamMgr_o *)0x0) {
                            fVar16 = CamMgr__GetMinY(pCVar2,(MethodInfo *)0x0);
                            pCVar2 = CamMgr_TypeInfo->static_fields->I;
                            if (pCVar2 != (CamMgr_o *)0x0) {
                              fVar18 = CamMgr__GetMaxY(pCVar2,(MethodInfo *)0x0);
                              if ((fVar15 == fVar16) ||
                                 (fVar15 = (fVar18 - fVar15) / (fVar16 - fVar15), fVar15 < 0.0)) {
                                fVar15 = 0.0;
                              }
                              else if (1.0 < fVar15) {
                                fVar15 = 1.0;
                              }
                              if (val == 0) {
                                fVar16 = 0.6;
                              }
                              else {
                                fVar16 = -0.6;
                              }
                              goto LAB_18044e7d1;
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
LAB_18044e85f:
      FUN_1802b5710();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    if (id == 2) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar1 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_18044e85f;
      AudioMgr__PlayEventCustomStop(pAVar1,StringLiteral_9549,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== GridPieceObjSkeletonKing :: public override void PlayHitSFX(Vector3 hitPos) { } | RVA 0x44E950 | VA 0x18044E950 | Ghidra 函数: GridPieceObjSkeletonKing$$PlayHitSFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing__PlayHitSFX
               (GridPieceObjSkeletonKing_o *__this,UnityEngine_Vector3_o *hitPos,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442125 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9528);
    DAT_183442125 = '\x01';
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  if (__this_00 != (AudioMgr_o *)0x0) {
    UStack_18.fields.x = (hitPos->fields).x;
    UStack_18.fields.y = (hitPos->fields).y;
    UStack_18.fields.z = (hitPos->fields).z;
    AudioMgr__PlayEvent(__this_00,StringLiteral_9528,&UStack_18,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSkeletonKing :: public void .ctor() { } | RVA 0x44F7A0 | VA 0x18044F7A0 | Ghidra 函数: GridPieceObjSkeletonKing$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing___ctor(GridPieceObjSkeletonKing_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AnimatorClipInfo__o *__this_00;
  System_Collections_Generic_List_Vector3__o *__this_01;
  
  if (DAT_183442126 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<AnimatorClipInfo>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<AnimatorClipInfo>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
    DAT_183442126 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_AnimatorClipInfo__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<AnimatorClipInfo>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<AnimatorClipInfo>__ctor__)
  ;
  (__this->fields)._clipInfoBuffer = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._clipInfoBuffer,__this_00);
  __this_01 = (System_Collections_Generic_List_Vector3__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
  (__this->fields)._spawnPos = __this_01;
  thunk_FUN_180331db0(&(__this->fields)._spawnPos);
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjSkeletonKing.<_AnimateEntry>d__42 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjSkeletonKing.<_AnimateEntry>d__42 :: private bool MoveNext() { } | RVA 0x44FB40 | VA 0x18044FB40 | Ghidra 函数: GridPieceObjSkeletonKing.<_AnimateEntry>d__42$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSkeletonKing_<_AnimateEntry>d__42__MoveNext
               (GridPieceObjSkeletonKing___AnimateEntry_d__42_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  GridPieceObjSkeletonKing_o *__this_00;
  GridPieceInst_o *pGVar7;
  GridMgr_o *pGVar8;
  InGameUI_o *__this_01;
  PickupMgr_o *__this_02;
  code *pcVar9;
  undefined uVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Transform_o **ppUVar13;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183442127 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    DAT_183442127 = '\x01';
  }
  iVar6 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar6 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjSkeletonKing_o *)0x0) ||
       (pGVar7 = (__this_00->fields).super.Inst, pGVar7 == (GridPieceInst_o *)0x0))
    goto LAB_18044ff44;
    GridPieceInst__SetState(pGVar7,4,(MethodInfo *)0x0);
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar8 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar8 == (GridMgr_o *)0x0) goto LAB_18044ff44;
    (pGVar8->fields)._isSpawningPaused = true;
    pGVar8 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar8 == (GridMgr_o *)0x0) goto LAB_18044ff44;
    (pGVar8->fields)._scrollSpeedMult = 0.0;
    (__this_00->fields)._entryPct = 0.0;
    GridPieceObjSkeletonKing__SetAnimSpeedMult(__this_00,0.5,(MethodInfo *)0x0);
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18044ff44;
    pUVar12 = UnityEngine_Transform__get_position(aUStack_28,pUVar11,(MethodInfo *)0x0);
    uVar4._0_4_ = (pUVar12->fields).x;
    uVar4._4_4_ = (pUVar12->fields).y;
    UStack_38.fields.z = (pUVar12->fields).z;
    (__this->fields)._tgtPos_5__2.fields.x = (float)(int)uVar4;
    (__this->fields)._tgtPos_5__2.fields.y = (float)(int)((ulonglong)uVar4 >> 0x20);
    (__this->fields)._tgtPos_5__2.fields.z = UStack_38.fields.z;
    (__this->fields)._moveDist_5__3 = 20.0;
    UStack_38.fields.x = (float)uVar4;
    UStack_38.fields.y = (float)((ulonglong)uVar4 >> 0x20);
    UStack_38.fields.z = UStack_38.fields.z + 0.0;
    UStack_38.fields.y = UStack_38.fields.y + 20.0;
    UStack_38.fields.x = UStack_38.fields.x + 0.0;
    GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_38,(MethodInfo *)0x0);
    if ((__this_00->fields)._curDraggingArm == 0) {
      pUVar11 = (__this_00->fields).LeftGrabXfm;
    }
    else {
      pUVar11 = (__this_00->fields).RightGrabXfm;
    }
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18044ff44;
    pUVar12 = UnityEngine_Transform__get_position(aUStack_28,pUVar11,(MethodInfo *)0x0);
    (__this_00->fields)._lastDragHandY = (pUVar12->fields).y;
  }
  else {
    if (iVar6 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjSkeletonKing_o *)0x0) goto LAB_18044ff44;
  }
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
    pUVar12 = UnityEngine_Transform__get_position(aUStack_28,pUVar11,(MethodInfo *)0x0);
    fVar2 = (pUVar12->fields).y;
    pfVar1 = &(__this->fields)._tgtPos_5__2.fields.y;
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      if ((__this_00->fields)._isDragging == false) {
LAB_18044fe34:
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      ppUVar13 = &(__this_00->fields).LeftGrabXfm;
      if ((__this_00->fields)._curDraggingArm != 0) {
        ppUVar13 = &(__this_00->fields).RightGrabXfm;
      }
      pUVar11 = *ppUVar13;
      if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
        pUVar12 = UnityEngine_Transform__get_position(aUStack_28,pUVar11,(MethodInfo *)0x0);
        fVar2 = (pUVar12->fields).y;
        fVar3 = (__this_00->fields)._lastDragHandY;
        __this_03 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (__this_03 != (UnityEngine_Transform_o *)0x0) {
          pUVar12 = UnityEngine_Transform__get_position(aUStack_28,__this_03,(MethodInfo *)0x0);
          uVar5._0_4_ = (pUVar12->fields).x;
          uVar5._4_4_ = (pUVar12->fields).y;
          UStack_38.fields.z = (pUVar12->fields).z;
          UStack_38.fields.y =
               (float)((ulonglong)uVar5 >> 0x20) - (float)((uint)(fVar2 - fVar3) & 0x7fffffff);
          UStack_38.fields.x = (float)uVar5;
          (__this_00->fields)._entryPct =
               1.0 - (UStack_38.fields.y - (__this->fields)._tgtPos_5__2.fields.y) /
                     (__this->fields)._moveDist_5__3;
          GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_38,(MethodInfo *)0x0);
          pUVar12 = UnityEngine_Transform__get_position(aUStack_28,pUVar11,(MethodInfo *)0x0);
          (__this_00->fields)._lastDragHandY = (pUVar12->fields).y;
          goto LAB_18044fe34;
        }
      }
    }
    else {
      (__this_00->fields)._entryPct = 1.0;
      UStack_38.fields.x = (__this->fields)._tgtPos_5__2.fields.x;
      UStack_38.fields.y = (__this->fields)._tgtPos_5__2.fields.y;
      UStack_38.fields.z = (__this->fields)._tgtPos_5__2.fields.z;
      GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_38,(MethodInfo *)0x0);
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar8 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar8 != (GridMgr_o *)0x0) {
        (pGVar8->fields)._isSpawningPaused = false;
        __this_01 = InGameUI_TypeInfo->static_fields->I;
        if (__this_01 != (InGameUI_o *)0x0) {
          InGameUI__ActivateBossBar(__this_01,(GridPieceObj_o *)__this_00,(MethodInfo *)0x0);
          __this_02 = PickupMgr_TypeInfo->static_fields->I;
          pUVar11 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
            pUVar12 = UnityEngine_Transform__get_position(aUStack_28,pUVar11,(MethodInfo *)0x0);
            if (__this_02 != (PickupMgr_o *)0x0) {
              PickupMgr__PickUpAllPickupsAboveY
                        (__this_02,(pUVar12->fields).y - 6.0,(MethodInfo *)0x0);
              pGVar7 = (__this_00->fields).super.Inst;
              if (pGVar7 != (GridPieceInst_o *)0x0) {
                GridPieceInst__SetState(pGVar7,0,(MethodInfo *)0x0);
                return false;
              }
            }
          }
        }
      }
    }
  }
LAB_18044ff44:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  uVar10 = (*pcVar9)();
  return (bool)uVar10;
}

/* ==================== GridPieceObjSkeletonKing.<_AnimateEntry>d__42 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjSkeletonKing.<_AnimateEntry>d__42 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x44FF50 | VA 0x18044FF50 | Ghidra 函数: GridPieceObjSkeletonKing.<_AnimateEntry>d__42$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing_<_AnimateEntry>d__42__System_Collections_IEnumerator_Reset
               (GridPieceObjSkeletonKing___AnimateEntry_d__42_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSkeletonKing_<_AnimateEntry>d__42_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSkeletonKing.<_AnimateEntry>d__42 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjSkeletonKing.<_RunArrowArc>d__53 :: private bool MoveNext() { } | RVA 0x452D20 | VA 0x180452D20 | Ghidra 函数: GridPieceObjSkeletonKing.<_RunArrowArc>d__53$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSkeletonKing_<_RunArrowArc>d__53__MoveNext
               (GridPieceObjSkeletonKing___RunArrowArc_d__53_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_Fields v;
  int iVar4;
  float fVar5;
  GridPieceObjSkeletonKing_o *__this_00;
  Player_o *__this_01;
  GridPieceInst_o *shooter;
  PoolMgr_o *__this_02;
  AudioMgr_o *__this_03;
  UnityEngine_Animator_o *__this_04;
  FXMgr_o *__this_05;
  GameMgr_o *__this_06;
  code *pcVar6;
  undefined uVar7;
  int32_t iVar8;
  MEC_CoroutineHandle_o MVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Vector2_Fields *pUVar12;
  UnityEngine_Vector2_o dir;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  int iVar13;
  float fVar14;
  float fStack_d8;
  float fStack_d4;
  UnityEngine_Vector3_o aUStack_c8 [2];
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o aUStack_88 [9];
  
  if (DAT_183442128 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11971);
    FUN_1802b54c0(&StringLiteral_9563);
    DAT_183442128 = '\x01';
  }
  iVar4 = (__this->fields).__1__state;
  iVar13 = 0;
  __this_00 = (__this->fields).__4__this;
  if (iVar4 == 0) {
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar4 != 1) {
      return false;
    }
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
  }
  (__this->fields).__1__state = -1;
  if ((__this->fields)._i_5__2 < 6) {
    fVar14 = UnityEngine_Random__Range(-1.0,1.0,(MethodInfo *)0x0);
    iVar8 = UnityEngine_Random__Range__ICF2(-2,2,(MethodInfo *)0x0);
    if (0 < iVar8 + 0x18) {
      do {
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        __this_01 = Player_TypeInfo->static_fields->I;
        if ((__this_01 == (Player_o *)0x0) ||
           (pUVar10 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
           pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_180453256;
        pUVar11 = UnityEngine_Transform__get_position(&UStack_a8,pUVar10,(MethodInfo *)0x0);
        uVar2._0_4_ = (pUVar11->fields).x;
        uVar2._4_4_ = (pUVar11->fields).y;
        fVar5 = (pUVar11->fields).z;
        if ((__this_00 == (GridPieceObjSkeletonKing_o *)0x0) ||
           (pUVar10 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_180453256;
        pUVar11 = UnityEngine_Transform__get_position(&UStack_98,pUVar10,(MethodInfo *)0x0);
        fStack_d8 = (float)uVar2;
        fStack_d4 = (float)((ulonglong)uVar2 >> 0x20);
        uVar3._0_4_ = (pUVar11->fields).x;
        uVar3._4_4_ = (pUVar11->fields).y;
        aUStack_c8[0].fields.z = fVar5 - (pUVar11->fields).z;
        aUStack_c8[0].fields.y = fStack_d4 - (float)((ulonglong)uVar3 >> 0x20);
        aUStack_c8[0].fields.x = fStack_d8 - (float)uVar3;
        pUVar12 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_88,aUStack_c8);
        v = *pUVar12;
        shooter = (__this_00->fields).super.Inst;
        __this_02 = PoolMgr_TypeInfo->static_fields->I;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        dir = Mathk__Rotate(v,((float)iVar13 - 12.0) * 7.0 + fVar14 * 10.0,(MethodInfo *)0x0);
        if (__this_02 == (PoolMgr_o *)0x0) goto LAB_180453256;
        PoolMgr__CreateArrow(__this_02,6,shooter,dir,(MethodInfo *)0x0);
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar8 + 0x18);
    }
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_03 = AudioMgr_TypeInfo->static_fields->I;
    if (((__this_03 != (AudioMgr_o *)0x0) &&
        (AudioMgr__PlayEvent(__this_03,StringLiteral_9563,(UnityEngine_Transform_o *)0x0,1.0,
                             (MethodInfo *)0x0), __this_00 != (GridPieceObjSkeletonKing_o *)0x0)) &&
       (__this_04 = (__this_00->fields).AnimController, __this_04 != (UnityEngine_Animator_o *)0x0))
    {
      UnityEngine_Animator__SetTrigger(__this_04,StringLiteral_11971,(MethodInfo *)0x0);
      pUVar10 = (__this_00->fields).ShootPartXfm;
      __this_05 = FXMgr_TypeInfo->static_fields->I;
      if ((pUVar10 != (UnityEngine_Transform_o *)0x0) &&
         (pUVar11 = UnityEngine_Transform__get_position(aUStack_88,pUVar10,(MethodInfo *)0x0),
         __this_05 != (FXMgr_o *)0x0)) {
        aUStack_c8[0].fields.x = (pUVar11->fields).x;
        aUStack_c8[0].fields.y = (pUVar11->fields).y;
        aUStack_c8[0].fields.z = (pUVar11->fields).z;
        FXMgr__CreatePartSys(__this_05,0x30,aUStack_c8,(MethodInfo *)0x0);
        __this_06 = GameMgr_TypeInfo->static_fields->I;
        if (__this_06 != (GameMgr_o *)0x0) {
          fVar14 = GameMgr__WaitForBattleSeconds(__this_06,2.5,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar14;
          (__this->fields).__1__state = 1;
          return true;
        }
      }
    }
  }
  else if (__this_00 != (GridPieceObjSkeletonKing_o *)0x0) {
    if (DAT_18344211b == '\0') {
      FUN_1802b54c0(&MEC_Timing_TypeInfo);
      DAT_18344211b = '\x01';
    }
    MVar9.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar9,(MethodInfo *)0x0);
    (__this_00->fields).CurPhase = 0;
    GridPieceObjSkeletonKing__SetAnimSpeedMult(__this_00,0.5,(MethodInfo *)0x0);
    if (DAT_18344211c == '\0') {
      FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunIdle>d__44_TypeInfo);
      DAT_18344211c = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSkeletonKing_<_RunIdle>d__44_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this_00;
    thunk_FUN_180331db0(&msg[1].monitor);
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    coroutine = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                           (MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar9 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar9.fields._id;
    return false;
  }
LAB_180453256:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== GridPieceObjSkeletonKing.<_RunArrowArc>d__53 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x453260 | VA 0x180453260 | Ghidra 函数: GridPieceObjSkeletonKing.<_RunArrowArc>d__53$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing_<_RunArrowArc>d__53__System_Collections_IEnumerator_Reset
               (GridPieceObjSkeletonKing___RunArrowArc_d__53_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSkeletonKing_<_RunArrowArc>d__53_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSkeletonKing.<_RunArrowBurst>d__55 :: private bool MoveNext() { } | RVA 0x4532A0 | VA 0x1804532A0 | Ghidra 函数: GridPieceObjSkeletonKing.<_RunArrowBurst>d__55$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSkeletonKing_<_RunArrowBurst>d__55__MoveNext
               (GridPieceObjSkeletonKing___RunArrowBurst_d__55_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  UnityEngine_Vector2_Fields v;
  int iVar3;
  GridPieceObjSkeletonKing_o *__this_00;
  UnityEngine_Animator_o *pUVar4;
  AudioMgr_o *pAVar5;
  GameMgr_o *pGVar6;
  FXMgr_o *pFVar7;
  Player_o *__this_01;
  GridPieceInst_o *shooter;
  PoolMgr_o *__this_02;
  code *pcVar8;
  undefined uVar9;
  MEC_CoroutineHandle_o MVar10;
  FMOD_Studio_EventInstance_o inst;
  UnityEngine_Vector3_o *pUVar11;
  PartSys_o *pPVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector2_Fields *pUVar14;
  UnityEngine_Vector2_o dir;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar15;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183442129 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9556);
    FUN_1802b54c0(&StringLiteral_10766);
    DAT_183442129 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields)._i_5__2 = 0;
LAB_18045335f:
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjSkeletonKing_o *)0x0) goto LAB_180453861;
    if (5 < (__this->fields)._i_5__2) {
      if (DAT_18344211b == '\0') {
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        DAT_18344211b = '\x01';
      }
      MVar10.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar10,(MethodInfo *)0x0);
      (__this_00->fields).CurPhase = 0;
      GridPieceObjSkeletonKing__SetAnimSpeedMult(__this_00,0.5,(MethodInfo *)0x0);
      if (DAT_18344211c == '\0') {
        FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunIdle>d__44_TypeInfo);
        DAT_18344211c = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSkeletonKing_<_RunIdle>d__44_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this_00;
      thunk_FUN_180331db0(&msg[1].monitor);
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      coroutine = MECExtensionMethods__CancelWith
                            ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                             (MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar10 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
      (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar10.fields._id;
      return false;
    }
    pUVar4 = (__this_00->fields).AnimController;
    if (pUVar4 == (UnityEngine_Animator_o *)0x0) goto LAB_180453861;
    UnityEngine_Animator__SetBool(pUVar4,StringLiteral_10766,true,(MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar5 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_180453861;
    inst = AudioMgr__PlayEventCustomStop(pAVar5,StringLiteral_9556,(MethodInfo *)0x0);
    (__this_00->fields)._curLoopingSFX.fields.handle = (intptr_t)inst.fields.handle;
    pGVar6 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar6 == (GameMgr_o *)0x0) goto LAB_180453861;
    GameMgr__RegisterLoopingSFX(pGVar6,inst,(MethodInfo *)0x0);
    pUVar13 = (__this_00->fields).ShootPartXfm;
    pFVar7 = FXMgr_TypeInfo->static_fields->I;
    if ((pUVar13 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar13,(MethodInfo *)0x0),
       pFVar7 == (FXMgr_o *)0x0)) goto LAB_180453861;
    UStack_58.fields.x = (pUVar11->fields).x;
    UStack_58.fields.y = (pUVar11->fields).y;
    UStack_58.fields.z = (pUVar11->fields).z;
    pPVar12 = FXMgr__CreatePartSys(pFVar7,0x31,&UStack_58,(MethodInfo *)0x0);
    (__this_00->fields)._curLoopingPartSys = pPVar12;
    thunk_FUN_180331db0(&(__this_00->fields)._curLoopingPartSys);
    (__this->fields)._j_5__3 = 0;
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 != 2) {
        return false;
      }
      piVar1 = &(__this->fields)._i_5__2;
      *piVar1 = *piVar1 + 1;
      goto LAB_18045335f;
    }
    piVar1 = &(__this->fields)._j_5__3;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
  }
  if ((__this->fields)._j_5__3 < 0x1e) {
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    __this_01 = Player_TypeInfo->static_fields->I;
    if ((__this_01 != (Player_o *)0x0) &&
       (pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
       pUVar13 != (UnityEngine_Transform_o *)0x0)) {
      pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar13,(MethodInfo *)0x0);
      UStack_58.fields.x = (pUVar11->fields).x;
      UStack_58.fields.y = (pUVar11->fields).y;
      fVar15 = (pUVar11->fields).z;
      if ((__this_00 != (GridPieceObjSkeletonKing_o *)0x0) &&
         (pUVar13 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar13 != (UnityEngine_Transform_o *)0x0)) {
        pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar13,(MethodInfo *)0x0);
        uVar2._0_4_ = (pUVar11->fields).x;
        uVar2._4_4_ = (pUVar11->fields).y;
        UStack_58.fields.z = fVar15 - (pUVar11->fields).z;
        UStack_58.fields.y = UStack_58.fields.y - (float)((ulonglong)uVar2 >> 0x20);
        UStack_58.fields.x = UStack_58.fields.x - (float)uVar2;
        pUVar14 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_48,&UStack_58);
        v = *pUVar14;
        fVar15 = UnityEngine_Random__Range(-1.0,1.0,(MethodInfo *)0x0);
        shooter = (__this_00->fields).super.Inst;
        __this_02 = PoolMgr_TypeInfo->static_fields->I;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        dir = Mathk__Rotate(v,fVar15 * 15.0,(MethodInfo *)0x0);
        if (__this_02 != (PoolMgr_o *)0x0) {
          PoolMgr__CreateArrow(__this_02,6,shooter,dir,(MethodInfo *)0x0);
          pGVar6 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar6 != (GameMgr_o *)0x0) {
            fVar15 = GameMgr__WaitForBattleSeconds(pGVar6,0.0625,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar15;
            (__this->fields).__1__state = 1;
            return true;
          }
        }
      }
    }
  }
  else {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    if ((__this_00 != (GridPieceObjSkeletonKing_o *)0x0) &&
       (pAVar5 = AudioMgr_TypeInfo->static_fields->I, pAVar5 != (AudioMgr_o *)0x0)) {
      AudioMgr__FadeOutEventInst
                (pAVar5,(FMOD_Studio_EventInstance_o)
                        (__this_00->fields)._curLoopingSFX.fields.handle,0.5,(MethodInfo *)0x0);
      pGVar6 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar6 != (GameMgr_o *)0x0) {
        GameMgr__DeregisterLoopingSFX
                  (pGVar6,(FMOD_Studio_EventInstance_o)
                          (__this_00->fields)._curLoopingSFX.fields.handle,(MethodInfo *)0x0);
        pFVar7 = FXMgr_TypeInfo->static_fields->I;
        if (pFVar7 != (FXMgr_o *)0x0) {
          FXMgr__RemovePartSys(pFVar7,(__this_00->fields)._curLoopingPartSys,(MethodInfo *)0x0);
          (__this_00->fields)._curLoopingPartSys = (PartSys_o *)0x0;
          thunk_FUN_180331db0(&(__this_00->fields)._curLoopingPartSys,0);
          pUVar4 = (__this_00->fields).AnimController;
          if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__SetBool(pUVar4,StringLiteral_10766,false,(MethodInfo *)0x0);
            pGVar6 = GameMgr_TypeInfo->static_fields->I;
            if (pGVar6 != (GameMgr_o *)0x0) {
              fVar15 = GameMgr__WaitForBattleSeconds(pGVar6,2.0,(MethodInfo *)0x0);
              (__this->fields).__2__current = fVar15;
              (__this->fields).__1__state = 2;
              return true;
            }
          }
        }
      }
    }
  }
LAB_180453861:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== GridPieceObjSkeletonKing.<_RunArrowBurst>d__55 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x453870 | VA 0x180453870 | Ghidra 函数: GridPieceObjSkeletonKing.<_RunArrowBurst>d__55$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing_<_RunArrowBurst>d__55__System_Collections_IEnumerator_Reset
               (GridPieceObjSkeletonKing___RunArrowBurst_d__55_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSkeletonKing_<_RunArrowBurst>d__55_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSkeletonKing.<_RunArrowWave>d__51 :: private bool MoveNext() { } | RVA 0x4538B0 | VA 0x1804538B0 | Ghidra 函数: GridPieceObjSkeletonKing.<_RunArrowWave>d__51$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSkeletonKing_<_RunArrowWave>d__51__MoveNext
               (GridPieceObjSkeletonKing___RunArrowWave_d__51_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  UnityEngine_Vector2_Fields v;
  GridPieceObjSkeletonKing_o *__this_00;
  AudioMgr_o *pAVar3;
  FXMgr_o *pFVar4;
  GameMgr_o *pGVar5;
  UnityEngine_Animator_o *pUVar6;
  Player_o *__this_01;
  GridPieceInst_o *shooter;
  PoolMgr_o *__this_02;
  code *pcVar7;
  undefined uVar8;
  int iVar9;
  MEC_CoroutineHandle_o MVar10;
  FMOD_Studio_EventInstance_o FVar11;
  UnityEngine_Vector3_o *pUVar12;
  PartSys_o *pPVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector2_Fields *pUVar15;
  UnityEngine_Vector2_o dir;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  int iVar16;
  float fVar17;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_18344212a == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9556);
    FUN_1802b54c0(&StringLiteral_10766);
    DAT_18344212a = '\x01';
  }
  iVar9 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar9 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar3 = AudioMgr_TypeInfo->static_fields->I;
    if ((pAVar3 == (AudioMgr_o *)0x0) ||
       (FVar11 = AudioMgr__PlayEventCustomStop(pAVar3,StringLiteral_9556,(MethodInfo *)0x0),
       __this_00 == (GridPieceObjSkeletonKing_o *)0x0)) goto LAB_180453e43;
    pUVar14 = (__this_00->fields).ShootPartXfm;
    (__this_00->fields)._curLoopingSFX.fields.handle = (intptr_t)FVar11.fields.handle;
    pFVar4 = FXMgr_TypeInfo->static_fields->I;
    if ((pUVar14 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar12 = UnityEngine_Transform__get_position(aUStack_48,pUVar14,(MethodInfo *)0x0),
       pFVar4 == (FXMgr_o *)0x0)) goto LAB_180453e43;
    UStack_58.fields.x = (pUVar12->fields).x;
    UStack_58.fields.y = (pUVar12->fields).y;
    UStack_58.fields.z = (pUVar12->fields).z;
    pPVar13 = FXMgr__CreatePartSys(pFVar4,0x31,&UStack_58,(MethodInfo *)0x0);
    (__this_00->fields)._curLoopingPartSys = pPVar13;
    thunk_FUN_180331db0(&(__this_00->fields)._curLoopingPartSys,pPVar13);
    pGVar5 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar5 == (GameMgr_o *)0x0) goto LAB_180453e43;
    GameMgr__RegisterLoopingSFX
              (pGVar5,(FMOD_Studio_EventInstance_o)(__this_00->fields)._curLoopingSFX.fields.handle,
               (MethodInfo *)0x0);
    pUVar6 = (__this_00->fields).AnimController;
    if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_180453e43;
    UnityEngine_Animator__SetBool(pUVar6,StringLiteral_10766,true,(MethodInfo *)0x0);
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar9 != 1) {
      return false;
    }
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
  }
  if ((__this->fields)._i_5__2 < 100) {
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    __this_01 = Player_TypeInfo->static_fields->I;
    if ((__this_01 != (Player_o *)0x0) &&
       (pUVar14 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
       pUVar14 != (UnityEngine_Transform_o *)0x0)) {
      pUVar12 = UnityEngine_Transform__get_position(aUStack_48,pUVar14,(MethodInfo *)0x0);
      UStack_58.fields.x = (pUVar12->fields).x;
      UStack_58.fields.y = (pUVar12->fields).y;
      fVar17 = (pUVar12->fields).z;
      if ((__this_00 != (GridPieceObjSkeletonKing_o *)0x0) &&
         (pUVar14 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar14 != (UnityEngine_Transform_o *)0x0)) {
        pUVar12 = UnityEngine_Transform__get_position(aUStack_48,pUVar14,(MethodInfo *)0x0);
        uVar2._0_4_ = (pUVar12->fields).x;
        uVar2._4_4_ = (pUVar12->fields).y;
        UStack_58.fields.z = fVar17 - (pUVar12->fields).z;
        UStack_58.fields.y = UStack_58.fields.y - (float)((ulonglong)uVar2 >> 0x20);
        UStack_58.fields.x = UStack_58.fields.x - (float)uVar2;
        pUVar15 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_48,&UStack_58);
        v = *pUVar15;
        iVar16 = (__this->fields)._i_5__2 % 0x19;
        iVar9 = iVar16 * 2;
        if (0x18 < iVar9) {
          iVar9 = iVar16 * -2 + 0x32;
        }
        shooter = (__this_00->fields).super.Inst;
        __this_02 = PoolMgr_TypeInfo->static_fields->I;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        dir = Mathk__Rotate(v,((float)iVar9 - 12.5) * 4.0,(MethodInfo *)0x0);
        if (__this_02 != (PoolMgr_o *)0x0) {
          PoolMgr__CreateArrow(__this_02,6,shooter,dir,(MethodInfo *)0x0);
          pGVar5 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar5 != (GameMgr_o *)0x0) {
            fVar17 = GameMgr__WaitForBattleSeconds(pGVar5,0.2,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar17;
            (__this->fields).__1__state = 1;
            return true;
          }
        }
      }
    }
  }
  else if ((__this_00 != (GridPieceObjSkeletonKing_o *)0x0) &&
          (pFVar4 = FXMgr_TypeInfo->static_fields->I, pFVar4 != (FXMgr_o *)0x0)) {
    FXMgr__RemovePartSys(pFVar4,(__this_00->fields)._curLoopingPartSys,(MethodInfo *)0x0);
    (__this_00->fields)._curLoopingPartSys = (PartSys_o *)0x0;
    thunk_FUN_180331db0(&(__this_00->fields)._curLoopingPartSys,0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar3 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar3 != (AudioMgr_o *)0x0) {
      AudioMgr__FadeOutEventInst
                (pAVar3,(FMOD_Studio_EventInstance_o)
                        (__this_00->fields)._curLoopingSFX.fields.handle,0.5,(MethodInfo *)0x0);
      pGVar5 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar5 != (GameMgr_o *)0x0) {
        GameMgr__DeregisterLoopingSFX
                  (pGVar5,(FMOD_Studio_EventInstance_o)
                          (__this_00->fields)._curLoopingSFX.fields.handle,(MethodInfo *)0x0);
        pUVar6 = (__this_00->fields).AnimController;
        if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__SetBool(pUVar6,StringLiteral_10766,false,(MethodInfo *)0x0);
          if (DAT_18344211b == '\0') {
            FUN_1802b54c0(&MEC_Timing_TypeInfo);
            DAT_18344211b = '\x01';
          }
          MVar10.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__KillCoroutines(MVar10,(MethodInfo *)0x0);
          (__this_00->fields).CurPhase = 0;
          GridPieceObjSkeletonKing__SetAnimSpeedMult(__this_00,0.5,(MethodInfo *)0x0);
          if (DAT_18344211c == '\0') {
            FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunIdle>d__44_TypeInfo);
            DAT_18344211c = '\x01';
          }
          msg = (Il2CppObject *)
                thunk_FUN_1802f0450(GridPieceObjSkeletonKing_<_RunIdle>d__44_TypeInfo);
          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
          *(undefined4 *)&msg[1].klass = 0;
          msg[1].monitor = __this_00;
          thunk_FUN_180331db0(&msg[1].monitor);
          gameObject = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          coroutine = MECExtensionMethods__CancelWith
                                ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                                 (MethodInfo *)0x0);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MVar10 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
          (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar10.fields._id;
          return false;
        }
      }
    }
  }
LAB_180453e43:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
}

/* ==================== GridPieceObjSkeletonKing.<_RunArrowWave>d__51 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x453E50 | VA 0x180453E50 | Ghidra 函数: GridPieceObjSkeletonKing.<_RunArrowWave>d__51$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing_<_RunArrowWave>d__51__System_Collections_IEnumerator_Reset
               (GridPieceObjSkeletonKing___RunArrowWave_d__51_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSkeletonKing_<_RunArrowWave>d__51_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSkeletonKing.<_RunCrownDestroyed>d__59 :: private bool MoveNext() { } | RVA 0x455770 | VA 0x180455770 | Ghidra 函数: GridPieceObjSkeletonKing.<_RunCrownDestroyed>d__59$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSkeletonKing_<_RunCrownDestroyed>d__59__MoveNext
               (GridPieceObjSkeletonKing___RunCrownDestroyed_d__59_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjSkeletonKing_o *__this_00;
  UnityEngine_Animator_o *pUVar2;
  GridMgr_o *pGVar3;
  AudioMgr_o *pAVar4;
  BoxRangeViz_o *pBVar5;
  BattleSaveData_o *pBVar6;
  GridPieceInst_o *__this_01;
  code *pcVar7;
  bool bVar8;
  undefined uVar9;
  int32_t iVar10;
  
  if (DAT_18344212b == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10290);
    FUN_1802b54c0(&StringLiteral_9535);
    FUN_1802b54c0(&StringLiteral_10752);
    FUN_1802b54c0(&StringLiteral_9521);
    FUN_1802b54c0(&StringLiteral_10745);
    FUN_1802b54c0(&StringLiteral_10955);
    DAT_18344212b = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjSkeletonKing_o *)0x0) ||
       (pUVar2 = (__this_00->fields).AnimController, pUVar2 == (UnityEngine_Animator_o *)0x0))
    goto LAB_180455b5e;
    UnityEngine_Animator__SetBool(pUVar2,StringLiteral_10745,false,(MethodInfo *)0x0);
    pUVar2 = (__this_00->fields).AnimController;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_180455b5e;
    UnityEngine_Animator__SetBool(pUVar2,StringLiteral_10752,false,(MethodInfo *)0x0);
    pUVar2 = (__this_00->fields).AnimController;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_180455b5e;
    UnityEngine_Animator__SetBool(pUVar2,StringLiteral_10955,false,(MethodInfo *)0x0);
    pUVar2 = (__this_00->fields).AnimController;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_180455b5e;
    UnityEngine_Animator__SetBool(pUVar2,StringLiteral_10290,true,(MethodInfo *)0x0);
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar3 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar3 == (GridMgr_o *)0x0) goto LAB_180455b5e;
    (pGVar3->fields)._isSpawningPaused = false;
    GridPieceObjSkeletonKing__SetAnimSpeedMult(__this_00,0.5,(MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar4 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar4 == (AudioMgr_o *)0x0) goto LAB_180455b5e;
    AudioMgr__PlayEvent(pAVar4,StringLiteral_9535,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    pAVar4 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar4 == (AudioMgr_o *)0x0) goto LAB_180455b5e;
    AudioMgr__FadeOutMusic(pAVar4,1.5,(MethodInfo *)0x0);
    pBVar5 = (__this_00->fields)._punchMarker;
    (__this_00->fields)._isDragging = false;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pBVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar8) {
      pBVar5 = (__this_00->fields)._punchMarker;
      if (pBVar5 == (BoxRangeViz_o *)0x0) goto LAB_180455b5e;
      BoxRangeViz__FadeOutAndRemove(pBVar5,(MethodInfo *)0x0);
      (__this_00->fields)._punchMarker = (BoxRangeViz_o *)0x0;
      thunk_FUN_180331db0(&(__this_00->fields)._punchMarker);
    }
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar3 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar3 == (GridMgr_o *)0x0) goto LAB_180455b5e;
    iVar10 = GridMgr__GetTacticsState(pGVar3,(MethodInfo *)0x0);
    if (iVar10 == 0) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar3 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar3 == (GridMgr_o *)0x0) goto LAB_180455b5e;
      GridMgr__SetTacticsState(pGVar3,1,(MethodInfo *)0x0);
    }
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_180455b5e;
    (__this->fields)._startTime_5__2 = (pBVar6->fields).ElapsedTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar6 != (BattleSaveData_o *)0x0) {
    if (3.5 <= (pBVar6->fields).ElapsedTime - (__this->fields)._startTime_5__2) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar4 = AudioMgr_TypeInfo->static_fields->I;
      if (((pAVar4 != (AudioMgr_o *)0x0) &&
          (AudioMgr__PlayEvent(pAVar4,StringLiteral_9521,(UnityEngine_Transform_o *)0x0,1.0,
                               (MethodInfo *)0x0), __this_00 != (GridPieceObjSkeletonKing_o *)0x0))
         && (__this_01 = (__this_00->fields).super.Inst, __this_01 != (GridPieceInst_o *)0x0)) {
        GridPieceInst__InstantKill(__this_01,true,(MethodInfo *)0x0);
        return false;
      }
    }
    else if (__this_00 != (GridPieceObjSkeletonKing_o *)0x0) {
      (__this_00->fields)._isDragging = false;
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
LAB_180455b5e:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== GridPieceObjSkeletonKing.<_RunCrownDestroyed>d__59 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x455B70 | VA 0x180455B70 | Ghidra 函数: GridPieceObjSkeletonKing.<_RunCrownDestroyed>d__59$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing_<_RunCrownDestroyed>d__59__System_Collections_IEnumerator_Reset
               (GridPieceObjSkeletonKing___RunCrownDestroyed_d__59_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSkeletonKing_<_RunCrownDestroyed>d__59_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSkeletonKing.<_RunIdle>d__44 :: private bool MoveNext() { } | RVA 0x456930 | VA 0x180456930 | Ghidra 函数: GridPieceObjSkeletonKing.<_RunIdle>d__44$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSkeletonKing_<_RunIdle>d__44__MoveNext
               (GridPieceObjSkeletonKing___RunIdle_d__44_o *__this,MethodInfo *method)

{
  GridPieceObjSkeletonKing_o *__this_00;
  GridMgr_o *pGVar1;
  ThreadSafeRandom_o *pTVar2;
  GridPieceInst_o *pGVar3;
  code *pcVar4;
  undefined uVar5;
  int iVar6;
  float fVar7;
  
  if (DAT_18344212c == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344212c = '\x01';
  }
  iVar6 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar6 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar1 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar1 != (GridMgr_o *)0x0) {
      fVar7 = GridMgr__WaitForTurns(pGVar1,0.25,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar7;
      (__this->fields).__1__state = 1;
      return true;
    }
    goto LAB_180456bd7;
  }
  if (iVar6 == 1) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjSkeletonKing_o *)0x0) ||
       (pGVar3 = (__this_00->fields).super.Inst, pGVar3 == (GridPieceInst_o *)0x0))
    goto LAB_180456bd7;
    if ((pGVar3->fields).CurState == 4) goto LAB_180456a92;
  }
  else {
    if (iVar6 == 2) {
      (__this->fields).__1__state = -1;
      if (__this_00 == (GridPieceObjSkeletonKing_o *)0x0) goto LAB_180456bd7;
LAB_180456a92:
      pGVar3 = (__this_00->fields).super.Inst;
      if (pGVar3 != (GridPieceInst_o *)0x0) {
        if ((pGVar3->fields).CurState != 4) {
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          fVar7 = MEC_Timing__WaitForSeconds(5.0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar7;
          (__this->fields).__1__state = 3;
          return true;
        }
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      goto LAB_180456bd7;
    }
    if (iVar6 != 3) {
      if (iVar6 != 4) {
        return false;
      }
      (__this->fields).__1__state = -1;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar1 = GridMgr_TypeInfo->static_fields->I;
      if (((pGVar1 != (GridMgr_o *)0x0) &&
          (pTVar2 = (pGVar1->fields).MiscRndThreadSafe, pTVar2 != (ThreadSafeRandom_o *)0x0)) &&
         (iVar6 = ThreadSafeRandom__RandomRange(pTVar2,1,6,(MethodInfo *)0x0),
         __this_00 != (GridPieceObjSkeletonKing_o *)0x0)) {
        while( true ) {
          if (iVar6 != (__this_00->fields)._prevPhase) {
            GridPieceObjSkeletonKing__SetPhase(__this_00,iVar6,(MethodInfo *)0x0);
            return false;
          }
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar1 = GridMgr_TypeInfo->static_fields->I;
          if ((pGVar1 == (GridMgr_o *)0x0) ||
             (pTVar2 = (pGVar1->fields).MiscRndThreadSafe, pTVar2 == (ThreadSafeRandom_o *)0x0))
          break;
          iVar6 = ThreadSafeRandom__RandomRange(pTVar2,1,6,(MethodInfo *)0x0);
        }
      }
      goto LAB_180456bd7;
    }
    (__this->fields).__1__state = -1;
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    fVar7 = GridMgr__WaitForTurns(pGVar1,0.25,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar7;
    (__this->fields).__1__state = 4;
    return true;
  }
LAB_180456bd7:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== GridPieceObjSkeletonKing.<_RunIdle>d__44 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x456BE0 | VA 0x180456BE0 | Ghidra 函数: GridPieceObjSkeletonKing.<_RunIdle>d__44$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing_<_RunIdle>d__44__System_Collections_IEnumerator_Reset
               (GridPieceObjSkeletonKing___RunIdle_d__44_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSkeletonKing_<_RunIdle>d__44_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSkeletonKing.<_RunPunch>d__57 :: private bool MoveNext() { } | RVA 0x4574E0 | VA 0x1804574E0 | Ghidra 函数: GridPieceObjSkeletonKing.<_RunPunch>d__57$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSkeletonKing_<_RunPunch>d__57__MoveNext
               (GridPieceObjSkeletonKing___RunPunch_d__57_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  int iVar6;
  GridPieceObjSkeletonKing_o *__this_00;
  System_Collections_Generic_List_AnimatorClipInfo__o *pSVar7;
  UnityEngine_AnimationClip_o *y;
  BattleSaveData_o *pBVar8;
  FXMgr_o *pFVar9;
  Player_o *pPVar10;
  GridPieceInst_o *pGVar11;
  PoolMgr_o *pPVar12;
  AudioMgr_o *pAVar13;
  UnityEngine_Animator_o *pUVar14;
  GameMgr_o *pGVar15;
  code *pcVar16;
  undefined8 uVar17;
  UnityEngine_Vector2_Fields UVar18;
  bool bVar19;
  bool bVar20;
  undefined uVar21;
  MEC_CoroutineHandle_o MVar22;
  UnityEngine_AnimationClip_o *x;
  BoxRangeViz_o *pBVar23;
  FMOD_Studio_EventInstance_o inst;
  PartSys_o *pPVar24;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar25;
  UnityEngine_Transform_o *pUVar26;
  UnityEngine_Vector2_o UVar27;
  System_String_o *pSVar28;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  longlong lVar29;
  UnityEngine_Transform_o **ppUVar30;
  int32_t index;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  int64_t iStackX_8;
  UnityEngine_Vector2_Fields UStackX_18;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o aUStack_b8 [10];
  
  if (DAT_18344212d == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<AnimatorClipInfo>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<AnimatorClipInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<AnimatorClipInfo>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10738);
    FUN_1802b54c0(&StringLiteral_5668);
    FUN_1802b54c0(&StringLiteral_10948);
    FUN_1802b54c0(&StringLiteral_9542);
    FUN_1802b54c0(&StringLiteral_12381);
    DAT_18344212d = '\x01';
  }
  iVar6 = (__this->fields).__1__state;
  index = 0;
  __this_00 = (__this->fields).__4__this;
  iStackX_8 = 0;
  if (iVar6 == 0) {
    (__this->fields).__1__state = -1;
    fVar33 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    (__this->fields)._tgtArm_5__2 = (uint)(0.5 <= fVar33);
    pSVar28 = StringLiteral_5668;
    if (0.5 <= fVar33 == 0) {
      pSVar28 = StringLiteral_12381;
    }
    (__this->fields)._armSuffix_5__3 = pSVar28;
    thunk_FUN_180331db0(&(__this->fields)._armSuffix_5__3);
    uVar17 = UStack_c8.fields._0_8_;
    if (__this_00 == (GridPieceObjSkeletonKing_o *)0x0) goto LAB_180458692;
    pUVar14 = (__this_00->fields).AnimController;
    pSVar28 = System_String__Concat
                        (StringLiteral_10948,(__this->fields)._armSuffix_5__3,(MethodInfo *)0x0);
    uVar17 = UStack_c8.fields._0_8_;
    if (pUVar14 == (UnityEngine_Animator_o *)0x0) goto LAB_180458692;
    UnityEngine_Animator__SetBool(pUVar14,pSVar28,true,(MethodInfo *)0x0);
    (__this->fields)._isTransitioning_5__4 = true;
LAB_1804576f0:
    uVar17 = UStack_c8.fields._0_8_;
    if ((__this->fields)._isTransitioning_5__4 != false) {
      if ((__this_00 != (GridPieceObjSkeletonKing_o *)0x0) &&
         (pSVar7 = (__this_00->fields)._clipInfoBuffer,
         pSVar7 != (System_Collections_Generic_List_AnimatorClipInfo__o *)0x0)) {
        piVar1 = &(pSVar7->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar7->fields)._size = 0;
        pUVar14 = (__this_00->fields).AnimController;
        if (pUVar14 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__GetCurrentAnimatorClipInfo
                    (pUVar14,0,(__this_00->fields)._clipInfoBuffer,(MethodInfo *)0x0);
          bVar20 = false;
          while (pSVar7 = (__this_00->fields)._clipInfoBuffer, uVar17 = UStack_c8.fields._0_8_,
                pSVar7 != (System_Collections_Generic_List_AnimatorClipInfo__o *)0x0) {
            if ((pSVar7->fields)._size <= index) {
LAB_180457839:
              (__this->fields)._isTransitioning_5__4 = bVar20;
              (__this->fields).__1__state = 1;
              (__this->fields).__2__current = 0.0;
              goto LAB_180457845;
            }
            iStackX_8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar7,index,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<AnimatorClipInfo>_get_Item__
                                  );
            x = UnityEngine_AnimatorClipInfo__get_clip
                          ((UnityEngine_AnimatorClipInfo_o)&iStackX_8,(MethodInfo *)0x0);
            y = (__this_00->fields).WalkAnim;
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar19 = UnityEngine_Object__op_Equality
                               ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)y,
                                (MethodInfo *)0x0);
            if (bVar19) {
              pSVar7 = (__this_00->fields)._clipInfoBuffer;
              uVar17 = UStack_c8.fields._0_8_;
              if (pSVar7 == (System_Collections_Generic_List_AnimatorClipInfo__o *)0x0) break;
              iStackX_8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar7,index,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<AnimatorClipInfo>_get_Item__
                                    );
              fVar33 = UnityEngine_Rect__get_y__ICF11
                                 ((UnityEngine_Rect_o *)&iStackX_8,(MethodInfo *)0x0);
              if (0.0 < fVar33) {
                pSVar7 = (__this_00->fields)._clipInfoBuffer;
                uVar17 = UStack_c8.fields._0_8_;
                if (pSVar7 != (System_Collections_Generic_List_AnimatorClipInfo__o *)0x0) {
                  iStackX_8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)pSVar7,index,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<AnimatorClipInfo>_get_Item__
                                        );
                  fVar33 = UnityEngine_Rect__get_y__ICF11
                                     ((UnityEngine_Rect_o *)&iStackX_8,(MethodInfo *)0x0);
                  if (fVar33 < 1.0) {
                    (__this_00->fields)._isDragging = false;
                  }
                  bVar20 = true;
                  goto LAB_180457839;
                }
                break;
              }
            }
            index = index + 1;
          }
        }
      }
      goto LAB_180458692;
    }
    if (__this_00 == (GridPieceObjSkeletonKing_o *)0x0) goto LAB_180458692;
    if ((__this->fields)._tgtArm_5__2 == 0) {
      pUVar26 = (__this_00->fields).LeftArm;
    }
    else {
      pUVar26 = (__this_00->fields).RightArm;
    }
    (__this->fields)._armXfm_5__5 = pUVar26;
    thunk_FUN_180331db0(&(__this->fields)._armXfm_5__5);
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar10 = Player_TypeInfo->static_fields->I;
    uVar17 = UStack_c8.fields._0_8_;
    if (pPVar10 == (Player_o *)0x0) goto LAB_180458692;
    pUVar26 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pPVar10,(MethodInfo *)0x0);
    uVar17 = UStack_c8.fields._0_8_;
    if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
    pUVar25 = UnityEngine_Transform__get_position(aUStack_b8,pUVar26,(MethodInfo *)0x0);
    pUVar26 = (__this->fields)._armXfm_5__5;
    UStack_c8.fields.x = (pUVar25->fields).x;
    UStack_c8.fields.y = (pUVar25->fields).y;
    UStack_c8.fields.z = (pUVar25->fields).z;
    uVar17 = UStack_c8.fields._0_8_;
    if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
    pUVar25 = UnityEngine_Transform__get_position(aUStack_b8,pUVar26,(MethodInfo *)0x0);
    aUStack_b8[0].fields.x = (pUVar25->fields).x;
    aUStack_b8[0].fields.y = (pUVar25->fields).y;
    aUStack_b8[0].fields.z = (pUVar25->fields).z;
    UStackX_18 = (UnityEngine_Vector2_Fields)
                 CONCAT44(UStack_c8.fields.y -
                          (float)((ulonglong)aUStack_b8[0].fields._0_8_ >> 0x20),
                          UStack_c8.fields.x - (float)aUStack_b8[0].fields._0_8_);
    UStackX_18 = (UnityEngine_Vector2_Fields)
                 UnityEngine_Vector2__get_normalized
                           ((UnityEngine_Vector2_o)&UStackX_18,(MethodInfo *)0x0);
    pUVar26 = (__this->fields)._armXfm_5__5;
    (__this->fields)._pDir_5__6.fields.x = UStackX_18.x;
    (__this->fields)._pDir_5__6.fields.y = UStackX_18.y;
    pFVar9 = FXMgr_TypeInfo->static_fields->I;
    uVar17 = UStack_c8.fields._0_8_;
    if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
    pUVar25 = UnityEngine_Transform__get_position(aUStack_b8,pUVar26,(MethodInfo *)0x0);
    pUVar26 = (__this->fields)._armXfm_5__5;
    uVar2._0_4_ = (pUVar25->fields).x;
    uVar2._4_4_ = (pUVar25->fields).y;
    fVar33 = (pUVar25->fields).z;
    uVar17 = UStack_c8.fields._0_8_;
    if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
    pUVar25 = UnityEngine_Transform__get_position(aUStack_b8,pUVar26,(MethodInfo *)0x0);
    uVar17._0_4_ = (pUVar25->fields).x;
    uVar17._4_4_ = (pUVar25->fields).y;
    UStack_c8.fields.x = (__this->fields)._pDir_5__6.fields.x * 20.0 + (float)uVar17;
    if (pFVar9 == (FXMgr_o *)0x0) goto LAB_180458692;
    UStack_c8.fields.y = (__this->fields)._pDir_5__6.fields.y * 20.0 + SUB84(uVar17,4);
    UStack_c8.fields.z = (pUVar25->fields).z + 0.0;
    aUStack_b8[0].fields._0_8_ = uVar2;
    aUStack_b8[0].fields.z = fVar33;
    pBVar23 = FXMgr__CreateBoxRangeViz(pFVar9,aUStack_b8,&UStack_c8,1.5,(MethodInfo *)0x0);
    (__this_00->fields)._punchMarker = pBVar23;
    thunk_FUN_180331db0(&(__this_00->fields)._punchMarker,pBVar23);
    pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
    uVar17 = UStack_c8.fields._0_8_;
    if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180458692;
    (__this->fields)._startTime_5__7 = (pBVar8->fields).ElapsedTime;
LAB_180457a87:
    pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
    uVar17 = UStack_c8.fields._0_8_;
    if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180458692;
    if (1.5 <= (pBVar8->fields).ElapsedTime - (__this->fields)._startTime_5__7) {
      UVar18 = (__this->fields)._pDir_5__6.fields;
      if (DAT_183441d85 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_183441d85 = '\x01';
      }
      fVar33 = UnityEngine_Vector2__SignedAngle
                         ((UnityEngine_Vector2_o)UVar18,
                          (UnityEngine_Vector2_o)
                          (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields,
                          (MethodInfo *)0x0);
      (__this->fields)._tgtAngle_5__8 = fVar33 + 93.0;
      uVar17 = UStack_c8.fields._0_8_;
      if (__this_00 == (GridPieceObjSkeletonKing_o *)0x0) goto LAB_180458692;
      if ((__this->fields)._tgtArm_5__2 == 0) {
        pUVar26 = (__this_00->fields).LeftForeArm;
      }
      else {
        pUVar26 = (__this_00->fields).RightForeArm;
      }
      (__this->fields)._forearmXfm_5__9 = pUVar26;
      thunk_FUN_180331db0(&(__this->fields)._forearmXfm_5__9);
      lVar29 = 0x1c8;
      if ((__this->fields)._tgtArm_5__2 != 0) {
        lVar29 = 0x1e8;
      }
      (__this->fields)._handXfm_5__10 =
           *(UnityEngine_Transform_o **)((longlong)&__this_00->klass + lVar29);
      thunk_FUN_180331db0(&(__this->fields)._handXfm_5__10);
      pUVar26 = (__this->fields)._armXfm_5__5;
      uVar17 = UStack_c8.fields._0_8_;
      if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
      pUVar25 = UnityEngine_Transform__get_localEulerAngles(aUStack_b8,pUVar26,(MethodInfo *)0x0);
      pUVar26 = (__this->fields)._forearmXfm_5__9;
      (__this->fields)._startAngle_5__11 = (pUVar25->fields).y;
      uVar17 = UStack_c8.fields._0_8_;
      if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
      pUVar25 = UnityEngine_Transform__get_localEulerAngles(aUStack_b8,pUVar26,(MethodInfo *)0x0);
      pUVar26 = (__this->fields)._handXfm_5__10;
      (__this->fields)._startForearmAngle_5__12 = (pUVar25->fields).x;
      (__this->fields)._tgtForearmAngle_5__13 = 180.0;
      uVar17 = UStack_c8.fields._0_8_;
      if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
      pUVar25 = UnityEngine_Transform__get_localEulerAngles(aUStack_b8,pUVar26,(MethodInfo *)0x0);
      (__this->fields)._startHandAngle_5__14 = (pUVar25->fields).x;
      (__this->fields)._tgtHandAngle_5__15 = 0.0;
      pUVar14 = (__this_00->fields).AnimController;
      pSVar28 = System_String__Concat
                          (StringLiteral_10948,(__this->fields)._armSuffix_5__3,(MethodInfo *)0x0);
      uVar17 = UStack_c8.fields._0_8_;
      if (pUVar14 == (UnityEngine_Animator_o *)0x0) goto LAB_180458692;
      UnityEngine_Animator__SetBool(pUVar14,pSVar28,false,(MethodInfo *)0x0);
      pUVar14 = (__this_00->fields).AnimController;
      pSVar28 = System_String__Concat
                          (StringLiteral_10738,(__this->fields)._armSuffix_5__3,(MethodInfo *)0x0);
      uVar17 = UStack_c8.fields._0_8_;
      if (pUVar14 == (UnityEngine_Animator_o *)0x0) goto LAB_180458692;
      UnityEngine_Animator__SetBool(pUVar14,pSVar28,true,(MethodInfo *)0x0);
      pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
      uVar17 = UStack_c8.fields._0_8_;
      if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180458692;
      (__this->fields)._startTime_5__7 = (pBVar8->fields).ElapsedTime;
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar13 = AudioMgr_TypeInfo->static_fields->I;
      uVar17 = UStack_c8.fields._0_8_;
      if (pAVar13 == (AudioMgr_o *)0x0) goto LAB_180458692;
      inst = AudioMgr__PlayEventCustomStop(pAVar13,StringLiteral_9542,(MethodInfo *)0x0);
      (__this_00->fields)._curLoopingSFX.fields.handle = (intptr_t)inst.fields.handle;
      pGVar15 = GameMgr_TypeInfo->static_fields->I;
      uVar17 = UStack_c8.fields._0_8_;
      if (pGVar15 == (GameMgr_o *)0x0) goto LAB_180458692;
      GameMgr__RegisterLoopingSFX(pGVar15,inst,(MethodInfo *)0x0);
      pUVar26 = (__this->fields)._armXfm_5__5;
      uVar17 = UStack_c8.fields._0_8_;
      if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
      pUVar26 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pUVar26,(MethodInfo *)0x0);
      uVar17 = UStack_c8.fields._0_8_;
      if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
      pUVar25 = UnityEngine_Transform__get_position(aUStack_b8,pUVar26,(MethodInfo *)0x0);
      fVar33 = (pUVar25->fields).z;
      fVar34 = (pUVar25->fields).y;
      (__this->fields)._startArmPos_5__16.fields.x = (pUVar25->fields).x;
      (__this->fields)._startArmPos_5__16.fields.y = fVar34;
      (__this->fields)._startArmPos_5__16.fields.z = fVar33;
      pUVar26 = (__this->fields)._armXfm_5__5;
      uVar17 = UStack_c8.fields._0_8_;
      if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
      pUVar26 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pUVar26,(MethodInfo *)0x0);
      uVar17 = UStack_c8.fields._0_8_;
      if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
      pUVar25 = UnityEngine_Transform__get_position(aUStack_b8,pUVar26,(MethodInfo *)0x0);
      UStack_c8.fields.x = (pUVar25->fields).x;
      UStack_c8.fields.y = (pUVar25->fields).y;
      fVar33 = (pUVar25->fields).z;
      ppUVar30 = &(__this_00->fields).LeftPunchPartXfm;
      uVar17 = CONCAT44((__this->fields)._pDir_5__6.fields.y * 20.0 +
                        SUB84(UStack_c8.fields._0_8_,4),
                        (__this->fields)._pDir_5__6.fields.x * 20.0 + (float)UStack_c8.fields._0_8_)
      ;
      (__this->fields)._tgtArmPos_5__17.fields.x = (float)(int)uVar17;
      (__this->fields)._tgtArmPos_5__17.fields.y = (float)(int)((ulonglong)uVar17 >> 0x20);
      (__this->fields)._tgtArmPos_5__17.fields.z = fVar33 + 0.0;
      (__this->fields)._lastArrowTime_5__18 = -1.0;
      if ((__this->fields)._tgtArm_5__2 != 0) {
        ppUVar30 = &(__this_00->fields).RightPunchPartXfm;
      }
      (__this->fields)._partXfm_5__19 = *ppUVar30;
      thunk_FUN_180331db0(&(__this->fields)._partXfm_5__19);
      pUVar26 = (__this->fields)._partXfm_5__19;
      pFVar9 = FXMgr_TypeInfo->static_fields->I;
      uVar17 = UStack_c8.fields._0_8_;
      if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
      pUVar25 = UnityEngine_Transform__get_position(&UStack_c8,pUVar26,(MethodInfo *)0x0);
      uVar17 = UStack_c8.fields._0_8_;
      if (pFVar9 == (FXMgr_o *)0x0) goto LAB_180458692;
      aUStack_b8[0].fields.x = (pUVar25->fields).x;
      aUStack_b8[0].fields.y = (pUVar25->fields).y;
      aUStack_b8[0].fields.z = (pUVar25->fields).z;
      pPVar24 = FXMgr__CreatePartSys(pFVar9,0x32,aUStack_b8,(MethodInfo *)0x0);
      (__this_00->fields)._curLoopingPartSys = pPVar24;
      thunk_FUN_180331db0(&(__this_00->fields)._curLoopingPartSys,pPVar24);
LAB_180457e3c:
      pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
      uVar17 = UStack_c8.fields._0_8_;
      if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180458692;
      if (4.0 <= (pBVar8->fields).ElapsedTime - (__this->fields)._startTime_5__7) {
        if (__this_00 == (GridPieceObjSkeletonKing_o *)0x0) goto LAB_180458692;
        pUVar14 = (__this_00->fields).AnimController;
        pSVar28 = System_String__Concat
                            (StringLiteral_10738,(__this->fields)._armSuffix_5__3,(MethodInfo *)0x0)
        ;
        uVar17 = UStack_c8.fields._0_8_;
        if (pUVar14 == (UnityEngine_Animator_o *)0x0) goto LAB_180458692;
        UnityEngine_Animator__SetBool(pUVar14,pSVar28,false,(MethodInfo *)0x0);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar13 = AudioMgr_TypeInfo->static_fields->I;
        uVar17 = UStack_c8.fields._0_8_;
        if (pAVar13 == (AudioMgr_o *)0x0) goto LAB_180458692;
        AudioMgr__StopEventInst
                  (pAVar13,(FMOD_Studio_EventInstance_o)
                           (__this_00->fields)._curLoopingSFX.fields.handle,(MethodInfo *)0x0);
        pGVar15 = GameMgr_TypeInfo->static_fields->I;
        uVar17 = UStack_c8.fields._0_8_;
        if (pGVar15 == (GameMgr_o *)0x0) goto LAB_180458692;
        GameMgr__DeregisterLoopingSFX
                  (pGVar15,(FMOD_Studio_EventInstance_o)
                           (__this_00->fields)._curLoopingSFX.fields.handle,(MethodInfo *)0x0);
        (__this_00->fields)._isDragging = false;
        pUVar26 = (__this->fields)._armXfm_5__5;
        uVar17 = UStack_c8.fields._0_8_;
        if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
        aUStack_b8[0].fields.x = (__this->fields)._startArmPos_5__16.fields.x;
        aUStack_b8[0].fields.y = (__this->fields)._startArmPos_5__16.fields.y;
        aUStack_b8[0].fields.z = (__this->fields)._startArmPos_5__16.fields.z;
        UnityEngine_Transform__set_position(pUVar26,aUStack_b8,(MethodInfo *)0x0);
        if (DAT_18344211b == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_18344211b = '\x01';
        }
        MVar22.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar22,(MethodInfo *)0x0);
        (__this_00->fields).CurPhase = 0;
        GridPieceObjSkeletonKing__SetAnimSpeedMult(__this_00,0.5,(MethodInfo *)0x0);
        if (DAT_18344211c == '\0') {
          FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunIdle>d__44_TypeInfo);
          DAT_18344211c = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSkeletonKing_<_RunIdle>d__44_TypeInfo)
        ;
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this_00;
        thunk_FUN_180331db0(&msg[1].monitor);
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        coroutine = MECExtensionMethods__CancelWith
                              ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                               (MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar22 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar22.fields._id;
        goto LAB_18045868b;
      }
      fVar33 = ((pBVar8->fields).ElapsedTime - (__this->fields)._startTime_5__7) * 0.25;
      fVar34 = fVar33 * 20.0;
      if (fVar34 < 0.0) {
        fVar34 = 0.0;
      }
      else if (1.0 < fVar34) {
        fVar34 = 1.0;
      }
      pUVar26 = (__this->fields)._armXfm_5__5;
      fVar31 = UnityEngine_Mathf__LerpAngle
                         ((__this->fields)._startAngle_5__11,(__this->fields)._tgtAngle_5__8,fVar34,
                          (MethodInfo *)0x0);
      uVar17 = UStack_c8.fields._0_8_;
      if (pUVar26 == (UnityEngine_Transform_o *)0x0) {
LAB_180458692:
        UStack_c8.fields._0_8_ = uVar17;
        FUN_1802b5710();
        pcVar16 = (code *)swi(3);
        uVar21 = (*pcVar16)();
        return (bool)uVar21;
      }
      aUStack_b8[0].fields.z = -90.0;
      aUStack_b8[0].fields._0_8_ = (ulonglong)(uint)fVar31 << 0x20;
      UnityEngine_Transform__set_localEulerAngles(pUVar26,aUStack_b8,(MethodInfo *)0x0);
      pUVar26 = (__this->fields)._forearmXfm_5__9;
      fVar31 = UnityEngine_Mathf__LerpAngle
                         ((__this->fields)._startForearmAngle_5__12,
                          (__this->fields)._tgtForearmAngle_5__13,fVar34,(MethodInfo *)0x0);
      uVar17 = UStack_c8.fields._0_8_;
      if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
      aUStack_b8[0].fields._0_8_ = CONCAT44(0x43340000,fVar31);
      aUStack_b8[0].fields.z = 180.0;
      UnityEngine_Transform__set_localEulerAngles(pUVar26,aUStack_b8,(MethodInfo *)0x0);
      pUVar26 = (__this->fields)._handXfm_5__10;
      fVar31 = UnityEngine_Mathf__LerpAngle
                         ((__this->fields)._startHandAngle_5__14,
                          (__this->fields)._tgtHandAngle_5__15,fVar34,(MethodInfo *)0x0);
      uVar17 = UStack_c8.fields._0_8_;
      if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
      aUStack_b8[0].fields._0_8_ = ZEXT48((uint)fVar31);
      aUStack_b8[0].fields.z = 0.0;
      UnityEngine_Transform__set_localEulerAngles(pUVar26,aUStack_b8,(MethodInfo *)0x0);
      if (fVar33 < 0.25) {
        uVar4._0_4_ = (__this->fields)._tgtArmPos_5__17.fields.x;
        uVar4._4_4_ = (__this->fields)._tgtArmPos_5__17.fields.y;
        pUVar26 = (__this->fields)._armXfm_5__5;
        fVar33 = fVar33 * 4.0;
        UStack_c8.fields.x = (__this->fields)._startArmPos_5__16.fields.x;
        UStack_c8.fields.y = (__this->fields)._startArmPos_5__16.fields.y;
        if (fVar33 < 0.0) {
          fVar33 = 0.0;
        }
        else if (1.0 < fVar33) {
          fVar33 = 1.0;
        }
        aUStack_b8[0].fields.x = (float)uVar4;
        aUStack_b8[0].fields.y = (float)(uVar4 >> 0x20);
        fVar31 = aUStack_b8[0].fields.x - UStack_c8.fields.x;
        fVar32 = aUStack_b8[0].fields.y - UStack_c8.fields.y;
        uVar17 = UStack_c8.fields._0_8_;
        aUStack_b8[0].fields._0_8_ = uVar4;
        if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
        aUStack_b8[0].fields._0_8_ =
             CONCAT44(fVar32 * fVar33 + UStack_c8.fields.y,fVar31 * fVar33 + UStack_c8.fields.x);
        aUStack_b8[0].fields.z =
             ((__this->fields)._tgtArmPos_5__17.fields.z -
             (__this->fields)._startArmPos_5__16.fields.z) * fVar33 +
             (__this->fields)._startArmPos_5__16.fields.z;
        UnityEngine_Transform__set_position(pUVar26,aUStack_b8,(MethodInfo *)0x0);
        uVar17 = UStack_c8.fields._0_8_;
        if ((__this_00 == (GridPieceObjSkeletonKing_o *)0x0) ||
           (pPVar24 = (__this_00->fields)._curLoopingPartSys, pPVar24 == (PartSys_o *)0x0))
        goto LAB_180458692;
        __this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pPVar24,(MethodInfo *)0x0);
        pUVar26 = (__this->fields)._partXfm_5__19;
        uVar17 = UStack_c8.fields._0_8_;
        if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
        pUVar25 = UnityEngine_Transform__get_position(&UStack_c8,pUVar26,(MethodInfo *)0x0);
        uVar17 = UStack_c8.fields._0_8_;
        if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
        aUStack_b8[0].fields.x = (pUVar25->fields).x;
        aUStack_b8[0].fields.y = (pUVar25->fields).y;
        aUStack_b8[0].fields.z = (pUVar25->fields).z;
        UnityEngine_Transform__set_position(__this_01,aUStack_b8,(MethodInfo *)0x0);
        if (1.0 <= fVar34) {
          pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
          uVar17 = UStack_c8.fields._0_8_;
          if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180458692;
          if (0.0625 <= (pBVar8->fields).ElapsedTime - (__this->fields)._lastArrowTime_5__18) {
            if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Player_TypeInfo);
            }
            pPVar10 = Player_TypeInfo->static_fields->I;
            uVar17 = UStack_c8.fields._0_8_;
            if (pPVar10 == (Player_o *)0x0) goto LAB_180458692;
            pUVar26 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pPVar10,(MethodInfo *)0x0);
            uVar17 = UStack_c8.fields._0_8_;
            if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
            pUVar25 = UnityEngine_Transform__get_position(&UStack_c8,pUVar26,(MethodInfo *)0x0);
            aUStack_b8[0].fields.x = (pUVar25->fields).x;
            aUStack_b8[0].fields.y = (pUVar25->fields).y;
            fVar33 = (pUVar25->fields).z;
            pUVar26 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            uVar17 = UStack_c8.fields._0_8_;
            if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
            pUVar25 = UnityEngine_Transform__get_position(&UStack_c8,pUVar26,(MethodInfo *)0x0);
            uVar5._0_4_ = (pUVar25->fields).x;
            uVar5._4_4_ = (pUVar25->fields).y;
            aUStack_b8[0].fields.z = fVar33 - (pUVar25->fields).z;
            aUStack_b8[0].fields._0_8_ =
                 CONCAT44(aUStack_b8[0].fields.y - (float)((ulonglong)uVar5 >> 0x20),
                          aUStack_b8[0].fields.x - (float)uVar5);
            FUN_18037c1b0(&UStack_c8,aUStack_b8);
            pGVar11 = (__this_00->fields).super.Inst;
            UVar18 = (__this->fields)._pDir_5__6.fields;
            pPVar12 = PoolMgr_TypeInfo->static_fields->I;
            if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UVar27 = Mathk__Rotate(UVar18,90.0,(MethodInfo *)0x0);
            pUVar26 = (__this->fields)._handXfm_5__10;
            uVar17 = UStack_c8.fields._0_8_;
            if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
            pUVar25 = UnityEngine_Transform__get_position(&UStack_c8,pUVar26,(MethodInfo *)0x0);
            uVar17 = UStack_c8.fields._0_8_;
            if (pPVar12 == (PoolMgr_o *)0x0) goto LAB_180458692;
            aUStack_b8[0].fields.x = (pUVar25->fields).x;
            aUStack_b8[0].fields.y = (pUVar25->fields).y;
            aUStack_b8[0].fields.z = (pUVar25->fields).z;
            PoolMgr__CreateArrow(pPVar12,6,pGVar11,UVar27,aUStack_b8,(MethodInfo *)0x0);
            pGVar11 = (__this_00->fields).super.Inst;
            pPVar12 = PoolMgr_TypeInfo->static_fields->I;
            UVar27 = Mathk__Rotate((__this->fields)._pDir_5__6.fields,-90.0,(MethodInfo *)0x0);
            pUVar26 = (__this->fields)._handXfm_5__10;
            uVar17 = UStack_c8.fields._0_8_;
            if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
            pUVar25 = UnityEngine_Transform__get_position(&UStack_c8,pUVar26,(MethodInfo *)0x0);
            uVar17 = UStack_c8.fields._0_8_;
            if (pPVar12 == (PoolMgr_o *)0x0) goto LAB_180458692;
            aUStack_b8[0].fields.x = (pUVar25->fields).x;
            aUStack_b8[0].fields.y = (pUVar25->fields).y;
            aUStack_b8[0].fields.z = (pUVar25->fields).z;
            PoolMgr__CreateArrow(pPVar12,6,pGVar11,UVar27,aUStack_b8,(MethodInfo *)0x0);
            pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
            uVar17 = UStack_c8.fields._0_8_;
            if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180458692;
            (__this->fields)._lastArrowTime_5__18 = (pBVar8->fields).ElapsedTime;
          }
        }
      }
      else {
        uVar17 = UStack_c8.fields._0_8_;
        if (fVar33 < 0.75) {
          pUVar26 = (__this->fields)._armXfm_5__5;
          if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
          aUStack_b8[0].fields.x = (__this->fields)._tgtArmPos_5__17.fields.x;
          aUStack_b8[0].fields.y = (__this->fields)._tgtArmPos_5__17.fields.y;
          aUStack_b8[0].fields.z = (__this->fields)._tgtArmPos_5__17.fields.z;
          UnityEngine_Transform__set_position(pUVar26,aUStack_b8,(MethodInfo *)0x0);
        }
        else {
          if (__this_00 == (GridPieceObjSkeletonKing_o *)0x0) goto LAB_180458692;
          pBVar23 = (__this_00->fields)._punchMarker;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar20 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)pBVar23,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (bVar20) {
            pBVar23 = (__this_00->fields)._punchMarker;
            uVar17 = UStack_c8.fields._0_8_;
            if (pBVar23 == (BoxRangeViz_o *)0x0) goto LAB_180458692;
            BoxRangeViz__FadeOutAndRemove(pBVar23,(MethodInfo *)0x0);
            pFVar9 = FXMgr_TypeInfo->static_fields->I;
            uVar17 = UStack_c8.fields._0_8_;
            if (pFVar9 == (FXMgr_o *)0x0) goto LAB_180458692;
            FXMgr__RemovePartSys(pFVar9,(__this_00->fields)._curLoopingPartSys,(MethodInfo *)0x0);
            (__this_00->fields)._curLoopingPartSys = (PartSys_o *)0x0;
            thunk_FUN_180331db0(&(__this_00->fields)._curLoopingPartSys,0);
            (__this_00->fields)._punchMarker = (BoxRangeViz_o *)0x0;
            thunk_FUN_180331db0(&(__this_00->fields)._punchMarker,0);
          }
          uVar3._0_4_ = (__this->fields)._tgtArmPos_5__17.fields.x;
          uVar3._4_4_ = (__this->fields)._tgtArmPos_5__17.fields.y;
          pUVar26 = (__this->fields)._armXfm_5__5;
          UStack_c8.fields.x = (__this->fields)._startArmPos_5__16.fields.x;
          UStack_c8.fields.y = (__this->fields)._startArmPos_5__16.fields.y;
          fVar33 = 1.0 - (fVar33 - 0.75) * 4.0;
          if (fVar33 < 0.0) {
            fVar33 = 0.0;
          }
          else if (1.0 < fVar33) {
            fVar33 = 1.0;
          }
          aUStack_b8[0].fields.x = (float)uVar3;
          aUStack_b8[0].fields.y = (float)(uVar3 >> 0x20);
          fVar34 = aUStack_b8[0].fields.x - UStack_c8.fields.x;
          fVar31 = aUStack_b8[0].fields.y - UStack_c8.fields.y;
          uVar17 = UStack_c8.fields._0_8_;
          aUStack_b8[0].fields._0_8_ = uVar3;
          if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_180458692;
          aUStack_b8[0].fields._0_8_ =
               CONCAT44(fVar31 * fVar33 + UStack_c8.fields.y,fVar34 * fVar33 + UStack_c8.fields.x);
          aUStack_b8[0].fields.z =
               ((__this->fields)._tgtArmPos_5__17.fields.z -
               (__this->fields)._startArmPos_5__16.fields.z) * fVar33 +
               (__this->fields)._startArmPos_5__16.fields.z;
          UnityEngine_Transform__set_position(pUVar26,aUStack_b8,(MethodInfo *)0x0);
          (__this_00->fields)._isDragging = false;
        }
      }
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      uVar17 = UStack_c8.fields._0_8_;
      if ((__this_00 == (GridPieceObjSkeletonKing_o *)0x0) ||
         (pAVar13 = AudioMgr_TypeInfo->static_fields->I, pAVar13 == (AudioMgr_o *)0x0))
      goto LAB_180458692;
      AudioMgr__FakeSpatialize
                (pAVar13,(FMOD_Studio_EventInstance_o)
                         (__this_00->fields)._curLoopingSFX.fields.handle,
                 (__this->fields)._armXfm_5__5,(MethodInfo *)0x0);
      (__this->fields).__1__state = 3;
      (__this->fields).__2__current = 0.0;
    }
    else {
      ApproxUtl__LowSin((pBVar8->fields).ElapsedTime * 10.0,(MethodInfo *)0x0);
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
    }
LAB_180457845:
    bVar20 = true;
  }
  else {
    if (iVar6 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_1804576f0;
    }
    if (iVar6 == 2) {
      (__this->fields).__1__state = -1;
      goto LAB_180457a87;
    }
    if (iVar6 == 3) {
      (__this->fields).__1__state = -1;
      goto LAB_180457e3c;
    }
LAB_18045868b:
    bVar20 = false;
  }
  return bVar20;
}

/* ==================== GridPieceObjSkeletonKing.<_RunPunch>d__57 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4586A0 | VA 0x1804586A0 | Ghidra 函数: GridPieceObjSkeletonKing.<_RunPunch>d__57$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing_<_RunPunch>d__57__System_Collections_IEnumerator_Reset
               (GridPieceObjSkeletonKing___RunPunch_d__57_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSkeletonKing_<_RunPunch>d__57_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSkeletonKing.<_RunSummon>d__56 :: private bool MoveNext() { } | RVA 0x45B300 | VA 0x18045B300 | Ghidra 函数: GridPieceObjSkeletonKing.<_RunSummon>d__56$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSkeletonKing_<_RunSummon>d__56__MoveNext
               (GridPieceObjSkeletonKing___RunSummon_d__56_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  GridPieceObjSkeletonKing_o *__this_00;
  GridMgr_o *__this_01;
  InfoDB_o *pIVar3;
  GridPieceInfo_array *pGVar4;
  GameMgr_o *__this_02;
  PoolMgr_o *pPVar5;
  SerializedObjectPool_GridPieceObj__array *pSVar6;
  BattleSaveData_o *pBVar7;
  code *pcVar8;
  undefined uVar9;
  int32_t iVar10;
  MEC_CoroutineHandle_o MVar11;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *pSVar12;
  float fVar13;
  
  if (DAT_18344212e == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceObj>_get_Count__);
    DAT_18344212e = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  switch((__this->fields).__1__state) {
  case 0:
    (__this->fields).__1__state = -1;
    (__this->fields)._t_5__2 = 3;
    if (__this_00 != (GridPieceObjSkeletonKing_o *)0x0) {
      pSVar12 = GridPieceObjSkeletonKing___TransitionAnimSpeedMult
                          (__this_00,0.5,0.0,1.0,(MethodInfo *)0x0);
      fVar13 = MECUtl__WaitUntilDone(pSVar12,0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar13;
      (__this->fields).__1__state = 1;
      return true;
    }
    goto code_r0x00018045b75a;
  case 1:
    (__this->fields)._i_5__4 = 0;
    break;
  case 2:
    piVar1 = &(__this->fields)._i_5__4;
    *piVar1 = *piVar1 + 1;
    break;
  case 3:
    (__this->fields).__1__state = -1;
    pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar7 == (BattleSaveData_o *)0x0) goto code_r0x00018045b75a;
    (__this->fields)._startTime_5__3 = (pBVar7->fields).ElapsedTime;
    goto code_r0x00018045b565;
  case 4:
    (__this->fields).__1__state = -1;
code_r0x00018045b565:
    pPVar5 = PoolMgr_TypeInfo->static_fields->I;
    if ((pPVar5 != (PoolMgr_o *)0x0) &&
       (pSVar6 = (pPVar5->fields).PiecePool,
       pSVar6 != (SerializedObjectPool_GridPieceObj__array *)0x0)) {
      uVar2 = (__this->fields)._t_5__2;
      if (uVar2 < *(uint *)&pSVar6->max_length) {
        if (pSVar6->m_Items[(int)uVar2] != (SerializedObjectPool_GridPieceObj__o *)0x0) {
          iVar10 = FastPool<object>__get_Count__ICF9
                             ((FastPool_T__o *)pSVar6->m_Items[(int)uVar2],
                              (MethodInfo_AEC120 *)
                              Method_SerializedObjectPool<GridPieceObj>_get_Count__);
          if (0 < iVar10) {
            pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar7 == (BattleSaveData_o *)0x0) goto code_r0x00018045b75a;
            if ((pBVar7->fields).ElapsedTime - (__this->fields)._startTime_5__3 < 15.0) {
              (__this->fields).__1__state = 4;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
          if (__this_00 != (GridPieceObjSkeletonKing_o *)0x0) {
            pSVar12 = GridPieceObjSkeletonKing___TransitionAnimSpeedMult
                                (__this_00,0.0,0.5,1.0,(MethodInfo *)0x0);
            fVar13 = MECUtl__WaitUntilDone(pSVar12,0,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar13;
            (__this->fields).__1__state = 5;
            return true;
          }
        }
        goto code_r0x00018045b75a;
      }
      goto code_r0x00018045b760;
    }
    goto code_r0x00018045b75a;
  case 5:
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjSkeletonKing_o *)0x0) {
      if (DAT_18344211b == '\0') {
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        DAT_18344211b = '\x01';
      }
      MVar11.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar11,(MethodInfo *)0x0);
      (__this_00->fields).CurPhase = 0;
      GridPieceObjSkeletonKing__SetAnimSpeedMult(__this_00,0.5,(MethodInfo *)0x0);
      if (DAT_18344211c == '\0') {
        FUN_1802b54c0(&GridPieceObjSkeletonKing_<_RunIdle>d__44_TypeInfo);
        DAT_18344211c = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSkeletonKing_<_RunIdle>d__44_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this_00;
      thunk_FUN_180331db0(&msg[1].monitor);
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      pSVar12 = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                           (MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar11 = MEC_Timing__RunCoroutine(pSVar12,(MethodInfo *)0x0);
      (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar11.fields._id;
      return false;
    }
    goto code_r0x00018045b75a;
  default:
    return false;
  }
  (__this->fields).__1__state = -1;
  if (9 < (__this->fields)._i_5__4) {
    (__this->fields).__1__state = 3;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_01 = GridMgr_TypeInfo->static_fields->I;
  pIVar3 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar3 != (InfoDB_o *)0x0) &&
     (pGVar4 = (pIVar3->fields).GridPieces, pGVar4 != (GridPieceInfo_array *)0x0)) {
    uVar2 = (__this->fields)._t_5__2;
    if (*(uint *)&pGVar4->max_length <= uVar2) {
code_r0x00018045b760:
      FUN_1802b5700();
      pcVar8 = (code *)swi(3);
      uVar9 = (*pcVar8)();
      return (bool)uVar9;
    }
    if ((__this_00 != (GridPieceObjSkeletonKing_o *)0x0) && (__this_01 != (GridMgr_o *)0x0)) {
      GridMgr__SpawnFromBoss
                (__this_01,(GridPieceObj_o *)__this_00,1,pGVar4->m_Items[(int)uVar2],
                 (UnityEngine_Vector2_o)0xc1000000c1000000,(UnityEngine_Vector2_o)0x4190000041000000
                 ,(__this_00->fields)._spawnPos,(MethodInfo *)0x0);
      __this_02 = GameMgr_TypeInfo->static_fields->I;
      if (__this_02 != (GameMgr_o *)0x0) {
        fVar13 = GameMgr__WaitForBattleSeconds(__this_02,0.5,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar13;
        (__this->fields).__1__state = 2;
        return true;
      }
    }
  }
code_r0x00018045b75a:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== GridPieceObjSkeletonKing.<_RunSummon>d__56 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x45B780 | VA 0x18045B780 | Ghidra 函数: GridPieceObjSkeletonKing.<_RunSummon>d__56$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing_<_RunSummon>d__56__System_Collections_IEnumerator_Reset
               (GridPieceObjSkeletonKing___RunSummon_d__56_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSkeletonKing_<_RunSummon>d__56_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSkeletonKing.<_TransitionAnimSpeedMult>d__33 :: private bool MoveNext() { } | RVA 0x45BE80 | VA 0x18045BE80 | Ghidra 函数: GridPieceObjSkeletonKing.<_TransitionAnimSpeedMult>d__33$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSkeletonKing_<_TransitionAnimSpeedMult>d__33__MoveNext
               (GridPieceObjSkeletonKing___TransitionAnimSpeedMult_d__33_o *__this,
               MethodInfo *method)

{
  float fVar1;
  int iVar2;
  GridPieceObjSkeletonKing_o *__this_00;
  BattleSaveData_o *pBVar3;
  code *pcVar4;
  undefined uVar5;
  float fVar6;
  
  if (DAT_18344212f == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    DAT_18344212f = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_18045bf9f;
    (__this->fields)._startTime_5__2 = (pBVar3->fields).ElapsedTime;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar3 != (BattleSaveData_o *)0x0) {
    if ((__this->fields).len <= (pBVar3->fields).ElapsedTime - (__this->fields)._startTime_5__2) {
      if (__this_00 != (GridPieceObjSkeletonKing_o *)0x0) {
        GridPieceObjSkeletonKing__SetAnimSpeedMult
                  (__this_00,(__this->fields).tgtSpeed,(MethodInfo *)0x0);
        return false;
      }
    }
    else {
      fVar1 = (__this->fields).startSpeed;
      fVar6 = ((pBVar3->fields).ElapsedTime - (__this->fields)._startTime_5__2) /
              (__this->fields).len;
      if (fVar6 < 0.0) {
        fVar6 = 0.0;
      }
      else if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
      if (__this_00 != (GridPieceObjSkeletonKing_o *)0x0) {
        GridPieceObjSkeletonKing__SetAnimSpeedMult
                  (__this_00,((__this->fields).tgtSpeed - fVar1) * fVar6 + fVar1,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_18045bf9f:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== GridPieceObjSkeletonKing.<_TransitionAnimSpeedMult>d__33 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x45BFB0 | VA 0x18045BFB0 | Ghidra 函数: GridPieceObjSkeletonKing.<_TransitionAnimSpeedMult>d__33$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKing_<_TransitionAnimSpeedMult>d__33__System_Collections_IEnumerator_Reset
               (GridPieceObjSkeletonKing___TransitionAnimSpeedMult_d__33_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSkeletonKing_<_TransitionAnimSpeedMult>d__33_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
