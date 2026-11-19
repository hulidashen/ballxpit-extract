/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjSabertooth :: public override void Init(GridPieceInst inst) { } | RVA 0x43C680 | VA 0x18043C680 | Ghidra 函数: GridPieceObjSabertooth$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth__Init
               (GridPieceObjSabertooth_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  UnityEngine_Behaviour_o *__this_00;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *pFVar2;
  longlong *plVar3;
  UnityEngine_MaterialPropertyBlock_o *pUVar4;
  AudioMgr_o *__this_01;
  GameMgr_o *__this_02;
  code *pcVar5;
  MEC_CoroutineHandle_o MVar6;
  Joint2D_o *pJVar7;
  System_Action_o *__this_03;
  FMOD_Studio_EventInstance_o inst_00;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *pFVar8;
  uint uVar9;
  longlong lVar10;
  bool bVar11;
  float fVar12;
  
  if (DAT_1834420a8 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Method_GridPieceObjSabertooth_MyUpdate__);
    FUN_1802b54c0(&GridPieceObjSabertooth_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9423);
    FUN_1802b54c0(&StringLiteral_13941);
    FUN_1802b54c0(&StringLiteral_15425);
    FUN_1802b54c0(&StringLiteral_14802);
    FUN_1802b54c0(&StringLiteral_17043);
    DAT_1834420a8 = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  GridPieceObjSabertooth_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(GridPieceObjSabertooth_TypeInfo->static_fields);
  bVar11 = DAT_1834420b3 == '\0';
  (__this->fields)._prevPhase = 5;
  if (bVar11) {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834420b3 = '\x01';
  }
  MVar6.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar6,(MethodInfo *)0x0);
  (__this->fields).CurPhase = 0;
  if (DAT_1834420b4 == '\0') {
    FUN_1802b54c0(&GridPieceObjSabertooth_<_RunIdle>d__33_TypeInfo);
    DAT_1834420b4 = '\x01';
  }
  pJVar7 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunIdle>d__33_TypeInfo);
  Joint2D___ctor__ICF601(pJVar7,0,(MethodInfo *)0x0);
  if (pJVar7 != (Joint2D_o *)0x0) {
    (pJVar7->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(pJVar7->fields).gameObject);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar6 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)pJVar7,(MethodInfo *)0x0);
    (__this->fields)._phaseAnim.fields._id = (int32_t)MVar6.fields._id;
    pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar1 != (BattleSaveData_o *)0x0) {
      (__this->fields)._nextYChangeTime = (pBVar1->fields).ElapsedTime + 3.0;
      pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar1 != (BattleSaveData_o *)0x0) {
        (__this->fields)._nextXChangeTime = (pBVar1->fields).ElapsedTime + 5.0;
        pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar1 != (BattleSaveData_o *)0x0) {
          __this_00 = (UnityEngine_Behaviour_o *)(__this->fields).ColMarker;
          (__this->fields)._lastShootTime = (pBVar1->fields).ElapsedTime + 10.0;
          if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
            UnityEngine_Behaviour__set_enabled(__this_00,false,(MethodInfo *)0x0);
            __this_03 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
            System_Action___ctor__ICF34
                      (__this_03,(Il2CppObject *)__this,
                       (intptr_t)Method_GridPieceObjSabertooth_MyUpdate__,(MethodInfo *)0x0);
            MECUtl__RunEmulateUpdate
                      (__this_03,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim
                       ,0,(MethodInfo *)0x0);
            pFVar8 = (__this->fields).ArcherAnims;
            uVar9 = 0;
            if (pFVar8 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) {
              lVar10 = 0x20;
              do {
                pFVar2 = (__this->fields).ArcherAnims;
                if (*(int *)&pFVar8->max_length <= (int)uVar9) {
                  if (pFVar2 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0)
                  break;
                  if (*(int *)&pFVar2->max_length != 0) {
                    if (pFVar2->m_Items[0] ==
                        (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) break;
                    FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__CreatePropertyBlock
                              (pFVar2->m_Items[0],(MethodInfo *)0x0);
                    pFVar8 = (__this->fields).ArcherAnims;
                    if (pFVar8 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0)
                    break;
                    if (*(int *)&pFVar8->max_length != 0) {
                      if (pFVar8->m_Items[0] !=
                          (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) {
                        (__this->fields).super._matBlock =
                             (pFVar8->m_Items[0]->fields)._materialPropertyBlock_k__BackingField;
                        thunk_FUN_180331db0();
                        pUVar4 = (__this->fields).super._matBlock;
                        fVar12 = UnityEngine_Random__get_value((MethodInfo *)0x0);
                        if (pUVar4 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
                          UnityEngine_MaterialPropertyBlock__SetFloat
                                    (pUVar4,StringLiteral_15425,fVar12 * 10000.0,(MethodInfo *)0x0);
                          pUVar4 = (__this->fields).super._matBlock;
                          if (pUVar4 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
                            UnityEngine_MaterialPropertyBlock__SetFloat
                                      (pUVar4,StringLiteral_14802,0.0,(MethodInfo *)0x0);
                            pUVar4 = (__this->fields).super._matBlock;
                            if (pUVar4 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
                              UnityEngine_MaterialPropertyBlock__SetFloat
                                        (pUVar4,StringLiteral_13941,0.0,(MethodInfo *)0x0);
                              (*(__this->klass->vtable)._14_RefreshMat.methodPtr)
                                        (__this,(__this->klass->vtable)._14_RefreshMat.method);
                              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                              }
                              __this_01 = AudioMgr_TypeInfo->static_fields->I;
                              if (__this_01 != (AudioMgr_o *)0x0) {
                                inst_00 = AudioMgr__PlayEventCustomStop
                                                    (__this_01,StringLiteral_9423,(MethodInfo *)0x0)
                                ;
                                (__this->fields)._loopingSFX.fields.handle =
                                     (intptr_t)inst_00.fields.handle;
                                __this_02 = GameMgr_TypeInfo->static_fields->I;
                                if (__this_02 != (GameMgr_o *)0x0) {
                                  GameMgr__RegisterLoopingSFX(__this_02,inst_00,(MethodInfo *)0x0);
                                  FMOD_Studio_EventInstance__setParameterByName
                                            ((FMOD_Studio_EventInstance_o)
                                             &(__this->fields)._loopingSFX,StringLiteral_17043,0.0,
                                             false,(MethodInfo *)0x0);
                                  if (DAT_1834420ab == '\0') {
                                    FUN_1802b54c0(&
                                                  GridPieceObjSabertooth_<_WaitAndPlayMusic>d__22_TypeInfo
                                                 );
                                    DAT_1834420ab = '\x01';
                                  }
                                  pJVar7 = (Joint2D_o *)
                                           thunk_FUN_1802f0450(
                                                  GridPieceObjSabertooth_<_WaitAndPlayMusic>d__22_TypeInfo
                                                  );
                                  Joint2D___ctor__ICF601(pJVar7,0,(MethodInfo *)0x0);
                                  if (pJVar7 != (Joint2D_o *)0x0) {
                                    (pJVar7->fields).gameObject = (UnityEngine_GameObject_o *)__this
                                    ;
                                    thunk_FUN_180331db0(&(pJVar7->fields).gameObject);
                                    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                                      il2cpp_runtime_class_init();
                                    }
                                    MEC_Timing__RunCoroutine
                                              ((System_Collections_Generic_IEnumerator_float__o *)
                                               pJVar7,(MethodInfo *)0x0);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      break;
                    }
                  }
LAB_18043cb9b:
                  FUN_1802b5700();
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
                if (pFVar2 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0)
                break;
                if (*(uint *)&pFVar2->max_length <= uVar9) goto LAB_18043cb9b;
                plVar3 = *(longlong **)((longlong)pFVar2->m_Items + lVar10 + -0x20);
                if (plVar3 == (longlong *)0x0) break;
                (**(code **)(*plVar3 + 0x3a8))(plVar3,*(undefined8 *)(*plVar3 + 0x3b0));
                pFVar8 = (__this->fields).ArcherAnims;
                uVar9 = uVar9 + 1;
                lVar10 = lVar10 + 8;
              } while (pFVar8 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0);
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

/* ==================== GridPieceObjSabertooth :: public override void Reset() { } | RVA 0x43D420 | VA 0x18043D420 | Ghidra 函数: GridPieceObjSabertooth$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth__Reset(GridPieceObjSabertooth_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  AudioMgr_o *__this_00;
  GameMgr_o *__this_01;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_1834420a9 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834420a9 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._phaseAnim.fields._id,(MethodInfo *)0x0);
  bVar2 = FMOD_Studio_EventInstance__isValid
                    ((FMOD_Studio_EventInstance_o)&(__this->fields)._loopingSFX,(MethodInfo *)0x0);
  if (!bVar2) {
    return;
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  if (__this_00 != (AudioMgr_o *)0x0) {
    AudioMgr__StopEventInst
              (__this_00,(FMOD_Studio_EventInstance_o)(__this->fields)._loopingSFX.fields.handle,
               (MethodInfo *)0x0);
    __this_01 = GameMgr_TypeInfo->static_fields->I;
    if (__this_01 != (GameMgr_o *)0x0) {
      GameMgr__DeregisterLoopingSFX
                (__this_01,(FMOD_Studio_EventInstance_o)(__this->fields)._loopingSFX.fields.handle,
                 (MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSabertooth :: public override IEnumerator<float> _AnimateEntry(float delay = 0) { } | RVA 0x43D740 | VA 0x18043D740 | Ghidra 函数: GridPieceObjSabertooth$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSabertooth___AnimateEntry
          (GridPieceObjSabertooth_o *__this,float delay,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420aa == '\0') {
    FUN_1802b54c0(&GridPieceObjSabertooth_<_AnimateEntry>d__21_TypeInfo);
    DAT_1834420aa = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_AnimateEntry>d__21_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = delay;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjSabertooth :: private IEnumerator<float> _WaitAndPlayMusic() { } | RVA 0x43DBE0 | VA 0x18043DBE0 | Ghidra 函数: GridPieceObjSabertooth$$_WaitAndPlayMusic ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSabertooth___WaitAndPlayMusic(GridPieceObjSabertooth_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_1834420ab == '\0') {
    FUN_1802b54c0(&GridPieceObjSabertooth_<_WaitAndPlayMusic>d__22_TypeInfo);
    DAT_1834420ab = '\x01';
  }
  __this_00 = (Joint2D_o *)
              thunk_FUN_1802f0450(GridPieceObjSabertooth_<_WaitAndPlayMusic>d__22_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridPieceObjSabertooth :: public override bool ShouldDestroyPieceOnTouch() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjSabertooth :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x43C180 | VA 0x18043C180 | Ghidra 函数: GridPieceObjSabertooth$$CanApplyStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSabertooth__CanApplyStatusEffect
               (GridPieceObjSabertooth_o *__this,StatusEffect_o *ef,MethodInfo *method)

{
  int32_t ef_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_1834420ac == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834420ac = '\x01';
  }
  if (ef != (StatusEffect_o *)0x0) {
    if ((ef->fields).Type == 7) {
      return false;
    }
    ef_00 = (ef->fields).Type;
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = StatUtl__IsFreezeEffect(ef_00,(MethodInfo *)0x0);
    return !bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}

/* ==================== GridPieceObjSabertooth :: private float GetMinX() { } | RVA 0x43C590 | VA 0x18043C590 | Ghidra 函数: GridPieceObjSabertooth$$GetMinX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjSabertooth__GetMinX(GridPieceObjSabertooth_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  code *pcVar2;
  float fVar3;
  
  if (DAT_1834420ad == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_1834420ad = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    return (pGVar1->fields).LeftBorderX + 1.0;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== GridPieceObjSabertooth :: private float GetMaxX() { } | RVA 0x43C4A0 | VA 0x18043C4A0 | Ghidra 函数: GridPieceObjSabertooth$$GetMaxX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjSabertooth__GetMaxX(GridPieceObjSabertooth_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  code *pcVar2;
  float fVar3;
  
  if (DAT_1834420ae == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_1834420ae = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    return (pGVar1->fields).RightBorderX - 1.0;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== GridPieceObjSabertooth :: private float GetMinY() { } | RVA 0x43C600 | VA 0x18043C600 | Ghidra 函数: GridPieceObjSabertooth$$GetMinY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjSabertooth__GetMinY(GridPieceObjSabertooth_o *__this,MethodInfo *method)

{
  GridMgr_o *__this_00;
  code *pcVar1;
  float fVar2;
  
  if (DAT_1834420af == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_1834420af = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GridMgr_o *)0x0) {
    fVar2 = GridMgr__GetWorldY(__this_00,7.0,1.0,-1.0,(MethodInfo *)0x0);
    return fVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}

/* ==================== GridPieceObjSabertooth :: private float GetMaxY() { } | RVA 0x43C510 | VA 0x18043C510 | Ghidra 函数: GridPieceObjSabertooth$$GetMaxY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjSabertooth__GetMaxY(GridPieceObjSabertooth_o *__this,MethodInfo *method)

{
  GridMgr_o *__this_00;
  code *pcVar1;
  float fVar2;
  
  if (DAT_1834420b0 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_1834420b0 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GridMgr_o *)0x0) {
    fVar2 = GridMgr__GetWorldY(__this_00,10.0,1.0,-1.0,(MethodInfo *)0x0);
    return fVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}

/* ==================== GridPieceObjSabertooth :: private void MyUpdate() { } | RVA 0x43CBB0 | VA 0x18043CBB0 | Ghidra 函数: GridPieceObjSabertooth$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth__MyUpdate(GridPieceObjSabertooth_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  GridPieceInst_o *pGVar4;
  GridMgr_o *pGVar5;
  FMOD_Studio_EventInstance_o evInst;
  AudioMgr_o *__this_00;
  TimeMgr_o *pTVar6;
  BattleSaveData_o *pBVar7;
  code *pcVar8;
  bool bVar9;
  int iVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  Joint2D_o *__this_01;
  float fVar13;
  double dVar14;
  undefined auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  if (DAT_1834420b1 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17043);
    DAT_1834420b1 = '\x01';
  }
  pGVar4 = (__this->fields).super.Inst;
  if (pGVar4 == (GridPieceInst_o *)0x0) goto LAB_18043d2e8;
  if ((pGVar4->fields).CurState == 4) {
    return;
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar5 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar5 == (GridMgr_o *)0x0) goto LAB_18043d2e8;
  bVar9 = GridMgr__ShouldTimeMoveForward(pGVar5,(MethodInfo *)0x0);
  if (!bVar9) {
    return;
  }
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18043d2e8;
  pUVar12 = UnityEngine_Transform__get_position(&UStack_88,pUVar11,(MethodInfo *)0x0);
  aUStack_78[0].fields.x = (__this->fields)._prevPos.fields.x;
  aUStack_78[0].fields.y = (__this->fields)._prevPos.fields.y;
  uVar2._0_4_ = (pUVar12->fields).x;
  uVar2._4_4_ = (pUVar12->fields).y;
  fVar18 = (pUVar12->fields).z - (__this->fields)._prevPos.fields.z;
  fVar17 = (float)uVar2 - (float)aUStack_78[0].fields._0_8_;
  fVar16 = (float)((ulonglong)uVar2 >> 0x20) - SUB84(aUStack_78[0].fields._0_8_,4);
  if (DAT_183441c9b == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183441c9b = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar14 = (double)(fVar16 * fVar16 + fVar17 * fVar17 + fVar18 * fVar18);
  if (dVar14 < 0.0) {
    dVar14 = (double)FUN_18034a160();
  }
  else {
    auVar15._8_8_ = 0;
    auVar15._0_8_ = dVar14;
    auVar15 = sqrtpd(ZEXT816(0),auVar15);
    dVar14 = auVar15._0_8_;
  }
  FMOD_Studio_EventInstance__setParameterByName
            ((FMOD_Studio_EventInstance_o)&(__this->fields)._loopingSFX,StringLiteral_17043,
             (float)dVar14 / 0.1,false,(MethodInfo *)0x0);
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  evInst.fields.handle =
       (FMOD_Studio_EventInstance_Fields)(__this->fields)._loopingSFX.fields.handle;
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if ((pUVar11 == (UnityEngine_Transform_o *)0x0) ||
     (pUVar12 = UnityEngine_Transform__get_position(aUStack_78,pUVar11,(MethodInfo *)0x0),
     __this_00 == (AudioMgr_o *)0x0)) goto LAB_18043d2e8;
  UStack_88.fields.x = (pUVar12->fields).x;
  UStack_88.fields.y = (pUVar12->fields).y;
  UStack_88.fields.z = (pUVar12->fields).z;
  AudioMgr__FakeSpatialize(__this_00,evInst,&UStack_88,(MethodInfo *)0x0);
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18043d2e8;
  pUVar12 = UnityEngine_Transform__get_position(aUStack_78,pUVar11,(MethodInfo *)0x0);
  iVar10 = (__this->fields).CurPhase;
  fVar17 = (pUVar12->fields).y;
  fVar16 = (pUVar12->fields).z;
  (__this->fields)._prevPos.fields.x = (pUVar12->fields).x;
  (__this->fields)._prevPos.fields.y = fVar17;
  (__this->fields)._prevPos.fields.z = fVar16;
  if (iVar10 != 0) {
    return;
  }
  iVar10 = (__this->fields).MoveDirX;
  iVar3 = (__this->fields).MoveDirY;
  pTVar6 = TimeMgr_TypeInfo->static_fields->I;
  fVar16 = (__this->fields).XSpeed;
  fVar17 = (__this->fields).YSpeed;
  if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_18043d2e8;
  fVar18 = (pTVar6->fields)._gameDeltaTime;
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18043d2e8;
  pUVar12 = UnityEngine_Transform__get_position(aUStack_78,pUVar11,(MethodInfo *)0x0);
  UStack_88.fields.x = (pUVar12->fields).x;
  UStack_88.fields.y = (pUVar12->fields).y;
  fVar1 = (pUVar12->fields).z;
  fVar19 = (float)iVar10 * fVar16 * fVar18 + (float)UStack_88.fields._0_8_;
  fVar17 = (float)iVar3 * fVar17 * fVar18 + SUB84(UStack_88.fields._0_8_,4);
  fVar16 = GridPieceObjSabertooth__GetMaxX(__this,(MethodInfo *)0x0);
  if (fVar16 <= fVar19) {
    (__this->fields).MoveDirX = -1;
    fVar19 = GridPieceObjSabertooth__GetMaxX(__this,(MethodInfo *)0x0);
LAB_18043cfb9:
    pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_18043d2e8;
    fVar16 = (pBVar7->fields).ElapsedTime;
    fVar13 = UnityEngine_Random__Range(2.0,4.0,(MethodInfo *)0x0);
    (__this->fields)._nextXChangeTime = fVar13 + fVar16;
  }
  else {
    if (DAT_1834420ad == '\0') {
      FUN_1802b54c0(&GridMgr_TypeInfo);
      DAT_1834420ad = '\x01';
    }
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar5 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar5 == (GridMgr_o *)0x0) goto LAB_18043d2e8;
    if (fVar19 <= (pGVar5->fields).LeftBorderX + 1.0) {
      (__this->fields).MoveDirX = 1;
      fVar19 = GridPieceObjSabertooth__GetMinX(__this,(MethodInfo *)0x0);
      goto LAB_18043cfb9;
    }
  }
  pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_18043d2e8;
  fVar16 = (pBVar7->fields).ElapsedTime;
  if ((__this->fields)._nextXChangeTime <= fVar16) {
    fVar13 = UnityEngine_Random__Range(2.0,4.0,(MethodInfo *)0x0);
    (__this->fields)._nextXChangeTime = fVar13 + fVar16;
    if ((__this->fields).MoveDirX == 0) {
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar10 = Mathk__RandomSign((MethodInfo *)0x0);
    }
    else {
      iVar10 = -(__this->fields).MoveDirX;
    }
    (__this->fields).MoveDirX = iVar10;
  }
  fVar16 = GridPieceObjSabertooth__GetMaxY(__this,(MethodInfo *)0x0);
  if (fVar16 <= fVar17) {
    (__this->fields).MoveDirY = -1;
    fVar17 = GridPieceObjSabertooth__GetMaxY(__this,(MethodInfo *)0x0);
LAB_18043d0ce:
    pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_18043d2e8;
    fVar16 = (pBVar7->fields).ElapsedTime;
    fVar13 = UnityEngine_Random__Range(1.0,3.0,(MethodInfo *)0x0);
    (__this->fields)._nextYChangeTime = fVar13 + fVar16;
  }
  else {
    fVar16 = GridPieceObjSabertooth__GetMinY(__this,(MethodInfo *)0x0);
    if (fVar17 <= fVar16) {
      (__this->fields).MoveDirY = 1;
      fVar17 = GridPieceObjSabertooth__GetMinY(__this,(MethodInfo *)0x0);
      goto LAB_18043d0ce;
    }
  }
  pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_18043d2e8;
  fVar16 = (pBVar7->fields).ElapsedTime;
  if ((__this->fields)._nextYChangeTime <= fVar16) {
    fVar13 = UnityEngine_Random__Range(1.0,3.0,(MethodInfo *)0x0);
    (__this->fields)._nextYChangeTime = fVar13 + fVar16;
    if ((__this->fields).MoveDirY == 0) {
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar10 = Mathk__RandomSign((MethodInfo *)0x0);
    }
    else {
      fVar16 = UnityEngine_Random__get_value((MethodInfo *)0x0);
      if (0.5 <= fVar16) {
        (__this->fields).MoveDirY = 0;
        goto LAB_18043d1ae;
      }
      iVar10 = -(__this->fields).MoveDirY;
    }
    (__this->fields).MoveDirY = iVar10;
  }
LAB_18043d1ae:
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
    UStack_88.fields.y = fVar17;
    UStack_88.fields.x = fVar19;
    UStack_88.fields.z = fVar18 * 0.0 + fVar1;
    UnityEngine_Transform__set_position(pUVar11,&UStack_88,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._26_DestroyTouchingPieces.methodPtr)
              (__this,(__this->klass->vtable)._26_DestroyTouchingPieces.method);
    pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar7 != (BattleSaveData_o *)0x0) {
      if (1.5 <= (pBVar7->fields).ElapsedTime - (__this->fields)._lastShootTime) {
        bVar9 = DAT_1834420b2 == '\0';
        (__this->fields)._lastShootTime = (pBVar7->fields).ElapsedTime;
        if (bVar9) {
          FUN_1802b54c0(&GridPieceObjSabertooth_<_RunChildrenShoot>d__30_TypeInfo);
          DAT_1834420b2 = '\x01';
        }
        __this_01 = (Joint2D_o *)
                    thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunChildrenShoot>d__30_TypeInfo);
        Joint2D___ctor__ICF601(__this_01,0,(MethodInfo *)0x0);
        if (__this_01 == (Joint2D_o *)0x0) goto LAB_18043d2e8;
        (__this_01->fields).gameObject = (UnityEngine_GameObject_o *)__this;
        thunk_FUN_180331db0(&(__this_01->fields).gameObject);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__RunCoroutine
                  ((System_Collections_Generic_IEnumerator_float__o *)__this_01,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_18043d2e8:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== GridPieceObjSabertooth :: private IEnumerator<float> _RunChildrenShoot() { } | RVA 0x43D940 | VA 0x18043D940 | Ghidra 函数: GridPieceObjSabertooth$$_RunChildrenShoot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSabertooth___RunChildrenShoot(GridPieceObjSabertooth_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_1834420b2 == '\0') {
    FUN_1802b54c0(&GridPieceObjSabertooth_<_RunChildrenShoot>d__30_TypeInfo);
    DAT_1834420b2 = '\x01';
  }
  __this_00 = (Joint2D_o *)
              thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunChildrenShoot>d__30_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridPieceObjSabertooth :: public void SetPhase(SabertoothPhase ph) { } | RVA 0x43D530 | VA 0x18043D530 | Ghidra 函数: GridPieceObjSabertooth$$SetPhase ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth__SetPhase
               (GridPieceObjSabertooth_o *__this,int32_t ph,MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  Joint2D_o *__this_00;
  
  if (DAT_1834420b3 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834420b3 = '\x01';
  }
  if (ph != 0) {
    (__this->fields)._prevPhase = ph;
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  (__this->fields).CurPhase = ph;
  if (ph == 0) {
    if (DAT_1834420b4 == '\0') {
      FUN_1802b54c0(&GridPieceObjSabertooth_<_RunIdle>d__33_TypeInfo);
      DAT_1834420b4 = '\x01';
    }
    __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunIdle>d__33_TypeInfo);
    Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  }
  else if (ph == 1) {
    if (DAT_1834420b5 == '\0') {
      FUN_1802b54c0(&GridPieceObjSabertooth_<_RunCharging>d__35_TypeInfo);
      DAT_1834420b5 = '\x01';
    }
    __this_00 = (Joint2D_o *)
                thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunCharging>d__35_TypeInfo);
    Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  }
  else {
    if (ph == 2) {
      if (DAT_1834420b6 == '\0') {
        FUN_1802b54c0(&GridPieceObjSabertooth_<_RunArrowVolley>d__36_TypeInfo);
        DAT_1834420b6 = '\x01';
      }
      __this_00 = (Joint2D_o *)
                  thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunArrowVolley>d__36_TypeInfo);
      Mathk__Log__ICF1633((Il2CppObject *)__this_00,(MethodInfo *)0x0);
      (__this_00->fields).jointType = 0;
      goto LAB_18043d6eb;
    }
    if (ph == 3) {
      if (DAT_1834420ba == '\0') {
        FUN_1802b54c0(&GridPieceObjSabertooth_<_RunSummon>d__41_TypeInfo);
        DAT_1834420ba = '\x01';
      }
      __this_00 = (Joint2D_o *)
                  thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunSummon>d__41_TypeInfo);
      Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
    }
    else {
      if (ph != 4) {
        return;
      }
      if (DAT_1834420bb == '\0') {
        FUN_1802b54c0(&GridPieceObjSabertooth_<_RunLaser>d__42_TypeInfo);
        DAT_1834420bb = '\x01';
      }
      __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunLaser>d__42_TypeInfo)
      ;
      Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
    }
  }
  if (__this_00 == (Joint2D_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
LAB_18043d6eb:
  (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
  thunk_FUN_180331db0(&(__this_00->fields).gameObject);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar2 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)__this_00,(MethodInfo *)0x0)
  ;
  (__this->fields)._phaseAnim.fields._id = (int32_t)MVar2.fields._id;
  return;
}

/* ==================== GridPieceObjSabertooth :: public override bool CanBePushedByWind() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== GridPieceObjSabertooth :: private IEnumerator<float> _RunIdle() { } | RVA 0x43DA20 | VA 0x18043DA20 | Ghidra 函数: GridPieceObjSabertooth$$_RunIdle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSabertooth___RunIdle(GridPieceObjSabertooth_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_1834420b4 == '\0') {
    FUN_1802b54c0(&GridPieceObjSabertooth_<_RunIdle>d__33_TypeInfo);
    DAT_1834420b4 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunIdle>d__33_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridPieceObjSabertooth :: private IEnumerator<float> _RunCharging() { } | RVA 0x43D8D0 | VA 0x18043D8D0 | Ghidra 函数: GridPieceObjSabertooth$$_RunCharging ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSabertooth___RunCharging(GridPieceObjSabertooth_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_1834420b5 == '\0') {
    FUN_1802b54c0(&GridPieceObjSabertooth_<_RunCharging>d__35_TypeInfo);
    DAT_1834420b5 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunCharging>d__35_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridPieceObjSabertooth :: private IEnumerator<float> _RunArrowVolley() { } | RVA 0x43D860 | VA 0x18043D860 | Ghidra 函数: GridPieceObjSabertooth$$_RunArrowVolley ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSabertooth___RunArrowVolley(GridPieceObjSabertooth_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420b6 == '\0') {
    FUN_1802b54c0(&GridPieceObjSabertooth_<_RunArrowVolley>d__36_TypeInfo);
    DAT_1834420b6 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunArrowVolley>d__36_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjSabertooth :: private IEnumerator<float> _RunSingleArrowVolley() { } | RVA 0x43DB00 | VA 0x18043DB00 | Ghidra 函数: GridPieceObjSabertooth$$_RunSingleArrowVolley ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSabertooth___RunSingleArrowVolley(GridPieceObjSabertooth_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_1834420b7 == '\0') {
    FUN_1802b54c0(&GridPieceObjSabertooth_<_RunSingleArrowVolley>d__37_TypeInfo);
    DAT_1834420b7 = '\x01';
  }
  __this_00 = (Joint2D_o *)
              thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunSingleArrowVolley>d__37_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridPieceObjSabertooth :: private void CheckVolleyHits(Vector3 pos, float radius) { } | RVA 0x43C1F0 | VA 0x18043C1F0 | Ghidra 函数: GridPieceObjSabertooth$$CheckVolleyHits ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth__CheckVolleyHits
               (GridPieceObjSabertooth_o *__this,UnityEngine_Vector3_o *pos,float radius,
               MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  Player_o *pPVar3;
  AudioMgr_o *__this_00;
  code *pcVar4;
  int32_t iVar5;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_1834420b8 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9759);
    DAT_1834420b8 = '\x01';
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  pPVar3 = Player_TypeInfo->static_fields->I;
  if (pPVar3 != (Player_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pPVar3,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      uVar1._0_4_ = (pos->fields).x;
      uVar1._4_4_ = (pos->fields).y;
      pUVar6 = UnityEngine_Transform__get_position(aUStack_48,__this_01,(MethodInfo *)0x0);
      uVar2._0_4_ = (pUVar6->fields).x;
      uVar2._4_4_ = (pUVar6->fields).y;
      fVar8 = (float)uVar2 - (float)uVar1;
      fVar9 = (pUVar6->fields).y - (float)((ulonglong)uVar1 >> 0x20);
      fVar7 = (pUVar6->fields).z - (pos->fields).z;
      if (fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7 <= radius * radius) {
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        pPVar3 = Player_TypeInfo->static_fields->I;
        if (pPVar3 == (Player_o *)0x0) goto LAB_18043c379;
        iVar5 = Player__Damage(pPVar3,10.0,1,(MethodInfo *)0x0);
        if (iVar5 == 0) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          __this_00 = AudioMgr_TypeInfo->static_fields->I;
          if (__this_00 == (AudioMgr_o *)0x0) goto LAB_18043c379;
          AudioMgr__PlayEvent(__this_00,StringLiteral_9759,(UnityEngine_Transform_o *)0x0,1.0,
                              (MethodInfo *)0x0);
        }
      }
      return;
    }
  }
LAB_18043c379:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== GridPieceObjSabertooth :: private IEnumerator<float> _RunArrowSingle(Vector3 startPos, Vector3 tgtPos, Vector3 rot) { } | RVA 0x43D7C0 | VA 0x18043D7C0 | Ghidra 函数: GridPieceObjSabertooth$$_RunArrowSingle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSabertooth___RunArrowSingle
          (GridPieceObjSabertooth_o *__this,UnityEngine_Vector3_o *startPos,
          UnityEngine_Vector3_o *tgtPos,UnityEngine_Vector3_o *rot,MethodInfo *method)

{
  void *pvVar1;
  float fVar2;
  float fVar3;
  Il2CppObject *msg;
  
  if (DAT_1834420b9 == '\0') {
    FUN_1802b54c0(&GridPieceObjSabertooth_<_RunArrowSingle>d__39_TypeInfo);
    DAT_1834420b9 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunArrowSingle>d__39_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  fVar2 = (tgtPos->fields).z;
  fVar3 = (startPos->fields).z;
  *(undefined8 *)((longlong)&msg[2].klass + 4) = *(undefined8 *)&startPos->fields;
  msg[3].klass = *(Il2CppClass **)&tgtPos->fields;
  pvVar1 = *(void **)&rot->fields;
  *(float *)&msg[3].monitor = fVar2;
  fVar2 = (rot->fields).z;
  msg[1].monitor = pvVar1;
  *(float *)&msg[2].klass = fVar2;
  *(undefined4 *)&msg[1].klass = 0;
  *(float *)((longlong)&msg[2].monitor + 4) = fVar3;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjSabertooth :: private IEnumerator<float> _RunSummon() { } | RVA 0x43DB70 | VA 0x18043DB70 | Ghidra 函数: GridPieceObjSabertooth$$_RunSummon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSabertooth___RunSummon(GridPieceObjSabertooth_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_1834420ba == '\0') {
    FUN_1802b54c0(&GridPieceObjSabertooth_<_RunSummon>d__41_TypeInfo);
    DAT_1834420ba = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunSummon>d__41_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridPieceObjSabertooth :: private IEnumerator<float> _RunLaser() { } | RVA 0x43DA90 | VA 0x18043DA90 | Ghidra 函数: GridPieceObjSabertooth$$_RunLaser ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSabertooth___RunLaser(GridPieceObjSabertooth_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_1834420bb == '\0') {
    FUN_1802b54c0(&GridPieceObjSabertooth_<_RunLaser>d__42_TypeInfo);
    DAT_1834420bb = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunLaser>d__42_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridPieceObjSabertooth :: public override void RefreshMat() { } | RVA 0x43D380 | VA 0x18043D380 | Ghidra 函数: GridPieceObjSabertooth$$RefreshMat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth__RefreshMat(GridPieceObjSabertooth_o *__this,MethodInfo *method)

{
  longlong lVar1;
  UnityEngine_Renderer_o *__this_00;
  code *pcVar2;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *pFVar3;
  uint uVar4;
  longlong lVar5;
  
  GridPieceObj__RefreshMat((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  pFVar3 = (__this->fields).ArcherAnims;
  uVar4 = 0;
  if (pFVar3 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) {
    lVar5 = 0x20;
    while( true ) {
      if (*(int *)&pFVar3->max_length <= (int)uVar4) {
        return;
      }
      if (pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) break;
      if (*(uint *)&pFVar3->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      lVar1 = *(longlong *)((longlong)pFVar3->m_Items + lVar5 + -0x20);
      if ((lVar1 == 0) ||
         (__this_00 = *(UnityEngine_Renderer_o **)(lVar1 + 0x80),
         __this_00 == (UnityEngine_Renderer_o *)0x0)) break;
      UnityEngine_Renderer__SetPropertyBlock__ICF2
                (__this_00,(__this->fields).super._matBlock,(MethodInfo *)0x0);
      pFVar3 = (__this->fields).ArcherAnims;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
      if (pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjSabertooth :: public override void Die(bool runDeathAnim) { } | RVA 0x43C380 | VA 0x18043C380 | Ghidra 函数: GridPieceObjSabertooth$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth__Die
               (GridPieceObjSabertooth_o *__this,bool runDeathAnim,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  EnemyMeshController_o *pEVar1;
  UnityEngine_Animator_o *__this_00;
  AudioMgr_o *__this_01;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  if (DAT_1834420bc == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo,CONCAT71(in_register_00000011,runDeathAnim));
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14871);
    FUN_1802b54c0(&StringLiteral_9409);
    DAT_1834420bc = '\x01';
  }
  GridPieceObj__Die((GridPieceObj_o *)__this,true,(MethodInfo *)0x0);
  pEVar1 = (__this->fields).super.MeshController;
  if ((pEVar1 != (EnemyMeshController_o *)0x0) &&
     (__this_00 = (pEVar1->fields).AnimController, __this_00 != (UnityEngine_Animator_o *)0x0)) {
    UnityEngine_Animator__SetTrigger(__this_00,StringLiteral_14871,(MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_01 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_01 != (AudioMgr_o *)0x0) {
      AudioMgr__PlayEvent(__this_01,StringLiteral_9409,(UnityEngine_Transform_o *)0x0,1.0,
                          (MethodInfo *)0x0);
      handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
      MEC_Timing__KillCoroutines
                ((MEC_CoroutineHandle_o)(__this->fields)._phaseAnim.fields._id,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjSabertooth :: private IEnumerator<float> _RunDeath() { } | RVA 0x43D9B0 | VA 0x18043D9B0 | Ghidra 函数: GridPieceObjSabertooth$$_RunDeath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSabertooth___RunDeath(GridPieceObjSabertooth_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_1834420bd == '\0') {
    FUN_1802b54c0(&GridPieceObjSabertooth_<_RunDeath>d__45_TypeInfo);
    DAT_1834420bd = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunDeath>d__45_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridPieceObjSabertooth :: public override void PlayHitSFX(Vector3 hitPos) { } | RVA 0x43D2F0 | VA 0x18043D2F0 | Ghidra 函数: GridPieceObjSabertooth$$PlayHitSFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth__PlayHitSFX
               (GridPieceObjSabertooth_o *__this,UnityEngine_Vector3_o *hitPos,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834420be == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9416);
    DAT_1834420be = '\x01';
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  if (__this_00 != (AudioMgr_o *)0x0) {
    UStack_18.fields.x = (hitPos->fields).x;
    UStack_18.fields.y = (hitPos->fields).y;
    UStack_18.fields.z = (hitPos->fields).z;
    AudioMgr__PlayEvent(__this_00,StringLiteral_9416,&UStack_18,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSabertooth :: public void .ctor() { } | RVA 0x43DC50 | VA 0x18043DC50 | Ghidra 函数: GridPieceObjSabertooth$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth___ctor(GridPieceObjSabertooth_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector3__o *__this_00;
  
  if (DAT_1834420bf == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
    DAT_1834420bf = '\x01';
  }
  (__this->fields).MoveDirX = 1;
  (__this->fields).MoveDirY = 1;
  (__this->fields).XSpeed = 3.0;
  (__this->fields).YSpeed = 1.0;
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

/* ==================== GridPieceObjSabertooth :: private IEnumerator<float> <>n__0(float delay) { } | RVA 0x4256C0 | VA 0x1804256C0 | Ghidra 函数: GridPieceObjMoon$$<>n__0__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoon__<>n__0__ICF4(GridPieceObjMoon_o *__this,float delay,MethodInfo *method)

{
  System_Collections_Generic_IEnumerator_float__o *pSVar1;
  
  pSVar1 = GridPieceObj___AnimateEntry((GridPieceObj_o *)__this,delay,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== GridPieceObjSabertooth :: private void <>n__1(bool runDeathAnim) { } | RVA 0x414150 | VA 0x180414150 | Ghidra 函数: SubGridPieceObj$$Die__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SubGridPieceObj__Die__ICF3(SubGridPieceObj_o *__this,bool runDeathAnim,MethodInfo *method)

{
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjSabertooth.<_AnimateEntry>d__21 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjSabertooth.<_AnimateEntry>d__21 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjSabertooth.<_AnimateEntry>d__21 :: private bool MoveNext() { } | RVA 0x43DD00 | VA 0x18043DD00 | Ghidra 函数: GridPieceObjSabertooth.<_AnimateEntry>d__21$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSabertooth_<_AnimateEntry>d__21__MoveNext
               (GridPieceObjSabertooth___AnimateEntry_d__21_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjSabertooth_o *boss;
  InGameUI_o *__this_00;
  code *pcVar2;
  undefined uVar3;
  UnityEngine_GameObject_o *pUVar4;
  System_Collections_Generic_IEnumerator_float__o *routine;
  float fVar5;
  
  if (DAT_1834420c0 == '\0') {
    FUN_1802b54c0(&InGameUI_TypeInfo);
    DAT_1834420c0 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  boss = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    __this_00 = InGameUI_TypeInfo->static_fields->I;
    if (((__this_00 != (InGameUI_o *)0x0) &&
        (InGameUI__ActivateBossBar(__this_00,(GridPieceObj_o *)boss,(MethodInfo *)0x0),
        boss != (GridPieceObjSabertooth_o *)0x0)) &&
       ((pUVar4 = (boss->fields).DustParts, pUVar4 != (UnityEngine_GameObject_o *)0x0 &&
        (pUVar4 = (UnityEngine_GameObject_o *)
                  System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar4,(MethodInfo *)0x0),
        pUVar4 != (UnityEngine_GameObject_o *)0x0)))) {
      UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
      routine = GridPieceObj___AnimateEntry
                          ((GridPieceObj_o *)boss,(__this->fields).delay,(MethodInfo *)0x0);
      fVar5 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar5;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (((boss != (GridPieceObjSabertooth_o *)0x0) &&
        (pUVar4 = (boss->fields).DustParts, pUVar4 != (UnityEngine_GameObject_o *)0x0)) &&
       (pUVar4 = (UnityEngine_GameObject_o *)
                 System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar4,(MethodInfo *)0x0),
       pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar4,true,(MethodInfo *)0x0);
      return false;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== GridPieceObjSabertooth.<_AnimateEntry>d__21 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjSabertooth.<_AnimateEntry>d__21 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x43DE20 | VA 0x18043DE20 | Ghidra 函数: GridPieceObjSabertooth.<_AnimateEntry>d__21$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth_<_AnimateEntry>d__21__System_Collections_IEnumerator_Reset
               (GridPieceObjSabertooth___AnimateEntry_d__21_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSabertooth_<_AnimateEntry>d__21_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSabertooth.<_AnimateEntry>d__21 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjSabertooth.<_RunArrowSingle>d__39 :: private bool MoveNext() { } | RVA 0x43FB20 | VA 0x18043FB20 | Ghidra 函数: GridPieceObjSabertooth.<_RunArrowSingle>d__39$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSabertooth_<_RunArrowSingle>d__39__MoveNext
               (GridPieceObjSabertooth___RunArrowSingle_d__39_o *__this,MethodInfo *method)

{
  int iVar1;
  PoolMgr_o *pPVar2;
  SerializedObjectPool_ArrowObj__array *pSVar3;
  UnityEngine_Renderer_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  UnityEngine_TrailRenderer_array *pUVar4;
  TimeMgr_o *pTVar5;
  code *pcVar6;
  undefined uVar7;
  ArrowObj_o *pAVar8;
  UnityEngine_Transform_o *pUVar9;
  float fVar10;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834420c1 == '\0') {
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<ArrowObj>_Get__);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834420c1 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pPVar2 = PoolMgr_TypeInfo->static_fields->I;
    if ((pPVar2 == (PoolMgr_o *)0x0) ||
       (pSVar3 = (pPVar2->fields).ArrowPool, pSVar3 == (SerializedObjectPool_ArrowObj__array *)0x0))
    goto LAB_18043fe34;
    if (*(int *)&pSVar3->max_length == 0) {
LAB_18043fe3a:
      FUN_1802b5700();
      pcVar6 = (code *)swi(3);
      uVar7 = (*pcVar6)();
      return (bool)uVar7;
    }
    if ((SerializedObjectPool_T__o *)pSVar3->m_Items[0] == (SerializedObjectPool_T__o *)0x0)
    goto LAB_18043fe34;
    pAVar8 = (ArrowObj_o *)
             SerializedObjectPool<object>__Get
                       ((SerializedObjectPool_T__o *)pSVar3->m_Items[0],
                        (UnityEngine_Transform_o *)0x0,
                        (MethodInfo_BEB120 *)Method_SerializedObjectPool<ArrowObj>_Get__);
    (__this->fields)._ao_5__2 = pAVar8;
    thunk_FUN_180331db0(&(__this->fields)._ao_5__2,pAVar8);
    pAVar8 = (__this->fields)._ao_5__2;
    if ((pAVar8 == (ArrowObj_o *)0x0) ||
       (__this_00 = (pAVar8->fields).Rend, __this_00 == (UnityEngine_Renderer_o *)0x0))
    goto LAB_18043fe34;
    UnityEngine_Renderer__set_enabled(__this_00,true,(MethodInfo *)0x0);
    pAVar8 = (__this->fields)._ao_5__2;
    if ((pAVar8 == (ArrowObj_o *)0x0) ||
       (__this_01 = (UnityEngine_Behaviour_o *)(pAVar8->fields).Col,
       __this_01 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_18043fe34;
    UnityEngine_Behaviour__set_enabled(__this_01,false,(MethodInfo *)0x0);
    pAVar8 = (__this->fields)._ao_5__2;
    if ((pAVar8 == (ArrowObj_o *)0x0) ||
       (pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pAVar8,(MethodInfo *)0x0),
       pUVar9 == (UnityEngine_Transform_o *)0x0)) goto LAB_18043fe34;
    UStack_38.fields.z = (__this->fields).rot.fields.z;
    UStack_38.fields.x = (__this->fields).rot.fields.x;
    UStack_38.fields.y = (__this->fields).rot.fields.y;
    UnityEngine_Transform__set_localEulerAngles(pUVar9,&UStack_38,(MethodInfo *)0x0);
    pAVar8 = (__this->fields)._ao_5__2;
    if ((pAVar8 == (ArrowObj_o *)0x0) ||
       (pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pAVar8,(MethodInfo *)0x0),
       pUVar9 == (UnityEngine_Transform_o *)0x0)) goto LAB_18043fe34;
    UStack_38.fields.z = (__this->fields).startPos.fields.z;
    UStack_38.fields.x = (__this->fields).startPos.fields.x;
    UStack_38.fields.y = (__this->fields).startPos.fields.y;
    UnityEngine_Transform__set_position(pUVar9,&UStack_38,(MethodInfo *)0x0);
    pAVar8 = (__this->fields)._ao_5__2;
    if ((pAVar8 == (ArrowObj_o *)0x0) ||
       (pUVar4 = (pAVar8->fields).Trails, pUVar4 == (UnityEngine_TrailRenderer_array *)0x0))
    goto LAB_18043fe34;
    if (*(int *)&pUVar4->max_length == 0) goto LAB_18043fe3a;
    if (pUVar4->m_Items[0] == (UnityEngine_TrailRenderer_o *)0x0) goto LAB_18043fe34;
    UnityEngine_TrailRenderer__Clear(pUVar4->m_Items[0],(MethodInfo *)0x0);
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18043fe34;
    (__this->fields)._startTime_5__3 = (pTVar5->fields)._gameTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar5 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar5 != (TimeMgr_o *)0x0) {
    if (0.75 <= (pTVar5->fields)._gameTime - (__this->fields)._startTime_5__3) {
      pPVar2 = PoolMgr_TypeInfo->static_fields->I;
      if (pPVar2 != (PoolMgr_o *)0x0) {
        PoolMgr__RemoveArrow(pPVar2,(__this->fields)._ao_5__2,(MethodInfo *)0x0);
        return false;
      }
    }
    else {
      pAVar8 = (__this->fields)._ao_5__2;
      fVar10 = ((pTVar5->fields)._gameTime - (__this->fields)._startTime_5__3) / 0.75;
      if (pAVar8 != (ArrowObj_o *)0x0) {
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pAVar8,(MethodInfo *)0x0);
        UStack_38.fields.x = (__this->fields).tgtPos.fields.x;
        UStack_38.fields.y = (__this->fields).tgtPos.fields.y;
        aUStack_28[0].fields.x = (__this->fields).startPos.fields.x;
        aUStack_28[0].fields.y = (__this->fields).startPos.fields.y;
        if (fVar10 < 0.0) {
          fVar10 = 0.0;
        }
        else if (1.0 < fVar10) {
          fVar10 = 1.0;
        }
        aUStack_28[0].fields.z =
             ((__this->fields).tgtPos.fields.z - (__this->fields).startPos.fields.z) * fVar10 +
             (__this->fields).startPos.fields.z;
        if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
          aUStack_28[0].fields.y =
               (UStack_38.fields.y - aUStack_28[0].fields.y) * fVar10 + aUStack_28[0].fields.y;
          aUStack_28[0].fields.x =
               (UStack_38.fields.x - aUStack_28[0].fields.x) * fVar10 + aUStack_28[0].fields.x;
          UnityEngine_Transform__set_position(pUVar9,aUStack_28,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_18043fe34:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== GridPieceObjSabertooth.<_RunArrowSingle>d__39 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x43FE40 | VA 0x18043FE40 | Ghidra 函数: GridPieceObjSabertooth.<_RunArrowSingle>d__39$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth_<_RunArrowSingle>d__39__System_Collections_IEnumerator_Reset
               (GridPieceObjSabertooth___RunArrowSingle_d__39_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSabertooth_<_RunArrowSingle>d__39_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSabertooth.<_RunArrowVolley>d__36 :: private bool MoveNext() { } | RVA 0x43FE80 | VA 0x18043FE80 | Ghidra 函数: GridPieceObjSabertooth.<_RunArrowVolley>d__36$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSabertooth_<_RunArrowVolley>d__36__MoveNext
               (GridPieceObjSabertooth___RunArrowVolley_d__36_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  GridPieceObjSabertooth_o *pGVar3;
  GameMgr_o *pGVar4;
  code *pcVar5;
  undefined uVar6;
  MEC_CoroutineHandle_o MVar7;
  Joint2D_o *pJVar8;
  float fVar9;
  
  if (DAT_1834420c2 == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834420c2 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  pGVar3 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    pGVar4 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar4 != (GameMgr_o *)0x0) {
      fVar9 = GameMgr__WaitForBattleSeconds(pGVar4,0.5,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar9;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar2 == 1) {
      (__this->fields)._j_5__2 = 0;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 != 3) {
          return false;
        }
        (__this->fields).__1__state = -1;
        if (pGVar3 != (GridPieceObjSabertooth_o *)0x0) {
          if (DAT_1834420b3 == '\0') {
            FUN_1802b54c0(&MEC_Timing_TypeInfo);
            DAT_1834420b3 = '\x01';
          }
          MVar7.fields._id = (MEC_CoroutineHandle_Fields)(pGVar3->fields)._phaseAnim.fields._id;
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__KillCoroutines(MVar7,(MethodInfo *)0x0);
          (pGVar3->fields).CurPhase = 0;
          if (DAT_1834420b4 == '\0') {
            FUN_1802b54c0(&GridPieceObjSabertooth_<_RunIdle>d__33_TypeInfo);
            DAT_1834420b4 = '\x01';
          }
          pJVar8 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunIdle>d__33_TypeInfo)
          ;
          Joint2D___ctor__ICF601(pJVar8,0,(MethodInfo *)0x0);
          if (pJVar8 != (Joint2D_o *)0x0) {
            (pJVar8->fields).gameObject = (UnityEngine_GameObject_o *)pGVar3;
            thunk_FUN_180331db0(&(pJVar8->fields).gameObject);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MVar7 = MEC_Timing__RunCoroutine
                              ((System_Collections_Generic_IEnumerator_float__o *)pJVar8,
                               (MethodInfo *)0x0);
            (pGVar3->fields)._phaseAnim.fields._id = (int32_t)MVar7.fields._id;
            return false;
          }
        }
        goto LAB_180440133;
      }
      piVar1 = &(__this->fields)._j_5__2;
      *piVar1 = *piVar1 + 1;
    }
    (__this->fields).__1__state = -1;
    if ((__this->fields)._j_5__2 < 5) {
      if (pGVar3 != (GridPieceObjSabertooth_o *)0x0) {
        if (DAT_1834420b7 == '\0') {
          FUN_1802b54c0(&GridPieceObjSabertooth_<_RunSingleArrowVolley>d__37_TypeInfo);
          DAT_1834420b7 = '\x01';
        }
        pJVar8 = (Joint2D_o *)
                 thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunSingleArrowVolley>d__37_TypeInfo);
        Joint2D___ctor__ICF601(pJVar8,0,(MethodInfo *)0x0);
        if (pJVar8 != (Joint2D_o *)0x0) {
          (pJVar8->fields).gameObject = (UnityEngine_GameObject_o *)pGVar3;
          thunk_FUN_180331db0(&(pJVar8->fields).gameObject);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)pJVar8,(MethodInfo *)0x0);
          pGVar4 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar4 != (GameMgr_o *)0x0) {
            fVar9 = GameMgr__WaitForBattleSeconds(pGVar4,1.25,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar9;
            (__this->fields).__1__state = 2;
            return true;
          }
        }
      }
    }
    else {
      pGVar4 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar4 != (GameMgr_o *)0x0) {
        fVar9 = GameMgr__WaitForBattleSeconds(pGVar4,0.25,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar9;
        (__this->fields).__1__state = 3;
        return true;
      }
    }
  }
LAB_180440133:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== GridPieceObjSabertooth.<_RunArrowVolley>d__36 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x440140 | VA 0x180440140 | Ghidra 函数: GridPieceObjSabertooth.<_RunArrowVolley>d__36$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth_<_RunArrowVolley>d__36__System_Collections_IEnumerator_Reset
               (GridPieceObjSabertooth___RunArrowVolley_d__36_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSabertooth_<_RunArrowVolley>d__36_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSabertooth.<_RunCharging>d__35 :: private bool MoveNext() { } | RVA 0x4545C0 | VA 0x1804545C0 | Ghidra 函数: GridPieceObjSabertooth.<_RunCharging>d__35$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSabertooth_<_RunCharging>d__35__MoveNext
               (GridPieceObjSabertooth___RunCharging_d__35_o *__this,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  GridPieceObjSabertooth_o *__this_00;
  Player_o *__this_01;
  CamMgr_o *__this_02;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_03;
  FXMgr_o *__this_04;
  GridMgr_o *__this_05;
  InfoDB_o *pIVar4;
  GridPieceInfo_array *pGVar5;
  AudioMgr_o *pAVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  BattleSaveData_o *pBVar8;
  UnityEngine_Behaviour_o *pUVar9;
  code *pcVar10;
  bool bVar11;
  undefined uVar12;
  BoxRangeViz_o *pBVar13;
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Transform_o *pUVar15;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  uint uVar16;
  longlong lVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o aUStack_a8 [12];
  
  if (DAT_1834420c4 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9395);
    FUN_1802b54c0(&StringLiteral_9402);
    FUN_1802b54c0(&StringLiteral_9437);
    DAT_1834420c4 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    uVar19 = aUStack_a8[0].fields._0_8_;
    if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) ||
       (pUVar15 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       uVar19 = aUStack_a8[0].fields._0_8_, pUVar15 == (UnityEngine_Transform_o *)0x0))
    goto LAB_18045531b;
    pUVar14 = UnityEngine_Transform__get_position(aUStack_a8,pUVar15,(MethodInfo *)0x0);
    fVar21 = (pUVar14->fields).z;
    fVar18 = (pUVar14->fields).y;
    (__this->fields)._firstStartPos_5__2.fields.x = (pUVar14->fields).x;
    (__this->fields)._firstStartPos_5__2.fields.y = fVar18;
    (__this->fields)._firstStartPos_5__2.fields.z = fVar21;
    pUVar9 = (UnityEngine_Behaviour_o *)(__this_00->fields).ColMarker;
    uVar19 = aUStack_a8[0].fields._0_8_;
    if (pUVar9 == (UnityEngine_Behaviour_o *)0x0) goto LAB_18045531b;
    UnityEngine_Behaviour__set_enabled(pUVar9,true,(MethodInfo *)0x0);
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    __this_01 = Player_TypeInfo->static_fields->I;
    uVar19 = aUStack_a8[0].fields._0_8_;
    if ((__this_01 == (Player_o *)0x0) ||
       (pUVar15 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
       uVar19 = aUStack_a8[0].fields._0_8_, pUVar15 == (UnityEngine_Transform_o *)0x0))
    goto LAB_18045531b;
    pUVar14 = UnityEngine_Transform__get_position(aUStack_a8,pUVar15,(MethodInfo *)0x0);
    fVar21 = (pUVar14->fields).x;
    fVar18 = GridPieceObjSabertooth__GetMinX(__this_00,(MethodInfo *)0x0);
    fVar20 = GridPieceObjSabertooth__GetMaxX(__this_00,(MethodInfo *)0x0);
    if ((fVar18 <= fVar21) && (fVar18 = fVar21, fVar20 < fVar21)) {
      fVar18 = fVar20;
    }
    __this_02 = CamMgr_TypeInfo->static_fields->I;
    uVar19 = aUStack_a8[0].fields._0_8_;
    if (__this_02 == (CamMgr_o *)0x0) goto LAB_18045531b;
    fVar21 = CamMgr__GetMaxY(__this_02,(MethodInfo *)0x0);
    uVar19 = CONCAT44(fVar21 - 2.0,fVar18);
    (__this->fields)._firstTgtPos_5__3.fields.x = (float)(int)uVar19;
    (__this->fields)._firstTgtPos_5__3.fields.y = (float)(int)((ulonglong)uVar19 >> 0x20);
    aUStack_a8[0].fields.x = (__this->fields)._firstStartPos_5__2.fields.x;
    aUStack_a8[0].fields.y = (__this->fields)._firstStartPos_5__2.fields.y;
    (__this->fields)._firstTgtPos_5__3.fields.z = 0.0;
    UStack_b8.fields.z = 0.0 - (__this->fields)._firstStartPos_5__2.fields.z;
    UStack_b8.fields.y = (fVar21 - 2.0) - SUB84(aUStack_a8[0].fields._0_8_,4);
    UStack_b8.fields.x = fVar18 - (float)aUStack_a8[0].fields._0_8_;
    fVar21 = (float)FUN_180392c80(&UStack_b8,0);
    (__this->fields)._len_5__4 = fVar21 / (__this_00->fields).XSpeed;
    pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
    uVar19 = aUStack_a8[0].fields._0_8_;
    if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
    (__this->fields)._startTime_5__5 = (pBVar8->fields).ElapsedTime;
LAB_1804548b8:
    pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
    uVar19 = aUStack_a8[0].fields._0_8_;
    if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
    fVar21 = (__this->fields)._len_5__4;
    if (fVar21 <= (pBVar8->fields).ElapsedTime - (__this->fields)._startTime_5__5) {
      if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) ||
         (pUVar15 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         uVar19 = aUStack_a8[0].fields._0_8_, pUVar15 == (UnityEngine_Transform_o *)0x0))
      goto LAB_18045531b;
      aUStack_a8[0].fields.z = (__this->fields)._firstTgtPos_5__3.fields.z;
      aUStack_a8[0].fields.x = (__this->fields)._firstTgtPos_5__3.fields.x;
      aUStack_a8[0].fields.y = (__this->fields)._firstTgtPos_5__3.fields.y;
      UnityEngine_Transform__set_position(pUVar15,aUStack_a8,(MethodInfo *)0x0);
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar6 = AudioMgr_TypeInfo->static_fields->I;
      pUVar15 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      uVar19 = aUStack_a8[0].fields._0_8_;
      if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_18045531b;
      AudioMgr__PlayEvent(pAVar6,StringLiteral_9402,pUVar15,1.0,(MethodInfo *)0x0);
      __this_04 = FXMgr_TypeInfo->static_fields->I;
      pUVar15 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      uVar19 = aUStack_a8[0].fields._0_8_;
      if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_18045531b;
      pUVar14 = UnityEngine_Transform__get_position(&UStack_b8,pUVar15,(MethodInfo *)0x0);
      aUStack_a8[0].fields.x = (pUVar14->fields).x;
      aUStack_a8[0].fields.y = (pUVar14->fields).y;
      fVar21 = (pUVar14->fields).z;
      if (DAT_183441fc0 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441fc0 = '\x01';
      }
      pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_b8.fields.x = (pUVar7->downVector).fields.x;
      UStack_b8.fields.y = (pUVar7->downVector).fields.y;
      fVar18 = (pUVar7->downVector).fields.z;
      fVar20 = SUB84(UStack_b8.fields._0_8_,4) * 4.0 + aUStack_a8[0].fields.y;
      fVar22 = (float)UStack_b8.fields._0_8_ * 4.0 + aUStack_a8[0].fields.x;
      pUVar15 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      uVar19 = aUStack_a8[0].fields._0_8_;
      if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_18045531b;
      pUVar14 = UnityEngine_Transform__get_position(&UStack_b8,pUVar15,(MethodInfo *)0x0);
      aUStack_a8[0].fields.x = (pUVar14->fields).x;
      aUStack_a8[0].fields.y = (pUVar14->fields).y;
      fVar2 = (pUVar14->fields).z;
      if (DAT_183441fc0 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441fc0 = '\x01';
      }
      pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_b8.fields.x = (pUVar7->downVector).fields.x;
      UStack_b8.fields.y = (pUVar7->downVector).fields.y;
      uVar19 = aUStack_a8[0].fields._0_8_;
      if (__this_04 == (FXMgr_o *)0x0) goto LAB_18045531b;
      aUStack_a8[0].fields.y = SUB84(UStack_b8.fields._0_8_,4) * 30.0 + aUStack_a8[0].fields.y;
      aUStack_a8[0].fields.x = (float)UStack_b8.fields._0_8_ * 30.0 + aUStack_a8[0].fields.x;
      UStack_b8.fields.y = fVar20;
      UStack_b8.fields.x = fVar22;
      UStack_b8.fields.z = fVar18 * 4.0 + fVar21;
      aUStack_a8[0].fields.z = (pUVar7->downVector).fields.z * 30.0 + fVar2;
      pBVar13 = FXMgr__CreateBoxRangeViz(__this_04,&UStack_b8,aUStack_a8,3.0,(MethodInfo *)0x0);
      (__this_00->fields)._chargeMarker = pBVar13;
      thunk_FUN_180331db0(&(__this_00->fields)._chargeMarker);
      pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
      uVar19 = aUStack_a8[0].fields._0_8_;
      if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
      (__this->fields)._startTime_5__5 = (pBVar8->fields).ElapsedTime;
      pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
      (__this->fields)._lastSpawnTime_5__6 = (pBVar8->fields).ElapsedTime - 10.0;
      goto LAB_180454cd9;
    }
    fVar18 = (pBVar8->fields).ElapsedTime;
    fVar20 = (__this->fields)._startTime_5__5;
    if (__this_00 == (GridPieceObjSabertooth_o *)0x0) goto LAB_18045531b;
    pUVar15 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
    uVar19 = aUStack_a8[0].fields._0_8_;
    if ((pAVar3 == (AnimCurveMgr_o *)0x0) ||
       (__this_03 = (pAVar3->fields).CrvEaseInOut, __this_03 == (UnityEngine_AnimationCurve_o *)0x0)
       ) goto LAB_18045531b;
    UStack_b8.fields.x = (__this->fields)._firstTgtPos_5__3.fields.x;
    UStack_b8.fields.y = (__this->fields)._firstTgtPos_5__3.fields.y;
    fVar22 = (__this->fields)._firstTgtPos_5__3.fields.z;
    aUStack_a8[0].fields.x = (__this->fields)._firstStartPos_5__2.fields.x;
    aUStack_a8[0].fields.y = (__this->fields)._firstStartPos_5__2.fields.y;
    fVar2 = (__this->fields)._firstStartPos_5__2.fields.z;
    fVar21 = UnityEngine_AnimationCurve__Evaluate
                       (__this_03,(fVar18 - fVar20) / fVar21,(MethodInfo *)0x0);
    if (fVar21 < 0.0) {
      fVar21 = 0.0;
    }
    else if (fVar21 != 1.0) {
      fVar21 = 1.0;
    }
    uVar19 = aUStack_a8[0].fields._0_8_;
    if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_18045531b;
    aUStack_a8[0].fields.y =
         (UStack_b8.fields.y - aUStack_a8[0].fields.y) * fVar21 + aUStack_a8[0].fields.y;
    aUStack_a8[0].fields.x =
         (UStack_b8.fields.x - aUStack_a8[0].fields.x) * fVar21 + aUStack_a8[0].fields.x;
    aUStack_a8[0].fields.z = (fVar22 - fVar2) * fVar21 + fVar2;
    UnityEngine_Transform__set_position(pUVar15,aUStack_a8,(MethodInfo *)0x0);
    (*(__this_00->klass->vtable)._26_DestroyTouchingPieces.methodPtr)
              (__this_00,(__this_00->klass->vtable)._26_DestroyTouchingPieces.method);
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
LAB_180454a07:
    bVar11 = true;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_1804548b8;
    }
    if (iVar1 == 2) {
      (__this->fields).__1__state = -1;
LAB_180454cd9:
      pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
      uVar19 = aUStack_a8[0].fields._0_8_;
      if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
      if ((pBVar8->fields).ElapsedTime - (__this->fields)._startTime_5__5 < 2.0) {
        if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) ||
           (pUVar15 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           uVar19 = aUStack_a8[0].fields._0_8_, pUVar15 == (UnityEngine_Transform_o *)0x0))
        goto LAB_18045531b;
        aUStack_a8[0].fields.z = (__this->fields)._firstTgtPos_5__3.fields.z;
        aUStack_a8[0].fields.x = (__this->fields)._firstTgtPos_5__3.fields.x;
        aUStack_a8[0].fields.y = (__this->fields)._firstTgtPos_5__3.fields.y;
        UnityEngine_Transform__set_position(pUVar15,aUStack_a8,(MethodInfo *)0x0);
        pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
        uVar19 = aUStack_a8[0].fields._0_8_;
        if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
        if (0.15 <= (pBVar8->fields).ElapsedTime - (__this->fields)._lastSpawnTime_5__6) {
          fVar21 = UnityEngine_Random__get_value((MethodInfo *)0x0);
          uVar16 = 3;
          if (0.5 <= fVar21) {
            uVar16 = 0;
          }
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          __this_05 = GridMgr_TypeInfo->static_fields->I;
          pIVar4 = InfoDB_TypeInfo->static_fields->I;
          uVar19 = aUStack_a8[0].fields._0_8_;
          if ((pIVar4 == (InfoDB_o *)0x0) ||
             (pGVar5 = (pIVar4->fields).GridPieces, pGVar5 == (GridPieceInfo_array *)0x0))
          goto LAB_18045531b;
          if (*(uint *)&pGVar5->max_length <= uVar16) {
            FUN_1802b5700();
            pcVar10 = (code *)swi(3);
            uVar12 = (*pcVar10)();
            return (bool)uVar12;
          }
          if (__this_05 == (GridMgr_o *)0x0) goto LAB_18045531b;
          lVar17 = 0x38;
          if (0.5 <= fVar21) {
            lVar17 = 0x20;
          }
          GridMgr__SpawnFromBoss
                    (__this_05,(GridPieceObj_o *)__this_00,1,
                     *(GridPieceInfo_o **)((longlong)pGVar5->m_Items + lVar17 + -0x20),
                     (UnityEngine_Vector2_o)0xc1000000c1200000,(UnityEngine_Vector2_o)0x41200000,
                     (__this_00->fields)._spawnPos,(MethodInfo *)0x0);
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar6 = AudioMgr_TypeInfo->static_fields->I;
          pUVar15 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          uVar19 = aUStack_a8[0].fields._0_8_;
          if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_18045531b;
          AudioMgr__PlayEvent(pAVar6,StringLiteral_9437,pUVar15,1.0,(MethodInfo *)0x0);
          pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
          uVar19 = aUStack_a8[0].fields._0_8_;
          if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
          (__this->fields)._lastSpawnTime_5__6 = (pBVar8->fields).ElapsedTime;
        }
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        goto LAB_180454a07;
      }
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar6 = AudioMgr_TypeInfo->static_fields->I;
      uVar19 = aUStack_a8[0].fields._0_8_;
      if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) ||
         (pUVar15 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         uVar19 = aUStack_a8[0].fields._0_8_, pAVar6 == (AudioMgr_o *)0x0)) goto LAB_18045531b;
      AudioMgr__PlayEvent(pAVar6,StringLiteral_9395,pUVar15,1.0,(MethodInfo *)0x0);
      pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
      uVar19 = aUStack_a8[0].fields._0_8_;
      if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
      (__this->fields)._startTime_5__5 = (pBVar8->fields).ElapsedTime;
      pUVar15 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      uVar19 = aUStack_a8[0].fields._0_8_;
      if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_18045531b;
      pUVar14 = UnityEngine_Transform__get_position(aUStack_a8,pUVar15,(MethodInfo *)0x0);
      fVar21 = (pUVar14->fields).z;
      fVar18 = (pUVar14->fields).y;
      (__this->fields)._startPos_5__7.fields.x = (pUVar14->fields).x;
      (__this->fields)._startPos_5__7.fields.y = fVar18;
      (__this->fields)._startPos_5__7.fields.z = fVar21;
      pUVar15 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      uVar19 = aUStack_a8[0].fields._0_8_;
      if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_18045531b;
      pUVar14 = UnityEngine_Transform__get_position(&UStack_b8,pUVar15,(MethodInfo *)0x0);
      aUStack_a8[0].fields.x = (pUVar14->fields).x;
      aUStack_a8[0].fields.y = (pUVar14->fields).y;
      fVar21 = (pUVar14->fields).z;
      if (DAT_183441fc0 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441fc0 = '\x01';
      }
      pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_b8.fields.x = (pUVar7->downVector).fields.x;
      UStack_b8.fields.y = (pUVar7->downVector).fields.y;
      fVar18 = (pUVar7->downVector).fields.z;
      uVar19 = CONCAT44(SUB84(UStack_b8.fields._0_8_,4) * 30.0 + aUStack_a8[0].fields.y,
                        (float)UStack_b8.fields._0_8_ * 30.0 + aUStack_a8[0].fields.x);
      (__this->fields)._tgtPos_5__8.fields.x = (float)(int)uVar19;
      (__this->fields)._tgtPos_5__8.fields.y = (float)(int)((ulonglong)uVar19 >> 0x20);
      (__this->fields)._tgtPos_5__8.fields.z = fVar18 * 30.0 + fVar21;
      (__this->fields)._prevShootTime_5__9 = 0.0;
LAB_18045503e:
      pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
      uVar19 = aUStack_a8[0].fields._0_8_;
      if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
      if ((pBVar8->fields).ElapsedTime - (__this->fields)._startTime_5__5 < 4.0) {
        fVar21 = ((pBVar8->fields).ElapsedTime - (__this->fields)._startTime_5__5) * 0.25;
        if (__this_00 == (GridPieceObjSabertooth_o *)0x0) goto LAB_18045531b;
        if (fVar21 < 0.25) {
          pUVar15 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          uVar19._0_4_ = (__this->fields)._tgtPos_5__8.fields.x;
          uVar19._4_4_ = (__this->fields)._tgtPos_5__8.fields.y;
          fVar21 = fVar21 * 4.0;
          UStack_b8.fields.x = (__this->fields)._startPos_5__7.fields.x;
          UStack_b8.fields.y = (__this->fields)._startPos_5__7.fields.y;
          if (fVar21 < 0.0) {
            fVar21 = 0.0;
          }
          else if (1.0 < fVar21) {
            fVar21 = 1.0;
          }
          aUStack_a8[0].fields.x = (float)uVar19;
          aUStack_a8[0].fields.y = SUB84(uVar19,4);
          aUStack_a8[0].fields.x =
               (aUStack_a8[0].fields.x - UStack_b8.fields.x) * fVar21 + UStack_b8.fields.x;
          if (pUVar15 == (UnityEngine_Transform_o *)0x0) {
LAB_18045531b:
            aUStack_a8[0].fields._0_8_ = uVar19;
            FUN_1802b5710();
            pcVar10 = (code *)swi(3);
            uVar12 = (*pcVar10)();
            return (bool)uVar12;
          }
          aUStack_a8[0].fields.y =
               (aUStack_a8[0].fields.y - UStack_b8.fields.y) * fVar21 + UStack_b8.fields.y;
          aUStack_a8[0].fields.z =
               ((__this->fields)._tgtPos_5__8.fields.z - (__this->fields)._startPos_5__7.fields.z) *
               fVar21 + (__this->fields)._startPos_5__7.fields.z;
          UnityEngine_Transform__set_position(pUVar15,aUStack_a8,(MethodInfo *)0x0);
          pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
          uVar19 = aUStack_a8[0].fields._0_8_;
          if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
          if ((__this->fields)._prevShootTime_5__9 + 0.01666667 <= (pBVar8->fields).ElapsedTime) {
            coroutine = GridPieceObjSabertooth___RunChildrenShoot(__this_00,(MethodInfo *)0x0);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
            pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
            uVar19 = aUStack_a8[0].fields._0_8_;
            if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
            (__this->fields)._prevShootTime_5__9 = (pBVar8->fields).ElapsedTime;
          }
        }
        else if (0.75 <= fVar21) {
          pBVar13 = (__this_00->fields)._chargeMarker;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar11 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)pBVar13,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (bVar11) {
            pBVar13 = (__this_00->fields)._chargeMarker;
            uVar19 = aUStack_a8[0].fields._0_8_;
            if (pBVar13 == (BoxRangeViz_o *)0x0) goto LAB_18045531b;
            BoxRangeViz__FadeOutAndRemove(pBVar13,(MethodInfo *)0x0);
            (__this_00->fields)._chargeMarker = (BoxRangeViz_o *)0x0;
            thunk_FUN_180331db0(&(__this_00->fields)._chargeMarker);
          }
          UStack_b8.fields.x = (__this->fields)._firstStartPos_5__2.fields.x;
          UStack_b8.fields.y = (__this->fields)._firstStartPos_5__2.fields.y;
          fVar20 = (__this->fields)._firstStartPos_5__2.fields.z;
          fVar18 = (__this->fields)._tgtPos_5__8.fields.x;
          pUVar15 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          uVar19._0_4_ = (__this->fields)._tgtPos_5__8.fields.x;
          uVar19._4_4_ = (__this->fields)._tgtPos_5__8.fields.y;
          fVar21 = 1.0 - (fVar21 - 0.75) * 4.0;
          if (fVar21 < 0.0) {
            fVar21 = 0.0;
          }
          else if (1.0 < fVar21) {
            fVar21 = 1.0;
          }
          aUStack_a8[0].fields.x = (float)uVar19;
          aUStack_a8[0].fields.y = SUB84(uVar19,4);
          if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_18045531b;
          aUStack_a8[0].fields.y =
               (aUStack_a8[0].fields.y - UStack_b8.fields.y) * fVar21 + UStack_b8.fields.y;
          aUStack_a8[0].fields.x = (aUStack_a8[0].fields.x - fVar18) * fVar21 + fVar18;
          aUStack_a8[0].fields.z =
               ((__this->fields)._tgtPos_5__8.fields.z - fVar20) * fVar21 + fVar20;
          UnityEngine_Transform__set_position(pUVar15,aUStack_a8,(MethodInfo *)0x0);
        }
        (*(__this_00->klass->vtable)._26_DestroyTouchingPieces.methodPtr)
                  (__this_00,(__this_00->klass->vtable)._26_DestroyTouchingPieces.method);
        (__this->fields).__1__state = 3;
        (__this->fields).__2__current = 0.0;
        goto LAB_180454a07;
      }
      if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) ||
         (pUVar9 = (UnityEngine_Behaviour_o *)(__this_00->fields).ColMarker,
         pUVar9 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_18045531b;
      UnityEngine_Behaviour__set_enabled(pUVar9,false,(MethodInfo *)0x0);
      GridPieceObjSabertooth__SetPhase(__this_00,0,(MethodInfo *)0x0);
    }
    else if (iVar1 == 3) {
      (__this->fields).__1__state = -1;
      goto LAB_18045503e;
    }
    bVar11 = false;
  }
  return bVar11;
}

/* ==================== GridPieceObjSabertooth.<_RunCharging>d__35 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x455330 | VA 0x180455330 | Ghidra 函数: GridPieceObjSabertooth.<_RunCharging>d__35$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth_<_RunCharging>d__35__System_Collections_IEnumerator_Reset
               (GridPieceObjSabertooth___RunCharging_d__35_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSabertooth_<_RunCharging>d__35_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSabertooth.<_RunChildrenShoot>d__30 :: private bool MoveNext() { } | RVA 0x455370 | VA 0x180455370 | Ghidra 函数: GridPieceObjSabertooth.<_RunChildrenShoot>d__30$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSabertooth_<_RunChildrenShoot>d__30__MoveNext
               (GridPieceObjSabertooth___RunChildrenShoot_d__30_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  UnityEngine_Vector2_Fields dir;
  int iVar3;
  uint uVar4;
  GridPieceObjSabertooth_o *pGVar5;
  UnityEngine_Transform_array *pUVar6;
  Player_o *__this_00;
  GridPieceInst_o *shooter;
  PoolMgr_o *__this_01;
  AudioMgr_o *__this_02;
  GameMgr_o *__this_03;
  code *pcVar7;
  undefined uVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector2_Fields *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector2_Fields UStack_48;
  float fStack_40;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_1834420c5 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9430);
    DAT_1834420c5 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  pGVar5 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        (__this->fields).__1__state = -1;
        return false;
      }
      return false;
    }
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
  }
  (__this->fields).__1__state = -1;
  if ((pGVar5 != (GridPieceObjSabertooth_o *)0x0) &&
     (pUVar6 = (pGVar5->fields).ShootXfms, pUVar6 != (UnityEngine_Transform_array *)0x0)) {
    if (*(int *)&pUVar6->max_length <= (__this->fields)._i_5__2) {
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    __this_00 = Player_TypeInfo->static_fields->I;
    if ((__this_00 != (Player_o *)0x0) &&
       (pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       pUVar9 != (UnityEngine_Transform_o *)0x0)) {
      pUVar10 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position(aUStack_38,pUVar9,(MethodInfo *)0x0);
      pUVar6 = (pGVar5->fields).ShootXfms;
      UStack_48 = *pUVar10;
      fVar13 = pUVar10[1].x;
      if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
        uVar4 = (__this->fields)._i_5__2;
        if (*(uint *)&pUVar6->max_length <= uVar4) {
LAB_180455721:
          FUN_1802b5700();
          pcVar7 = (code *)swi(3);
          uVar8 = (*pcVar7)();
          return (bool)uVar8;
        }
        if ((pUVar6->m_Items[(int)uVar4] != (UnityEngine_Transform_o *)0x0) &&
           (pUVar9 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pUVar6->m_Items[(int)uVar4],
                                (MethodInfo *)0x0), pUVar9 != (UnityEngine_Transform_o *)0x0)) {
          pUVar11 = UnityEngine_Transform__get_position(aUStack_38,pUVar9,(MethodInfo *)0x0);
          uVar2._0_4_ = (pUVar11->fields).x;
          uVar2._4_4_ = (pUVar11->fields).y;
          fStack_40 = fVar13 - (pUVar11->fields).z;
          UStack_48.y = UStack_48.y - (float)((ulonglong)uVar2 >> 0x20);
          UStack_48.x = UStack_48.x - (float)uVar2;
          pUVar10 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_38);
          dir = *pUVar10;
          fStack_40 = pUVar10[1].x;
          shooter = (pGVar5->fields).super.Inst;
          UStack_48.y = dir.y;
          fVar13 = UStack_48.y;
          __this_01 = PoolMgr_TypeInfo->static_fields->I;
          pUVar6 = (pGVar5->fields).ShootXfms;
          UStack_48 = dir;
          if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
            uVar4 = (__this->fields)._i_5__2;
            if (*(uint *)&pUVar6->max_length <= uVar4) goto LAB_180455721;
            if ((pUVar6->m_Items[(int)uVar4] != (UnityEngine_Transform_o *)0x0) &&
               (pUVar9 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)pUVar6->m_Items[(int)uVar4],
                                    (MethodInfo *)0x0), pUVar9 != (UnityEngine_Transform_o *)0x0)) {
              pUVar10 = (UnityEngine_Vector2_Fields *)
                        UnityEngine_Transform__get_position(aUStack_38,pUVar9,(MethodInfo *)0x0);
              UStack_48 = *pUVar10;
              fVar12 = UStack_48.x;
              if (__this_01 != (PoolMgr_o *)0x0) {
                UStack_48.y = UStack_48.y + fVar13;
                UStack_48.x = fVar12 + dir.x;
                fStack_40 = pUVar10[1].x + 0.0;
                PoolMgr__CreateArrow
                          (__this_01,0,shooter,(UnityEngine_Vector2_o)dir,
                           (UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
                if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                }
                pUVar6 = (pGVar5->fields).ShootXfms;
                __this_02 = AudioMgr_TypeInfo->static_fields->I;
                if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
                  uVar4 = (__this->fields)._i_5__2;
                  if (*(uint *)&pUVar6->max_length <= uVar4) goto LAB_180455721;
                  if ((pUVar6->m_Items[(int)uVar4] != (UnityEngine_Transform_o *)0x0) &&
                     (pUVar9 = UnityEngine_Component__get_transform
                                         ((UnityEngine_Component_o *)pUVar6->m_Items[(int)uVar4],
                                          (MethodInfo *)0x0), __this_02 != (AudioMgr_o *)0x0)) {
                    AudioMgr__PlayEvent(__this_02,StringLiteral_9430,pUVar9,1.0,(MethodInfo *)0x0);
                    __this_03 = GameMgr_TypeInfo->static_fields->I;
                    if (__this_03 != (GameMgr_o *)0x0) {
                      fVar13 = GameMgr__WaitForBattleSeconds(__this_03,0.125,(MethodInfo *)0x0);
                      (__this->fields).__2__current = fVar13;
                      (__this->fields).__1__state = 1;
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
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
}

/* ==================== GridPieceObjSabertooth.<_RunChildrenShoot>d__30 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x455730 | VA 0x180455730 | Ghidra 函数: GridPieceObjSabertooth.<_RunChildrenShoot>d__30$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth_<_RunChildrenShoot>d__30__System_Collections_IEnumerator_Reset
               (GridPieceObjSabertooth___RunChildrenShoot_d__30_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSabertooth_<_RunChildrenShoot>d__30_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSabertooth.<_RunDeath>d__45 :: private bool MoveNext() { } | RVA 0x455C40 | VA 0x180455C40 | Ghidra 函数: GridPieceObjSabertooth.<_RunDeath>d__45$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSabertooth_<_RunDeath>d__45__MoveNext
               (GridPieceObjSabertooth___RunDeath_d__45_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjSabertooth_o *__this_00;
  EnemyMeshController_o *pEVar2;
  UnityEngine_Animator_o *__this_01;
  TimeMgr_o *__this_02;
  AudioMgr_o *__this_03;
  code *pcVar3;
  undefined uVar4;
  float fVar5;
  
  if (DAT_1834420c6 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14871);
    FUN_1802b54c0(&StringLiteral_9409);
    DAT_1834420c6 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((__this_00 != (GridPieceObjSabertooth_o *)0x0) &&
        (pEVar2 = (__this_00->fields).super.MeshController, pEVar2 != (EnemyMeshController_o *)0x0))
       && (__this_01 = (pEVar2->fields).AnimController, __this_01 != (UnityEngine_Animator_o *)0x0))
    {
      UnityEngine_Animator__SetTrigger(__this_01,StringLiteral_14871,(MethodInfo *)0x0);
      __this_02 = TimeMgr_TypeInfo->static_fields->I;
      if (__this_02 != (TimeMgr_o *)0x0) {
        fVar5 = TimeMgr__WaitForGameSeconds(__this_02,4.0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar5;
        (__this->fields).__1__state = 1;
        return true;
      }
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_03 = AudioMgr_TypeInfo->static_fields->I;
    if ((__this_03 != (AudioMgr_o *)0x0) &&
       (AudioMgr__PlayEvent(__this_03,StringLiteral_9409,(UnityEngine_Transform_o *)0x0,1.0,
                            (MethodInfo *)0x0), __this_00 != (GridPieceObjSabertooth_o *)0x0)) {
      SubGridPieceObj__Die__ICF3((SubGridPieceObj_o *)__this_00,true,(MethodInfo *)0x0);
      return false;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== GridPieceObjSabertooth.<_RunDeath>d__45 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x455DA0 | VA 0x180455DA0 | Ghidra 函数: GridPieceObjSabertooth.<_RunDeath>d__45$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth_<_RunDeath>d__45__System_Collections_IEnumerator_Reset
               (GridPieceObjSabertooth___RunDeath_d__45_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSabertooth_<_RunDeath>d__45_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSabertooth.<_RunIdle>d__33 :: private bool MoveNext() { } | RVA 0x456760 | VA 0x180456760 | Ghidra 函数: GridPieceObjSabertooth.<_RunIdle>d__33$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSabertooth_<_RunIdle>d__33__MoveNext
               (GridPieceObjSabertooth___RunIdle_d__33_o *__this,MethodInfo *method)

{
  GridPieceObjSabertooth_o *__this_00;
  GameMgr_o *__this_01;
  GridMgr_o *pGVar1;
  ThreadSafeRandom_o *pTVar2;
  code *pcVar3;
  undefined uVar4;
  int iVar5;
  float fVar6;
  
  if (DAT_1834420c7 == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_1834420c7 = '\x01';
  }
  iVar5 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar5 == 0) {
    (__this->fields).__1__state = -1;
    __this_01 = GameMgr_TypeInfo->static_fields->I;
    fVar6 = UnityEngine_Random__Range(10.0,20.0,(MethodInfo *)0x0);
    if (__this_01 != (GameMgr_o *)0x0) {
      fVar6 = GameMgr__WaitForBattleSeconds(__this_01,fVar6,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar6;
      (__this->fields).__1__state = 1;
      return true;
    }
LAB_1804568e4:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return (bool)uVar4;
  }
  if (iVar5 == 1) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar1 = GridMgr_TypeInfo->static_fields->I;
    if (((pGVar1 == (GridMgr_o *)0x0) ||
        (pTVar2 = (pGVar1->fields).MiscRndThreadSafe, pTVar2 == (ThreadSafeRandom_o *)0x0)) ||
       (iVar5 = ThreadSafeRandom__RandomRange(pTVar2,1,5,(MethodInfo *)0x0),
       __this_00 == (GridPieceObjSabertooth_o *)0x0)) goto LAB_1804568e4;
    while (iVar5 == (__this_00->fields)._prevPhase) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar1 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar1 == (GridMgr_o *)0x0) ||
         (pTVar2 = (pGVar1->fields).MiscRndThreadSafe, pTVar2 == (ThreadSafeRandom_o *)0x0))
      goto LAB_1804568e4;
      iVar5 = ThreadSafeRandom__RandomRange(pTVar2,1,5,(MethodInfo *)0x0);
    }
    GridPieceObjSabertooth__SetPhase(__this_00,1,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== GridPieceObjSabertooth.<_RunIdle>d__33 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4568F0 | VA 0x1804568F0 | Ghidra 函数: GridPieceObjSabertooth.<_RunIdle>d__33$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth_<_RunIdle>d__33__System_Collections_IEnumerator_Reset
               (GridPieceObjSabertooth___RunIdle_d__33_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSabertooth_<_RunIdle>d__33_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSabertooth.<_RunLaser>d__42 :: private bool MoveNext() { } | RVA 0x456C20 | VA 0x180456C20 | Ghidra 函数: GridPieceObjSabertooth.<_RunLaser>d__42$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSabertooth_<_RunLaser>d__42__MoveNext
               (GridPieceObjSabertooth___RunLaser_d__42_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  GridPieceObjSabertooth_o *__this_00;
  CamMgr_o *__this_01;
  Player_o *pPVar6;
  FXMgr_o *__this_02;
  GridPieceInst_o *__this_03;
  GameMgr_o *pGVar7;
  BattleSaveData_o *pBVar8;
  AnimCurveMgr_o *pAVar9;
  UnityEngine_AnimationCurve_o *pUVar10;
  code *pcVar11;
  undefined uVar12;
  int32_t iVar13;
  UnityEngine_Vector3_o *pUVar14;
  EnemyLaserObj_o *pEVar15;
  UnityEngine_Transform_o *pUVar16;
  float fVar17;
  longlong lVar18;
  UnityEngine_Vector2_Fields UVar19;
  UnityEngine_Vector2_Fields UVar20;
  UnityEngine_Vector2_Fields UStackX_8;
  undefined8 uStack_58;
  float fStack_50;
  UnityEngine_Vector2_Fields UStack_48;
  float fStack_40;
  
  if (DAT_1834420c8 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_1834420c8 = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  switch((__this->fields).__1__state) {
  case 0:
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) ||
       (pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       pUVar16 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018045747c;
    pUVar14 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_48,pUVar16,(MethodInfo *)0x0);
    fVar17 = (pUVar14->fields).z;
    fVar2 = (pUVar14->fields).y;
    (__this->fields)._startPos_5__2.fields.x = (pUVar14->fields).x;
    (__this->fields)._startPos_5__2.fields.y = fVar2;
    (__this->fields)._startPos_5__2.fields.z = fVar17;
    __this_01 = CamMgr_TypeInfo->static_fields->I;
    if (__this_01 == (CamMgr_o *)0x0) goto code_r0x00018045747c;
    fVar17 = CamMgr__GetMaxY(__this_01,(MethodInfo *)0x0);
    lVar18 = (ulonglong)(uint)(fVar17 - 2.0) << 0x20;
    (__this->fields)._tgtPos_5__3.fields.x = (float)(int)lVar18;
    (__this->fields)._tgtPos_5__3.fields.y = (float)(int)((ulonglong)lVar18 >> 0x20);
    UStack_48.x = (__this->fields)._startPos_5__2.fields.x;
    UStack_48.y = (__this->fields)._startPos_5__2.fields.y;
    (__this->fields)._tgtPos_5__3.fields.z = 0.0;
    fStack_50 = 0.0 - (__this->fields)._startPos_5__2.fields.z;
    uStack_58 = CONCAT44((fVar17 - 2.0) - UStack_48.y,0.0 - UStack_48.x);
    fVar17 = (float)FUN_180392c80(&uStack_58,0);
    (__this->fields)._len_5__4 = fVar17 / (__this_00->fields).XSpeed;
    pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar8 == (BattleSaveData_o *)0x0) goto code_r0x00018045747c;
    (__this->fields)._startTime_5__5 = (pBVar8->fields).ElapsedTime;
    break;
  case 1:
    (__this->fields).__1__state = -1;
    break;
  case 2:
    (__this->fields).__1__state = -1;
    (__this->fields)._nWaves_5__6 = 3;
    (__this->fields)._i_5__7 = 0;
    goto code_r0x000180456faf;
  case 3:
    (__this->fields).__1__state = -1;
    goto code_r0x000180457143;
  case 4:
    (__this->fields).__1__state = -1;
    (__this->fields)._laser_5__9 = (EnemyLaserObj_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._laser_5__9);
    piVar1 = &(__this->fields)._i_5__7;
    *piVar1 = *piVar1 + 1;
code_r0x000180456faf:
    if ((__this->fields)._i_5__7 < (__this->fields)._nWaves_5__6) {
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar6 = Player_TypeInfo->static_fields->I;
      if ((pPVar6 != (Player_o *)0x0) &&
         (pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pPVar6,(MethodInfo *)0x0),
         pUVar16 != (UnityEngine_Transform_o *)0x0)) {
        pUVar14 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_48,pUVar16,(MethodInfo *)0x0);
        uStack_58._0_4_ = (pUVar14->fields).x;
        uStack_58._4_4_ = (pUVar14->fields).y;
        if ((__this_00 != (GridPieceObjSabertooth_o *)0x0) &&
           (pUVar16 = (__this_00->fields).MouthShootXfm, pUVar16 != (UnityEngine_Transform_o *)0x0))
        {
          pUVar14 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_48,pUVar16,(MethodInfo *)0x0);
          UStack_48.x = (pUVar14->fields).x;
          UStack_48.y = (pUVar14->fields).y;
          fStack_40 = (pUVar14->fields).z;
          UStackX_8 = (UnityEngine_Vector2_Fields)
                      CONCAT44(uStack_58._4_4_ - UStack_48.y,(float)uStack_58 - UStack_48.x);
          UStackX_8 = (UnityEngine_Vector2_Fields)
                      UnityEngine_Vector2__get_normalized
                                ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
          (__this->fields)._waitTime_5__8 = 2.0;
          pUVar16 = (__this_00->fields).MouthShootXfm;
          __this_02 = FXMgr_TypeInfo->static_fields->I;
          __this_03 = (__this_00->fields).super.Inst;
          fVar17 = UStackX_8.y;
          if ((__this_03 != (GridPieceInst_o *)0x0) &&
             (iVar13 = GridPieceInst__GetArrowDamage(__this_03,(MethodInfo *)0x0),
             __this_02 != (FXMgr_o *)0x0)) {
            UStack_48.y = fVar17;
            UStack_48.x = UStackX_8.x;
            fStack_40 = 0.0;
            pEVar15 = FXMgr__CreateEnemyLaser
                                (__this_02,4,(GridPieceObj_o *)__this_00,pUVar16,
                                 (UnityEngine_Vector3_o *)&UStack_48,2.0,1.0,iVar13 * 3,
                                 (MethodInfo *)0x0);
            (__this->fields)._laser_5__9 = pEVar15;
            thunk_FUN_180331db0(&(__this->fields)._laser_5__9,pEVar15);
            pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar8 != (BattleSaveData_o *)0x0) {
              (__this->fields)._startTime_5__5 = (pBVar8->fields).ElapsedTime;
code_r0x000180457143:
              pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
              if (pBVar8 != (BattleSaveData_o *)0x0) {
                fVar17 = (__this->fields)._waitTime_5__8;
                if ((pBVar8->fields).ElapsedTime - (__this->fields)._startTime_5__5 < fVar17) {
                  if (0.5 <= ((pBVar8->fields).ElapsedTime - (__this->fields)._startTime_5__5) /
                             fVar17) {
code_r0x000180457288:
                    (__this->fields).__1__state = 3;
                    (__this->fields).__2__current = 0.0;
                    return true;
                  }
                  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(Player_TypeInfo);
                  }
                  pPVar6 = Player_TypeInfo->static_fields->I;
                  if ((pPVar6 != (Player_o *)0x0) &&
                     (pUVar16 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)pPVar6,(MethodInfo *)0x0),
                     pUVar16 != (UnityEngine_Transform_o *)0x0)) {
                    pUVar14 = UnityEngine_Transform__get_position
                                        ((UnityEngine_Vector3_o *)&UStack_48,pUVar16,
                                         (MethodInfo *)0x0);
                    uStack_58._0_4_ = (pUVar14->fields).x;
                    uStack_58._4_4_ = (pUVar14->fields).y;
                    if ((__this_00 != (GridPieceObjSabertooth_o *)0x0) &&
                       (pUVar16 = (__this_00->fields).MouthShootXfm,
                       pUVar16 != (UnityEngine_Transform_o *)0x0)) {
                      pUVar14 = UnityEngine_Transform__get_position
                                          ((UnityEngine_Vector3_o *)&UStack_48,pUVar16,
                                           (MethodInfo *)0x0);
                      UStack_48.x = (pUVar14->fields).x;
                      UStack_48.y = (pUVar14->fields).y;
                      fStack_40 = (pUVar14->fields).z;
                      UStackX_8 = (UnityEngine_Vector2_Fields)
                                  CONCAT44(uStack_58._4_4_ - UStack_48.y,
                                           (float)uStack_58 - UStack_48.x);
                      UStackX_8 = (UnityEngine_Vector2_Fields)
                                  UnityEngine_Vector2__get_normalized
                                            ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
                      pEVar15 = (__this->fields)._laser_5__9;
                      if (pEVar15 != (EnemyLaserObj_o *)0x0) {
                        fStack_40 = 0.0;
                        UStack_48 = UStackX_8;
                        EnemyLaserObj__SetAimDir
                                  (pEVar15,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
                        goto code_r0x000180457288;
                      }
                    }
                  }
                }
                else {
                  pGVar7 = GameMgr_TypeInfo->static_fields->I;
                  if (pGVar7 != (GameMgr_o *)0x0) {
                    fVar17 = GameMgr__WaitForBattleSeconds(pGVar7,0.5,(MethodInfo *)0x0);
                    (__this->fields).__2__current = fVar17;
                    (__this->fields).__1__state = 4;
                    return true;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar8 != (BattleSaveData_o *)0x0) {
        (__this->fields)._startTime_5__5 = (pBVar8->fields).ElapsedTime;
code_r0x000180457300:
        pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar8 != (BattleSaveData_o *)0x0) {
          fVar17 = (__this->fields)._len_5__4;
          if ((pBVar8->fields).ElapsedTime - (__this->fields)._startTime_5__5 < fVar17) {
            fVar2 = (pBVar8->fields).ElapsedTime;
            fVar3 = (__this->fields)._startTime_5__5;
            if (__this_00 != (GridPieceObjSabertooth_o *)0x0) {
              pUVar16 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
              pAVar9 = AnimCurveMgr_TypeInfo->static_fields->I;
              if ((pAVar9 != (AnimCurveMgr_o *)0x0) &&
                 (pUVar10 = (pAVar9->fields).CrvEaseInOut,
                 pUVar10 != (UnityEngine_AnimationCurve_o *)0x0)) {
                UStack_48.x = (__this->fields)._tgtPos_5__3.fields.x;
                UStack_48.y = (__this->fields)._tgtPos_5__3.fields.y;
                fVar4 = (__this->fields)._tgtPos_5__3.fields.z;
                fVar5 = (__this->fields)._startPos_5__2.fields.z;
                uStack_58._0_4_ = (__this->fields)._startPos_5__2.fields.x;
                uStack_58._4_4_ = (__this->fields)._startPos_5__2.fields.y;
                fVar17 = UnityEngine_AnimationCurve__Evaluate
                                   (pUVar10,1.0 - (fVar2 - fVar3) / fVar17,(MethodInfo *)0x0);
                if (fVar17 < 0.0) {
                  fVar17 = 0.0;
                }
                else if (fVar17 != 1.0) {
                  fVar17 = 1.0;
                }
                UVar20.x = (UStack_48.x - (float)uStack_58) * fVar17 + (float)uStack_58;
                if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                  UVar20.y = (UStack_48.y - uStack_58._4_4_) * fVar17 + uStack_58._4_4_;
                  UStack_48 = UVar20;
                  fStack_40 = (fVar4 - fVar5) * fVar17 + fVar5;
                  UnityEngine_Transform__set_position
                            (pUVar16,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
                  (__this->fields).__1__state = 5;
                  (__this->fields).__2__current = 0.0;
                  return true;
                }
              }
            }
          }
          else if (__this_00 != (GridPieceObjSabertooth_o *)0x0) {
            GridPieceObjSabertooth__SetPhase(__this_00,0,(MethodInfo *)0x0);
LAB_18045744a:
            return false;
          }
        }
      }
    }
    goto code_r0x00018045747c;
  case 5:
    (__this->fields).__1__state = -1;
    goto code_r0x000180457300;
  default:
    goto LAB_18045744a;
  }
  pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar8 != (BattleSaveData_o *)0x0) {
    fVar17 = (__this->fields)._len_5__4;
    if (fVar17 <= (pBVar8->fields).ElapsedTime - (__this->fields)._startTime_5__5) {
      if ((__this_00 != (GridPieceObjSabertooth_o *)0x0) &&
         (pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar16 != (UnityEngine_Transform_o *)0x0)) {
        fStack_40 = (__this->fields)._tgtPos_5__3.fields.z;
        UStack_48.x = (__this->fields)._tgtPos_5__3.fields.x;
        UStack_48.y = (__this->fields)._tgtPos_5__3.fields.y;
        UnityEngine_Transform__set_position
                  (pUVar16,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
        pGVar7 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar7 != (GameMgr_o *)0x0) {
          fVar17 = GameMgr__WaitForBattleSeconds(pGVar7,1.0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar17;
          (__this->fields).__1__state = 2;
          return true;
        }
      }
    }
    else {
      fVar2 = (pBVar8->fields).ElapsedTime;
      fVar3 = (__this->fields)._startTime_5__5;
      if (__this_00 != (GridPieceObjSabertooth_o *)0x0) {
        pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        pAVar9 = AnimCurveMgr_TypeInfo->static_fields->I;
        if ((pAVar9 != (AnimCurveMgr_o *)0x0) &&
           (pUVar10 = (pAVar9->fields).CrvEaseInOut, pUVar10 != (UnityEngine_AnimationCurve_o *)0x0)
           ) {
          uStack_58._0_4_ = (__this->fields)._tgtPos_5__3.fields.x;
          uStack_58._4_4_ = (__this->fields)._tgtPos_5__3.fields.y;
          fVar4 = (__this->fields)._tgtPos_5__3.fields.z;
          fVar5 = (__this->fields)._startPos_5__2.fields.z;
          UStack_48.x = (__this->fields)._startPos_5__2.fields.x;
          UStack_48.y = (__this->fields)._startPos_5__2.fields.y;
          fVar17 = UnityEngine_AnimationCurve__Evaluate
                             (pUVar10,(fVar2 - fVar3) / fVar17,(MethodInfo *)0x0);
          if (fVar17 < 0.0) {
            fVar17 = 0.0;
          }
          else if (1.0 < fVar17) {
            fVar17 = 1.0;
          }
          UVar19.x = ((float)uStack_58 - UStack_48.x) * fVar17 + UStack_48.x;
          if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
            UVar19.y = (uStack_58._4_4_ - UStack_48.y) * fVar17 + UStack_48.y;
            UStack_48 = UVar19;
            fStack_40 = (fVar4 - fVar5) * fVar17 + fVar5;
            UnityEngine_Transform__set_position
                      (pUVar16,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
  }
code_r0x00018045747c:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar12 = (*pcVar11)();
  return (bool)uVar12;
}

/* ==================== GridPieceObjSabertooth.<_RunLaser>d__42 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4574A0 | VA 0x1804574A0 | Ghidra 函数: GridPieceObjSabertooth.<_RunLaser>d__42$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth_<_RunLaser>d__42__System_Collections_IEnumerator_Reset
               (GridPieceObjSabertooth___RunLaser_d__42_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSabertooth_<_RunLaser>d__42_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSabertooth.<_RunSingleArrowVolley>d__37 :: private bool MoveNext() { } | RVA 0x4596F0 | VA 0x1804596F0 | Ghidra 函数: GridPieceObjSabertooth.<_RunSingleArrowVolley>d__37$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSabertooth_<_RunSingleArrowVolley>d__37__MoveNext
               (GridPieceObjSabertooth___RunSingleArrowVolley_d__37_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  GridPieceObjSabertooth_o *__this_00;
  Player_o *__this_01;
  FXMgr_o *__this_02;
  UnityEngine_Transform_array *pUVar6;
  CamMgr_o *pCVar7;
  UnityEngine_Camera_o *pUVar8;
  AudioMgr_o *pAVar9;
  BattleSaveData_o *pBVar10;
  GameMgr_o *pGVar11;
  code *pcVar12;
  undefined uVar13;
  RangeViz_o *pRVar14;
  UnityEngine_Vector2_o UVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  System_Collections_Generic_IEnumerator_float__o *pSVar18;
  float fVar19;
  float fVar20;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [6];
  
  if (DAT_1834420c9 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9444);
    FUN_1802b54c0(&StringLiteral_9451);
    DAT_1834420c9 = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  switch((__this->fields).__1__state) {
  case 0:
    (__this->fields).__1__state = -1;
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    __this_01 = Player_TypeInfo->static_fields->I;
    if ((__this_01 != (Player_o *)0x0) &&
       (pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
       pUVar16 != (UnityEngine_Transform_o *)0x0)) {
      pUVar17 = UnityEngine_Transform__get_position(&UStack_78,pUVar16,(MethodInfo *)0x0);
      uVar2._0_4_ = (pUVar17->fields).x;
      uVar2._4_4_ = (pUVar17->fields).y;
      fVar19 = (pUVar17->fields).z;
      (__this->fields)._dangerPos_5__2.fields.x = (float)uVar2;
      (__this->fields)._dangerPos_5__2.fields.y = SUB84(uVar2,4);
      (__this->fields)._dangerPos_5__2.fields.z = fVar19;
      (__this->fields)._radius_5__3 = 2.0;
      __this_02 = FXMgr_TypeInfo->static_fields->I;
      if (__this_02 != (FXMgr_o *)0x0) {
        UStack_98.fields._0_8_ = uVar2;
        UStack_98.fields.z = fVar19;
        pRVar14 = FXMgr__CreateDangerRangeViz(__this_02,&UStack_98,2.0,(MethodInfo *)0x0);
        (__this->fields)._rViz_5__4 = pRVar14;
        thunk_FUN_180331db0(&(__this->fields)._rViz_5__4,pRVar14);
        pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar10 != (BattleSaveData_o *)0x0) {
          (__this->fields)._startTime_5__5 = (pBVar10->fields).ElapsedTime;
          do {
            pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar10 == (BattleSaveData_o *)0x0) goto code_r0x000180459e97;
            if (1.0 <= (pBVar10->fields).ElapsedTime - (__this->fields)._startTime_5__5) {
              pGVar11 = GameMgr_TypeInfo->static_fields->I;
              if (pGVar11 != (GameMgr_o *)0x0) {
                fVar19 = GameMgr__WaitForBattleSeconds(pGVar11,2.0,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar19;
                (__this->fields).__1__state = 2;
                return true;
              }
              goto code_r0x000180459e97;
            }
            (__this->fields)._i_5__6 = 0;
code_r0x0001804598c5:
            if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) ||
               (pUVar6 = (__this_00->fields).ShootXfms, pUVar6 == (UnityEngine_Transform_array *)0x0
               )) goto code_r0x000180459e97;
          } while (*(int *)&pUVar6->max_length <= (__this->fields)._i_5__6);
          pUVar6 = (__this_00->fields).ShootXfms;
          if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
            uVar5 = (__this->fields)._i_5__6;
            if (*(uint *)&pUVar6->max_length <= uVar5) goto code_r0x000180459e9d;
            if (pUVar6->m_Items[(int)uVar5] != (UnityEngine_Transform_o *)0x0) {
              pUVar17 = UnityEngine_Transform__get_position
                                  (&UStack_78,pUVar6->m_Items[(int)uVar5],(MethodInfo *)0x0);
              uVar3._0_4_ = (pUVar17->fields).x;
              uVar3._4_4_ = (pUVar17->fields).y;
              UStack_78.fields.z = (pUVar17->fields).z;
              pCVar7 = CamMgr_TypeInfo->static_fields->I;
              if (((pCVar7 != (CamMgr_o *)0x0) &&
                  (pUVar8 = (pCVar7->fields).Cam, pUVar8 != (UnityEngine_Camera_o *)0x0)) &&
                 (pUVar16 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pUVar8,(MethodInfo *)0x0),
                 pUVar16 != (UnityEngine_Transform_o *)0x0)) {
                pUVar17 = UnityEngine_Transform__get_position(&UStack_78,pUVar16,(MethodInfo *)0x0);
                pUVar6 = (__this_00->fields).ShootXfms;
                fVar19 = (pUVar17->fields).z;
                if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
                  uVar5 = (__this->fields)._i_5__6;
                  if (*(uint *)&pUVar6->max_length <= uVar5) {
code_r0x000180459e9d:
                    FUN_1802b5700();
                    pcVar12 = (code *)swi(3);
                    uVar13 = (*pcVar12)();
                    return (bool)uVar13;
                  }
                  if (pUVar6->m_Items[(int)uVar5] != (UnityEngine_Transform_o *)0x0) {
                    pUVar17 = UnityEngine_Transform__get_position
                                        (aUStack_68,pUVar6->m_Items[(int)uVar5],(MethodInfo *)0x0);
                    UStack_98.fields.x = 90.0;
                    UStack_98.fields.y = 0.0;
                    UStack_78.fields.x = (pUVar17->fields).x;
                    UStack_78.fields.y = (pUVar17->fields).y;
                    UStack_78.fields.z = (pUVar17->fields).z;
                    UStack_98.fields.z = 0.0;
                    UStack_88.fields._0_8_ = uVar3;
                    UStack_88.fields.z = fVar19;
                    pSVar18 = GridPieceObjSabertooth___RunArrowSingle
                                        (__this_00,&UStack_78,&UStack_88,&UStack_98,
                                         (MethodInfo *)0x0);
                    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    MEC_Timing__RunCoroutine(pSVar18,(MethodInfo *)0x0);
                    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                    }
                    pUVar6 = (__this_00->fields).ShootXfms;
                    pAVar9 = AudioMgr_TypeInfo->static_fields->I;
                    if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
                      uVar5 = (__this->fields)._i_5__6;
                      if (*(uint *)&pUVar6->max_length <= uVar5) goto code_r0x000180459e9d;
                      if ((pUVar6->m_Items[(int)uVar5] != (UnityEngine_Transform_o *)0x0) &&
                         (pUVar16 = UnityEngine_Component__get_transform
                                              ((UnityEngine_Component_o *)
                                               pUVar6->m_Items[(int)uVar5],(MethodInfo *)0x0),
                         pAVar9 != (AudioMgr_o *)0x0)) {
                        AudioMgr__PlayEvent(pAVar9,StringLiteral_9451,pUVar16,1.0,(MethodInfo *)0x0)
                        ;
                        pGVar11 = GameMgr_TypeInfo->static_fields->I;
                        if (pGVar11 != (GameMgr_o *)0x0) {
                          fVar19 = GameMgr__WaitForBattleSeconds(pGVar11,0.03,(MethodInfo *)0x0);
                          (__this->fields).__2__current = fVar19;
                          (__this->fields).__1__state = 1;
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
    }
    break;
  case 1:
    piVar1 = &(__this->fields)._i_5__6;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
    goto code_r0x0001804598c5;
  case 2:
    (__this->fields).__1__state = 3;
    (__this->fields).__2__current = 0.0;
    return true;
  case 3:
    (__this->fields).__1__state = -1;
    pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar10 != (BattleSaveData_o *)0x0) {
      (__this->fields)._startTime_5__5 = (pBVar10->fields).ElapsedTime;
      do {
        pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar10 == (BattleSaveData_o *)0x0) goto code_r0x000180459e97;
        if (1.0 <= (pBVar10->fields).ElapsedTime - (__this->fields)._startTime_5__5) {
          if (pBVar10 == (BattleSaveData_o *)0x0) goto code_r0x000180459e97;
          (__this->fields)._startTime_5__5 = (pBVar10->fields).ElapsedTime;
          goto code_r0x000180459daa;
        }
        (__this->fields)._i_5__6 = 0;
code_r0x000180459b82:
        if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) ||
           (pUVar6 = (__this_00->fields).ShootXfms, pUVar6 == (UnityEngine_Transform_array *)0x0))
        goto code_r0x000180459e97;
      } while (*(int *)&pUVar6->max_length <= (__this->fields)._i_5__6);
      UStack_78.fields.z = (__this->fields)._dangerPos_5__2.fields.z;
      uVar4._0_4_ = (__this->fields)._dangerPos_5__2.fields.x;
      uVar4._4_4_ = (__this->fields)._dangerPos_5__2.fields.y;
      UVar15 = UnityEngine_Random__get_insideUnitCircle((MethodInfo *)0x0);
      fStackX_8 = UVar15.fields.x;
      fStackX_c = UVar15.fields.y;
      fVar19 = fStackX_8 * (__this->fields)._radius_5__3 + (float)uVar4;
      fVar20 = fStackX_c * (__this->fields)._radius_5__3 + SUB84(uVar4,4);
      pCVar7 = CamMgr_TypeInfo->static_fields->I;
      UStack_78.fields._0_8_ = uVar4;
      if (((pCVar7 != (CamMgr_o *)0x0) &&
          (pUVar8 = (pCVar7->fields).Cam, pUVar8 != (UnityEngine_Camera_o *)0x0)) &&
         (pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pUVar8,(MethodInfo *)0x0),
         pUVar16 != (UnityEngine_Transform_o *)0x0)) {
        pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16,(MethodInfo *)0x0);
        UStack_98.fields.z = (pUVar17->fields).z;
        UStack_78.fields.x = -90.0;
        UStack_78.fields.y = 0.0;
        UStack_78.fields.z = 0.0;
        UStack_88.fields.y = fVar20;
        UStack_88.fields.x = fVar19;
        UStack_98.fields.y = fVar20;
        UStack_98.fields.x = fVar19;
        UStack_88.fields.z = 0.0;
        pSVar18 = GridPieceObjSabertooth___RunArrowSingle
                            (__this_00,&UStack_98,&UStack_88,&UStack_78,(MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__RunCoroutine(pSVar18,(MethodInfo *)0x0);
        UStack_78.fields.x = (__this->fields)._dangerPos_5__2.fields.x;
        UStack_78.fields.y = (__this->fields)._dangerPos_5__2.fields.y;
        UStack_78.fields.z = (__this->fields)._dangerPos_5__2.fields.z;
        GridPieceObjSabertooth__CheckVolleyHits(__this_00,&UStack_78,2.0,(MethodInfo *)0x0);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar9 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar9 != (AudioMgr_o *)0x0) {
          UStack_78.fields.z = 0.0;
          UStack_78.fields.y = fVar20;
          UStack_78.fields.x = fVar19;
          AudioMgr__PlayEvent(pAVar9,StringLiteral_9444,&UStack_78,(MethodInfo *)0x0);
          pGVar11 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar11 != (GameMgr_o *)0x0) {
            fVar19 = GameMgr__WaitForBattleSeconds(pGVar11,0.03,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar19;
            (__this->fields).__1__state = 4;
            return true;
          }
        }
      }
    }
    break;
  case 4:
    piVar1 = &(__this->fields)._i_5__6;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
    goto code_r0x000180459b82;
  case 5:
    (__this->fields).__1__state = -1;
code_r0x000180459daa:
    pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar10 != (BattleSaveData_o *)0x0) {
      if (0.75 <= (pBVar10->fields).ElapsedTime - (__this->fields)._startTime_5__5) {
        pGVar11 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar11 != (GameMgr_o *)0x0) {
          fVar19 = GameMgr__WaitForBattleSeconds(pGVar11,0.75,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar19;
          (__this->fields).__1__state = 6;
          return true;
        }
      }
      else if (__this_00 != (GridPieceObjSabertooth_o *)0x0) {
        UStack_78.fields.x = (__this->fields)._dangerPos_5__2.fields.x;
        UStack_78.fields.y = (__this->fields)._dangerPos_5__2.fields.y;
        UStack_78.fields.z = (__this->fields)._dangerPos_5__2.fields.z;
        GridPieceObjSabertooth__CheckVolleyHits(__this_00,&UStack_78,2.0,(MethodInfo *)0x0);
        (__this->fields).__1__state = 5;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    break;
  case 6:
    pRVar14 = (__this->fields)._rViz_5__4;
    (__this->fields).__1__state = -1;
    if (pRVar14 != (RangeViz_o *)0x0) {
      RangeViz__FadeOutAndRemove(pRVar14,(MethodInfo *)0x0);
      return false;
    }
    break;
  default:
    return false;
  }
code_r0x000180459e97:
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  uVar13 = (*pcVar12)();
  return (bool)uVar13;
}

/* ==================== GridPieceObjSabertooth.<_RunSingleArrowVolley>d__37 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x459EC0 | VA 0x180459EC0 | Ghidra 函数: GridPieceObjSabertooth.<_RunSingleArrowVolley>d__37$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth_<_RunSingleArrowVolley>d__37__System_Collections_IEnumerator_Reset
               (GridPieceObjSabertooth___RunSingleArrowVolley_d__37_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSabertooth_<_RunSingleArrowVolley>d__37_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSabertooth.<_RunSummon>d__41 :: private bool MoveNext() { } | RVA 0x45AB90 | VA 0x18045AB90 | Ghidra 函数: GridPieceObjSabertooth.<_RunSummon>d__41$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSabertooth_<_RunSummon>d__41__MoveNext
               (GridPieceObjSabertooth___RunSummon_d__41_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  GridPieceObjSabertooth_o *__this_00;
  CamMgr_o *__this_01;
  GridMgr_o *__this_02;
  InfoDB_o *pIVar7;
  GridPieceInfo_array *pGVar8;
  GameMgr_o *pGVar9;
  System_Collections_Generic_List_GridPieceInst__o *pSVar10;
  BattleSaveData_o *pBVar11;
  AnimCurveMgr_o *pAVar12;
  UnityEngine_AnimationCurve_o *pUVar13;
  code *pcVar14;
  undefined uVar15;
  UnityEngine_Vector3_o *pUVar16;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  UnityEngine_Transform_o *pUVar17;
  float fVar18;
  longlong lVar19;
  undefined8 uStack_58;
  float fStack_50;
  UnityEngine_Vector3_o aUStack_48 [4];
  
  if (DAT_1834420ca == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834420ca = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  switch((__this->fields).__1__state) {
  case 0:
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) ||
       (pUVar17 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       pUVar17 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018045b290;
    pUVar16 = UnityEngine_Transform__get_position(aUStack_48,pUVar17,(MethodInfo *)0x0);
    fVar18 = (pUVar16->fields).z;
    fVar2 = (pUVar16->fields).y;
    (__this->fields)._startPos_5__2.fields.x = (pUVar16->fields).x;
    (__this->fields)._startPos_5__2.fields.y = fVar2;
    (__this->fields)._startPos_5__2.fields.z = fVar18;
    __this_01 = CamMgr_TypeInfo->static_fields->I;
    if (__this_01 == (CamMgr_o *)0x0) goto code_r0x00018045b290;
    fVar18 = CamMgr__GetMaxY(__this_01,(MethodInfo *)0x0);
    lVar19 = (ulonglong)(uint)(fVar18 - 2.0) << 0x20;
    (__this->fields)._tgtPos_5__3.fields.x = (float)(int)lVar19;
    (__this->fields)._tgtPos_5__3.fields.y = (float)(int)((ulonglong)lVar19 >> 0x20);
    aUStack_48[0].fields.x = (__this->fields)._startPos_5__2.fields.x;
    aUStack_48[0].fields.y = (__this->fields)._startPos_5__2.fields.y;
    (__this->fields)._tgtPos_5__3.fields.z = 0.0;
    fStack_50 = 0.0 - (__this->fields)._startPos_5__2.fields.z;
    uStack_58 = CONCAT44((fVar18 - 2.0) - SUB84(aUStack_48[0].fields._0_8_,4),
                         0.0 - (float)aUStack_48[0].fields._0_8_);
    fVar18 = (float)FUN_180392c80(&uStack_58,0);
    (__this->fields)._len_5__4 = fVar18 / (__this_00->fields).XSpeed;
    pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar11 == (BattleSaveData_o *)0x0) goto code_r0x00018045b290;
    (__this->fields)._startTime_5__5 = (pBVar11->fields).ElapsedTime;
    break;
  case 1:
    (__this->fields).__1__state = -1;
    break;
  case 2:
    (__this->fields).__1__state = -1;
    (__this->fields)._numToSpawn_5__6 = 0x14;
    (__this->fields)._t_5__7 = 0xf;
    fVar18 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    if (fVar18 < 0.25) {
      (__this->fields)._t_5__7 = 0x15;
      (__this->fields)._numToSpawn_5__6 = 0xf;
    }
    else if (fVar18 < 0.5) {
      (__this->fields)._t_5__7 = 0x14;
      (__this->fields)._numToSpawn_5__6 = 0xf;
      (__this->fields)._i_5__8 = 0;
      goto code_r0x00018045af64;
    }
    (__this->fields)._i_5__8 = 0;
    goto code_r0x00018045af64;
  case 3:
    piVar1 = &(__this->fields)._i_5__8;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
code_r0x00018045af64:
    if ((__this->fields)._i_5__8 < (__this->fields)._numToSpawn_5__6) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      __this_02 = GridMgr_TypeInfo->static_fields->I;
      pIVar7 = InfoDB_TypeInfo->static_fields->I;
      if ((pIVar7 != (InfoDB_o *)0x0) &&
         (pGVar8 = (pIVar7->fields).GridPieces, pGVar8 != (GridPieceInfo_array *)0x0)) {
        uVar4 = (__this->fields)._t_5__7;
        if (*(uint *)&pGVar8->max_length <= uVar4) {
          FUN_1802b5700();
          pcVar14 = (code *)swi(3);
          uVar15 = (*pcVar14)();
          return (bool)uVar15;
        }
        if ((__this_00 != (GridPieceObjSabertooth_o *)0x0) && (__this_02 != (GridMgr_o *)0x0)) {
          GridMgr__SpawnFromBoss
                    (__this_02,(GridPieceObj_o *)__this_00,1,pGVar8->m_Items[(int)uVar4],10.0,
                     (__this_00->fields)._spawnPos,(MethodInfo *)0x0);
          pGVar9 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar9 != (GameMgr_o *)0x0) {
            fVar18 = GameMgr__WaitForBattleSeconds(pGVar9,0.25,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar18;
            (__this->fields).__1__state = 3;
            return true;
          }
        }
      }
    }
    else {
code_r0x00018045b056:
      pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar11 != (BattleSaveData_o *)0x0) &&
         (pSVar10 = (pBVar11->fields).Pieces,
         pSVar10 != (System_Collections_Generic_List_GridPieceInst__o *)0x0)) {
        if ((pSVar10->fields)._size < 4) {
          pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar11 != (BattleSaveData_o *)0x0) {
            (__this->fields)._startTime_5__5 = (pBVar11->fields).ElapsedTime;
code_r0x00018045b117:
            pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar11 != (BattleSaveData_o *)0x0) {
              fVar18 = (__this->fields)._len_5__4;
              if ((pBVar11->fields).ElapsedTime - (__this->fields)._startTime_5__5 < fVar18) {
                fVar2 = (pBVar11->fields).ElapsedTime;
                fVar3 = (__this->fields)._startTime_5__5;
                if (__this_00 != (GridPieceObjSabertooth_o *)0x0) {
                  pUVar17 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                  pAVar12 = AnimCurveMgr_TypeInfo->static_fields->I;
                  if ((pAVar12 != (AnimCurveMgr_o *)0x0) &&
                     (pUVar13 = (pAVar12->fields).CrvEaseInOut,
                     pUVar13 != (UnityEngine_AnimationCurve_o *)0x0)) {
                    aUStack_48[0].fields.x = (__this->fields)._tgtPos_5__3.fields.x;
                    aUStack_48[0].fields.y = (__this->fields)._tgtPos_5__3.fields.y;
                    fVar5 = (__this->fields)._tgtPos_5__3.fields.z;
                    fVar6 = (__this->fields)._startPos_5__2.fields.z;
                    uStack_58._0_4_ = (__this->fields)._startPos_5__2.fields.x;
                    uStack_58._4_4_ = (__this->fields)._startPos_5__2.fields.y;
                    fVar18 = UnityEngine_AnimationCurve__Evaluate
                                       (pUVar13,1.0 - (fVar2 - fVar3) / fVar18,(MethodInfo *)0x0);
                    if (fVar18 < 0.0) {
                      fVar18 = 0.0;
                    }
                    else if (fVar18 != 1.0) {
                      fVar18 = 1.0;
                    }
                    if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
                      aUStack_48[0].fields.y =
                           (aUStack_48[0].fields.y - uStack_58._4_4_) * fVar18 + uStack_58._4_4_;
                      aUStack_48[0].fields.x =
                           (aUStack_48[0].fields.x - (float)uStack_58) * fVar18 + (float)uStack_58;
                      aUStack_48[0].fields.z = (fVar5 - fVar6) * fVar18 + fVar6;
                      UnityEngine_Transform__set_position(pUVar17,aUStack_48,(MethodInfo *)0x0);
                      (__this->fields).__1__state = 5;
                      (__this->fields).__2__current = 0.0;
                      return true;
                    }
                  }
                }
              }
              else if (__this_00 != (GridPieceObjSabertooth_o *)0x0) {
                GridPieceObjSabertooth__SetPhase(__this_00,0,(MethodInfo *)0x0);
LAB_18045b261:
                return false;
              }
            }
          }
        }
        else {
          pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
          if (__this_00 != (GridPieceObjSabertooth_o *)0x0) {
            if (2.0 <= (pBVar11->fields).ElapsedTime - (__this_00->fields)._lastShootTime) {
              (__this_00->fields)._lastShootTime = (pBVar11->fields).ElapsedTime;
              coroutine = GridPieceObjSabertooth___RunChildrenShoot(__this_00,(MethodInfo *)0x0);
              if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
            }
            (__this->fields).__1__state = 4;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    goto code_r0x00018045b290;
  case 4:
    (__this->fields).__1__state = -1;
    goto code_r0x00018045b056;
  case 5:
    (__this->fields).__1__state = -1;
    goto code_r0x00018045b117;
  default:
    goto LAB_18045b261;
  }
  pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar11 != (BattleSaveData_o *)0x0) {
    fVar18 = (__this->fields)._len_5__4;
    if (fVar18 <= (pBVar11->fields).ElapsedTime - (__this->fields)._startTime_5__5) {
      if ((__this_00 != (GridPieceObjSabertooth_o *)0x0) &&
         (pUVar17 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar17 != (UnityEngine_Transform_o *)0x0)) {
        aUStack_48[0].fields.z = (__this->fields)._tgtPos_5__3.fields.z;
        aUStack_48[0].fields.x = (__this->fields)._tgtPos_5__3.fields.x;
        aUStack_48[0].fields.y = (__this->fields)._tgtPos_5__3.fields.y;
        UnityEngine_Transform__set_position(pUVar17,aUStack_48,(MethodInfo *)0x0);
        pGVar9 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar9 != (GameMgr_o *)0x0) {
          fVar18 = GameMgr__WaitForBattleSeconds(pGVar9,1.0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar18;
          (__this->fields).__1__state = 2;
          return true;
        }
      }
    }
    else {
      fVar2 = (pBVar11->fields).ElapsedTime;
      fVar3 = (__this->fields)._startTime_5__5;
      if (__this_00 != (GridPieceObjSabertooth_o *)0x0) {
        pUVar17 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        pAVar12 = AnimCurveMgr_TypeInfo->static_fields->I;
        if ((pAVar12 != (AnimCurveMgr_o *)0x0) &&
           (pUVar13 = (pAVar12->fields).CrvEaseInOut, pUVar13 != (UnityEngine_AnimationCurve_o *)0x0
           )) {
          uStack_58._0_4_ = (__this->fields)._tgtPos_5__3.fields.x;
          uStack_58._4_4_ = (__this->fields)._tgtPos_5__3.fields.y;
          fVar5 = (__this->fields)._tgtPos_5__3.fields.z;
          fVar6 = (__this->fields)._startPos_5__2.fields.z;
          aUStack_48[0].fields.x = (__this->fields)._startPos_5__2.fields.x;
          aUStack_48[0].fields.y = (__this->fields)._startPos_5__2.fields.y;
          fVar18 = UnityEngine_AnimationCurve__Evaluate
                             (pUVar13,(fVar2 - fVar3) / fVar18,(MethodInfo *)0x0);
          if (fVar18 < 0.0) {
            fVar18 = 0.0;
          }
          else if (1.0 < fVar18) {
            fVar18 = 1.0;
          }
          if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
            aUStack_48[0].fields.y =
                 (uStack_58._4_4_ - aUStack_48[0].fields.y) * fVar18 + aUStack_48[0].fields.y;
            aUStack_48[0].fields.x =
                 ((float)uStack_58 - aUStack_48[0].fields.x) * fVar18 + aUStack_48[0].fields.x;
            aUStack_48[0].fields.z = (fVar5 - fVar6) * fVar18 + fVar6;
            UnityEngine_Transform__set_position(pUVar17,aUStack_48,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
  }
code_r0x00018045b290:
  FUN_1802b5710();
  pcVar14 = (code *)swi(3);
  uVar15 = (*pcVar14)();
  return (bool)uVar15;
}

/* ==================== GridPieceObjSabertooth.<_RunSummon>d__41 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x45B2C0 | VA 0x18045B2C0 | Ghidra 函数: GridPieceObjSabertooth.<_RunSummon>d__41$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth_<_RunSummon>d__41__System_Collections_IEnumerator_Reset
               (GridPieceObjSabertooth___RunSummon_d__41_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSabertooth_<_RunSummon>d__41_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSabertooth.<_WaitAndPlayMusic>d__22 :: private bool MoveNext() { } | RVA 0x45BFF0 | VA 0x18045BFF0 | Ghidra 函数: GridPieceObjSabertooth.<_WaitAndPlayMusic>d__22$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSabertooth_<_WaitAndPlayMusic>d__22__MoveNext
               (GridPieceObjSabertooth___WaitAndPlayMusic_d__22_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjSabertooth_o *pGVar2;
  TimeMgr_o *pTVar3;
  AudioMgr_o *__this_00;
  code *pcVar4;
  undefined uVar5;
  
  if (DAT_1834420cb == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9927);
    DAT_1834420cb = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pGVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if ((iVar1 != 1) && (iVar1 != 2)) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((pGVar2 != (GridPieceObjSabertooth_o *)0x0) &&
     (pTVar3 = TimeMgr_TypeInfo->static_fields->I, pTVar3 != (TimeMgr_o *)0x0)) {
    if ((pTVar3->fields)._gameSpeed * 0.65 <= (pGVar2->fields).super.RemainingEntryTime) {
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_00 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_00 != (AudioMgr_o *)0x0) {
      AudioMgr__PlayEvent(__this_00,StringLiteral_9927,(UnityEngine_Transform_o *)0x0,1.0,
                          (MethodInfo *)0x0);
      return false;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== GridPieceObjSabertooth.<_WaitAndPlayMusic>d__22 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x45C110 | VA 0x18045C110 | Ghidra 函数: GridPieceObjSabertooth.<_WaitAndPlayMusic>d__22$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSabertooth_<_WaitAndPlayMusic>d__22__System_Collections_IEnumerator_Reset
               (GridPieceObjSabertooth___WaitAndPlayMusic_d__22_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSabertooth_<_WaitAndPlayMusic>d__22_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
