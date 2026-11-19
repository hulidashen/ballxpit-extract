/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GameCompleteObjDLC :: private void Awake() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GameCompleteObjDLC :: public void Run() { } | RVA 0x712550 | VA 0x180712550 | Ghidra 函数: GameCompleteObjDLC$$Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCompleteObjDLC__Run(GameCompleteObjDLC_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  BallPreview_o *__this_00;
  InGameUI_o *pIVar2;
  UnityEngine_Canvas_o *pUVar3;
  PartSys_o *pPVar4;
  UnityEngine_Material_o *pUVar5;
  UnityEngine_Transform_array *pUVar6;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Renderer_o *__this_02;
  PoolMgr_o *__this_03;
  code *pcVar7;
  MEC_CoroutineHandle_o MVar8;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_Material_o *__this_04;
  UnityEngine_MeshRenderer_array *pUVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  System_Action_o *__this_05;
  undefined8 uVar13;
  uint uVar14;
  longlong lVar15;
  bool bVar16;
  
  if (DAT_183443525 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&BallPreview_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
    FUN_1802b54c0(&Method_GameCompleteObjDLC_UpdateRunning__);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&UnityEngine_MeshRenderer___TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15397);
    DAT_183443525 = '\x01';
  }
  pUVar9 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar9,true,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).WrapperBallbylon;
    if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
       (pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0),
       pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
      pUVar9 = (__this->fields).WrapperBackground;
      if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
        __this_00 = BallPreview_TypeInfo->static_fields->I;
        if ((__this_00 != (BallPreview_o *)0x0) &&
           (pUVar9 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
          pIVar2 = InGameUI_TypeInfo->static_fields->I;
          if ((pIVar2 != (InGameUI_o *)0x0) &&
             (pUVar9 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pIVar2,(MethodInfo *)0x0),
             pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
            pIVar2 = InGameUI_TypeInfo->static_fields->I;
            if (((pIVar2 != (InGameUI_o *)0x0) &&
                (pUVar3 = (pIVar2->fields).CvsNoScale, pUVar3 != (UnityEngine_Canvas_o *)0x0)) &&
               (pUVar9 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
               pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
              pPVar4 = (__this->fields).PartBackgroundStars;
              if (pPVar4 != (PartSys_o *)0x0) {
                (*(pPVar4->klass->vtable)._9_Stop.methodPtr)();
                pUVar1 = (__this->fields).WrapperBackgroundAura;
                if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
                   (pUVar9 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0),
                   pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
                  UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
                  pPVar4 = (__this->fields).PartBackgroundStars;
                  if ((pPVar4 != (PartSys_o *)0x0) &&
                     (pUVar9 = UnityEngine_Component__get_gameObject
                                         ((UnityEngine_Component_o *)pPVar4,(MethodInfo *)0x0),
                     pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
                    UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
                    pUVar3 = (__this->fields).CvsText;
                    if ((pUVar3 != (UnityEngine_Canvas_o *)0x0) &&
                       (pUVar9 = UnityEngine_Component__get_gameObject
                                           ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
                       pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
                      UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
                      MVar8.fields._id =
                           (MEC_CoroutineHandle_Fields)(__this->fields)._runAnim.fields._id;
                      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      MEC_Timing__KillCoroutines(MVar8,(MethodInfo *)0x0);
                      pUVar5 = (__this->fields).MatBallbylonLayers;
                      __this_04 = (UnityEngine_Material_o *)
                                  thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
                      UnityEngine_Material___ctor(__this_04,pUVar5,(MethodInfo *)0x0);
                      (__this->fields).MatBallbylonLayers = __this_04;
                      thunk_FUN_180331db0(&(__this->fields).MatBallbylonLayers,__this_04);
                      pUVar5 = (__this->fields).MatBallbylonLayers;
                      if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                        UnityEngine_Material__SetFloat
                                  (pUVar5,StringLiteral_15397,1.0,(MethodInfo *)0x0);
                        pUVar6 = (__this->fields).WrapperBallbylonLayers;
                        if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
                          pUVar10 = (UnityEngine_MeshRenderer_array *)
                                    FUN_1802b4870(UnityEngine_MeshRenderer___TypeInfo,
                                                  *(undefined4 *)&pUVar6->max_length);
                          (__this->fields)._meshBallbylonLayers = pUVar10;
                          thunk_FUN_180331db0();
                          pUVar10 = (__this->fields)._meshBallbylonLayers;
                          uVar14 = 0;
                          if (pUVar10 != (UnityEngine_MeshRenderer_array *)0x0) {
                            lVar15 = 0x20;
                            while ((int)uVar14 < *(int *)&pUVar10->max_length) {
                              pUVar6 = (__this->fields).WrapperBallbylonLayers;
                              pUVar10 = (__this->fields)._meshBallbylonLayers;
                              if (pUVar6 == (UnityEngine_Transform_array *)0x0) goto LAB_180712a4e;
                              if (*(uint *)&pUVar6->max_length <= uVar14) {
LAB_180712a64:
                                FUN_1802b5700();
                                pcVar7 = (code *)swi(3);
                                (*pcVar7)();
                                return;
                              }
                              __this_01 = *(UnityEngine_Component_o **)
                                           ((longlong)pUVar6->m_Items + lVar15 + -0x20);
                              if ((__this_01 == (UnityEngine_Component_o *)0x0) ||
                                 (pIVar11 = UnityEngine_Component__GetComponent<object>
                                                      (__this_01,
                                                       (MethodInfo_8B6A30 *)
                                                                                                              
                                                  Method_UnityEngine_Component_GetComponent<MeshRenderer>__
                                                  ),
                                 pUVar10 == (UnityEngine_MeshRenderer_array *)0x0))
                              goto LAB_180712a4e;
                              if ((pIVar11 != (Il2CppObject *)0x0) &&
                                 (lVar12 = thunk_FUN_1802ef2d0(pIVar11,(((pUVar10->obj).klass)->_1).
                                                                       element_class), lVar12 == 0))
                              {
                                uVar13 = thunk_FUN_1802c9ca0();
                                FUN_1802b56d0(uVar13,0);
                                pcVar7 = (code *)swi(3);
                                (*pcVar7)();
                                return;
                              }
                              if (*(uint *)&pUVar10->max_length <= uVar14) goto LAB_180712a64;
                              *(Il2CppObject **)((longlong)pUVar10->m_Items + lVar15 + -0x20) =
                                   pIVar11;
                              thunk_FUN_180331db0(pUVar10->m_Items + (int)uVar14,pIVar11);
                              pUVar10 = (__this->fields)._meshBallbylonLayers;
                              if (pUVar10 == (UnityEngine_MeshRenderer_array *)0x0)
                              goto LAB_180712a4e;
                              if (*(uint *)&pUVar10->max_length <= uVar14) goto LAB_180712a64;
                              __this_02 = *(UnityEngine_Renderer_o **)
                                           ((longlong)pUVar10->m_Items + lVar15 + -0x20);
                              if (__this_02 == (UnityEngine_Renderer_o *)0x0) goto LAB_180712a4e;
                              UnityEngine_Renderer__SetMaterial__ICF3
                                        (__this_02,(__this->fields).MatBallbylonLayers,
                                         (MethodInfo *)0x0);
                              pUVar10 = (__this->fields)._meshBallbylonLayers;
                              uVar14 = uVar14 + 1;
                              lVar15 = lVar15 + 8;
                              if (pUVar10 == (UnityEngine_MeshRenderer_array *)0x0)
                              goto LAB_180712a4e;
                            }
                            bVar16 = DAT_183443526 == '\0';
                            (__this->fields)._skipAll = false;
                            if (bVar16) {
                              FUN_1802b54c0(&GameCompleteObjDLC_<_Run>d__36_TypeInfo);
                              DAT_183443526 = '\x01';
                            }
                            pIVar11 = (Il2CppObject *)
                                      thunk_FUN_1802f0450(GameCompleteObjDLC_<_Run>d__36_TypeInfo);
                            Mathk__Log__ICF1633(pIVar11,(MethodInfo *)0x0);
                            *(undefined4 *)&pIVar11[1].klass = 0;
                            pIVar11[1].monitor = __this;
                            thunk_FUN_180331db0(&pIVar11[1].monitor);
                            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init();
                            }
                            MVar8 = MEC_Timing__RunCoroutine
                                              ((System_Collections_Generic_IEnumerator_float__o *)
                                               pIVar11,(MethodInfo *)0x0);
                            (__this->fields)._runAnim.fields._id = (int32_t)MVar8.fields._id;
                            __this_03 = PoolMgr_TypeInfo->static_fields->I;
                            if (__this_03 != (PoolMgr_o *)0x0) {
                              PoolMgr__RemoveEverything(__this_03,(MethodInfo *)0x0);
                              __this_05 = (System_Action_o *)
                                          thunk_FUN_1802f0450(System_Action_TypeInfo);
                              System_Action___ctor__ICF34
                                        (__this_05,(Il2CppObject *)__this,
                                         (intptr_t)Method_GameCompleteObjDLC_UpdateRunning__,
                                         (MethodInfo *)0x0);
                              MECUtl__RunEmulateUpdate
                                        (__this_05,(UnityEngine_MonoBehaviour_o *)__this,
                                         &(__this->fields)._updateAnim,0,(MethodInfo *)0x0);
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
    }
  }
LAB_180712a4e:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== GameCompleteObjDLC :: private IEnumerator<float> _Run() { } | RVA 0x713240 | VA 0x180713240 | Ghidra 函数: GameCompleteObjDLC$$_Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GameCompleteObjDLC___Run(GameCompleteObjDLC_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443526 == '\0') {
    FUN_1802b54c0(&GameCompleteObjDLC_<_Run>d__36_TypeInfo);
    DAT_183443526 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GameCompleteObjDLC_<_Run>d__36_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GameCompleteObjDLC :: private void UpdatePlayerRevolution(float speed, float spinSpeed, bool isEnding = False) { } | RVA 0x712E20 | VA 0x180712E20 | Ghidra 函数: GameCompleteObjDLC$$UpdatePlayerRevolution ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCompleteObjDLC__UpdatePlayerRevolution
               (GameCompleteObjDLC_o *__this,float speed,float spinSpeed,bool isEnding,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (__this->fields)._orbitTheta;
  fVar2 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
  fVar3 = (__this->fields)._playerSpinAmt;
  (__this->fields)._orbitTheta = fVar2 * speed + fVar1;
  fVar2 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
  fVar1 = (__this->fields)._orbitTheta;
  (__this->fields)._playerSpinAmt = fVar2 * spinSpeed + fVar3;
  fVar3 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
  GameCompleteObjDLC__SetPlayerTheta(__this,fVar3 * speed + fVar1,isEnding,(MethodInfo *)0x0);
  return;
}

/* ==================== GameCompleteObjDLC :: private void SetPlayerTheta(float theta, bool isEnding = False) { } | RVA 0x712A90 | VA 0x180712A90 | Ghidra 函数: GameCompleteObjDLC$$SetPlayerTheta ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCompleteObjDLC__SetPlayerTheta
               (GameCompleteObjDLC_o *__this,float theta,bool isEnding,MethodInfo *method)

{
  undefined8 uVar1;
  System_Collections_Generic_List_float__o *pSVar2;
  code *pcVar3;
  System_Collections_Generic_List_PlayerCharController__o *pSVar4;
  UnityEngine_Component_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar7;
  int64_t iVar8;
  int index;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o aUStack_c8 [16];
  
  if (DAT_183443527 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerCharController>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerCharController>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Item__);
    DAT_183443527 = '\x01';
  }
  pSVar4 = (__this->fields)._revolvers;
  index = 0;
  (__this->fields)._orbitTheta = theta;
  if (pSVar4 != (System_Collections_Generic_List_PlayerCharController__o *)0x0) {
    while( true ) {
      if ((pSVar4->fields)._size <= index) {
        return;
      }
      fVar13 = (float)index * 0.125 * 3.141593;
      fVar14 = fVar13 + fVar13 + (__this->fields)._orbitTheta;
      fVar9 = (float)FUN_18034bd60(fVar14);
      fVar10 = (float)FUN_18034ca70(fVar14);
      pSVar2 = (__this->fields)._revolverROffsets;
      fVar13 = (__this->fields)._orbitRadius;
      if (pSVar2 == (System_Collections_Generic_List_float__o *)0x0) break;
      fVar11 = System_Collections_Generic_List<float>__get_Item
                         (pSVar2,index,
                          (MethodInfo_1400A30 *)
                          Method_System_Collections_Generic_List<float>_get_Item__);
      fVar11 = fVar11 + fVar13;
      pSVar2 = (__this->fields)._revolverZOffsets;
      if (pSVar2 == (System_Collections_Generic_List_float__o *)0x0) break;
      fVar13 = System_Collections_Generic_List<float>__get_Item
                         (pSVar2,index,
                          (MethodInfo_1400A30 *)
                          Method_System_Collections_Generic_List<float>_get_Item__);
      pSVar4 = (__this->fields)._revolvers;
      if (((pSVar4 == (System_Collections_Generic_List_PlayerCharController__o *)0x0) ||
          (pUVar5 = (UnityEngine_Component_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar4,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<PlayerCharController>_get_Item__
                              ), pUVar5 == (UnityEngine_Component_o *)0x0)) ||
         (pUVar6 = UnityEngine_Component__get_transform(pUVar5,(MethodInfo *)0x0),
         pUVar6 == (UnityEngine_Transform_o *)0x0)) break;
      UStack_f8.fields.x = 0.0;
      UStack_f8.fields.y = 0.0;
      UStack_f8.fields.z = fVar14 * 57.29578;
      UnityEngine_Transform__set_localEulerAngles(pUVar6,&UStack_f8,(MethodInfo *)0x0);
      pSVar4 = (__this->fields)._revolvers;
      if ((pSVar4 == (System_Collections_Generic_List_PlayerCharController__o *)0x0) ||
         (pUVar5 = (UnityEngine_Component_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar4,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<PlayerCharController>_get_Item__
                             ), pUVar5 == (UnityEngine_Component_o *)0x0)) break;
      __this_00 = UnityEngine_Component__get_transform(pUVar5,(MethodInfo *)0x0);
      pUVar6 = (__this->fields).WrapperBallbylon;
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) break;
      pUVar7 = UnityEngine_Transform__get_position(aUStack_c8,pUVar6,(MethodInfo *)0x0);
      uVar1._0_4_ = (pUVar7->fields).x;
      uVar1._4_4_ = (pUVar7->fields).y;
      uVar12._0_4_ = (float)uVar1 + fVar11 * fVar9;
      if (__this_00 == (UnityEngine_Transform_o *)0x0) break;
      uVar12._4_4_ = (pUVar7->fields).y + fVar11 * fVar10;
      UStack_e8.fields._0_8_ = uVar12;
      UStack_e8.fields.z = (pUVar7->fields).z + fVar13 + fVar11 * 0.0;
      UnityEngine_Transform__set_localPosition(__this_00,&UStack_e8,(MethodInfo *)0x0);
      if (((__this->fields)._playerSpinAmt != 0.0) && (!isEnding)) {
        pSVar4 = (__this->fields)._revolvers;
        if ((pSVar4 == (System_Collections_Generic_List_PlayerCharController__o *)0x0) ||
           ((iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<PlayerCharController>_get_Item__
                               ), iVar8 == 0 ||
            (*(UnityEngine_Component_o **)(iVar8 + 0x20) == (UnityEngine_Component_o *)0x0))))
        break;
        pUVar6 = UnityEngine_Component__get_transform
                           (*(UnityEngine_Component_o **)(iVar8 + 0x20),(MethodInfo *)0x0);
        if (pUVar6 == (UnityEngine_Transform_o *)0x0) break;
        UStack_d8.fields.z = 0.0;
        UStack_d8.fields._0_8_ = (ulonglong)(uint)(__this->fields)._playerSpinAmt << 0x20;
        UnityEngine_Transform__set_localEulerAngles(pUVar6,&UStack_d8,(MethodInfo *)0x0);
      }
      pSVar4 = (__this->fields)._revolvers;
      index = index + 1;
      if (pSVar4 == (System_Collections_Generic_List_PlayerCharController__o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GameCompleteObjDLC :: private void SetOrbitRadius(float r) { } | RVA 0x712A70 | VA 0x180712A70 | Ghidra 函数: GameCompleteObjDLC$$SetOrbitRadius ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCompleteObjDLC__SetOrbitRadius(GameCompleteObjDLC_o *__this,float r,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (__this->fields)._orbitRadius;
  (__this->fields)._orbitRadius = r;
  (__this->fields)._prevOrbitRadius = fVar1;
  return;
}

/* ==================== GameCompleteObjDLC :: public bool IsRunning() { } | RVA 0x712540 | VA 0x180712540 | Ghidra 函数: GameCompleteObjDLC$$IsRunning ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameCompleteObjDLC__IsRunning(GameCompleteObjDLC_o *__this,MethodInfo *method)

{
  return (__this->fields)._isRunning;
}

/* ==================== GameCompleteObjDLC :: private void UpdateRunning() { } | RVA 0x712ED0 | VA 0x180712ED0 | Ghidra 函数: GameCompleteObjDLC$$UpdateRunning ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCompleteObjDLC__UpdateRunning(GameCompleteObjDLC_o *__this,MethodInfo *method)

{
  float fVar1;
  InputMgr_o *__this_00;
  System_Collections_Generic_List_GridPieceInst__o *pSVar2;
  GridPieceObj_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  code *pcVar3;
  bool bVar4;
  GridPieceInst_o *__this_03;
  UnityEngine_Transform_array *pUVar5;
  BattleSaveData_o *pBVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  float fVar10;
  
  if (DAT_183443528 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    DAT_183443528 = '\x01';
  }
  bVar4 = UnityEngine_Input__GetKey__ICF2(0x1b,(MethodInfo *)0x0);
  uVar7 = 0;
  if (bVar4) {
LAB_180712f9d:
    fVar1 = (__this->fields)._skipHoldTime;
    fVar10 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    fVar10 = fVar10 + fVar1;
    (__this->fields)._skipHoldTime = fVar10;
    if (2.0 < fVar10) {
      (__this->fields)._skipAll = true;
      return;
    }
  }
  else {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    __this_00 = InputMgr_TypeInfo->static_fields->I;
    if (__this_00 == (InputMgr_o *)0x0) goto LAB_180713195;
    bVar4 = InputMgr__IsBtnHeld(__this_00,7,(MethodInfo *)0x0);
    if ((bVar4) || (bVar4 = UnityEngine_Input__GetKey__ICF2(8,(MethodInfo *)0x0), bVar4))
    goto LAB_180712f9d;
    (__this->fields)._skipHoldTime = 0.0;
  }
  pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
  uVar8 = uVar7;
  if (pBVar6 != (BattleSaveData_o *)0x0) {
    while (pSVar2 = (pBVar6->fields).Pieces,
          pSVar2 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
      if ((pSVar2->fields)._size <= (int)uVar8) {
LAB_1807130b6:
        GameCompleteObjDLC__UpdatePlayerRevolution(__this,0.5,0.0,true,(MethodInfo *)0x0);
        fVar1 = (__this->fields)._ballbyonLayerSpeed;
        fVar10 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
        pUVar5 = (__this->fields).WrapperBallbylonLayers;
        if (pUVar5 != (UnityEngine_Transform_array *)0x0) {
          lVar9 = 0x20;
          goto LAB_180713100;
        }
        break;
      }
      pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
      if (((pBVar6 == (BattleSaveData_o *)0x0) ||
          (pSVar2 = (pBVar6->fields).Pieces,
          pSVar2 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
         (__this_03 = (GridPieceInst_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar2,uVar8,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
         __this_03 == (GridPieceInst_o *)0x0)) break;
      if (((__this_03->fields).CurState == 4) || ((__this_03->fields).CurState == 5)) {
        __this_01 = (__this_03->fields).Obj;
        if (__this_01 == (GridPieceObj_o *)0x0) break;
        GridPieceObj__CancelEntryAnim(__this_01,(MethodInfo *)0x0);
      }
      else if ((__this_03->fields).CurState == 6) {
        GridPieceInst__SetState(__this_03,0,(MethodInfo *)0x0);
      }
      if (0 < (__this_03->fields).CurHealth) {
        GridPieceInst__InstantKill(__this_03,true,(MethodInfo *)0x0);
        goto LAB_1807130b6;
      }
      uVar8 = uVar8 + 1;
      pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar6 == (BattleSaveData_o *)0x0) break;
    }
  }
LAB_180713195:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
  while( true ) {
    if (*(uint *)&pUVar5->max_length <= uVar7) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    __this_02 = *(UnityEngine_Transform_o **)((longlong)pUVar5->m_Items + lVar9 + -0x20);
    if (__this_02 == (UnityEngine_Transform_o *)0x0) break;
    uVar8 = uVar7 & 0x80000001;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
    }
    UnityEngine_Transform__Rotate
              (__this_02,0.0,(float)(uVar8 * 2 + -1) * fVar10 * fVar1,0.0,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).WrapperBallbylonLayers;
    uVar7 = uVar7 + 1;
    lVar9 = lVar9 + 8;
    if (pUVar5 == (UnityEngine_Transform_array *)0x0) break;
LAB_180713100:
    if (*(int *)&pUVar5->max_length <= (int)uVar7) {
      return;
    }
    pUVar5 = (__this->fields).WrapperBallbylonLayers;
    if (pUVar5 == (UnityEngine_Transform_array *)0x0) break;
  }
  goto LAB_180713195;
}

/* ==================== GameCompleteObjDLC :: private float WaitForSecondsSkippable(float secs) { } | RVA 0x7131B0 | VA 0x1807131B0 | Ghidra 函数: GameCompleteObjDLC$$WaitForSecondsSkippable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GameCompleteObjDLC__WaitForSecondsSkippable
                (GameCompleteObjDLC_o *__this,float secs,MethodInfo *method)

{
  Il2CppObject *msg;
  float fVar1;
  
  if (DAT_183443529 == '\0') {
    FUN_1802b54c0(&GameCompleteObjDLC_<_WaitForSecondsSkippable>d__44_TypeInfo);
    DAT_183443529 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(GameCompleteObjDLC_<_WaitForSecondsSkippable>d__44_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2);
  *(float *)&msg[1].monitor = secs;
  fVar1 = MECUtl__WaitUntilDone
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,0,(MethodInfo *)0x0);
  return fVar1;
}

/* ==================== GameCompleteObjDLC :: private IEnumerator<float> _WaitForSecondsSkippable(float secs) { } | RVA 0x7132B0 | VA 0x1807132B0 | Ghidra 函数: GameCompleteObjDLC$$_WaitForSecondsSkippable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GameCompleteObjDLC___WaitForSecondsSkippable
          (GameCompleteObjDLC_o *__this,float secs,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443529 == '\0') {
    FUN_1802b54c0(&GameCompleteObjDLC_<_WaitForSecondsSkippable>d__44_TypeInfo);
    DAT_183443529 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(GameCompleteObjDLC_<_WaitForSecondsSkippable>d__44_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(float *)&msg[1].monitor = secs;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GameCompleteObjDLC :: public void .ctor() { } | RVA 0x713330 | VA 0x180713330 | Ghidra 函数: GameCompleteObjDLC$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCompleteObjDLC___ctor(GameCompleteObjDLC_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PlayerCharController__o *__this_00;
  System_Collections_Generic_List_TrailRenderer__o *__this_01;
  System_Collections_Generic_List_float__o *pSVar1;
  
  if (DAT_18344352a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailRenderer>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerCharController>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<float>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<PlayerCharController>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<TrailRenderer>_TypeInfo);
    DAT_18344352a = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_PlayerCharController__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<PlayerCharController>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<PlayerCharController>__ctor__);
  (__this->fields)._revolvers = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._revolvers,__this_00);
  __this_01 = (System_Collections_Generic_List_TrailRenderer__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<TrailRenderer>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<TrailRenderer>__ctor__);
  (__this->fields)._revolverTrails = __this_01;
  thunk_FUN_180331db0(&(__this->fields)._revolverTrails,__this_01);
  pSVar1 = (System_Collections_Generic_List_float__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<float>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<float>__ctor__);
  (__this->fields)._revolverZOffsets = pSVar1;
  thunk_FUN_180331db0(&(__this->fields)._revolverZOffsets,pSVar1);
  pSVar1 = (System_Collections_Generic_List_float__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<float>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<float>__ctor__);
  (__this->fields)._revolverROffsets = pSVar1;
  thunk_FUN_180331db0(&(__this->fields)._revolverROffsets);
  (__this->fields)._revolverMoveSpeed = 0.125;
  (__this->fields)._prevOrbitRadius = 8.0;
  (__this->fields)._orbitRadius = 8.0;
  (__this->fields)._ballbyonLayerSpeed = 30.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GameCompleteObjDLC.<_Run>d__36 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GameCompleteObjDLC.<_Run>d__36 :: private bool MoveNext() { } | RVA 0x71C750 | VA 0x18071C750 | Ghidra 函数: GameCompleteObjDLC.<_Run>d__36$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameCompleteObjDLC_<_Run>d__36__MoveNext
               (GameCompleteObjDLC___Run_d__36_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  MEC_CoroutineHandle_o handle;
  GameCompleteObjDLC_o *__this_00;
  BattleSaveData_o *pBVar15;
  GameTileMgr_o *pGVar16;
  Player_o *pPVar17;
  UnityEngine_Camera_o *pUVar18;
  System_Collections_Generic_List_TrailRenderer__o *pSVar19;
  InfoDB_o *pIVar20;
  CharInfo_array *pCVar21;
  UnityEngine_TrailRenderer_o *original;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar22;
  UnityEngine_Renderer_o *pUVar23;
  System_Collections_Generic_List_PlayerCharController__o *pSVar24;
  System_Collections_Generic_List_float__o *pSVar25;
  GameCheatMgr_o *pGVar26;
  AnimCurveMgr_o *pAVar27;
  CamMgr_o *pCVar28;
  UnityEngine_AnimationCurve_o *pUVar29;
  UnityEngine_Canvas_o *pUVar30;
  MetaSaveData_o *pMVar31;
  LevelMgr_o *pLVar32;
  CreditsUI_o *pCVar33;
  AudioMgr_o *pAVar34;
  GameMgr_o *pGVar35;
  GameOverUI_o *pGVar36;
  code *pcVar37;
  undefined8 uVar38;
  float fVar39;
  undefined auVar40 [16];
  UnityEngine_Color_Fields UVar41;
  UnityEngine_Color_Fields UVar42;
  bool bVar43;
  char cVar44;
  undefined uVar45;
  int32_t iVar46;
  UnityEngine_Color_o *pUVar47;
  LevelData_o *pLVar48;
  UnityEngine_Color_Fields *pUVar49;
  PlayerCharController_o *pPVar50;
  UnityEngine_Vector2_o dir;
  UnityEngine_ParticleSystem_o *__this_02;
  UnityEngine_Material_o *pUVar51;
  UnityEngine_Component_o *pUVar52;
  UnityEngine_Transform_o *pUVar53;
  UnityEngine_Vector3_o *pUVar54;
  UnityEngine_GameObject_o *pUVar55;
  int iVar56;
  MethodInfo *method_00;
  CharInfo_o *pCVar57;
  CharInfo_o *pCVar58;
  uint uVar59;
  CharInfo_o *pCVar60;
  CharInfo_o *pCVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  undefined extraout_var [12];
  undefined extraout_var_00 [12];
  undefined auVar66 [16];
  undefined auVar67 [16];
  undefined auVar68 [16];
  undefined auVar69 [16];
  float fVar70;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Color_Fields aUStack_a8 [8];
  
  if (DAT_18344352b == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentInChildren<ParticleSystem>__);
    FUN_1802b54c0(&CreditsUI_TypeInfo);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GameOverUI_TypeInfo);
    FUN_1802b54c0(&GameTileMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerCharController>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailRenderer>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailRenderer>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerCharController>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerCharController>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailRenderer>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailRenderer>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerCharController>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_set_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<PlayerCharController>__);
    FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<TrailRenderer>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15747);
    FUN_1802b54c0(&StringLiteral_10144);
    FUN_1802b54c0(&StringLiteral_15397);
    FUN_1802b54c0(&StringLiteral_10311);
    DAT_18344352b = '\x01';
  }
  uVar59 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (0xd < uVar59) {
    return false;
  }
  pCVar58 = (CharInfo_o *)0x0;
  UVar42 = aUStack_a8[0];
  switch(uVar59) {
  case 0:
    (__this->fields).__1__state = -1;
    if (__this_00 != (GameCompleteObjDLC_o *)0x0) {
      (__this_00->fields).DidRunCompleteProgress = true;
      (__this_00->fields)._isRunning = true;
      fVar64 = GameCompleteObjDLC__WaitForSecondsSkippable(__this_00,2.0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar64;
      (__this->fields).__1__state = 1;
      return true;
    }
    break;
  case 1:
    (__this->fields).__1__state = -1;
    pCVar28 = CamMgr_TypeInfo->static_fields->I;
    if ((pCVar28 != (CamMgr_o *)0x0) &&
       ((*(pCVar28->klass->vtable)._10_ShakeScreen.methodPtr)(), UVar42 = aUStack_a8[0],
       __this_00 != (GameCompleteObjDLC_o *)0x0)) {
      fVar64 = GameCompleteObjDLC__WaitForSecondsSkippable(__this_00,4.0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar64;
      (__this->fields).__1__state = 2;
      return true;
    }
    break;
  case 2:
    (__this->fields).__1__state = -1;
    fVar64 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar64;
    (__this->fields)._len_5__3 = 5.0;
    (__this->fields)._startCamRot_5__4 = -35.0;
    (__this->fields)._tgtCamRot_5__5 = 0.0;
    pCVar28 = CamMgr_TypeInfo->static_fields->I;
    UVar42 = aUStack_a8[0];
    if ((pCVar28 == (CamMgr_o *)0x0) ||
       (pUVar53 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pCVar28,(MethodInfo *)0x0),
       UVar42 = aUStack_a8[0], pUVar53 == (UnityEngine_Transform_o *)0x0)) break;
    pUVar54 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_a8,pUVar53,(MethodInfo *)0x0);
    fVar64 = (pUVar54->fields).z;
    fVar63 = (pUVar54->fields).y;
    (__this->fields)._startCamPos_5__6.fields.x = (pUVar54->fields).x;
    (__this->fields)._startCamPos_5__6.fields.y = fVar63;
    (__this->fields)._startCamPos_5__6.fields.z = fVar64;
    pGVar16 = GameTileMgr_TypeInfo->static_fields->I;
    UVar42 = aUStack_a8[0];
    if ((pGVar16 == (GameTileMgr_o *)0x0) ||
       (pUVar53 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pGVar16,(MethodInfo *)0x0),
       UVar42 = aUStack_a8[0], pUVar53 == (UnityEngine_Transform_o *)0x0)) break;
    pUVar54 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_a8,pUVar53,(MethodInfo *)0x0);
    fVar64 = (pUVar54->fields).z;
    fVar63 = (pUVar54->fields).y;
    (__this->fields)._enviroStartPos_5__7.fields.x = (pUVar54->fields).x;
    (__this->fields)._enviroStartPos_5__7.fields.y = fVar63;
    (__this->fields)._enviroStartPos_5__7.fields.z = fVar64;
    pCVar28 = CamMgr_TypeInfo->static_fields->I;
    UVar42 = aUStack_a8[0];
    if ((pCVar28 == (CamMgr_o *)0x0) ||
       (pUVar18 = (pCVar28->fields).Cam, pUVar18 == (UnityEngine_Camera_o *)0x0)) break;
    fVar64 = UnityEngine_Camera__get_fieldOfView(pUVar18,(MethodInfo *)0x0);
    (__this->fields)._startFov_5__8 = fVar64;
    (__this->fields)._tgtFov_5__9 = 37.7;
    pUVar47 = UnityEngine_RenderSettings__get_fogColor
                        ((UnityEngine_Color_o *)aUStack_a8,(MethodInfo *)0x0);
    fVar64 = (pUVar47->fields).g;
    fVar63 = (pUVar47->fields).b;
    fVar62 = (pUVar47->fields).a;
    (__this->fields)._fogStartColor_5__10.fields.r = (pUVar47->fields).r;
    (__this->fields)._fogStartColor_5__10.fields.g = fVar64;
    (__this->fields)._fogStartColor_5__10.fields.b = fVar63;
    (__this->fields)._fogStartColor_5__10.fields.a = fVar62;
    (__this->fields)._fogTgtColor_5__11.fields.r = 0.0;
    (__this->fields)._fogTgtColor_5__11.fields.g = 0.0;
    (__this->fields)._fogTgtColor_5__11.fields.b = 0.0;
    (__this->fields)._fogTgtColor_5__11.fields.a = 1.0;
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar17 = Player_TypeInfo->static_fields->I;
    UVar42 = aUStack_a8[0];
    if ((pPVar17 == (Player_o *)0x0) ||
       (pUVar53 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pPVar17,(MethodInfo *)0x0),
       UVar42 = aUStack_a8[0], pUVar53 == (UnityEngine_Transform_o *)0x0)) break;
    pUVar54 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_a8,pUVar53,(MethodInfo *)0x0);
    fVar64 = (pUVar54->fields).z;
    fVar63 = (pUVar54->fields).y;
    (__this->fields)._playerStartPos_5__12.fields.x = (pUVar54->fields).x;
    (__this->fields)._playerStartPos_5__12.fields.y = fVar63;
    (__this->fields)._playerStartPos_5__12.fields.z = fVar64;
    (__this->fields)._startedBallbylon_5__13 = false;
    pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
    UVar42 = aUStack_a8[0];
    if (pBVar15 == (BattleSaveData_o *)0x0) break;
    (__this->fields)._numRevolversToDelete_5__14 = (pBVar15->fields).NumGearsGotten;
    pMVar31 = MetaSaveData_TypeInfo->static_fields->I;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar32 = LevelMgr_TypeInfo->static_fields->I;
    UVar42 = aUStack_a8[0];
    if (((pLVar32 == (LevelMgr_o *)0x0) || (pMVar31 == (MetaSaveData_o *)0x0)) ||
       (pLVar48 = MetaSaveData__GetLvlData
                            (pMVar31,(pLVar32->fields).CurLevel,(pLVar32->fields).CurNGPlusLvl,
                             (MethodInfo *)0x0), UVar42 = aUStack_a8[0],
       pLVar48 == (LevelData_o *)0x0)) break;
    iVar46 = LevelData__GetNumCharsCompleted(pLVar48,(MethodInfo *)0x0);
    iVar56 = ((__this->fields)._numRevolversToDelete_5__14 - iVar46) + 8;
    if (iVar56 < 1) {
      iVar56 = 1;
    }
    else if (8 < iVar56) {
      iVar56 = 8;
    }
    (__this->fields)._numRevolvers_5__15 = iVar56;
    pLVar32 = LevelMgr_TypeInfo->static_fields->I;
    UVar42 = aUStack_a8[0];
    if ((pLVar32 == (LevelMgr_o *)0x0) ||
       (pMVar31 = MetaSaveData_TypeInfo->static_fields->I, pMVar31 == (MetaSaveData_o *)0x0)) break;
    pLVar48 = MetaSaveData__GetLvlData(pMVar31,0xb,(pLVar32->fields).CurNGPlusLvl,(MethodInfo *)0x0)
    ;
    (__this->fields)._spireData_5__16 = pLVar48;
    thunk_FUN_180331db0(&(__this->fields)._spireData_5__16);
    (__this->fields)._tgtCamPos_5__17.fields.x = 0.0;
    (__this->fields)._tgtCamPos_5__17.fields.y = 0.0;
    (__this->fields)._tgtCamPos_5__17.fields.z = -41.0;
    UVar42 = aUStack_a8[0];
    if ((__this_00 == (GameCompleteObjDLC_o *)0x0) ||
       ((pUVar23 = (UnityEngine_Renderer_o *)(__this_00->fields).RendBackground,
        pUVar23 == (UnityEngine_Renderer_o *)0x0 ||
        (pUVar51 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar23,(MethodInfo *)0x0),
        UVar42 = aUStack_a8[0], pUVar51 == (UnityEngine_Material_o *)0x0)))) break;
    UnityEngine_Material__SetFloat(pUVar51,StringLiteral_15747,0.0,(MethodInfo *)0x0);
    if ((__this->fields)._numRevolversToDelete_5__14 < (__this->fields)._numRevolvers_5__15) {
      if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
      }
      pGVar26 = GameCheatMgr_TypeInfo->static_fields->I;
      UVar42 = aUStack_a8[0];
      if (pGVar26 == (GameCheatMgr_o *)0x0) break;
      if ((pGVar26->fields).DebugGameCompletion != false) goto code_r0x00018071cd86;
    }
    else {
code_r0x00018071cd86:
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar34 = AudioMgr_TypeInfo->static_fields->I;
      UVar42 = aUStack_a8[0];
      if (pAVar34 == (AudioMgr_o *)0x0) break;
      AudioMgr__PlayMusic(pAVar34,StringLiteral_10144,(MethodInfo *)0x0);
    }
    (__this->fields)._bblStartPct_5__18 = 0.2;
    goto code_r0x00018071cdda;
  case 3:
    (__this->fields).__1__state = -1;
code_r0x00018071cdda:
    fVar64 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (fVar64 - (__this->fields)._startTime_5__2 < (__this->fields)._len_5__3) {
      UVar42 = aUStack_a8[0];
      if (__this_00 == (GameCompleteObjDLC_o *)0x0) break;
      if ((__this_00->fields)._skipAll == false) {
        fVar64 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        fVar64 = (fVar64 - (__this->fields)._startTime_5__2) / (__this->fields)._len_5__3;
        pGVar16 = GameTileMgr_TypeInfo->static_fields->I;
        UVar42 = aUStack_a8[0];
        if (pGVar16 == (GameTileMgr_o *)0x0) break;
        pUVar53 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pGVar16,(MethodInfo *)0x0);
        uVar7._0_4_ = (__this->fields)._enviroStartPos_5__7.fields.x;
        uVar7._4_4_ = (__this->fields)._enviroStartPos_5__7.fields.y;
        aUStack_a8[0].r = (float)(int)uVar7;
        aUStack_a8[0].g = (float)(int)((ulonglong)uVar7 >> 0x20);
        UVar42 = aUStack_a8[0];
        if (pUVar53 == (UnityEngine_Transform_o *)0x0) break;
        UStack_b8.fields.y = (float)((ulonglong)uVar7 >> 0x20) + 0.0;
        UStack_b8.fields.x = (float)uVar7 + 0.0;
        UStack_b8.fields.z = fVar64 * 50.0 + (__this->fields)._enviroStartPos_5__7.fields.z;
        UnityEngine_Transform__set_position(pUVar53,&UStack_b8,(MethodInfo *)0x0);
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        pPVar17 = Player_TypeInfo->static_fields->I;
        UVar42 = aUStack_a8[0];
        if (pPVar17 == (Player_o *)0x0) break;
        pUVar53 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pPVar17,(MethodInfo *)0x0);
        uVar8._0_4_ = (__this->fields)._playerStartPos_5__12.fields.x;
        uVar8._4_4_ = (__this->fields)._playerStartPos_5__12.fields.y;
        aUStack_a8[0].r = (float)(int)uVar8;
        aUStack_a8[0].g = (float)(int)((ulonglong)uVar8 >> 0x20);
        UVar42 = aUStack_a8[0];
        if (pUVar53 == (UnityEngine_Transform_o *)0x0) break;
        UStack_b8.fields.y = (float)((ulonglong)uVar8 >> 0x20) + 0.0;
        UStack_b8.fields.x = (float)uVar8 + 0.0;
        UStack_b8.fields.z = fVar64 * 50.0 + (__this->fields)._playerStartPos_5__12.fields.z;
        UnityEngine_Transform__set_position(pUVar53,&UStack_b8,(MethodInfo *)0x0);
        pCVar28 = CamMgr_TypeInfo->static_fields->I;
        UVar42 = aUStack_a8[0];
        if (pCVar28 == (CamMgr_o *)0x0) break;
        pUVar53 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pCVar28,(MethodInfo *)0x0);
        fVar63 = (__this->fields)._startCamRot_5__4;
        if (fVar64 < 0.0) {
          fVar62 = 0.0;
        }
        else {
          fVar62 = fVar64;
          if (1.0 < fVar64) {
            fVar62 = 1.0;
          }
        }
        UVar42 = aUStack_a8[0];
        if (pUVar53 == (UnityEngine_Transform_o *)0x0) break;
        UStack_b8.fields._0_8_ =
             ZEXT48((uint)(((__this->fields)._tgtCamRot_5__5 - fVar63) * fVar62 + fVar63));
        UStack_b8.fields.z = 0.0;
        UnityEngine_Transform__set_localEulerAngles(pUVar53,&UStack_b8,(MethodInfo *)0x0);
        UVar41 = aUStack_a8[0];
        UStack_b8.fields.x = (__this->fields)._tgtCamPos_5__17.fields.x;
        UStack_b8.fields.y = (__this->fields)._tgtCamPos_5__17.fields.y;
        pCVar28 = CamMgr_TypeInfo->static_fields->I;
        uVar9._0_4_ = (__this->fields)._startCamPos_5__6.fields.x;
        uVar9._4_4_ = (__this->fields)._startCamPos_5__6.fields.y;
        aUStack_a8[0].r = (float)(int)uVar9;
        aUStack_a8[0].g = (float)(int)((ulonglong)uVar9 >> 0x20);
        UVar42 = aUStack_a8[0];
        if (fVar64 < 0.0) {
          fVar63 = 0.0;
        }
        else {
          fVar63 = fVar64;
          if (1.0 < fVar64) {
            fVar63 = 1.0;
          }
        }
        aUStack_a8[0].r = (float)uVar9;
        aUStack_a8[0].g = (float)((ulonglong)uVar9 >> 0x20);
        if (pCVar28 == (CamMgr_o *)0x0) break;
        aUStack_a8[0].g = (UStack_b8.fields.y - aUStack_a8[0].g) * fVar63 + aUStack_a8[0].g;
        aUStack_a8[0].r = (UStack_b8.fields.x - aUStack_a8[0].r) * fVar63 + aUStack_a8[0].r;
        uVar38 = aUStack_a8[0]._0_8_;
        aUStack_a8[0].a = UVar41.a;
        aUStack_a8[0].b =
             ((__this->fields)._tgtCamPos_5__17.fields.z -
             (__this->fields)._startCamPos_5__6.fields.z) * fVar63 +
             (__this->fields)._startCamPos_5__6.fields.z;
        aUStack_a8[0].r = (float)(int)uVar9;
        aUStack_a8[0].g = (float)(int)((ulonglong)uVar9 >> 0x20);
        aUStack_a8[0] = (UnityEngine_Color_Fields)CONCAT88(aUStack_a8[0]._8_8_,uVar38);
        (*(pCVar28->klass->vtable)._8_SetSteadyPos.methodPtr)();
        fVar63 = (__this->fields)._fogStartColor_5__10.fields.r;
        fVar62 = (__this->fields)._fogStartColor_5__10.fields.g;
        fVar65 = (__this->fields)._fogStartColor_5__10.fields.b;
        fVar39 = (__this->fields)._fogStartColor_5__10.fields.a;
        if (fVar64 < 0.0) {
          fVar70 = 0.0;
        }
        else {
          fVar70 = fVar64;
          if (1.0 < fVar64) {
            fVar70 = 1.0;
          }
        }
        aUStack_a8[0].g = ((__this->fields)._fogTgtColor_5__11.fields.g - fVar62) * fVar70 + fVar62;
        aUStack_a8[0].r = ((__this->fields)._fogTgtColor_5__11.fields.r - fVar63) * fVar70 + fVar63;
        aUStack_a8[0].b = ((__this->fields)._fogTgtColor_5__11.fields.b - fVar65) * fVar70 + fVar65;
        aUStack_a8[0].a = ((__this->fields)._fogTgtColor_5__11.fields.a - fVar39) * fVar70 + fVar39;
        UnityEngine_RenderSettings__set_fogColor
                  ((UnityEngine_Color_o *)aUStack_a8,(MethodInfo *)0x0);
        pCVar28 = CamMgr_TypeInfo->static_fields->I;
        UVar42 = aUStack_a8[0];
        if (pCVar28 == (CamMgr_o *)0x0) break;
        pUVar18 = (pCVar28->fields).Cam;
        pUVar49 = &UnityEngine_RenderSettings__get_fogColor
                             ((UnityEngine_Color_o *)aUStack_a8,(MethodInfo *)0x0)->fields;
        UVar42 = aUStack_a8[0];
        if (pUVar18 == (UnityEngine_Camera_o *)0x0) break;
        aUStack_a8[0] = *pUVar49;
        UnityEngine_Camera__set_backgroundColor
                  (pUVar18,(UnityEngine_Color_o *)aUStack_a8,(MethodInfo *)0x0);
        pCVar28 = CamMgr_TypeInfo->static_fields->I;
        UVar42 = aUStack_a8[0];
        if (pCVar28 == (CamMgr_o *)0x0) break;
        auVar66._4_4_ = extraout_var._0_4_;
        auVar66._0_4_ = fVar64;
        auVar66._8_4_ = extraout_var._4_4_;
        auVar66._12_4_ = extraout_var._8_4_;
        auVar67._4_12_ = auVar66._4_12_;
        auVar67._0_4_ = fVar64 * 0.2;
        (*(pCVar28->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar28,auVar67._0_8_);
        pCVar28 = CamMgr_TypeInfo->static_fields->I;
        UVar42 = aUStack_a8[0];
        if (pCVar28 == (CamMgr_o *)0x0) break;
        pUVar18 = (pCVar28->fields).Cam;
        fVar63 = (__this->fields)._startFov_5__8;
        if (fVar64 < 0.0) {
          fVar62 = 0.0;
        }
        else {
          fVar62 = fVar64;
          if (1.0 < fVar64) {
            fVar62 = 1.0;
          }
        }
        if (pUVar18 == (UnityEngine_Camera_o *)0x0) break;
        UnityEngine_Camera__set_fieldOfView
                  (pUVar18,((__this->fields)._tgtFov_5__9 - fVar63) * fVar62 + fVar63,
                   (MethodInfo *)0x0);
        pfVar2 = &(__this->fields)._bblStartPct_5__18;
        if (*pfVar2 <= fVar64 && fVar64 != *pfVar2) {
          if ((__this->fields)._startedBallbylon_5__13 == false) {
            (__this->fields)._startedBallbylon_5__13 = true;
            pSVar24 = (__this_00->fields)._revolvers;
            UVar42 = aUStack_a8[0];
            if (pSVar24 != (System_Collections_Generic_List_PlayerCharController__o *)0x0) {
              iVar46 = (pSVar24->fields)._size;
              piVar1 = &(pSVar24->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar24->fields)._size = 0;
              if (0 < iVar46) {
                System_Array__Clear((System_Array_o *)(pSVar24->fields)._items,0,iVar46,
                                    (MethodInfo *)0x0);
              }
              pSVar19 = (__this_00->fields)._revolverTrails;
              UVar42 = aUStack_a8[0];
              if (pSVar19 != (System_Collections_Generic_List_TrailRenderer__o *)0x0) {
                iVar56 = (pSVar19->fields)._size;
                piVar1 = &(pSVar19->fields)._version;
                *piVar1 = *piVar1 + 1;
                (pSVar19->fields)._size = 0;
                if (0 < iVar56) {
                  System_Array__Clear((System_Array_o *)(pSVar19->fields)._items,0,iVar56,
                                      (MethodInfo *)0x0);
                }
                pSVar25 = (__this_00->fields)._revolverZOffsets;
                UVar42 = aUStack_a8[0];
                if (pSVar25 != (System_Collections_Generic_List_float__o *)0x0) {
                  piVar1 = &(pSVar25->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  (pSVar25->fields)._size = 0;
                  pSVar25 = (__this_00->fields)._revolverROffsets;
                  if (pSVar25 != (System_Collections_Generic_List_float__o *)0x0) {
                    piVar1 = &(pSVar25->fields)._version;
                    *piVar1 = *piVar1 + 1;
                    (pSVar25->fields)._size = 0;
                    pCVar57 = pCVar58;
                    pCVar61 = pCVar58;
                    pCVar60 = pCVar58;
                    if (0 < (__this->fields)._numRevolvers_5__15) {
code_r0x00018071d2c0:
                      do {
                        pIVar20 = InfoDB_TypeInfo->static_fields->I;
                        UVar42 = aUStack_a8[0];
                        if ((pIVar20 == (InfoDB_o *)0x0) ||
                           (pCVar21 = (pIVar20->fields).Chars, pCVar21 == (CharInfo_array *)0x0))
                        goto code_r0x00018071e6e3;
                        uVar59 = (uint)pCVar57;
                        pCVar57 = pCVar58;
                        if ((int)uVar59 < *(int *)&pCVar21->max_length) {
                          pLVar48 = (__this->fields)._spireData_5__16;
                          pCVar61 = (CharInfo_o *)(ulonglong)((int)pCVar61 + 1);
                          if (pLVar48 == (LevelData_o *)0x0) goto code_r0x00018071e6e3;
                          bVar43 = LevelData__DidCompleteWithChar
                                             (pLVar48,uVar59,1,(MethodInfo *)0x0);
                          if (!bVar43) {
                            pCVar57 = (CharInfo_o *)(ulonglong)(uVar59 + 1);
                            goto code_r0x00018071d2c0;
                          }
                          pIVar20 = InfoDB_TypeInfo->static_fields->I;
                          UVar42 = aUStack_a8[0];
                          if ((pIVar20 == (InfoDB_o *)0x0) ||
                             (pCVar21 = (pIVar20->fields).Chars, pCVar21 == (CharInfo_array *)0x0))
                          goto code_r0x00018071e6e3;
                          if (*(uint *)&pCVar21->max_length <= uVar59) goto code_r0x00018071e6e9;
                          pCVar57 = pCVar21->m_Items[(int)uVar59];
                        }
                        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        bVar43 = UnityEngine_Object__op_Equality
                                           ((UnityEngine_Object_o *)pCVar57,
                                            (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                        UVar42 = aUStack_a8[0];
                        if (bVar43) {
                          pIVar20 = InfoDB_TypeInfo->static_fields->I;
                          if ((pIVar20 == (InfoDB_o *)0x0) ||
                             (pCVar21 = (pIVar20->fields).Chars, pCVar21 == (CharInfo_array *)0x0))
                          goto code_r0x00018071e6e3;
                          if (*(int *)&pCVar21->max_length == 0) {
code_r0x00018071e6e9:
                            FUN_1802b5700();
                            pcVar37 = (code *)swi(3);
                            uVar45 = (*pcVar37)();
                            return (bool)uVar45;
                          }
                          pCVar57 = pCVar21->m_Items[0];
                        }
                        if (pCVar57 == (CharInfo_o *)0x0) goto code_r0x00018071e6e3;
                        pPVar50 = (pCVar57->fields).PrefabChar;
                        pUVar53 = (__this_00->fields).WrapperChars;
                        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        pPVar50 = (PlayerCharController_o *)
                                  UnityEngine_Object__Instantiate<object>
                                            ((Il2CppObject *)pPVar50,pUVar53,
                                             (MethodInfo_95DA00 *)
                                             Method_UnityEngine_Object_Instantiate<PlayerCharController>__
                                            );
                        UVar42 = aUStack_a8[0];
                        if (((pPVar50 == (PlayerCharController_o *)0x0) ||
                            (pUVar52 = (UnityEngine_Component_o *)(pPVar50->fields).MeshColliderViz,
                            pUVar52 == (UnityEngine_Component_o *)0x0)) ||
                           (pUVar55 = UnityEngine_Component__get_gameObject
                                                (pUVar52,(MethodInfo *)0x0), UVar42 = aUStack_a8[0],
                           pUVar55 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018071e6e3;
                        UnityEngine_GameObject__SetActive(pUVar55,false,(MethodInfo *)0x0);
                        (*(pPVar50->klass->vtable)._5_InitEnding.methodPtr)
                                  (pPVar50,(__this_00->fields).MatCharRainbow,
                                   (pPVar50->klass->vtable)._5_InitEnding.method);
                        original = (__this_00->fields).PrefabRainbowTrail;
                        pUVar53 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)pPVar50,(MethodInfo *)0x0);
                        pUVar52 = (UnityEngine_Component_o *)
                                  UnityEngine_Object__Instantiate<object>
                                            ((Il2CppObject *)original,pUVar53,
                                             (MethodInfo_95DA00 *)
                                             Method_UnityEngine_Object_Instantiate<TrailRenderer>__)
                        ;
                        UVar42 = aUStack_a8[0];
                        if ((pUVar52 == (UnityEngine_Component_o *)0x0) ||
                           (pUVar53 = UnityEngine_Component__get_transform
                                                (pUVar52,(MethodInfo *)0x0), UVar42 = aUStack_a8[0],
                           pUVar53 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018071e6e3;
                        aUStack_a8[0].b = 0.0;
                        aUStack_a8[0].r = 0.0;
                        aUStack_a8[0].g = 0.3;
                        UnityEngine_Transform__set_localPosition
                                  (pUVar53,(UnityEngine_Vector3_o *)aUStack_a8,(MethodInfo *)0x0);
                        method_00 = (MethodInfo *)StringLiteral_10311;
                        PlayerCharController__TriggerSpecialAnim
                                  (pPVar50,StringLiteral_10311,(MethodInfo *)0x0);
                        dir = UnityEngine_BoxCollider2D__get_center__ICF2
                                        ((UnityEngine_BoxCollider2D_o *)0x0,method_00);
                        PlayerCharController__SetMoveDir(pPVar50,dir,(MethodInfo *)0x0);
                        __this_01 = (UnityEngine_Component_o *)(pPVar50->fields).AnimController;
                        UVar42 = aUStack_a8[0];
                        if ((__this_01 == (UnityEngine_Component_o *)0x0) ||
                           (pUVar53 = UnityEngine_Component__get_transform
                                                (__this_01,(MethodInfo *)0x0),
                           UVar42 = aUStack_a8[0], pUVar53 == (UnityEngine_Transform_o *)0x0))
                        goto code_r0x00018071e6e3;
                        UStack_b8.fields.z = 90.0;
                        UStack_b8.fields.x = 0.0;
                        UStack_b8.fields.y = -90.0;
                        UnityEngine_Transform__set_localEulerAngles
                                  (pUVar53,&UStack_b8,(MethodInfo *)0x0);
                        pSVar24 = (__this_00->fields)._revolvers;
                        UVar42 = aUStack_a8[0];
                        if (pSVar24 ==
                            (System_Collections_Generic_List_PlayerCharController__o *)0x0)
                        goto code_r0x00018071e6e3;
                        FUN_180001f30(pSVar24,pPVar50,
                                      Method_System_Collections_Generic_List<PlayerCharController>_Add__
                                     );
                        pSVar19 = (__this_00->fields)._revolverTrails;
                        UVar42 = aUStack_a8[0];
                        if (((pSVar19 == (System_Collections_Generic_List_TrailRenderer__o *)0x0) ||
                            (FUN_180001f30(pSVar19,pUVar52,
                                           Method_System_Collections_Generic_List<TrailRenderer>_Add__
                                          ), UVar42 = aUStack_a8[0],
                            (__this_00->fields)._revolverZOffsets ==
                            (System_Collections_Generic_List_float__o *)0x0)) ||
                           (FUN_180003940(), UVar42 = aUStack_a8[0],
                           (__this_00->fields)._revolverROffsets ==
                           (System_Collections_Generic_List_float__o *)0x0))
                        goto code_r0x00018071e6e3;
                        FUN_180003940();
                        uVar59 = (int)pCVar60 + 1;
                        pCVar57 = pCVar61;
                        pCVar60 = (CharInfo_o *)(ulonglong)uVar59;
                      } while ((int)uVar59 < (__this->fields)._numRevolvers_5__15);
                    }
                    pUVar53 = (__this_00->fields).WrapperBallbylon;
                    UVar42 = aUStack_a8[0];
                    if ((pUVar53 != (UnityEngine_Transform_o *)0x0) &&
                       (pUVar55 = UnityEngine_Component__get_gameObject
                                            ((UnityEngine_Component_o *)pUVar53,(MethodInfo *)0x0),
                       UVar42 = aUStack_a8[0], pUVar55 != (UnityEngine_GameObject_o *)0x0)) {
                      UnityEngine_GameObject__SetActive(pUVar55,true,(MethodInfo *)0x0);
                      pUVar53 = (__this_00->fields).WrapperBallbylon;
                      UVar42 = aUStack_a8[0];
                      if (pUVar53 != (UnityEngine_Transform_o *)0x0) {
                        aUStack_a8[0].b = 0.0;
                        aUStack_a8[0].r = 0.0;
                        aUStack_a8[0].g = 25.0;
                        UnityEngine_Transform__set_position
                                  (pUVar53,(UnityEngine_Vector3_o *)aUStack_a8,(MethodInfo *)0x0);
                        (__this_00->fields)._prevOrbitRadius = (__this_00->fields)._orbitRadius;
                        (__this_00->fields)._orbitRadius = 10.5;
                        GameCompleteObjDLC__UpdatePlayerRevolution
                                  (__this_00,0.0,0.0,true,(MethodInfo *)0x0);
                        while (pSVar19 = (__this_00->fields)._revolverTrails, UVar42 = aUStack_a8[0]
                              , pSVar19 != (System_Collections_Generic_List_TrailRenderer__o *)0x0)
                        {
                          iVar56 = (int)pCVar58;
                          if ((pSVar19->fields)._size <= iVar56) goto code_r0x00018071d675;
                          pUVar52 = (UnityEngine_Component_o *)
                                    System_Collections_Generic_List<long>__get_Item__ICF2
                                              ((System_Collections_Generic_List_long__o *)pSVar19,
                                               iVar56,(MethodInfo_1370710 *)
                                                                                                            
                                                  Method_System_Collections_Generic_List<TrailRenderer>_get_Item__
                                              );
                          UVar42 = aUStack_a8[0];
                          if ((pUVar52 == (UnityEngine_Component_o *)0x0) ||
                             (__this_02 = (UnityEngine_ParticleSystem_o *)
                                          UnityEngine_Component__GetComponentInChildren<object>
                                                    (pUVar52,(MethodInfo_8B65C0 *)
                                                                                                                          
                                                  Method_UnityEngine_Component_GetComponentInChildren<ParticleSystem>__
                                                  ), UVar42 = aUStack_a8[0],
                             __this_02 == (UnityEngine_ParticleSystem_o *)0x0)) break;
                          UnityEngine_ParticleSystem__Clear(__this_02,(MethodInfo *)0x0);
                          UnityEngine_TrailRenderer__Clear
                                    ((UnityEngine_TrailRenderer_o *)pUVar52,(MethodInfo *)0x0);
                          pCVar58 = (CharInfo_o *)(ulonglong)(iVar56 + 1);
                        }
                      }
                    }
                  }
                }
              }
            }
            break;
          }
code_r0x00018071d675:
          pUVar53 = (__this_00->fields).WrapperBallbylon;
          fVar64 = (fVar64 - (__this->fields)._bblStartPct_5__18) /
                   (1.0 - (__this->fields)._bblStartPct_5__18);
          if (DAT_183441b81 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441b81 = '\x01';
          }
          pUVar22 = UnityEngine_Vector3_TypeInfo->static_fields;
          uVar10._0_4_ = (pUVar22->zeroVector).fields.x;
          uVar10._4_4_ = (pUVar22->zeroVector).fields.y;
          aUStack_a8[0].r = (float)(int)uVar10;
          aUStack_a8[0].g = (float)(int)((ulonglong)uVar10 >> 0x20);
          UVar42 = aUStack_a8[0];
          if (fVar64 < 0.0) {
            fVar64 = 0.0;
          }
          else if (1.0 < fVar64) {
            fVar64 = 1.0;
          }
          aUStack_a8[0].r = (float)uVar10;
          aUStack_a8[0].g = (float)((ulonglong)uVar10 >> 0x20);
          if (pUVar53 == (UnityEngine_Transform_o *)0x0) break;
          aUStack_a8[0].g = (aUStack_a8[0].g - 25.0) * fVar64 + 25.0;
          aUStack_a8[0].r = (aUStack_a8[0].r - 0.0) * fVar64 + 0.0;
          aUStack_a8[0].b = ((pUVar22->zeroVector).fields.z - 0.0) * fVar64 + 0.0;
          UnityEngine_Transform__set_position
                    (pUVar53,(UnityEngine_Vector3_o *)aUStack_a8,(MethodInfo *)0x0);
        }
        if ((__this_00->fields)._skipToNextSection == false) {
          (__this->fields).__1__state = 3;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        (__this_00->fields)._skipToNextSection = false;
      }
    }
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar17 = Player_TypeInfo->static_fields->I;
    UVar42 = aUStack_a8[0];
    if ((pPVar17 != (Player_o *)0x0) &&
       (pUVar55 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pPVar17,(MethodInfo *)0x0),
       UVar42 = aUStack_a8[0], pUVar55 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar55,false,(MethodInfo *)0x0);
      pGVar16 = GameTileMgr_TypeInfo->static_fields->I;
      UVar42 = aUStack_a8[0];
      if ((pGVar16 != (GameTileMgr_o *)0x0) &&
         (pUVar55 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pGVar16,(MethodInfo *)0x0),
         UVar42 = aUStack_a8[0], pUVar55 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar55,false,(MethodInfo *)0x0);
        pCVar28 = CamMgr_TypeInfo->static_fields->I;
        UVar42 = aUStack_a8[0];
        if ((pCVar28 != (CamMgr_o *)0x0) &&
           (pUVar53 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pCVar28,(MethodInfo *)0x0),
           UVar42 = aUStack_a8[0], pUVar53 != (UnityEngine_Transform_o *)0x0)) {
          aUStack_a8[0].g = 0.0;
          aUStack_a8[0].b = 0.0;
          aUStack_a8[0].r = (__this->fields)._tgtCamRot_5__5;
          UnityEngine_Transform__set_localEulerAngles
                    (pUVar53,(UnityEngine_Vector3_o *)aUStack_a8,(MethodInfo *)0x0);
          UVar42 = aUStack_a8[0];
          pCVar28 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar28 != (CamMgr_o *)0x0) {
            uVar3 = (__this->fields)._tgtCamPos_5__17.fields.x;
            uVar11 = (__this->fields)._tgtCamPos_5__17.fields.y;
            aUStack_a8[0].g = (float)uVar11;
            aUStack_a8[0].r = (float)uVar3;
            uVar38 = aUStack_a8[0]._0_8_;
            aUStack_a8[0].a = UVar42.a;
            aUStack_a8[0]._0_8_ = UVar42._0_8_;
            aUStack_a8[0].b = (__this->fields)._tgtCamPos_5__17.fields.z;
            aUStack_a8[0] = (UnityEngine_Color_Fields)CONCAT88(aUStack_a8[0]._8_8_,uVar38);
            (*(pCVar28->klass->vtable)._8_SetSteadyPos.methodPtr)(pCVar28,aUStack_a8);
            pCVar28 = CamMgr_TypeInfo->static_fields->I;
            UVar42 = aUStack_a8[0];
            if (((pCVar28 != (CamMgr_o *)0x0) &&
                (pUVar18 = (pCVar28->fields).Cam, pUVar18 != (UnityEngine_Camera_o *)0x0)) &&
               (UnityEngine_Camera__set_fieldOfView
                          (pUVar18,(__this->fields)._tgtFov_5__9,(MethodInfo *)0x0),
               UVar42 = aUStack_a8[0], __this_00 != (GameCompleteObjDLC_o *)0x0)) {
              pUVar53 = (__this_00->fields).WrapperBallbylon;
              if (DAT_183441b81 == '\0') {
                FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                DAT_183441b81 = '\x01';
              }
              UVar42 = aUStack_a8[0];
              if (pUVar53 != (UnityEngine_Transform_o *)0x0) {
                aUStack_a8[0]._0_12_ =
                     (undefined  [12])
                     (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).fields;
                UnityEngine_Transform__set_position
                          (pUVar53,(UnityEngine_Vector3_o *)aUStack_a8,(MethodInfo *)0x0);
                fVar64 = UnityEngine_RenderSettings__get_fogEndDistance((MethodInfo *)0x0);
                (__this->fields)._startFog_5__19 = fVar64;
                fVar64 = UnityEngine_Time__get_time((MethodInfo *)0x0);
                (__this->fields)._startTime_5__2 = fVar64;
                pUVar55 = (__this_00->fields).WrapperBackground;
                UVar42 = aUStack_a8[0];
                if (pUVar55 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar55,true,(MethodInfo *)0x0);
code_r0x00018071d93c:
                  fVar64 = UnityEngine_Time__get_time((MethodInfo *)0x0);
                  if (fVar64 - (__this->fields)._startTime_5__2 < 1.0) {
                    UVar42 = aUStack_a8[0];
                    if (__this_00 == (GameCompleteObjDLC_o *)0x0) break;
                    if ((__this_00->fields)._skipAll == false) {
                      fVar64 = UnityEngine_Time__get_time((MethodInfo *)0x0);
                      pCVar28 = CamMgr_TypeInfo->static_fields->I;
                      UVar42 = aUStack_a8[0];
                      if (pCVar28 != (CamMgr_o *)0x0) {
                        fVar64 = fVar64 - (__this->fields)._startTime_5__2;
                        auVar68._4_4_ = extraout_var_00._0_4_;
                        auVar68._0_4_ = fVar64;
                        auVar68._8_4_ = extraout_var_00._4_4_;
                        auVar68._12_4_ = extraout_var_00._8_4_;
                        auVar69._4_12_ = auVar68._4_12_;
                        auVar69._0_4_ = fVar64 * 0.02 + 0.04;
                        (*(pCVar28->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar28,auVar69._0_8_)
                        ;
                        pUVar23 = (UnityEngine_Renderer_o *)(__this_00->fields).RendBackground;
                        UVar42 = aUStack_a8[0];
                        if ((pUVar23 != (UnityEngine_Renderer_o *)0x0) &&
                           (pUVar51 = UnityEngine_Renderer__GetMaterial__ICF2
                                                (pUVar23,(MethodInfo *)0x0), UVar42 = aUStack_a8[0],
                           pUVar51 != (UnityEngine_Material_o *)0x0)) {
                          UnityEngine_Material__SetFloat
                                    (pUVar51,StringLiteral_15747,fVar64,(MethodInfo *)0x0);
                          fVar63 = (__this->fields)._startFog_5__19;
                          if (fVar64 < 0.0) {
                            fVar64 = 0.0;
                          }
                          else if (1.0 < fVar64) {
                            fVar64 = 1.0;
                          }
                          UnityEngine_RenderSettings__set_fogEndDistance
                                    ((999.0 - fVar63) * fVar64 + fVar63,(MethodInfo *)0x0);
                          (__this->fields).__1__state = 4;
                          (__this->fields).__2__current = 0.0;
                          return true;
                        }
                      }
                      break;
                    }
                  }
                  UnityEngine_RenderSettings__set_fogEndDistance(999.0,(MethodInfo *)0x0);
                  UVar42 = aUStack_a8[0];
                  if (((__this_00 != (GameCompleteObjDLC_o *)0x0) &&
                      (pUVar23 = (UnityEngine_Renderer_o *)(__this_00->fields).RendBackground,
                      pUVar23 != (UnityEngine_Renderer_o *)0x0)) &&
                     (pUVar51 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar23,(MethodInfo *)0x0),
                     UVar42 = aUStack_a8[0], pUVar51 != (UnityEngine_Material_o *)0x0)) {
                    UnityEngine_Material__SetFloat
                              (pUVar51,StringLiteral_15747,1.0,(MethodInfo *)0x0);
                    fVar64 = GameCompleteObjDLC__WaitForSecondsSkippable
                                       (__this_00,1.0,(MethodInfo *)0x0);
                    (__this->fields).__2__current = fVar64;
                    (__this->fields).__1__state = 5;
                    return true;
                  }
                }
              }
            }
          }
        }
      }
    }
    break;
  case 4:
    (__this->fields).__1__state = -1;
    goto code_r0x00018071d93c;
  case 5:
    (__this->fields).__1__state = -1;
    if (0 < (__this->fields)._numRevolversToDelete_5__14) {
code_r0x00018071daf3:
      (__this->fields)._i_5__20 = 0;
      while ((__this->fields)._i_5__20 < (__this->fields)._numRevolversToDelete_5__14) {
        UVar42 = aUStack_a8[0];
        if ((__this_00 == (GameCompleteObjDLC_o *)0x0) ||
           (pSVar24 = (__this_00->fields)._revolvers,
           pSVar24 == (System_Collections_Generic_List_PlayerCharController__o *)0x0))
        goto code_r0x00018071e6e3;
        (__this->fields)._tgtIdx_5__21 = ((pSVar24->fields)._size - (__this->fields)._i_5__20) + -1;
        fVar64 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        (__this->fields)._startTime_5__2 = fVar64;
code_r0x00018071db06:
        fVar64 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        UVar42 = aUStack_a8[0];
        if (fVar64 - (__this->fields)._startTime_5__2 < 2.0) {
          if (__this_00 == (GameCompleteObjDLC_o *)0x0) goto code_r0x00018071e6e3;
          if ((__this_00->fields)._skipAll == false) {
            UnityEngine_Time__get_time((MethodInfo *)0x0);
            pSVar25 = (__this_00->fields)._revolverZOffsets;
            UVar42 = aUStack_a8[0];
            if (pSVar25 != (System_Collections_Generic_List_float__o *)0x0) {
              iVar46 = (__this->fields)._tgtIdx_5__21;
              fVar64 = System_Collections_Generic_List<float>__get_Item
                                 (pSVar25,iVar46,
                                  (MethodInfo_1400A30 *)
                                  Method_System_Collections_Generic_List<float>_get_Item__);
              fVar63 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
              System_Collections_Generic_List<float>__set_Item
                        (pSVar25,iVar46,fVar64 - fVar63 * 15.0,
                         (MethodInfo_1400C00 *)
                         Method_System_Collections_Generic_List<float>_set_Item__);
              pSVar25 = (__this_00->fields)._revolverROffsets;
              UVar42 = aUStack_a8[0];
              if (pSVar25 != (System_Collections_Generic_List_float__o *)0x0) {
                iVar46 = (__this->fields)._tgtIdx_5__21;
                fVar64 = System_Collections_Generic_List<float>__get_Item
                                   (pSVar25,iVar46,
                                    (MethodInfo_1400A30 *)
                                    Method_System_Collections_Generic_List<float>_get_Item__);
                fVar63 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
                System_Collections_Generic_List<float>__set_Item
                          (pSVar25,iVar46,fVar63 * 25.0 + fVar64,
                           (MethodInfo_1400C00 *)
                           Method_System_Collections_Generic_List<float>_set_Item__);
                (__this->fields).__1__state = 6;
                (__this->fields).__2__current = 0.0;
                return true;
              }
            }
            goto code_r0x00018071e6e3;
          }
        }
        if ((((__this_00 == (GameCompleteObjDLC_o *)0x0) ||
             (pSVar24 = (__this_00->fields)._revolvers,
             pSVar24 == (System_Collections_Generic_List_PlayerCharController__o *)0x0)) ||
            (pUVar52 = (UnityEngine_Component_o *)
                       System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar24,
                                  (__this->fields)._tgtIdx_5__21,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<PlayerCharController>_get_Item__
                                 ), UVar42 = aUStack_a8[0],
            pUVar52 == (UnityEngine_Component_o *)0x0)) ||
           (pUVar55 = UnityEngine_Component__get_gameObject(pUVar52,(MethodInfo *)0x0),
           UVar42 = aUStack_a8[0], pUVar55 == (UnityEngine_GameObject_o *)0x0))
        goto code_r0x00018071e6e3;
        UnityEngine_GameObject__SetActive(pUVar55,false,(MethodInfo *)0x0);
        piVar1 = &(__this->fields)._i_5__20;
        *piVar1 = *piVar1 + 1;
      }
      if ((__this->fields)._numRevolversToDelete_5__14 < (__this->fields)._numRevolvers_5__15) {
        if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
        }
        pGVar26 = GameCheatMgr_TypeInfo->static_fields->I;
        UVar42 = aUStack_a8[0];
        if (pGVar26 == (GameCheatMgr_o *)0x0) break;
        if ((pGVar26->fields).DebugGameCompletion == false) goto code_r0x00018071e5cf;
      }
      UVar42 = aUStack_a8[0];
      if (__this_00 != (GameCompleteObjDLC_o *)0x0) {
        (__this_00->fields).DidRunDLCComplete = true;
        while (pSVar24 = (__this_00->fields)._revolvers, UVar42 = aUStack_a8[0],
              pSVar24 != (System_Collections_Generic_List_PlayerCharController__o *)0x0) {
          iVar56 = (int)pCVar58;
          if ((pSVar24->fields)._size <= iVar56) {
            fVar64 = UnityEngine_Time__get_time((MethodInfo *)0x0);
            (__this->fields)._startTime_5__2 = fVar64;
            (__this->fields)._len_5__3 = 5.0;
            (__this->fields)._startBBlSpeed_5__22 = (__this_00->fields)._ballbyonLayerSpeed;
            goto code_r0x00018071dd5d;
          }
          pUVar52 = (UnityEngine_Component_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar24,iVar56,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<PlayerCharController>_get_Item__
                              );
          UVar42 = aUStack_a8[0];
          if ((pUVar52 == (UnityEngine_Component_o *)0x0) ||
             (pUVar55 = UnityEngine_Component__get_gameObject(pUVar52,(MethodInfo *)0x0),
             UVar42 = aUStack_a8[0], pUVar55 == (UnityEngine_GameObject_o *)0x0)) break;
          UnityEngine_GameObject__SetActive(pUVar55,false,(MethodInfo *)0x0);
          pCVar58 = (CharInfo_o *)(ulonglong)(iVar56 + 1);
        }
      }
      break;
    }
    if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
    }
    pGVar26 = GameCheatMgr_TypeInfo->static_fields->I;
    UVar42 = aUStack_a8[0];
    if (pGVar26 == (GameCheatMgr_o *)0x0) break;
    if ((pGVar26->fields).DebugGameCompletion != false) goto code_r0x00018071daf3;
    goto code_r0x00018071e5cf;
  case 6:
    (__this->fields).__1__state = -1;
    goto code_r0x00018071db06;
  case 7:
    (__this->fields).__1__state = -1;
code_r0x00018071dd5d:
    fVar64 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    UVar42 = aUStack_a8[0];
    if (__this_00 != (GameCompleteObjDLC_o *)0x0) {
      if (((__this->fields)._len_5__3 <= fVar64 - (__this->fields)._startTime_5__2) ||
         ((__this_00->fields)._skipAll != false)) {
        pUVar51 = (__this_00->fields).MatBallbylonLayers;
        if (pUVar51 != (UnityEngine_Material_o *)0x0) {
          UnityEngine_Material__SetFloat(pUVar51,StringLiteral_15397,0.0,(MethodInfo *)0x0);
          (__this_00->fields)._ballbyonLayerSpeed = 0.0;
          fVar64 = GameCompleteObjDLC__WaitForSecondsSkippable(__this_00,0.25,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar64;
          (__this->fields).__1__state = 8;
          return true;
        }
      }
      else {
        pUVar29 = (__this_00->fields).CrvLayerRotateStop;
        fVar64 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        UVar42 = aUStack_a8[0];
        if (pUVar29 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar64 = UnityEngine_AnimationCurve__Evaluate
                             (pUVar29,(fVar64 - (__this->fields)._startTime_5__2) /
                                      (__this->fields)._len_5__3,(MethodInfo *)0x0);
          pUVar51 = (__this_00->fields).MatBallbylonLayers;
          UVar42 = aUStack_a8[0];
          if (pUVar51 != (UnityEngine_Material_o *)0x0) {
            UnityEngine_Material__SetFloat(pUVar51,StringLiteral_15397,fVar64,(MethodInfo *)0x0);
            (__this_00->fields)._ballbyonLayerSpeed = fVar64 * (__this->fields)._startBBlSpeed_5__22
            ;
            (__this->fields).__1__state = 7;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    break;
  case 8:
    (__this->fields).__1__state = -1;
    fVar64 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar64;
    (__this->fields)._len_5__3 = 2.0;
    UVar42 = aUStack_a8[0];
    if ((__this_00 == (GameCompleteObjDLC_o *)0x0) ||
       (pUVar53 = (__this_00->fields).WrapperBallbylon, pUVar53 == (UnityEngine_Transform_o *)0x0))
    break;
    pUVar54 = UnityEngine_Transform__get_localScale(&UStack_b8,pUVar53,(MethodInfo *)0x0);
    uVar38._0_4_ = (pUVar54->fields).x;
    uVar38._4_4_ = (pUVar54->fields).y;
    fVar64 = (pUVar54->fields).z;
    aUStack_a8[0].r = (float)(int)uVar38;
    aUStack_a8[0].g = (float)(int)((ulonglong)uVar38 >> 0x20);
    UVar42 = aUStack_a8[0];
    aUStack_a8[0].r = (float)uVar38;
    aUStack_a8[0].g = (float)((ulonglong)uVar38 >> 0x20);
    (__this->fields)._startScale_5__23.fields.x = (float)(int)uVar38;
    (__this->fields)._startScale_5__23.fields.y = (float)(int)((ulonglong)uVar38 >> 0x20);
    (__this->fields)._startScale_5__23.fields.z = fVar64;
    uVar38 = CONCAT44(aUStack_a8[0].g * 0.9,aUStack_a8[0].r * 0.9);
    (__this->fields)._tgtScale_5__24.fields.x = (float)(int)uVar38;
    (__this->fields)._tgtScale_5__24.fields.y = (float)(int)((ulonglong)uVar38 >> 0x20);
    (__this->fields)._tgtScale_5__24.fields.z = fVar64 * 0.9;
    aUStack_a8[0] = UVar42;
    goto code_r0x00018071dede;
  case 9:
    (__this->fields).__1__state = -1;
code_r0x00018071dede:
    fVar64 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    UVar42 = aUStack_a8[0];
    if (fVar64 - (__this->fields)._startTime_5__2 < (__this->fields)._len_5__3) {
      if (__this_00 == (GameCompleteObjDLC_o *)0x0) break;
      if ((__this_00->fields)._skipAll == false) {
        fVar64 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        UVar42 = aUStack_a8[0];
        pUVar53 = (__this_00->fields).WrapperBallbylon;
        pAVar27 = AnimCurveMgr_TypeInfo->static_fields->I;
        if (pAVar27 != (AnimCurveMgr_o *)0x0) {
          pUVar29 = (pAVar27->fields).CrvEaseIn;
          if (pUVar29 != (UnityEngine_AnimationCurve_o *)0x0) {
            uVar4 = (__this->fields)._tgtScale_5__24.fields.x;
            uVar12 = (__this->fields)._tgtScale_5__24.fields.y;
            aUStack_a8[0].g = (float)uVar12;
            aUStack_a8[0].r = (float)uVar4;
            fVar63 = (__this->fields)._tgtScale_5__24.fields.z;
            fVar62 = (__this->fields)._startScale_5__23.fields.z;
            aUStack_a8[0]._8_8_ = UVar42._8_8_;
            UStack_b8.fields.x = (__this->fields)._startScale_5__23.fields.x;
            UStack_b8.fields.y = (__this->fields)._startScale_5__23.fields.y;
            fVar64 = UnityEngine_AnimationCurve__Evaluate
                               (pUVar29,(fVar64 - (__this->fields)._startTime_5__2) /
                                        (__this->fields)._len_5__3,(MethodInfo *)0x0);
            UVar42 = aUStack_a8[0];
            if (fVar64 < 0.0) {
              fVar64 = 0.0;
            }
            else if (fVar64 != 1.0) {
              fVar64 = 1.0;
            }
            if (pUVar53 != (UnityEngine_Transform_o *)0x0) {
              aUStack_a8[0].g = (aUStack_a8[0].g - UStack_b8.fields.y) * fVar64 + UStack_b8.fields.y
              ;
              aUStack_a8[0].r = (aUStack_a8[0].r - UStack_b8.fields.x) * fVar64 + UStack_b8.fields.x
              ;
              aUStack_a8[0].a = UVar42.a;
              aUStack_a8[0].b = (fVar63 - fVar62) * fVar64 + fVar62;
              UnityEngine_Transform__set_localScale
                        (pUVar53,(UnityEngine_Vector3_o *)aUStack_a8,(MethodInfo *)0x0);
              (__this->fields).__1__state = 9;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
        break;
      }
    }
    pCVar28 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar28 != (CamMgr_o *)0x0) {
      aUStack_a8[0].b = 22.0;
      aUStack_a8[0].r = 0.0;
      aUStack_a8[0].g = -128.0;
      (*(pCVar28->klass->vtable)._8_SetSteadyPos.methodPtr)();
      pCVar28 = CamMgr_TypeInfo->static_fields->I;
      UVar42 = aUStack_a8[0];
      if ((pCVar28 != (CamMgr_o *)0x0) &&
         (pUVar53 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pCVar28,(MethodInfo *)0x0),
         UVar42 = aUStack_a8[0], pUVar53 != (UnityEngine_Transform_o *)0x0)) {
        aUStack_a8[0]._0_12_ = ZEXT812(0xc2b40000);
        UnityEngine_Transform__set_localEulerAngles
                  (pUVar53,(UnityEngine_Vector3_o *)aUStack_a8,(MethodInfo *)0x0);
        UVar42 = aUStack_a8[0];
        if ((__this_00 != (GameCompleteObjDLC_o *)0x0) &&
           (pUVar53 = (__this_00->fields).WrapperBallbylon,
           pUVar53 != (UnityEngine_Transform_o *)0x0)) {
          aUStack_a8[0].b = -10.0;
          auVar40._8_8_ = 0;
          auVar40._0_8_ = aUStack_a8[0]._8_8_;
          aUStack_a8[0] = (UnityEngine_Color_Fields)(auVar40 << 0x40);
          UnityEngine_Transform__set_position
                    (pUVar53,(UnityEngine_Vector3_o *)aUStack_a8,(MethodInfo *)0x0);
          (__this->fields)._bblStartPos_5__25.fields.x = 0.0;
          (__this->fields)._bblStartPos_5__25.fields.y = 0.0;
          (__this->fields)._bblTgtPos_5__26.fields.x = 0.0;
          (__this->fields)._bblTgtPos_5__26.fields.y = 0.0;
          (__this->fields)._bblTgtPos_5__26.fields.z = 48.0;
          (__this->fields)._bblStartPos_5__25.fields.z = -10.0;
          pUVar53 = (__this_00->fields).WrapperBallbylon;
          UVar42 = aUStack_a8[0];
          if (pUVar53 != (UnityEngine_Transform_o *)0x0) {
            pUVar54 = UnityEngine_Transform__get_localEulerAngles
                                ((UnityEngine_Vector3_o *)aUStack_a8,pUVar53,(MethodInfo *)0x0);
            UStack_b8.fields.x = (pUVar54->fields).x;
            UStack_b8.fields.y = (pUVar54->fields).y;
            fVar64 = (pUVar54->fields).z - 15.0;
            uVar38 = CONCAT44(SUB84(UStack_b8.fields._0_8_,4) + 0.0,
                              (float)UStack_b8.fields._0_8_ + 0.0);
            (__this->fields)._startRot_5__27.fields.x = (float)(int)uVar38;
            (__this->fields)._startRot_5__27.fields.y = (float)(int)((ulonglong)uVar38 >> 0x20);
            (__this->fields)._startRot_5__27.fields.z = fVar64;
            if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            fVar64 = Mathk__ModX(fVar64,360.0,(MethodInfo *)0x0);
            (__this->fields)._startRot_5__27.fields.z = fVar64;
            fVar63 = (__this->fields)._startRot_5__27.fields.y;
            fVar64 = (__this->fields)._startRot_5__27.fields.z;
            (__this->fields)._tgtRot_5__28.fields.x = (__this->fields)._startRot_5__27.fields.x;
            (__this->fields)._tgtRot_5__28.fields.y = fVar63;
            (__this->fields)._tgtRot_5__28.fields.z = fVar64;
            (__this->fields)._tgtRot_5__28.fields.z =
                 (__this->fields)._startRot_5__27.fields.z - 95.0;
            fVar64 = UnityEngine_Time__get_time((MethodInfo *)0x0);
            (__this->fields)._startTime_5__2 = fVar64;
            (__this->fields)._len_5__3 = 2.0;
code_r0x00018071e1ef:
            fVar64 = UnityEngine_Time__get_time((MethodInfo *)0x0);
            UVar42 = aUStack_a8[0];
            if (__this_00 != (GameCompleteObjDLC_o *)0x0) {
              if (((__this->fields)._len_5__3 <= fVar64 - (__this->fields)._startTime_5__2) ||
                 ((__this_00->fields)._skipAll != false)) {
                pUVar30 = (__this_00->fields).CvsText;
                if ((pUVar30 != (UnityEngine_Canvas_o *)0x0) &&
                   (pUVar55 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pUVar30,(MethodInfo *)0x0),
                   UVar42 = aUStack_a8[0], pUVar55 != (UnityEngine_GameObject_o *)0x0)) {
                  UnityEngine_GameObject__SetActive(pUVar55,true,(MethodInfo *)0x0);
                  fVar64 = GameCompleteObjDLC__WaitForSecondsSkippable
                                     (__this_00,4.0,(MethodInfo *)0x0);
                  (__this->fields).__2__current = fVar64;
                  (__this->fields).__1__state = 0xb;
                  return true;
                }
              }
              else {
                fVar64 = UnityEngine_Time__get_time((MethodInfo *)0x0);
                UVar42 = aUStack_a8[0];
                pUVar29 = (__this_00->fields).CrvBallbylonFall;
                pUVar53 = (__this_00->fields).WrapperBallbylon;
                fVar64 = (fVar64 - (__this->fields)._startTime_5__2) / (__this->fields)._len_5__3;
                if (pUVar29 != (UnityEngine_AnimationCurve_o *)0x0) {
                  uVar5 = (__this->fields)._bblTgtPos_5__26.fields.x;
                  uVar13 = (__this->fields)._bblTgtPos_5__26.fields.y;
                  aUStack_a8[0].g = (float)uVar13;
                  aUStack_a8[0].r = (float)uVar5;
                  fVar63 = (__this->fields)._bblTgtPos_5__26.fields.z;
                  fVar62 = (__this->fields)._bblStartPos_5__25.fields.z;
                  aUStack_a8[0]._8_8_ = UVar42._8_8_;
                  UStack_b8.fields.x = (__this->fields)._bblStartPos_5__25.fields.x;
                  UStack_b8.fields.y = (__this->fields)._bblStartPos_5__25.fields.y;
                  fVar65 = UnityEngine_AnimationCurve__Evaluate(pUVar29,fVar64,(MethodInfo *)0x0);
                  UVar42 = aUStack_a8[0];
                  if (fVar65 < 0.0) {
                    fVar65 = 0.0;
                  }
                  else if (fVar65 != 1.0) {
                    fVar65 = 1.0;
                  }
                  if (pUVar53 != (UnityEngine_Transform_o *)0x0) {
                    aUStack_a8[0].g =
                         (aUStack_a8[0].g - UStack_b8.fields.y) * fVar65 + UStack_b8.fields.y;
                    aUStack_a8[0].r =
                         (aUStack_a8[0].r - UStack_b8.fields.x) * fVar65 + UStack_b8.fields.x;
                    aUStack_a8[0].a = UVar42.a;
                    aUStack_a8[0].b = (fVar63 - fVar62) * fVar65 + fVar62;
                    UnityEngine_Transform__set_localPosition
                              (pUVar53,(UnityEngine_Vector3_o *)aUStack_a8,(MethodInfo *)0x0);
                    UVar42 = aUStack_a8[0];
                    pUVar29 = (__this_00->fields).CrvBallbylonFall;
                    pUVar53 = (__this_00->fields).WrapperBallbylon;
                    if (pUVar29 != (UnityEngine_AnimationCurve_o *)0x0) {
                      uVar6 = (__this->fields)._tgtRot_5__28.fields.x;
                      uVar14 = (__this->fields)._tgtRot_5__28.fields.y;
                      aUStack_a8[0].g = (float)uVar14;
                      aUStack_a8[0].r = (float)uVar6;
                      fVar63 = (__this->fields)._tgtRot_5__28.fields.z;
                      fVar62 = (__this->fields)._startRot_5__27.fields.z;
                      aUStack_a8[0]._8_8_ = UVar42._8_8_;
                      UStack_b8.fields.x = (__this->fields)._startRot_5__27.fields.x;
                      UStack_b8.fields.y = (__this->fields)._startRot_5__27.fields.y;
                      fVar64 = UnityEngine_AnimationCurve__Evaluate
                                         (pUVar29,fVar64,(MethodInfo *)0x0);
                      UVar42 = aUStack_a8[0];
                      if (fVar64 < 0.0) {
                        fVar64 = 0.0;
                      }
                      else if (fVar64 != 1.0) {
                        fVar64 = 1.0;
                      }
                      if (pUVar53 != (UnityEngine_Transform_o *)0x0) {
                        aUStack_a8[0].g =
                             (aUStack_a8[0].g - UStack_b8.fields.y) * fVar64 + UStack_b8.fields.y;
                        aUStack_a8[0].r =
                             (aUStack_a8[0].r - UStack_b8.fields.x) * fVar64 + UStack_b8.fields.x;
                        aUStack_a8[0].a = UVar42.a;
                        aUStack_a8[0].b = (fVar63 - fVar62) * fVar64 + fVar62;
                        UnityEngine_Transform__set_localEulerAngles
                                  (pUVar53,(UnityEngine_Vector3_o *)aUStack_a8,(MethodInfo *)0x0);
                        (__this->fields).__1__state = 10;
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
    break;
  case 10:
    (__this->fields).__1__state = -1;
    goto code_r0x00018071e1ef;
  case 0xb:
    (__this->fields).__1__state = -1;
    if (((__this_00 == (GameCompleteObjDLC_o *)0x0) ||
        (pUVar30 = (__this_00->fields).CvsText, pUVar30 == (UnityEngine_Canvas_o *)0x0)) ||
       (pUVar55 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar30,(MethodInfo *)0x0),
       UVar42 = aUStack_a8[0], pUVar55 == (UnityEngine_GameObject_o *)0x0)) break;
    UnityEngine_GameObject__SetActive(pUVar55,false,(MethodInfo *)0x0);
    pMVar31 = MetaSaveData_TypeInfo->static_fields->I;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar32 = LevelMgr_TypeInfo->static_fields->I;
    UVar42 = aUStack_a8[0];
    if ((pLVar32 == (LevelMgr_o *)0x0) || (pMVar31 == (MetaSaveData_o *)0x0)) break;
    MetaSaveData__MarkDLCPlaythroughComplete
              (pMVar31,(pLVar32->fields).CurNGPlusLvl,(MethodInfo *)0x0);
    pUVar53 = (__this_00->fields).WrapperBallbylon;
    UVar42 = aUStack_a8[0];
    if ((pUVar53 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar55 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar53,(MethodInfo *)0x0),
       UVar42 = aUStack_a8[0], pUVar55 == (UnityEngine_GameObject_o *)0x0)) break;
    UnityEngine_GameObject__SetActive(pUVar55,false,(MethodInfo *)0x0);
    pCVar33 = CreditsUI_TypeInfo->static_fields->I;
    UVar42 = aUStack_a8[0];
    if (pCVar33 == (CreditsUI_o *)0x0) break;
    CreditsUI__Run(pCVar33,(MethodInfo *)0x0);
    goto code_r0x00018071e50e;
  case 0xc:
    (__this->fields).__1__state = -1;
code_r0x00018071e50e:
    pCVar33 = CreditsUI_TypeInfo->static_fields->I;
    UVar42 = aUStack_a8[0];
    if (pCVar33 != (CreditsUI_o *)0x0) {
      if ((pCVar33->fields).IsRunning != false) {
        (__this->fields).__1__state = 0xc;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar34 = AudioMgr_TypeInfo->static_fields->I;
      UVar42 = aUStack_a8[0];
      if (pAVar34 != (AudioMgr_o *)0x0) {
        AudioMgr__FadeOutMusic(pAVar34,3.0,(MethodInfo *)0x0);
        (__this->fields)._startScale_5__23.fields.x = 0.0;
        (__this->fields)._startScale_5__23.fields.y = 0.0;
        (__this->fields)._startScale_5__23.fields.z = 0.0;
        (__this->fields)._tgtScale_5__24.fields.x = 0.0;
        (__this->fields)._tgtScale_5__24.fields.y = 0.0;
        (__this->fields)._tgtScale_5__24.fields.z = 0.0;
        (__this->fields)._bblStartPos_5__25.fields.x = 0.0;
        (__this->fields)._bblStartPos_5__25.fields.y = 0.0;
        (__this->fields)._bblStartPos_5__25.fields.z = 0.0;
        (__this->fields)._bblTgtPos_5__26.fields.x = 0.0;
        (__this->fields)._bblTgtPos_5__26.fields.y = 0.0;
        (__this->fields)._bblTgtPos_5__26.fields.z = 0.0;
        (__this->fields)._startRot_5__27.fields.x = 0.0;
        (__this->fields)._startRot_5__27.fields.y = 0.0;
        (__this->fields)._startRot_5__27.fields.z = 0.0;
        (__this->fields)._tgtRot_5__28.fields.x = 0.0;
        (__this->fields)._tgtRot_5__28.fields.y = 0.0;
        (__this->fields)._tgtRot_5__28.fields.z = 0.0;
code_r0x00018071e5cf:
        UVar42 = aUStack_a8[0];
        if (__this_00 != (GameCompleteObjDLC_o *)0x0) {
          (__this_00->fields)._isRunning = false;
code_r0x00018071e5e8:
          pGVar35 = GameMgr_TypeInfo->static_fields->I;
          UVar42 = aUStack_a8[0];
          if (pGVar35 != (GameMgr_o *)0x0) {
            if ((pGVar35->fields).CurState != 1) {
code_r0x00018071e6d7:
              (__this->fields).__1__state = 0xd;
              (__this->fields).__2__current = 0.0;
              return true;
            }
            pGVar36 = GameOverUI_TypeInfo->static_fields->I;
            if (pGVar36 != (GameOverUI_o *)0x0) {
              cVar44 = (*(pGVar36->klass->vtable)._35_IsAnimating.methodPtr)();
              if (cVar44 != '\0') goto code_r0x00018071e6d7;
              UVar42 = aUStack_a8[0];
              if (__this_00 != (GameCompleteObjDLC_o *)0x0) {
                handle.fields._id =
                     (MEC_CoroutineHandle_Fields)(__this_00->fields)._updateAnim.fields._id;
                if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
                return false;
              }
            }
          }
        }
      }
    }
    break;
  case 0xd:
    (__this->fields).__1__state = -1;
    goto code_r0x00018071e5e8;
  }
code_r0x00018071e6e3:
  aUStack_a8[0] = UVar42;
  FUN_1802b5710();
  pcVar37 = (code *)swi(3);
  uVar45 = (*pcVar37)();
  return (bool)uVar45;
}

/* ==================== GameCompleteObjDLC.<_Run>d__36 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GameCompleteObjDLC.<_Run>d__36 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x71E730 | VA 0x18071E730 | Ghidra 函数: GameCompleteObjDLC.<_Run>d__36$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCompleteObjDLC_<_Run>d__36__System_Collections_IEnumerator_Reset
               (GameCompleteObjDLC___Run_d__36_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GameCompleteObjDLC_<_Run>d__36_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameCompleteObjDLC.<_Run>d__36 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GameCompleteObjDLC.<_WaitForSecondsSkippable>d__44 :: private bool MoveNext() { } | RVA 0x7249C0 | VA 0x1807249C0 | Ghidra 函数: GameCompleteObjDLC.<_WaitForSecondsSkippable>d__44$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameCompleteObjDLC_<_WaitForSecondsSkippable>d__44__MoveNext
               (GameCompleteObjDLC___WaitForSecondsSkippable_d__44_o *__this,MethodInfo *method)

{
  int iVar1;
  GameCompleteObjDLC_o *pGVar2;
  code *pcVar3;
  undefined uVar4;
  float fVar5;
  
  iVar1 = (__this->fields).__1__state;
  pGVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar5;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (pGVar2 != (GameCompleteObjDLC_o *)0x0) {
    if (((fVar5 - (__this->fields)._startTime_5__2 < (__this->fields).secs) &&
        ((pGVar2->fields)._skipToNextSection == false)) && ((pGVar2->fields)._skipAll == false)) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    (pGVar2->fields)._skipToNextSection = false;
    return false;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== GameCompleteObjDLC.<_WaitForSecondsSkippable>d__44 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x724A60 | VA 0x180724A60 | Ghidra 函数: GameCompleteObjDLC.<_WaitForSecondsSkippable>d__44$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCompleteObjDLC_<_WaitForSecondsSkippable>d__44__System_Collections_IEnumerator_Reset
               (GameCompleteObjDLC___WaitForSecondsSkippable_d__44_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GameCompleteObjDLC_<_WaitForSecondsSkippable>d__44_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
