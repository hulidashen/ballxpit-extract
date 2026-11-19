/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== TouchableTrailObj :: public void Init(BallObj b) { } | RVA 0x3F0390 | VA 0x1803F0390 | Ghidra 函数: TouchableTrailObj$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchableTrailObj__Init(TouchableTrailObj_o *__this,BallObj_o *b,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  float fVar3;
  uint uVar4;
  BallObj_o *pBVar5;
  PartSys_o *pPVar6;
  UnityEngine_ParticleSystem_o *__this_00;
  System_Collections_Generic_List_Vector3__o *pSVar7;
  UnityEngine_Vector3_array *pUVar8;
  code *pcVar9;
  MethodInfo *pMVar10;
  MEC_CoroutineHandle_o MVar11;
  MEC_CoroutineHandle_o MVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar14;
  System_Action_o *pSVar15;
  DelegateUtl_NoArgsEvent_o *pDVar16;
  DelegateUtl_NoArgsEvent_o *pDVar17;
  Il2CppObject *pIVar18;
  UnityEngine_GameObject_o *pUVar19;
  System_Collections_Generic_IEnumerator_float__o *pSVar20;
  DelegateUtl_NoArgsEvent_o *pDVar21;
  DelegateUtl_NoArgsEvent_o *pDVar22;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441e42 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Clear__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&Method_TouchableTrailObj_OnAboutToTeleport__);
    FUN_1802b54c0(&Method_TouchableTrailObj_OnBounce__);
    FUN_1802b54c0(&Method_TouchableTrailObj_OnTeleported__);
    DAT_183441e42 = '\x01';
  }
  (__this->fields)._owner = b;
  thunk_FUN_180331db0(&(__this->fields)._owner,b);
  if (b != (BallObj_o *)0x0) {
    (__this->fields)._tgtInst = (b->fields).Inst;
    thunk_FUN_180331db0(&(__this->fields)._tgtInst);
    pUVar13 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    pBVar5 = (__this->fields)._owner;
    if (pBVar5 != (BallObj_o *)0x0) {
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pBVar5,(MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_Transform_o *)0x0) {
        pUVar14 = UnityEngine_Transform__get_position(&UStack_18,__this_01,(MethodInfo *)0x0);
        if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
          UStack_28.fields.x = (pUVar14->fields).x;
          UStack_28.fields.y = (pUVar14->fields).y;
          UStack_28.fields.z = (pUVar14->fields).z;
          UnityEngine_Transform__set_position(pUVar13,&UStack_28,(MethodInfo *)0x0);
          pPVar6 = (__this->fields).PS;
          if ((pPVar6 != (PartSys_o *)0x0) &&
             (__this_00 = (pPVar6->fields).Sys, __this_00 != (UnityEngine_ParticleSystem_o *)0x0)) {
            UnityEngine_ParticleSystem__Play(__this_00,(MethodInfo *)0x0);
            pSVar7 = (__this->fields)._bounceSpots;
            if (pSVar7 != (System_Collections_Generic_List_Vector3__o *)0x0) {
              piVar1 = &(pSVar7->fields)._version;
              *piVar1 = *piVar1 + 1;
              pDVar22 = (DelegateUtl_NoArgsEvent_o *)0x0;
              (pSVar7->fields)._size = 0;
              pSVar7 = (__this->fields)._bounceSpots;
              pUVar13 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
              if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
                pUVar14 = UnityEngine_Transform__get_position(&UStack_18,pUVar13,(MethodInfo *)0x0);
                pMVar10 = Method_System_Collections_Generic_List<Vector3>_Add__;
                if (pSVar7 != (System_Collections_Generic_List_Vector3__o *)0x0) {
                  uVar2._0_4_ = (pUVar14->fields).x;
                  uVar2._4_4_ = (pUVar14->fields).y;
                  fVar3 = (pUVar14->fields).z;
                  piVar1 = &(pSVar7->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  pUVar8 = (pSVar7->fields)._items;
                  if (pUVar8 != (UnityEngine_Vector3_array *)0x0) {
                    uVar4 = (pSVar7->fields)._size;
                    if (uVar4 < *(uint *)&pUVar8->max_length) {
                      (pSVar7->fields)._size = uVar4 + 1;
                      if (*(uint *)&pUVar8->max_length <= uVar4) {
                        FUN_1802b5700();
                        pcVar9 = (code *)swi(3);
                        (*pcVar9)();
                        return;
                      }
                      pUVar8->m_Items[(int)uVar4].fields.x = (float)uVar2;
                      pUVar8->m_Items[(int)uVar4].fields.y = SUB84(uVar2,4);
                      pUVar8->m_Items[(int)uVar4].fields.z = fVar3;
                    }
                    else {
                      UStack_28.fields._0_8_ = uVar2;
                      UStack_28.fields.z = fVar3;
                      System_Collections_Generic_List<Vector3>__AddWithResize
                                (pSVar7,&UStack_28,
                                 (MethodInfo_1421070 *)pMVar10->klass->rgctx_data[0xe].method);
                    }
                    pBVar5 = (__this->fields)._owner;
                    if (pBVar5 != (BallObj_o *)0x0) {
                      pDVar17 = (pBVar5->fields).OnBounce;
                      pSVar15 = (System_Action_o *)
                                thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                      System_Action___ctor__ICF34
                                (pSVar15,(Il2CppObject *)__this,
                                 (intptr_t)Method_TouchableTrailObj_OnBounce__,(MethodInfo *)0x0);
                      pDVar16 = (DelegateUtl_NoArgsEvent_o *)
                                System_Delegate__Combine
                                          ((System_Delegate_o *)pDVar17,(System_Delegate_o *)pSVar15
                                           ,(MethodInfo *)0x0);
                      pDVar17 = pDVar22;
                      if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        (pBVar5->fields).OnBounce = (DelegateUtl_NoArgsEvent_o *)0x0;
                      }
                      else {
                        pDVar21 = pDVar22;
                        if (pDVar16->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                          pDVar21 = pDVar16;
                        }
                        if (pDVar21 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          FUN_1802b4830(pDVar16);
                          pcVar9 = (code *)swi(3);
                          (*pcVar9)();
                          return;
                        }
                        (pBVar5->fields).OnBounce = pDVar21;
                        if (pDVar16->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                          pDVar17 = pDVar16;
                        }
                        if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          FUN_1802b4830(pDVar16,DelegateUtl_NoArgsEvent_TypeInfo);
                          pcVar9 = (code *)swi(3);
                          (*pcVar9)();
                          return;
                        }
                      }
                      thunk_FUN_180331db0(&(pBVar5->fields).OnBounce,pDVar17);
                      pBVar5 = (__this->fields)._owner;
                      if (pBVar5 != (BallObj_o *)0x0) {
                        pDVar17 = (pBVar5->fields).OnAboutToTeleport;
                        pSVar15 = (System_Action_o *)
                                  thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                        System_Action___ctor__ICF34
                                  (pSVar15,(Il2CppObject *)__this,
                                   (intptr_t)Method_TouchableTrailObj_OnAboutToTeleport__,
                                   (MethodInfo *)0x0);
                        pDVar16 = (DelegateUtl_NoArgsEvent_o *)
                                  System_Delegate__Combine
                                            ((System_Delegate_o *)pDVar17,
                                             (System_Delegate_o *)pSVar15,(MethodInfo *)0x0);
                        pDVar17 = pDVar22;
                        if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          (pBVar5->fields).OnAboutToTeleport = (DelegateUtl_NoArgsEvent_o *)0x0;
                        }
                        else {
                          pDVar21 = pDVar22;
                          if (pDVar16->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                            pDVar21 = pDVar16;
                          }
                          if (pDVar21 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                            FUN_1802b4830(pDVar16);
                            pcVar9 = (code *)swi(3);
                            (*pcVar9)();
                            return;
                          }
                          (pBVar5->fields).OnAboutToTeleport = pDVar21;
                          if (pDVar16->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                            pDVar17 = pDVar16;
                          }
                          if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                            FUN_1802b4830(pDVar16,DelegateUtl_NoArgsEvent_TypeInfo);
                            pcVar9 = (code *)swi(3);
                            (*pcVar9)();
                            return;
                          }
                        }
                        thunk_FUN_180331db0(&(pBVar5->fields).OnAboutToTeleport,pDVar17);
                        pBVar5 = (__this->fields)._owner;
                        if (pBVar5 != (BallObj_o *)0x0) {
                          pDVar17 = (pBVar5->fields).OnTeleported;
                          pSVar15 = (System_Action_o *)
                                    thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                          System_Action___ctor__ICF34
                                    (pSVar15,(Il2CppObject *)__this,
                                     (intptr_t)Method_TouchableTrailObj_OnTeleported__,
                                     (MethodInfo *)0x0);
                          pDVar17 = (DelegateUtl_NoArgsEvent_o *)
                                    System_Delegate__Combine
                                              ((System_Delegate_o *)pDVar17,
                                               (System_Delegate_o *)pSVar15,(MethodInfo *)0x0);
                          if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                            (pBVar5->fields).OnTeleported = (DelegateUtl_NoArgsEvent_o *)0x0;
                          }
                          else {
                            pDVar16 = pDVar22;
                            if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                              pDVar16 = pDVar17;
                            }
                            if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                              FUN_1802b4830(pDVar17);
                              pcVar9 = (code *)swi(3);
                              (*pcVar9)();
                              return;
                            }
                            (pBVar5->fields).OnTeleported = pDVar16;
                            if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                              pDVar22 = pDVar17;
                            }
                            if (pDVar22 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                              FUN_1802b4830(pDVar17,DelegateUtl_NoArgsEvent_TypeInfo);
                              pcVar9 = (code *)swi(3);
                              (*pcVar9)();
                              return;
                            }
                          }
                          thunk_FUN_180331db0(&(pBVar5->fields).OnTeleported);
                          MVar12.fields._id =
                               (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
                          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          MEC_Timing__KillCoroutines(MVar12,(MethodInfo *)0x0);
                          if (DAT_183441e47 == '\0') {
                            FUN_1802b54c0(&TouchableTrailObj_<_MyUpdate>d__13_TypeInfo);
                            DAT_183441e47 = '\x01';
                          }
                          pIVar18 = (Il2CppObject *)
                                    thunk_FUN_1802f0450(TouchableTrailObj_<_MyUpdate>d__13_TypeInfo)
                          ;
                          Mathk__Log__ICF1633(pIVar18,(MethodInfo *)0x0);
                          *(undefined4 *)&pIVar18[1].klass = 0;
                          pIVar18[1].monitor = __this;
                          thunk_FUN_180331db0(&pIVar18[1].monitor);
                          pUVar19 = UnityEngine_Component__get_gameObject
                                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                          pSVar20 = MECExtensionMethods__CancelWith
                                              ((System_Collections_Generic_IEnumerator_float__o *)
                                               pIVar18,pUVar19,(MethodInfo *)0x0);
                          MVar11 = MEC_Timing__RunCoroutine(pSVar20,(MethodInfo *)0x0);
                          MVar12.fields._id =
                               (MEC_CoroutineHandle_Fields)
                               (__this->fields)._secondaryAnim.fields._id;
                          (__this->fields)._updateAnim.fields._id = (int32_t)MVar11.fields._id;
                          MEC_Timing__KillCoroutines(MVar12,(MethodInfo *)0x0);
                          if (DAT_183441e48 == '\0') {
                            FUN_1802b54c0(&TouchableTrailObj_<_Run>d__14_TypeInfo);
                            DAT_183441e48 = '\x01';
                          }
                          pIVar18 = (Il2CppObject *)
                                    thunk_FUN_1802f0450(TouchableTrailObj_<_Run>d__14_TypeInfo);
                          Mathk__Log__ICF1633(pIVar18,(MethodInfo *)0x0);
                          *(undefined4 *)&pIVar18[1].klass = 0;
                          pIVar18[1].monitor = __this;
                          thunk_FUN_180331db0(&pIVar18[1].monitor);
                          pUVar19 = UnityEngine_Component__get_gameObject
                                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                          pSVar20 = MECExtensionMethods__CancelWith
                                              ((System_Collections_Generic_IEnumerator_float__o *)
                                               pIVar18,pUVar19,(MethodInfo *)0x0);
                          MVar12 = MEC_Timing__RunCoroutine(pSVar20,(MethodInfo *)0x0);
                          (__this->fields)._secondaryAnim.fields._id = (int32_t)MVar12.fields._id;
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
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== TouchableTrailObj :: private void OnBounce() { } | RVA 0x3F0CD0 | VA 0x1803F0CD0 | Ghidra 函数: TouchableTrailObj$$OnBounce ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchableTrailObj__OnBounce(TouchableTrailObj_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  BallObj_o *__this_00;
  System_Collections_Generic_List_Vector3__o *__this_01;
  UnityEngine_Vector3_array *pUVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441e43 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Add__);
    DAT_183441e43 = '\x01';
  }
  __this_00 = (__this->fields)._owner;
  __this_01 = (__this->fields)._bounceSpots;
  if (__this_00 != (BallObj_o *)0x0) {
    __this_02 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_02 != (UnityEngine_Transform_o *)0x0) {
      pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_02,(MethodInfo *)0x0);
      pMVar5 = Method_System_Collections_Generic_List<Vector3>_Add__;
      if (__this_01 != (System_Collections_Generic_List_Vector3__o *)0x0) {
        UStack_18.fields.x = (pUVar6->fields).x;
        UStack_18.fields.y = (pUVar6->fields).y;
        UStack_18.fields.z = (pUVar6->fields).z;
        piVar1 = &(__this_01->fields)._version;
        *piVar1 = *piVar1 + 1;
        pUVar3 = (__this_01->fields)._items;
        if (pUVar3 != (UnityEngine_Vector3_array *)0x0) {
          uVar2 = (__this_01->fields)._size;
          if (*(uint *)&pUVar3->max_length <= uVar2) {
            System_Collections_Generic_List<Vector3>__AddWithResize
                      (__this_01,&UStack_18,
                       (MethodInfo_1421070 *)pMVar5->klass->rgctx_data[0xe].method);
            return;
          }
          (__this_01->fields)._size = uVar2 + 1;
          if (uVar2 < *(uint *)&pUVar3->max_length) {
            pUVar3->m_Items[(int)uVar2].fields.x = (float)UStack_18.fields._0_8_;
            pUVar3->m_Items[(int)uVar2].fields.y = SUB84(UStack_18.fields._0_8_,4);
            pUVar3->m_Items[(int)uVar2].fields.z = UStack_18.fields.z;
            return;
          }
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== TouchableTrailObj :: private void OnAboutToTeleport() { } | RVA 0x3F0BC0 | VA 0x1803F0BC0 | Ghidra 函数: TouchableTrailObj$$OnAboutToTeleport ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchableTrailObj__OnAboutToTeleport(TouchableTrailObj_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  PartSys_o *pPVar3;
  UnityEngine_ParticleSystem_o *__this_00;
  BallObj_o *__this_01;
  System_Collections_Generic_List_Vector3__o *__this_02;
  UnityEngine_Vector3_array *pUVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441e44 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Add__);
    DAT_183441e44 = '\x01';
  }
  pPVar3 = (__this->fields).PS;
  if ((pPVar3 != (PartSys_o *)0x0) &&
     (__this_00 = (pPVar3->fields).Sys, __this_00 != (UnityEngine_ParticleSystem_o *)0x0)) {
    UnityEngine_ParticleSystem__Pause(__this_00,true,(MethodInfo *)0x0);
    __this_01 = (__this->fields)._owner;
    __this_02 = (__this->fields)._bounceSpots;
    if (__this_01 != (BallObj_o *)0x0) {
      __this_03 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
      if (__this_03 != (UnityEngine_Transform_o *)0x0) {
        pUVar7 = UnityEngine_Transform__get_position(&UStack_18,__this_03,(MethodInfo *)0x0);
        pMVar6 = Method_System_Collections_Generic_List<Vector3>_Add__;
        if (__this_02 != (System_Collections_Generic_List_Vector3__o *)0x0) {
          UStack_18.fields.x = (pUVar7->fields).x;
          UStack_18.fields.y = (pUVar7->fields).y;
          UStack_18.fields.z = (pUVar7->fields).z;
          piVar1 = &(__this_02->fields)._version;
          *piVar1 = *piVar1 + 1;
          pUVar4 = (__this_02->fields)._items;
          if (pUVar4 != (UnityEngine_Vector3_array *)0x0) {
            uVar2 = (__this_02->fields)._size;
            if (*(uint *)&pUVar4->max_length <= uVar2) {
              System_Collections_Generic_List<Vector3>__AddWithResize
                        (__this_02,&UStack_18,
                         (MethodInfo_1421070 *)pMVar6->klass->rgctx_data[0xe].method);
              return;
            }
            (__this_02->fields)._size = uVar2 + 1;
            if (uVar2 < *(uint *)&pUVar4->max_length) {
              pUVar4->m_Items[(int)uVar2].fields.x = (float)UStack_18.fields._0_8_;
              pUVar4->m_Items[(int)uVar2].fields.y = SUB84(UStack_18.fields._0_8_,4);
              pUVar4->m_Items[(int)uVar2].fields.z = UStack_18.fields.z;
              return;
            }
            FUN_1802b5700();
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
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

/* ==================== TouchableTrailObj :: private void OnTeleported() { } | RVA 0x3F0DC0 | VA 0x1803F0DC0 | Ghidra 函数: TouchableTrailObj$$OnTeleported ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchableTrailObj__OnTeleported(TouchableTrailObj_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  PartSys_o *pPVar3;
  UnityEngine_ParticleSystem_o *__this_00;
  BallObj_o *__this_01;
  System_Collections_Generic_List_Vector3__o *__this_02;
  UnityEngine_Vector3_array *pUVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441e45 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Add__);
    DAT_183441e45 = '\x01';
  }
  pPVar3 = (__this->fields).PS;
  if ((pPVar3 != (PartSys_o *)0x0) &&
     (__this_00 = (pPVar3->fields).Sys, __this_00 != (UnityEngine_ParticleSystem_o *)0x0)) {
    UnityEngine_ParticleSystem__Play(__this_00,true,(MethodInfo *)0x0);
    __this_01 = (__this->fields)._owner;
    __this_02 = (__this->fields)._bounceSpots;
    if (__this_01 != (BallObj_o *)0x0) {
      __this_03 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
      if (__this_03 != (UnityEngine_Transform_o *)0x0) {
        pUVar7 = UnityEngine_Transform__get_position(&UStack_18,__this_03,(MethodInfo *)0x0);
        pMVar6 = Method_System_Collections_Generic_List<Vector3>_Add__;
        if (__this_02 != (System_Collections_Generic_List_Vector3__o *)0x0) {
          UStack_18.fields.x = (pUVar7->fields).x;
          UStack_18.fields.y = (pUVar7->fields).y;
          UStack_18.fields.z = (pUVar7->fields).z;
          piVar1 = &(__this_02->fields)._version;
          *piVar1 = *piVar1 + 1;
          pUVar4 = (__this_02->fields)._items;
          if (pUVar4 != (UnityEngine_Vector3_array *)0x0) {
            uVar2 = (__this_02->fields)._size;
            if (*(uint *)&pUVar4->max_length <= uVar2) {
              System_Collections_Generic_List<Vector3>__AddWithResize
                        (__this_02,&UStack_18,
                         (MethodInfo_1421070 *)pMVar6->klass->rgctx_data[0xe].method);
              return;
            }
            (__this_02->fields)._size = uVar2 + 1;
            if (uVar2 < *(uint *)&pUVar4->max_length) {
              pUVar4->m_Items[(int)uVar2].fields.x = (float)UStack_18.fields._0_8_;
              pUVar4->m_Items[(int)uVar2].fields.y = SUB84(UStack_18.fields._0_8_,4);
              pUVar4->m_Items[(int)uVar2].fields.z = UStack_18.fields.z;
              return;
            }
            FUN_1802b5700();
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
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

/* ==================== TouchableTrailObj :: public void OnAboutToRemove() { } | RVA 0x3F08C0 | VA 0x1803F08C0 | Ghidra 函数: TouchableTrailObj$$OnAboutToRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchableTrailObj__OnAboutToRemove(TouchableTrailObj_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  BallObj_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *pSVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  
  if (DAT_183441e46 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&Method_TouchableTrailObj_OnAboutToTeleport__);
    FUN_1802b54c0(&Method_TouchableTrailObj_OnBounce__);
    FUN_1802b54c0(&Method_TouchableTrailObj_OnTeleported__);
    DAT_183441e46 = '\x01';
  }
  pBVar1 = (__this->fields)._owner;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._secondaryAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  pBVar1 = (__this->fields)._owner;
  if (pBVar1 != (BallObj_o *)0x0) {
    pDVar5 = (pBVar1->fields).OnBounce;
    pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_TouchableTrailObj_OnBounce__,
               (MethodInfo *)0x0);
    pDVar5 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0);
    if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pBVar1->fields).OnBounce = (DelegateUtl_NoArgsEvent_o *)0x0;
      pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar6 = pDVar5;
      }
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pBVar1->fields).OnBounce = pDVar6;
      pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar6 = pDVar5;
      }
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pBVar1->fields).OnBounce,pDVar6);
    pBVar1 = (__this->fields)._owner;
    if (pBVar1 != (BallObj_o *)0x0) {
      pDVar5 = (pBVar1->fields).OnAboutToTeleport;
      pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar4,(Il2CppObject *)__this,
                 (intptr_t)Method_TouchableTrailObj_OnAboutToTeleport__,(MethodInfo *)0x0);
      pDVar5 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Remove
                         ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0)
      ;
      if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pBVar1->fields).OnAboutToTeleport = (DelegateUtl_NoArgsEvent_o *)0x0;
        pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
        if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar6 = pDVar5;
        }
        if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar5);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        (pBVar1->fields).OnAboutToTeleport = pDVar6;
        pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
        if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar6 = pDVar5;
        }
        if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pBVar1->fields).OnAboutToTeleport,pDVar6);
      pBVar1 = (__this->fields)._owner;
      if (pBVar1 != (BallObj_o *)0x0) {
        pDVar5 = (pBVar1->fields).OnTeleported;
        pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_TouchableTrailObj_OnTeleported__,
                   (MethodInfo *)0x0);
        pDVar5 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Remove
                           ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar4,
                            (MethodInfo *)0x0);
        if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pBVar1->fields).OnTeleported = (DelegateUtl_NoArgsEvent_o *)0x0;
          pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
          if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar6 = pDVar5;
          }
          if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          (pBVar1->fields).OnTeleported = pDVar6;
          pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
          if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar6 = pDVar5;
          }
          if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pBVar1->fields).OnTeleported,pDVar6);
        (__this->fields)._owner = (BallObj_o *)0x0;
        thunk_FUN_180331db0(&(__this->fields)._owner,0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== TouchableTrailObj :: private IEnumerator<float> _MyUpdate() { } | RVA 0x3F0ED0 | VA 0x1803F0ED0 | Ghidra 函数: TouchableTrailObj$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
TouchableTrailObj___MyUpdate(TouchableTrailObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e47 == '\0') {
    FUN_1802b54c0(&TouchableTrailObj_<_MyUpdate>d__13_TypeInfo);
    DAT_183441e47 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(TouchableTrailObj_<_MyUpdate>d__13_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== TouchableTrailObj :: private IEnumerator<float> _Run() { } | RVA 0x3F0F40 | VA 0x1803F0F40 | Ghidra 函数: TouchableTrailObj$$_Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
TouchableTrailObj___Run(TouchableTrailObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e48 == '\0') {
    FUN_1802b54c0(&TouchableTrailObj_<_Run>d__14_TypeInfo);
    DAT_183441e48 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(TouchableTrailObj_<_Run>d__14_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== TouchableTrailObj :: private void ApplyEffects(Vector3 startPos, Vector3 endPos, int minDmg, int maxDmg) { } | RVA 0x3EF900 | VA 0x1803EF900 | Ghidra 函数: TouchableTrailObj$$ApplyEffects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchableTrailObj__ApplyEffects
               (TouchableTrailObj_o *__this,UnityEngine_Vector3_o *startPos,
               UnityEngine_Vector3_o *endPos,int32_t minDmg,int32_t maxDmg,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ColMgr_o *pCVar7;
  System_Collections_Generic_List_Collider2D____o *pSVar8;
  Il2CppObject *key;
  GridMgr_o *pGVar9;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  code *pcVar10;
  UnityEngine_Vector2_o point;
  undefined auVar11 [16];
  bool bVar12;
  int32_t index;
  int32_t iVar13;
  UnityEngine_Collider2D_array *results;
  int64_t iVar14;
  GridPieceObj_o *tgtPiece;
  longlong lVar15;
  uint uVar16;
  longlong lVar17;
  double dVar18;
  double dVar19;
  UnityEngine_Vector2_o size;
  float fVar21;
  undefined auVar20 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  UnityEngine_Vector2_Fields UStack_a8;
  float fStack_98;
  float fStack_94;
  
  if (DAT_183441e49 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    DAT_183441e49 = '\x01';
  }
  uVar1._0_4_ = (endPos->fields).x;
  uVar1._4_4_ = (endPos->fields).y;
  uVar2._0_4_ = (startPos->fields).x;
  uVar2._4_4_ = (startPos->fields).y;
  fVar21 = (float)((ulonglong)uVar2 >> 0x20);
  uVar3._0_4_ = (endPos->fields).x;
  uVar3._4_4_ = (endPos->fields).y;
  if (DAT_183441ece == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183441ece = '\x01';
  }
  fStack_98 = (float)uVar3;
  fStack_98 = (float)uVar2 - fStack_98;
  fStack_94 = (float)((ulonglong)uVar3 >> 0x20);
  fStack_94 = fVar21 - fStack_94;
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar18 = (double)(fStack_94 * fStack_94 + fStack_98 * fStack_98);
  if (dVar18 < 0.0) {
    dVar18 = (double)FUN_18034a160();
  }
  else {
    auVar20._8_8_ = 0;
    auVar20._0_8_ = dVar18;
    auVar20 = sqrtpd(ZEXT816(0),auVar20);
    dVar18 = auVar20._0_8_;
  }
  uVar4._0_4_ = (startPos->fields).x;
  uVar4._4_4_ = (startPos->fields).y;
  uVar5._0_4_ = (endPos->fields).x;
  uVar5._4_4_ = (endPos->fields).y;
  uVar6._0_4_ = (endPos->fields).x;
  uVar6._4_4_ = (endPos->fields).y;
  fVar23 = (float)uVar6 - (float)uVar4;
  fVar24 = (endPos->fields).z - (startPos->fields).z;
  fVar22 = (float)((ulonglong)uVar5 >> 0x20) - (float)((ulonglong)uVar4 >> 0x20);
  if (DAT_183441b80 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183441b80 = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar19 = (double)(fVar22 * fVar22 + fVar23 * fVar23 + fVar24 * fVar24);
  if (dVar19 < 0.0) {
    dVar19 = (double)FUN_18034a160();
  }
  else {
    auVar11._8_8_ = 0;
    auVar11._0_8_ = dVar19;
    auVar20 = sqrtpd(ZEXT816(0),auVar11);
    dVar19 = auVar20._0_8_;
  }
  fVar24 = (float)dVar19;
  if (1e-05 < fVar24) {
    UStack_a8.y = fVar22 / fVar24;
    UStack_a8.x = fVar23 / fVar24;
  }
  else {
    if (DAT_183441b81 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441b81 = '\x01';
    }
    UStack_a8.x = (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).fields.x;
    UStack_a8.y = (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).fields.y;
  }
  if (DAT_183441c9c == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441c9c = '\x01';
  }
  fVar22 = UnityEngine_Vector2__SignedAngle
                     ((UnityEngine_Vector2_o)UStack_a8,
                      (UnityEngine_Vector2_o)
                      (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields,
                      (MethodInfo *)0x0);
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  pCVar7 = ColMgr_TypeInfo->static_fields->I;
  if (pCVar7 != (ColMgr_o *)0x0) {
    index = ColMgr__GetAvailColAlloc(pCVar7,(MethodInfo *)0x0);
    pCVar7 = ColMgr_TypeInfo->static_fields->I;
    if ((pCVar7 != (ColMgr_o *)0x0) &&
       (pSVar8 = (pCVar7->fields).ColAlloc,
       pSVar8 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
      results = (UnityEngine_Collider2D_array *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar8,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
      iVar13 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      size.fields.y = (float)dVar18;
      size.fields.x = 0.125;
      point.fields.y = ((float)((ulonglong)uVar1 >> 0x20) + fVar21) * 0.5;
      point.fields.x = ((float)uVar1 + (float)uVar2) * 0.5;
      iVar13 = UnityEngine_Physics2D__OverlapBoxNonAlloc
                         (point,size,(float)((uint)fVar22 ^ 0x80000000),results,iVar13,
                          (MethodInfo *)0x0);
      uVar16 = 0;
      if (0 < iVar13) {
        lVar15 = 0;
        lVar17 = 0x20;
        do {
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          pCVar7 = ColMgr_TypeInfo->static_fields->I;
          if ((pCVar7 == (ColMgr_o *)0x0) ||
             (pSVar8 = (pCVar7->fields).ColAlloc,
             pSVar8 == (System_Collections_Generic_List_Collider2D____o *)0x0)) goto LAB_1803efe8b;
          iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar8,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
          if (iVar14 == 0) goto LAB_1803efe8b;
          if (*(uint *)(iVar14 + 0x18) <= uVar16) {
            FUN_1802b5700();
            pcVar10 = (code *)swi(3);
            (*pcVar10)();
            return;
          }
          key = *(Il2CppObject **)(lVar17 + iVar14);
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar9 = GridMgr_TypeInfo->static_fields->I;
          if ((pGVar9 == (GridMgr_o *)0x0) ||
             (__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                          (pGVar9->fields).PieceColDict,
             __this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0))
          goto LAB_1803efe8b;
          bVar12 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                             (__this_00,key,
                              (MethodInfo_FF1420 *)
                              Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                             );
          if (bVar12) {
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar9 = GridMgr_TypeInfo->static_fields->I;
            if ((pGVar9 == (GridMgr_o *)0x0) ||
               (__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                            (pGVar9->fields).PieceColDict,
               __this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0))
            goto LAB_1803efe8b;
            tgtPiece = (GridPieceObj_o *)
                       System_Collections_Generic_Dictionary<object,_object>__get_Item
                                 (__this_01,key,
                                  (MethodInfo_10122E0 *)
                                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                 );
            TouchableTrailObj__ApplyEffects(__this,tgtPiece,minDmg,maxDmg,(MethodInfo *)0x0);
          }
          uVar16 = uVar16 + 1;
          lVar15 = lVar15 + 1;
          lVar17 = lVar17 + 8;
        } while (lVar15 < iVar13);
      }
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      pCVar7 = ColMgr_TypeInfo->static_fields->I;
      if (pCVar7 != (ColMgr_o *)0x0) {
        ColMgr__ReleaseColAlloc(pCVar7,index,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1803efe8b:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}

/* ==================== TouchableTrailObj :: private void ApplyEffects(GridPieceObj tgtPiece, int minDmg, int maxDmg) { } | RVA 0x3EFEA0 | VA 0x1803EFEA0 | Ghidra 函数: TouchableTrailObj$$ApplyEffects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchableTrailObj__ApplyEffects
               (TouchableTrailObj_o *__this,GridPieceObj_o *tgtPiece,int32_t minDmg,int32_t maxDmg,
               MethodInfo *method)

{
  GridMgr_o *pGVar1;
  ThreadSafeRandom_o *__this_00;
  HeroInst_o *pHVar2;
  AudioMgr_o *__this_01;
  GridPieceInst_o *pGVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  int iVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  HeroStatData_o *__this_02;
  StatusEffect_o *pSVar10;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441e4a == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&StatusEffect_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8906);
    DAT_183441e4a = '\x01';
  }
  iVar7 = (__this->fields).Type;
  if (iVar7 == 0) {
    pSVar10 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
    StatusEffect___ctor(pSVar10,0,0.0,(MethodInfo *)0x0);
    pHVar2 = (__this->fields)._tgtInst;
    if (pHVar2 == (HeroInst_o *)0x0) goto LAB_1803f0384;
    iVar6 = (*(pHVar2->klass->vtable)._6_GetProperty.methodPtr)
                      (pHVar2,0x67,2,0xffffffff,(pHVar2->klass->vtable)._6_GetProperty.method);
    if (pSVar10 == (StatusEffect_o *)0x0) goto LAB_1803f0384;
    (pSVar10->fields).MinIntensity = iVar6;
    pHVar2 = (__this->fields)._tgtInst;
    if (pHVar2 == (HeroInst_o *)0x0) goto LAB_1803f0384;
    iVar6 = (*(pHVar2->klass->vtable)._6_GetProperty.methodPtr)
                      (pHVar2,0x67,0xb,0xffffffff,(pHVar2->klass->vtable)._6_GetProperty.method);
    (pSVar10->fields).MaxIntensity = iVar6;
    pHVar2 = (__this->fields)._tgtInst;
    if (pHVar2 == (HeroInst_o *)0x0) goto LAB_1803f0384;
    iVar7 = (*(pHVar2->klass->vtable)._6_GetProperty.methodPtr)
                      (pHVar2,0x67,3,0xffffffff,(pHVar2->klass->vtable)._6_GetProperty.method);
    (pSVar10->fields).NumStacks = 1;
    (pSVar10->fields).RemainingLen = (float)iVar7;
    pHVar2 = (__this->fields)._tgtInst;
    if (pHVar2 == (HeroInst_o *)0x0) goto LAB_1803f0384;
    iVar6 = (*(pHVar2->klass->vtable)._6_GetProperty.methodPtr)
                      (pHVar2,0x67,0x7d,0xffffffff,(pHVar2->klass->vtable)._6_GetProperty.method);
    (pSVar10->fields).MaxStacks = iVar6;
    (pSVar10->fields).RemainingCycleLen = 1.0;
    if (tgtPiece == (GridPieceObj_o *)0x0) goto LAB_1803f0384;
LAB_1803f02b7:
    pGVar3 = (tgtPiece->fields).Inst;
    if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_1803f0384;
    GridPieceInst__ApplyStatusEffect(pGVar3,pSVar10,(__this->fields)._tgtInst,(MethodInfo *)0x0);
  }
  else {
    if (iVar7 == 1) {
      pHVar2 = (__this->fields)._tgtInst;
      pSVar10 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
      StatusEffect___ctor(pSVar10,2,pHVar2,(MethodInfo *)0x0);
      if ((tgtPiece == (GridPieceObj_o *)0x0) ||
         (pGVar3 = (tgtPiece->fields).Inst, pGVar3 == (GridPieceInst_o *)0x0)) goto LAB_1803f0384;
      GridPieceInst__ApplyStatusEffect(pGVar3,pSVar10,(__this->fields)._tgtInst,(MethodInfo *)0x0);
      pSVar10 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
      StatusEffect___ctor(pSVar10,7,0.0,(MethodInfo *)0x0);
      pHVar2 = (__this->fields)._tgtInst;
      if (pHVar2 == (HeroInst_o *)0x0) goto LAB_1803f0384;
      iVar6 = (*(pHVar2->klass->vtable)._5_GetProperty.methodPtr)
                        (pHVar2,0x35,0xffffffff,(pHVar2->klass->vtable)._5_GetProperty.method);
      if (pSVar10 == (StatusEffect_o *)0x0) goto LAB_1803f0384;
      (pSVar10->fields).MinIntensity = iVar6;
      (pSVar10->fields).MaxIntensity = iVar6;
      pHVar2 = (__this->fields)._tgtInst;
      if (pHVar2 == (HeroInst_o *)0x0) goto LAB_1803f0384;
      iVar7 = (*(pHVar2->klass->vtable)._5_GetProperty.methodPtr)(pHVar2,0x36,0xffffffff);
      (pSVar10->fields).RemainingLen = (float)iVar7;
      goto LAB_1803f02b7;
    }
    if (iVar7 == 2) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar1 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar1 == (GridMgr_o *)0x0) ||
         (__this_00 = (pGVar1->fields).MiscRndThreadSafe, __this_00 == (ThreadSafeRandom_o *)0x0))
      goto LAB_1803f0384;
      iVar6 = ThreadSafeRandom__RandomRange(__this_00,minDmg,maxDmg + 1,(MethodInfo *)0x0);
      pHVar2 = (__this->fields)._tgtInst;
      pGVar1 = GridMgr_TypeInfo->static_fields->I;
      if (tgtPiece == (GridPieceObj_o *)0x0) goto LAB_1803f0384;
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)tgtPiece,(MethodInfo *)0x0);
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_1803f0384;
      pUVar9 = UnityEngine_Transform__get_position(&UStack_18,pUVar8,(MethodInfo *)0x0);
      if (pGVar1 == (GridMgr_o *)0x0) goto LAB_1803f0384;
      UStack_28.fields.x = (pUVar9->fields).x;
      UStack_28.fields.y = (pUVar9->fields).y;
      UStack_28.fields.z = (pUVar9->fields).z;
      bVar5 = GridMgr__DamagePiece
                        (pGVar1,tgtPiece,iVar6,0x11,pHVar2,false,&UStack_28,1,(MethodInfo *)0x0);
      if (bVar5) {
        if ((__this->fields)._tgtInst != (HeroInst_o *)0x0) {
          __this_02 = HeroInst__GetStatData((__this->fields)._tgtInst,(MethodInfo *)0x0);
          if (__this_02 == (HeroStatData_o *)0x0) goto LAB_1803f0384;
          HeroStatData__MarkAOEDmgDealt(__this_02,iVar6,(tgtPiece->fields).Inst,(MethodInfo *)0x0);
        }
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        __this_01 = AudioMgr_TypeInfo->static_fields->I;
        pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)tgtPiece,(MethodInfo *)0x0);
        if (__this_01 == (AudioMgr_o *)0x0) goto LAB_1803f0384;
        AudioMgr__PlayEvent(__this_01,StringLiteral_8906,pUVar8,1.0,(MethodInfo *)0x0);
      }
    }
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pHVar2 = (__this->fields)._tgtInst;
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (tgtPiece != (GridPieceObj_o *)0x0) {
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)tgtPiece,(MethodInfo *)0x0);
    if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
      pUVar9 = UnityEngine_Transform__get_position(&UStack_18,pUVar8,(MethodInfo *)0x0);
      if (pGVar1 != (GridMgr_o *)0x0) {
        UStack_28.fields.x = (pUVar9->fields).x;
        UStack_28.fields.y = (pUVar9->fields).y;
        UStack_28.fields.z = (pUVar9->fields).z;
        GridMgr__ApplyHitEffects(pGVar1,tgtPiece,pHVar2,false,&UStack_28,1,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1803f0384:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== TouchableTrailObj :: public void .ctor() { } | RVA 0x3F0FB0 | VA 0x1803F0FB0 | Ghidra 函数: TouchableTrailObj$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchableTrailObj___ctor(TouchableTrailObj_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_Particle_array *pUVar1;
  System_Collections_Generic_List_Vector3__o *__this_00;
  
  if (DAT_183441e4b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_ParticleSystem_Particle___TypeInfo);
    DAT_183441e4b = '\x01';
  }
  pUVar1 = (UnityEngine_ParticleSystem_Particle_array *)
           FUN_1802b4870(UnityEngine_ParticleSystem_Particle___TypeInfo,2000);
  (__this->fields)._particles = pUVar1;
  thunk_FUN_180331db0(&(__this->fields)._particles,pUVar1);
  __this_00 = (System_Collections_Generic_List_Vector3__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
  (__this->fields)._bounceSpots = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._bounceSpots);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== TouchableTrailObj.<_MyUpdate>d__13 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== TouchableTrailObj.<_MyUpdate>d__13 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== TouchableTrailObj.<_MyUpdate>d__13 :: private bool MoveNext() { } | RVA 0x3F2380 | VA 0x1803F2380 | Ghidra 函数: TouchableTrailObj.<_MyUpdate>d__13$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TouchableTrailObj_<_MyUpdate>d__13__MoveNext
               (TouchableTrailObj___MyUpdate_d__13_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float *pfVar2;
  float fVar3;
  undefined8 uVar4;
  MEC_CoroutineHandle_o handle;
  TouchableTrailObj_o *t;
  BallObj_o *pBVar5;
  System_Collections_Generic_List_Vector3__o *__this_00;
  UnityEngine_Vector3_array *pUVar6;
  HeroInst_o *pHVar7;
  BattleSaveData_o *pBVar8;
  TimeMgr_o *pTVar9;
  UnityEngine_ParticleSystem_Particle_array *pUVar10;
  PartSys_o *pPVar11;
  UnityEngine_ParticleSystem_o *pUVar12;
  FXMgr_o *__this_01;
  code *pcVar13;
  MethodInfo *pMVar14;
  bool bVar15;
  undefined uVar16;
  int iVar17;
  int32_t iVar18;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar20;
  System_Action_o *pSVar21;
  DelegateUtl_NoArgsEvent_o *pDVar22;
  DelegateUtl_NoArgsEvent_o *pDVar23;
  DelegateUtl_NoArgsEvent_o *pDVar24;
  uint uVar25;
  DelegateUtl_NoArgsEvent_o *pDVar26;
  float fVar27;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o aUStack_58 [5];
  
  if (DAT_183441e4c == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Add__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&Method_TouchableTrailObj_OnAboutToTeleport__);
    FUN_1802b54c0(&Method_TouchableTrailObj_OnBounce__);
    FUN_1802b54c0(&Method_TouchableTrailObj_OnTeleported__);
    DAT_183441e4c = '\x01';
  }
  iVar17 = (__this->fields).__1__state;
  pDVar26 = (DelegateUtl_NoArgsEvent_o *)0x0;
  t = (__this->fields).__4__this;
  if (iVar17 == 0) {
    (__this->fields).__1__state = -1;
    pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
    if (((pBVar8 == (BattleSaveData_o *)0x0) ||
        (fVar3 = (pBVar8->fields).ElapsedTime, t == (TouchableTrailObj_o *)0x0)) ||
       (pHVar7 = (t->fields)._tgtInst, pHVar7 == (HeroInst_o *)0x0)) goto LAB_1803f2baa;
    iVar17 = (*(pHVar7->klass->vtable)._5_GetProperty.methodPtr)
                       (pHVar7,0xc4,0xffffffff,(pHVar7->klass->vtable)._5_GetProperty.method);
    fVar27 = (float)iVar17 * 0.1;
    (__this->fields)._emitEndTime_5__2 = fVar27 + fVar3;
    pBVar5 = (t->fields)._owner;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar15 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pBVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar15) {
      pBVar5 = (t->fields)._owner;
      if (pBVar5 == (BallObj_o *)0x0) goto LAB_1803f2baa;
      if ((pBVar5->fields)._isBaby == false) {
        if ((pBVar5->fields).ParentInst == (HeroInst_o *)0x0) goto LAB_1803f2576;
        fVar27 = fVar27 * 0.5;
      }
      else {
        fVar27 = fVar27 * 3.0 * 0.25;
      }
      (__this->fields)._emitEndTime_5__2 = (__this->fields)._emitEndTime_5__2 - fVar27;
    }
LAB_1803f2576:
    pBVar5 = (t->fields)._owner;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar15 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pBVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar15) {
      pBVar5 = (t->fields)._owner;
      if ((pBVar5 == (BallObj_o *)0x0) ||
         (__this_02 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pBVar5,(MethodInfo *)0x0),
         __this_02 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803f2baa;
      bVar15 = UnityEngine_GameObject__get_activeInHierarchy(__this_02,(MethodInfo *)0x0);
      if (!bVar15) goto LAB_1803f269e;
      pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1803f2baa;
      fVar3 = (__this->fields)._emitEndTime_5__2;
      pfVar2 = &(pBVar8->fields).ElapsedTime;
      if (fVar3 < *pfVar2 || fVar3 == *pfVar2) goto LAB_1803f269e;
      pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)t,(MethodInfo *)0x0)
      ;
      pBVar5 = (t->fields)._owner;
      if (((pBVar5 == (BallObj_o *)0x0) ||
          (__this_03 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pBVar5,(MethodInfo *)0x0),
          __this_03 == (UnityEngine_Transform_o *)0x0)) ||
         (pUVar20 = UnityEngine_Transform__get_position(aUStack_58,__this_03,(MethodInfo *)0x0),
         pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f2baa;
      UStack_68.fields.x = (pUVar20->fields).x;
      UStack_68.fields.y = (pUVar20->fields).y;
      UStack_68.fields.z = (pUVar20->fields).z;
      UnityEngine_Transform__set_position(pUVar19,&UStack_68,(MethodInfo *)0x0);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
    }
    else {
LAB_1803f269e:
      pBVar5 = (t->fields)._owner;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar15 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pBVar5,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (bVar15) {
        __this_00 = (t->fields)._bounceSpots;
        pUVar19 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)t,(MethodInfo *)0x0);
        if ((pUVar19 == (UnityEngine_Transform_o *)0x0) ||
           (pUVar20 = UnityEngine_Transform__get_position(aUStack_58,pUVar19,(MethodInfo *)0x0),
           pMVar14 = Method_System_Collections_Generic_List<Vector3>_Add__,
           __this_00 == (System_Collections_Generic_List_Vector3__o *)0x0)) goto LAB_1803f2baa;
        uVar4._0_4_ = (pUVar20->fields).x;
        uVar4._4_4_ = (pUVar20->fields).y;
        fVar3 = (pUVar20->fields).z;
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pUVar6 = (__this_00->fields)._items;
        if (pUVar6 == (UnityEngine_Vector3_array *)0x0) goto LAB_1803f2baa;
        uVar25 = (__this_00->fields)._size;
        if (uVar25 < *(uint *)&pUVar6->max_length) {
          (__this_00->fields)._size = uVar25 + 1;
          if (*(uint *)&pUVar6->max_length <= uVar25) {
LAB_1803f2bef:
            FUN_1802b5700();
            pcVar13 = (code *)swi(3);
            uVar16 = (*pcVar13)();
            return (bool)uVar16;
          }
          pUVar6->m_Items[(int)uVar25].fields.x = (float)uVar4;
          pUVar6->m_Items[(int)uVar25].fields.y = SUB84(uVar4,4);
          pUVar6->m_Items[(int)uVar25].fields.z = fVar3;
        }
        else {
          UStack_68.fields._0_8_ = uVar4;
          UStack_68.fields.z = fVar3;
          System_Collections_Generic_List<Vector3>__AddWithResize
                    (__this_00,&UStack_68,
                     (MethodInfo_1421070 *)pMVar14->klass->rgctx_data[0xe].method);
        }
        pBVar5 = (t->fields)._owner;
        if (pBVar5 == (BallObj_o *)0x0) goto LAB_1803f2baa;
        pDVar23 = (pBVar5->fields).OnBounce;
        pSVar21 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar21,(Il2CppObject *)t,(intptr_t)Method_TouchableTrailObj_OnBounce__,
                   (MethodInfo *)0x0);
        pDVar22 = (DelegateUtl_NoArgsEvent_o *)
                  System_Delegate__Remove
                            ((System_Delegate_o *)pDVar23,(System_Delegate_o *)pSVar21,
                             (MethodInfo *)0x0);
        pDVar23 = pDVar26;
        if (pDVar22 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pBVar5->fields).OnBounce = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar24 = pDVar26;
          if (pDVar22->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar24 = pDVar22;
          }
          if (pDVar24 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar22);
            pcVar13 = (code *)swi(3);
            uVar16 = (*pcVar13)();
            return (bool)uVar16;
          }
          (pBVar5->fields).OnBounce = pDVar24;
          if (pDVar22->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar23 = pDVar22;
          }
          if (pDVar23 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar22,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar13 = (code *)swi(3);
            uVar16 = (*pcVar13)();
            return (bool)uVar16;
          }
        }
        thunk_FUN_180331db0(&(pBVar5->fields).OnBounce,pDVar23);
        pBVar5 = (t->fields)._owner;
        if (pBVar5 == (BallObj_o *)0x0) goto LAB_1803f2baa;
        pDVar23 = (pBVar5->fields).OnAboutToTeleport;
        pSVar21 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar21,(Il2CppObject *)t,(intptr_t)Method_TouchableTrailObj_OnAboutToTeleport__,
                   (MethodInfo *)0x0);
        pDVar22 = (DelegateUtl_NoArgsEvent_o *)
                  System_Delegate__Remove
                            ((System_Delegate_o *)pDVar23,(System_Delegate_o *)pSVar21,
                             (MethodInfo *)0x0);
        pDVar23 = pDVar26;
        if (pDVar22 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pBVar5->fields).OnAboutToTeleport = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar24 = pDVar26;
          if (pDVar22->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar24 = pDVar22;
          }
          if (pDVar24 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar22);
            pcVar13 = (code *)swi(3);
            uVar16 = (*pcVar13)();
            return (bool)uVar16;
          }
          (pBVar5->fields).OnAboutToTeleport = pDVar24;
          if (pDVar22->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar23 = pDVar22;
          }
          if (pDVar23 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar22,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar13 = (code *)swi(3);
            uVar16 = (*pcVar13)();
            return (bool)uVar16;
          }
        }
        thunk_FUN_180331db0(&(pBVar5->fields).OnAboutToTeleport,pDVar23);
        pBVar5 = (t->fields)._owner;
        if (pBVar5 == (BallObj_o *)0x0) goto LAB_1803f2baa;
        pDVar23 = (pBVar5->fields).OnTeleported;
        pSVar21 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar21,(Il2CppObject *)t,(intptr_t)Method_TouchableTrailObj_OnTeleported__,
                   (MethodInfo *)0x0);
        pDVar23 = (DelegateUtl_NoArgsEvent_o *)
                  System_Delegate__Remove
                            ((System_Delegate_o *)pDVar23,(System_Delegate_o *)pSVar21,
                             (MethodInfo *)0x0);
        if (pDVar23 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pBVar5->fields).OnTeleported = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar22 = pDVar26;
          if (pDVar23->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar22 = pDVar23;
          }
          if (pDVar22 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar23);
            pcVar13 = (code *)swi(3);
            uVar16 = (*pcVar13)();
            return (bool)uVar16;
          }
          (pBVar5->fields).OnTeleported = pDVar22;
          pDVar22 = pDVar26;
          if (pDVar23->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar22 = pDVar23;
          }
          if (pDVar22 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar23,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar13 = (code *)swi(3);
            uVar16 = (*pcVar13)();
            return (bool)uVar16;
          }
        }
        thunk_FUN_180331db0(&(pBVar5->fields).OnTeleported);
        (t->fields)._owner = (BallObj_o *)0x0;
        thunk_FUN_180331db0(&(t->fields)._owner);
        pPVar11 = (t->fields).PS;
        if ((pPVar11 == (PartSys_o *)0x0) ||
           (pUVar12 = (pPVar11->fields).Sys, pUVar12 == (UnityEngine_ParticleSystem_o *)0x0))
        goto LAB_1803f2baa;
        UnityEngine_ParticleSystem__Stop(pUVar12,(MethodInfo *)0x0);
      }
      pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1803f2baa;
      (__this->fields)._stopTime_5__3 = (pBVar8->fields).ElapsedTime;
      pHVar7 = (t->fields)._tgtInst;
      if (pHVar7 == (HeroInst_o *)0x0) goto LAB_1803f2baa;
      iVar17 = (*(pHVar7->klass->vtable)._5_GetProperty.methodPtr)();
      (__this->fields)._lifetime_5__4 = (float)iVar17 * 0.1;
LAB_1803f29d7:
      pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1803f2baa;
      if ((__this->fields)._lifetime_5__4 <=
          (pBVar8->fields).ElapsedTime - (__this->fields)._stopTime_5__3) {
        if (t == (TouchableTrailObj_o *)0x0) goto LAB_1803f2baa;
        handle.fields._id = (MEC_CoroutineHandle_Fields)(t->fields)._secondaryAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
        pPVar11 = (t->fields).PS;
        if ((pPVar11 == (PartSys_o *)0x0) ||
           (pUVar12 = (pPVar11->fields).Sys, pUVar12 == (UnityEngine_ParticleSystem_o *)0x0))
        goto LAB_1803f2baa;
        iVar18 = UnityEngine_ParticleSystem__GetParticles
                           (pUVar12,(t->fields)._particles,(MethodInfo *)0x0);
        (__this->fields)._numParts_5__5 = iVar18;
        pTVar9 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar9 == (TimeMgr_o *)0x0) goto LAB_1803f2baa;
        (__this->fields)._startTime_5__6 = (pTVar9->fields)._gameTime;
        goto LAB_1803f2a88;
      }
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
    }
LAB_1803f266b:
    bVar15 = true;
  }
  else {
    if (iVar17 == 1) {
      (__this->fields).__1__state = -1;
      if (t == (TouchableTrailObj_o *)0x0) goto LAB_1803f2baa;
      goto LAB_1803f2576;
    }
    if (iVar17 == 2) {
      (__this->fields).__1__state = -1;
      goto LAB_1803f29d7;
    }
    if (iVar17 == 3) {
      (__this->fields).__1__state = -1;
LAB_1803f2a88:
      pTVar9 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar9 == (TimeMgr_o *)0x0) goto LAB_1803f2baa;
      if ((pTVar9->fields)._gameTime - (__this->fields)._startTime_5__6 < 0.25) {
        fVar3 = (pTVar9->fields)._gameTime;
        fVar27 = (__this->fields)._startTime_5__6;
        if ((__this->fields)._numParts_5__5 < 1) {
          if (t == (TouchableTrailObj_o *)0x0) goto LAB_1803f2baa;
        }
        else {
          if (t == (TouchableTrailObj_o *)0x0) goto LAB_1803f2baa;
          do {
            pUVar10 = (t->fields)._particles;
            if (pUVar10 == (UnityEngine_ParticleSystem_Particle_array *)0x0) goto LAB_1803f2baa;
            uVar25 = (uint)pDVar26;
            if (*(uint *)&pUVar10->max_length <= uVar25) goto LAB_1803f2bef;
            UnityEngine_ParticleSystem_Particle__set_startSize
                      ((UnityEngine_ParticleSystem_Particle_o *)
                       (&pUVar10->m_Items[0].fields.m_Position + (longlong)(int)uVar25 * 0xb),
                       (1.0 - (fVar3 - fVar27) * 4.0) * 0.25,(MethodInfo *)0x0);
            pDVar26 = (DelegateUtl_NoArgsEvent_o *)(ulonglong)(uVar25 + 1);
          } while ((int)(uVar25 + 1) < (__this->fields)._numParts_5__5);
        }
        pPVar11 = (t->fields).PS;
        if ((pPVar11 == (PartSys_o *)0x0) ||
           (pUVar12 = (pPVar11->fields).Sys, pUVar12 == (UnityEngine_ParticleSystem_o *)0x0))
        goto LAB_1803f2baa;
        UnityEngine_ParticleSystem__SetParticles
                  (pUVar12,(t->fields)._particles,(__this->fields)._numParts_5__5,(MethodInfo *)0x0)
        ;
        (__this->fields).__1__state = 3;
        (__this->fields).__2__current = 0.0;
        goto LAB_1803f266b;
      }
      if (((t == (TouchableTrailObj_o *)0x0) ||
          (pPVar11 = (t->fields).PS, pPVar11 == (PartSys_o *)0x0)) ||
         (pUVar12 = (pPVar11->fields).Sys, pUVar12 == (UnityEngine_ParticleSystem_o *)0x0)) {
LAB_1803f2baa:
        FUN_1802b5710();
        pcVar13 = (code *)swi(3);
        uVar16 = (*pcVar13)();
        return (bool)uVar16;
      }
      UnityEngine_ParticleSystem__Clear(pUVar12,(MethodInfo *)0x0);
      __this_01 = FXMgr_TypeInfo->static_fields->I;
      if (__this_01 == (FXMgr_o *)0x0) goto LAB_1803f2baa;
      FXMgr__RemoveTouchTrail(__this_01,t,(MethodInfo *)0x0);
    }
    bVar15 = false;
  }
  return bVar15;
}

/* ==================== TouchableTrailObj.<_MyUpdate>d__13 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== TouchableTrailObj.<_MyUpdate>d__13 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3F2C00 | VA 0x1803F2C00 | Ghidra 函数: TouchableTrailObj.<_MyUpdate>d__13$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchableTrailObj_<_MyUpdate>d__13__System_Collections_IEnumerator_Reset
               (TouchableTrailObj___MyUpdate_d__13_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_TouchableTrailObj_<_MyUpdate>d__13_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== TouchableTrailObj.<_MyUpdate>d__13 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== TouchableTrailObj.<_Run>d__14 :: private bool MoveNext() { } | RVA 0x3F3300 | VA 0x1803F3300 | Ghidra 函数: TouchableTrailObj.<_Run>d__14$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TouchableTrailObj_<_Run>d__14__MoveNext
               (TouchableTrailObj___Run_d__14_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  TouchableTrailObj_o *__this_00;
  HeroInst_o *pHVar2;
  System_Collections_Generic_List_Vector3__o *pSVar3;
  BallObj_o *pBVar4;
  GameMgr_o *__this_01;
  code *pcVar5;
  bool bVar6;
  undefined uVar7;
  int32_t iVar8;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector3_o aUStack_38 [2];
  
  if (DAT_183441e4d == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441e4d = '\x01';
  }
  iVar10 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar10 == 0) {
    (__this->fields).__1__state = -1;
    (__this->fields)._waitLen_5__2 = 1.0;
    if ((__this_00 == (TouchableTrailObj_o *)0x0) ||
       (pHVar2 = (__this_00->fields)._tgtInst, pHVar2 == (HeroInst_o *)0x0)) goto LAB_1803f35c4;
    iVar8 = (*(pHVar2->klass->vtable)._5_GetProperty.methodPtr)
                      (pHVar2,0xb7,0xffffffff,(pHVar2->klass->vtable)._5_GetProperty.method);
    (__this->fields)._minDmg_5__3 = iVar8;
    pHVar2 = (__this_00->fields)._tgtInst;
    if (pHVar2 == (HeroInst_o *)0x0) goto LAB_1803f35c4;
    iVar8 = (*(pHVar2->klass->vtable)._5_GetProperty.methodPtr)
                      (pHVar2,0xb8,0xffffffff,(pHVar2->klass->vtable)._5_GetProperty.method);
    (__this->fields)._maxDmg_5__4 = iVar8;
  }
  else {
    if (iVar10 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (TouchableTrailObj_o *)0x0) goto LAB_1803f35c4;
  }
  __this_02 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
    bVar6 = UnityEngine_GameObject__get_activeInHierarchy(__this_02,(MethodInfo *)0x0);
    if (!bVar6) {
      return false;
    }
    pSVar3 = (__this_00->fields)._bounceSpots;
    if (pSVar3 != (System_Collections_Generic_List_Vector3__o *)0x0) {
      iVar10 = (pSVar3->fields)._size;
      pBVar4 = (__this_00->fields)._owner;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar6 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pBVar4,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      iVar11 = iVar10 + -1;
      if (!bVar6) {
        iVar11 = iVar10;
      }
      iVar10 = 0;
      if (0 < iVar11) {
        do {
          pSVar3 = (__this_00->fields)._bounceSpots;
          if (pSVar3 == (System_Collections_Generic_List_Vector3__o *)0x0) goto LAB_1803f35c4;
          if (iVar10 < (pSVar3->fields)._size + -1) {
            System_Collections_Generic_List<Vector3>__get_Item
                      (&UStack_78,(__this_00->fields)._bounceSpots,iVar10 + 1,
                       (MethodInfo_13CDBD0 *)
                       Method_System_Collections_Generic_List<Vector3>_get_Item__);
            fVar13 = (float)UStack_78.fields._0_8_;
            fVar14 = SUB84(UStack_78.fields._0_8_,4);
            fVar12 = UStack_78.fields.z;
          }
          else {
            pBVar4 = (__this_00->fields)._owner;
            if ((pBVar4 == (BallObj_o *)0x0) ||
               (__this_03 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pBVar4,(MethodInfo *)0x0),
               __this_03 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f35c4;
            pUVar9 = UnityEngine_Transform__get_position(aUStack_38,__this_03,(MethodInfo *)0x0);
            uVar1._0_4_ = (pUVar9->fields).x;
            uVar1._4_4_ = (pUVar9->fields).y;
            fVar13 = (float)uVar1;
            fVar14 = (float)((ulonglong)uVar1 >> 0x20);
            fVar12 = (pUVar9->fields).z;
          }
          pSVar3 = (__this_00->fields)._bounceSpots;
          if (pSVar3 == (System_Collections_Generic_List_Vector3__o *)0x0) goto LAB_1803f35c4;
          System_Collections_Generic_List<Vector3>__get_Item
                    (&UStack_68,pSVar3,iVar10,
                     (MethodInfo_13CDBD0 *)
                     Method_System_Collections_Generic_List<Vector3>_get_Item__);
          UStack_48.fields.z = UStack_68.fields.z;
          UStack_58.fields.y = fVar14;
          UStack_58.fields.x = fVar13;
          UStack_48.fields.x = UStack_68.fields.x;
          UStack_48.fields.y = UStack_68.fields.y;
          UStack_58.fields.z = fVar12;
          TouchableTrailObj__ApplyEffects
                    (__this_00,&UStack_48,&UStack_58,(__this->fields)._minDmg_5__3,
                     (__this->fields)._maxDmg_5__4,(MethodInfo *)0x0);
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar11);
      }
      __this_01 = GameMgr_TypeInfo->static_fields->I;
      if (__this_01 != (GameMgr_o *)0x0) {
        fVar12 = GameMgr__WaitForBattleSeconds
                           (__this_01,(__this->fields)._waitLen_5__2,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar12;
        (__this->fields).__1__state = 1;
        return true;
      }
    }
  }
LAB_1803f35c4:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar7 = (*pcVar5)();
  return (bool)uVar7;
}

/* ==================== TouchableTrailObj.<_Run>d__14 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3F35D0 | VA 0x1803F35D0 | Ghidra 函数: TouchableTrailObj.<_Run>d__14$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchableTrailObj_<_Run>d__14__System_Collections_IEnumerator_Reset
               (TouchableTrailObj___Run_d__14_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_TouchableTrailObj_<_Run>d__14_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
