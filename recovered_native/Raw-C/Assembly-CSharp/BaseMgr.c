/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseMgr :: private void Awake() { } | RVA 0x4852A0 | VA 0x1804852A0 | Ghidra 函数: BaseMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__Awake(BaseMgr_o *__this,MethodInfo *method)

{
  BasePlayer_o *__this_00;
  code *pcVar1;
  System_Int32_array_array *pSVar2;
  undefined8 uVar3;
  UnityEngine_GameObject_o *__this_01;
  uint uVar4;
  longlong lVar5;
  
  if (DAT_18344224a == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BasePlayer_TypeInfo);
    FUN_1802b54c0(&int_____TypeInfo);
    FUN_1802b54c0(&int___TypeInfo);
    DAT_18344224a = '\x01';
  }
  BaseMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(BaseMgr_TypeInfo->static_fields,__this);
  pSVar2 = (System_Int32_array_array *)FUN_1802b4870(int_____TypeInfo,0x1f);
  (__this->fields).NumClockAddsPerResourcePerChar = pSVar2;
  thunk_FUN_180331db0(&(__this->fields).NumClockAddsPerResourcePerChar,pSVar2);
  pSVar2 = (__this->fields).NumClockAddsPerResourcePerChar;
  uVar4 = 0;
  if (pSVar2 != (System_Int32_array_array *)0x0) {
    lVar5 = 0x20;
    do {
      if (*(int *)&pSVar2->max_length <= (int)uVar4) {
        BasePlayer_TypeInfo->static_fields->I = (__this->fields).BPlayer;
        thunk_FUN_180331db0(BasePlayer_TypeInfo->static_fields);
        __this_00 = (__this->fields).BPlayer;
        if ((__this_00 != (BasePlayer_o *)0x0) &&
           (__this_01 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           __this_01 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
          return;
        }
        break;
      }
      pSVar2 = (__this->fields).NumClockAddsPerResourcePerChar;
      uVar3 = FUN_1802b4870(int___TypeInfo,5);
      if (pSVar2 == (System_Int32_array_array *)0x0) break;
      if (*(uint *)&pSVar2->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      *(undefined8 *)((longlong)pSVar2->m_Items + lVar5 + -0x20) = uVar3;
      thunk_FUN_180331db0(pSVar2->m_Items + (int)uVar4,uVar3);
      pSVar2 = (__this->fields).NumClockAddsPerResourcePerChar;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (pSVar2 != (System_Int32_array_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseMgr :: private void Start() { } | RVA 0x48BCE0 | VA 0x18048BCE0 | Ghidra 函数: BaseMgr$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__Start(BaseMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  TimeMgr_o *pTVar3;
  System_Collections_Generic_List_Action__o *__this_00;
  System_Action_array *pSVar4;
  BaseGridMgr_o *__this_01;
  SaveMgr_o *pSVar5;
  MetaSaveData_o *pMVar6;
  InputMgr_o *pIVar7;
  BaseUI_o *__this_02;
  code *pcVar8;
  MethodInfo *pMVar9;
  System_Action_o *pSVar10;
  DelegateUtl_NoArgsEvent_o *pDVar11;
  DelegateUtl_NoArgsEvent_o *pDVar12;
  
  if (DAT_18344224b == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&Method_BaseMgr_MoveBalls__);
    FUN_1802b54c0(&Method_BaseMgr_MyUpdate__);
    FUN_1802b54c0(&Method_BaseMgr_OnInputChanged__);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Action>_Add__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_18344224b = '\x01';
  }
  pTVar3 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar3 != (TimeMgr_o *)0x0) {
    __this_00 = (pTVar3->fields).FixedUpdaters;
    pSVar10 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar10,(Il2CppObject *)__this,(intptr_t)Method_BaseMgr_MoveBalls__,(MethodInfo *)0x0
              );
    pMVar9 = Method_System_Collections_Generic_List<Action>_Add__;
    if (__this_00 != (System_Collections_Generic_List_Action__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (__this_00->fields)._items;
      if (pSVar4 != (System_Action_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < *(uint *)&pSVar4->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          if (*(uint *)&pSVar4->max_length <= uVar2) {
            FUN_1802b5700();
            pcVar8 = (code *)swi(3);
            (*pcVar8)();
            return;
          }
          pSVar4->m_Items[(int)uVar2] = pSVar10;
          thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar2);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pSVar10,
                     (MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
        }
        __this_01 = BaseGridMgr_TypeInfo->static_fields->I;
        if (__this_01 != (BaseGridMgr_o *)0x0) {
          BaseGridMgr__InitGrid(__this_01,(MethodInfo *)0x0);
          pSVar5 = SaveMgr_TypeInfo->static_fields->I;
          if ((pSVar5 != (SaveMgr_o *)0x0) &&
             (pMVar6 = (pSVar5->fields).MetaSave, pMVar6 != (MetaSaveData_o *)0x0)) {
            if ((pMVar6->fields).DayJustPassed != false) {
              (((SaveMgr_TypeInfo->static_fields->I->fields).MetaSave)->fields).DayJustPassed =
                   false;
            }
            pSVar10 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
            System_Action___ctor__ICF34
                      (pSVar10,(Il2CppObject *)__this,(intptr_t)Method_BaseMgr_MyUpdate__,
                       (MethodInfo *)0x0);
            MECUtl__RunEmulateUpdate
                      (pSVar10,(UnityEngine_MonoBehaviour_o *)__this,0,(MethodInfo *)0x0);
            if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(InputMgr_TypeInfo);
            }
            pIVar7 = InputMgr_TypeInfo->static_fields->I;
            if (pIVar7 != (InputMgr_o *)0x0) {
              pDVar11 = (pIVar7->fields).OnInputTypeChanged;
              pSVar10 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
              System_Action___ctor__ICF34
                        (pSVar10,(Il2CppObject *)__this,(intptr_t)Method_BaseMgr_OnInputChanged__,
                         (MethodInfo *)0x0);
              pDVar11 = (DelegateUtl_NoArgsEvent_o *)
                        System_Delegate__Combine
                                  ((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar10,
                                   (MethodInfo *)0x0);
              if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                (pIVar7->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
              }
              else {
                pDVar12 = (DelegateUtl_NoArgsEvent_o *)0x0;
                if (pDVar11->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar12 = pDVar11;
                }
                if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar11,DelegateUtl_NoArgsEvent_TypeInfo);
                  pcVar8 = (code *)swi(3);
                  (*pcVar8)();
                  return;
                }
                (pIVar7->fields).OnInputTypeChanged = pDVar12;
                pDVar12 = (DelegateUtl_NoArgsEvent_o *)0x0;
                if (pDVar11->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar12 = pDVar11;
                }
                if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar11,DelegateUtl_NoArgsEvent_TypeInfo);
                  pcVar8 = (code *)swi(3);
                  (*pcVar8)();
                  return;
                }
              }
              thunk_FUN_180331db0(&(pIVar7->fields).OnInputTypeChanged);
              if (BaseMgr_TypeInfo->static_fields->sReturningFromGame == false) {
                BaseMgr__OnReturnToBaseComplete(__this,(MethodInfo *)0x0);
              }
              else {
                __this_02 = BaseUI_TypeInfo->static_fields->I;
                if (__this_02 == (BaseUI_o *)0x0) goto LAB_18048c002;
                BaseUI__SetHidden(__this_02,true,false,(MethodInfo *)0x0);
                BaseMgr__SetState(__this,0x19,false,(MethodInfo *)0x0);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_18048c002:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== BaseMgr :: private void OnReturnToBaseComplete() { } | RVA 0x48A190 | VA 0x18048A190 | Ghidra 函数: BaseMgr$$OnReturnToBaseComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__OnReturnToBaseComplete(BaseMgr_o *__this,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  System_Int32_array *pSVar2;
  System_Int32_array *pSVar3;
  AudioMgr_o *__this_00;
  BaseUIMgr_o *__this_01;
  code *pcVar4;
  byte bVar5;
  System_String_o *evName;
  bool bVar6;
  Joint2D_o *__this_02;
  longlong lVar7;
  uint uVar8;
  
  if (DAT_18344224c == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BaseUIMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10277);
    FUN_1802b54c0(&StringLiteral_10109);
    DAT_18344224c = '\x01';
  }
  uVar8 = 0;
  BaseMgr_TypeInfo->static_fields->sReturningFromGame = false;
  BaseMgr_TypeInfo->static_fields->sLastGameResources = (Cost_o *)0x0;
  thunk_FUN_180331db0(&BaseMgr_TypeInfo->static_fields->sLastGameResources,0);
  bVar5 = 0;
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar1 != (MetaSaveData_o *)0x0) {
    pSVar2 = (pMVar1->fields).NumIdleResources;
    lVar7 = 0x20;
    if (pSVar2 != (System_Int32_array *)0x0) {
      for (; (int)uVar8 < *(int *)&pSVar2->max_length; uVar8 = uVar8 + 1) {
        pSVar3 = (MetaSaveData_TypeInfo->static_fields->I->fields).NumIdleResources;
        if (pSVar3 == (System_Int32_array *)0x0) goto LAB_18048a3ea;
        if (*(uint *)&pSVar3->max_length <= uVar8) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        if (0 < *(int *)((longlong)pSVar3->m_Items + lVar7 + -0x20)) {
          bVar5 = 1;
          break;
        }
        lVar7 = lVar7 + 4;
      }
      BaseMgr__SetState(__this,-(uint)bVar5 & 0xf,true,(MethodInfo *)0x0);
      pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar1 != (MetaSaveData_o *)0x0) {
        bVar6 = DLCUtl__IsDLC((pMVar1->fields).LastLevel,(MethodInfo *)0x0);
        if (bVar6) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          __this_00 = AudioMgr_TypeInfo->static_fields->I;
          evName = StringLiteral_10109;
        }
        else {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          __this_00 = AudioMgr_TypeInfo->static_fields->I;
          evName = StringLiteral_10277;
        }
        if (__this_00 != (AudioMgr_o *)0x0) {
          AudioMgr__PlayMusic(__this_00,evName,(MethodInfo *)0x0);
          if (DAT_18344224d == '\0') {
            FUN_1802b54c0(&BaseMgr_<_WaitAndTakeStuffFromBuildings>d__32_TypeInfo);
            DAT_18344224d = '\x01';
          }
          __this_02 = (Joint2D_o *)
                      thunk_FUN_1802f0450(BaseMgr_<_WaitAndTakeStuffFromBuildings>d__32_TypeInfo);
          Joint2D___ctor__ICF601(__this_02,0,(MethodInfo *)0x0);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)__this_02,(MethodInfo *)0x0)
          ;
          __this_01 = BaseUIMgr_TypeInfo->static_fields->I;
          if (__this_01 != (BaseUIMgr_o *)0x0) {
            BaseUIMgr__RunEntryPopups(__this_01,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_18048a3ea:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BaseMgr :: private IEnumerator<float> _WaitAndTakeStuffFromBuildings() { } | RVA 0x48C6A0 | VA 0x18048C6A0 | Ghidra 函数: BaseMgr$$_WaitAndTakeStuffFromBuildings ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseMgr___WaitAndTakeStuffFromBuildings(BaseMgr_o *__this,MethodInfo *method)

{
  Joint2D_o *__this_00;
  
  if (DAT_18344224d == '\0') {
    FUN_1802b54c0(&BaseMgr_<_WaitAndTakeStuffFromBuildings>d__32_TypeInfo);
    DAT_18344224d = '\x01';
  }
  __this_00 = (Joint2D_o *)
              thunk_FUN_1802f0450(BaseMgr_<_WaitAndTakeStuffFromBuildings>d__32_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
}

/* ==================== BaseMgr :: private void OnDestroy() { } | RVA 0x489FF0 | VA 0x180489FF0 | Ghidra 函数: BaseMgr$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__OnDestroy(BaseMgr_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  
  if (DAT_18344224e == '\0') {
    FUN_1802b54c0(&Method_BaseMgr_OnInputChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344224e = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    pDVar4 = (pIVar1->fields).OnInputTypeChanged;
    __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_BaseMgr_OnInputChanged__,
               (MethodInfo *)0x0);
    pDVar4 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar4,(System_Delegate_o *)__this_00,(MethodInfo *)0x0
                       );
    if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pIVar1->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar5 = pDVar4;
      }
      if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pIVar1->fields).OnInputTypeChanged = pDVar5;
      pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar5 = pDVar4;
      }
      if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pIVar1->fields).OnInputTypeChanged);
  }
  return;
}

/* ==================== BaseMgr :: private void MyUpdate() { } | RVA 0x489580 | VA 0x180489580 | Ghidra 函数: BaseMgr$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__MyUpdate(BaseMgr_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  intptr_t iVar4;
  uint uVar5;
  MetaSaveData_o *pMVar6;
  GameCheatUI_o *__this_00;
  InputMgr_o *pIVar7;
  DialogUI_o *__this_01;
  BaseTutMgr_o *__this_02;
  BasePauseUI_o *pBVar8;
  TimeMgr_o *pTVar9;
  System_Collections_Generic_List_NumberSprite__o *pSVar10;
  BaseUI_o *pBVar11;
  BaseCamMgr_o *__this_03;
  CamMgr_o *pCVar12;
  UnityEngine_Rect_array *pUVar13;
  AnimCurveMgr_o *pAVar14;
  UnityEngine_AnimationCurve_o *pUVar15;
  code *pcVar16;
  UnityEngine_Vector2_o screenPos;
  UnityEngine_Vector2_o screenPos_00;
  bool bVar17;
  bool bVar18;
  int32_t iVar19;
  int32_t iVar20;
  UnityEngine_Transform_o *pUVar21;
  UnityEngine_Vector3_o *pUVar22;
  UnityEngine_Component_o *__this_04;
  int index;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  UnityEngine_Vector3_o UStack_178;
  undefined8 uStack_168;
  undefined8 uStack_158;
  UnityEngine_Vector3_o UStack_138;
  undefined8 uStack_128;
  float fStack_120;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o aUStack_b8 [14];
  
  if (DAT_18344224f == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BaseCamMgr_TypeInfo);
    FUN_1802b54c0(&BasePauseUI_TypeInfo);
    FUN_1802b54c0(&BaseTutMgr_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&GameCheatUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<NumberSprite>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<NumberSprite>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_18344224f = '\x01';
  }
  pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar6 == (MetaSaveData_o *)0x0) goto LAB_180489fa2;
  fVar31 = (pMVar6->fields).BaseTime;
  fVar23 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
  (pMVar6->fields).BaseTime = fVar31 + fVar23;
  __this_00 = GameCheatUI_TypeInfo->static_fields->I;
  if (__this_00 == (GameCheatUI_o *)0x0) goto LAB_180489fa2;
  bVar17 = UnityEngine_Behaviour__get_isActiveAndEnabled
                     ((UnityEngine_Behaviour_o *)__this_00,(MethodInfo *)0x0);
  if (bVar17) {
    return;
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar7 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar7 == (InputMgr_o *)0x0) goto LAB_180489fa2;
  bVar17 = InputMgr__IsBtnDown(pIVar7,2,(MethodInfo *)0x0);
  if (((bVar17) || (bVar17 = UnityEngine_Input__GetKeyDown__ICF2(8,(MethodInfo *)0x0), bVar17)) &&
     ((__this->fields).CurState == 0)) {
    __this_01 = DialogUI_TypeInfo->static_fields->I;
    if (__this_01 == (DialogUI_o *)0x0) goto LAB_180489fa2;
    bVar17 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this_01,(MethodInfo *)0x0);
    if (!bVar17) {
      __this_02 = BaseTutMgr_TypeInfo->static_fields->I;
      if (__this_02 == (BaseTutMgr_o *)0x0) goto LAB_180489fa2;
      bVar17 = BaseTutMgr__IsShowing(__this_02,(MethodInfo *)0x0);
      if (!bVar17) {
        pBVar8 = BasePauseUI_TypeInfo->static_fields->I;
        if (pBVar8 == (BasePauseUI_o *)0x0) goto LAB_180489fa2;
        bVar17 = UnityEngine_Behaviour__get_isActiveAndEnabled
                           ((UnityEngine_Behaviour_o *)pBVar8,(MethodInfo *)0x0);
        if (!bVar17) {
          pBVar8 = BasePauseUI_TypeInfo->static_fields->I;
          if (pBVar8 == (BasePauseUI_o *)0x0) goto LAB_180489fa2;
          (*(pBVar8->klass->vtable)._24_Activate.methodPtr)();
        }
      }
    }
  }
  if ((__this->fields).CurState == 5) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar7 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar7 == (InputMgr_o *)0x0) goto LAB_180489fa2;
    bVar17 = InputMgr__IsBtnHeld(pIVar7,0x13,(MethodInfo *)0x0);
    pIVar7 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar7 == (InputMgr_o *)0x0) goto LAB_180489fa2;
    bVar18 = InputMgr__IsBtnDown(pIVar7,0x13,(MethodInfo *)0x0);
    if (bVar18) {
      fVar31 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      (__this->fields)._bHeldStartTime = fVar31;
    }
    else if (bVar17) {
      pTVar9 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar9 == (TimeMgr_o *)0x0) goto LAB_180489fa2;
      fVar31 = (pTVar9->fields)._gameSpeed;
      fVar23 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      TimeMgr__SetGameSpeed(pTVar9,fVar23 + fVar23 + fVar31,(MethodInfo *)0x0);
    }
    else {
      pTVar9 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar9 == (TimeMgr_o *)0x0) goto LAB_180489fa2;
      if ((pTVar9->fields)._gameSpeed != 1.0) {
        TimeMgr__SetGameSpeed(pTVar9,1.0,(MethodInfo *)0x0);
      }
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar7 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar7 == (InputMgr_o *)0x0) goto LAB_180489fa2;
    bVar17 = InputMgr__IsBtnDown(pIVar7,0x14,(MethodInfo *)0x0);
    if (bVar17) {
      BaseMgr__AbandonHarvest(__this,(MethodInfo *)0x0);
    }
  }
  else {
    bVar17 = UnityEngine_Input__GetMouseButtonUp(1,(MethodInfo *)0x0);
    if ((!bVar17) && (bVar17 = UnityEngine_Input__GetKeyUp__ICF2(0x1b,(MethodInfo *)0x0), !bVar17))
    {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar7 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar7 == (InputMgr_o *)0x0) goto LAB_180489fa2;
      bVar17 = InputMgr__IsBtnUp(pIVar7,7,false,(MethodInfo *)0x0);
      if ((!bVar17) && (bVar17 = UnityEngine_Input__GetKeyUp__ICF2(8,(MethodInfo *)0x0), !bVar17))
      goto LAB_180489a23;
    }
    if (((__this->fields).CurState == 4) || ((__this->fields).CurState == 0x11)) {
      BaseMgr__SetState(__this,0,false,(MethodInfo *)0x0);
    }
    else if ((__this->fields).CurState == 0x12) {
      BaseMgr__CompleteEnterLvl(__this,(MethodInfo *)0x0);
    }
    else if ((__this->fields).CurState == 0x19) {
      (__this->fields)._skipReturningFromLvl = true;
    }
  }
LAB_180489a23:
  pTVar9 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar9 != (TimeMgr_o *)0x0) {
    if ((pTVar9->fields)._gameSpeed <= 0.0) {
      return;
    }
    pSVar10 = (__this->fields)._resourceNumbers;
    if (pSVar10 != (System_Collections_Generic_List_NumberSprite__o *)0x0) {
      if ((pSVar10->fields)._size < 1) {
        return;
      }
      pBVar11 = BaseUI_TypeInfo->static_fields->I;
      if (pBVar11 != (BaseUI_o *)0x0) {
        BaseUI__RefreshResourceRect(pBVar11,(MethodInfo *)0x0);
        iVar19 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
        iVar20 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
        __this_03 = BaseCamMgr_TypeInfo->static_fields->I;
        if ((__this_03 != (BaseCamMgr_o *)0x0) &&
           (pUVar21 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_03,(MethodInfo *)0x0),
           pUVar21 != (UnityEngine_Transform_o *)0x0)) {
          pUVar22 = UnityEngine_Transform__get_position(&UStack_178,pUVar21,(MethodInfo *)0x0);
          fVar31 = (pUVar22->fields).z * 0.5;
          pCVar12 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar12 != (CamMgr_o *)0x0) {
            screenPos.fields.y = (float)iVar20;
            screenPos.fields.x = (float)iVar19;
            pUVar22 = CamMgr__GetWorldPosAtZ(&UStack_178,pCVar12,screenPos,fVar31,(MethodInfo *)0x0)
            ;
            pSVar10 = (__this->fields)._resourceNumbers;
            uVar1._0_4_ = (pUVar22->fields).x;
            uVar1._4_4_ = (pUVar22->fields).y;
            uStack_158 = uVar1;
            if (pSVar10 != (System_Collections_Generic_List_NumberSprite__o *)0x0) {
              index = (pSVar10->fields)._size + -1;
              if (index < 0) {
                return;
              }
              uStack_158._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
              fVar23 = uStack_158._4_4_;
              while (pSVar10 = (__this->fields)._resourceNumbers,
                    pSVar10 != (System_Collections_Generic_List_NumberSprite__o *)0x0) {
                __this_04 = (UnityEngine_Component_o *)
                            System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar10,index,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<NumberSprite>_get_Item__
                                      );
                pTVar9 = TimeMgr_TypeInfo->static_fields->I;
                if ((pTVar9 == (TimeMgr_o *)0x0) || (__this_04 == (UnityEngine_Component_o *)0x0))
                break;
                fVar24 = (pTVar9->fields)._gameTime -
                         *(float *)((longlong)&__this_04[3].monitor + 4);
                if (fVar24 < 0.25) {
                  pAVar14 = AnimCurveMgr_TypeInfo->static_fields->I;
                  if ((pAVar14 == (AnimCurveMgr_o *)0x0) ||
                     (pUVar15 = (pAVar14->fields).CrvPopIn,
                     pUVar15 == (UnityEngine_AnimationCurve_o *)0x0)) break;
                  fVar24 = UnityEngine_AnimationCurve__Evaluate
                                     (pUVar15,fVar24 * 4.0,(MethodInfo *)0x0);
                  pAVar14 = AnimCurveMgr_TypeInfo->static_fields->I;
                  if ((pAVar14 == (AnimCurveMgr_o *)0x0) ||
                     (pUVar15 = (pAVar14->fields).CrvPulse,
                     pUVar15 == (UnityEngine_AnimationCurve_o *)0x0)) break;
                  fVar28 = UnityEngine_AnimationCurve__Evaluate(pUVar15,fVar24,(MethodInfo *)0x0);
                  pUVar21 = UnityEngine_Component__get_transform(__this_04,(MethodInfo *)0x0);
                  iVar4 = __this_04[3].fields.super.m_CachedPtr;
                  uVar25._0_4_ = fVar24 * 0.0 + (float)iVar4;
                  if (pUVar21 == (UnityEngine_Transform_o *)0x0) break;
                  uVar25._4_4_ = fVar24 * 0.25 + (float)((ulonglong)iVar4 >> 0x20);
                  UStack_108.fields._0_8_ = uVar25;
                  UStack_108.fields.z = fVar24 * -0.25 + *(float *)&__this_04[4].klass;
                  UnityEngine_Transform__set_position(pUVar21,&UStack_108,(MethodInfo *)0x0);
                  pUVar21 = UnityEngine_Component__get_transform(__this_04,(MethodInfo *)0x0);
                  fVar24 = fVar28 * 0.2 + fVar24;
                  uVar26._0_4_ = (float)*(undefined8 *)
                                         ((longlong)&__this_04[2].fields.super.m_CachedPtr + 4) *
                                 fVar24;
                  if (pUVar21 == (UnityEngine_Transform_o *)0x0) break;
                  uVar26._4_4_ = *(float *)&__this_04[3].klass * fVar24;
                  UStack_178.fields._0_8_ = uVar26;
                  UStack_178.fields.z = *(float *)((longlong)&__this_04[3].klass + 4) * fVar24;
                  UnityEngine_Transform__set_localScale(pUVar21,&UStack_178,(MethodInfo *)0x0);
                }
                else {
                  pUVar21 = UnityEngine_Component__get_transform(__this_04,(MethodInfo *)0x0);
                  if (pUVar21 == (UnityEngine_Transform_o *)0x0) break;
                  UStack_138.fields.z = *(float *)((longlong)&__this_04[3].klass + 4);
                  UStack_138.fields._0_8_ =
                       *(undefined8 *)((longlong)&__this_04[2].fields.super.m_CachedPtr + 4);
                  UnityEngine_Transform__set_localScale(pUVar21,&UStack_138,(MethodInfo *)0x0);
                  pBVar11 = BaseUI_TypeInfo->static_fields->I;
                  if ((pBVar11 == (BaseUI_o *)0x0) ||
                     (pUVar13 = (pBVar11->fields).ResourceTextRect,
                     pUVar13 == (UnityEngine_Rect_array *)0x0)) break;
                  uVar5 = *(uint *)((longlong)&__this_04[4].klass + 4);
                  if (*(uint *)&pUVar13->max_length <= uVar5) {
                    FUN_1802b5700();
                    pcVar16 = (code *)swi(3);
                    (*pcVar16)();
                    return;
                  }
                  fVar24 = pUVar13->m_Items[(int)uVar5].fields.m_Width;
                  fVar28 = pUVar13->m_Items[(int)uVar5].fields.m_XMin;
                  fVar29 = pUVar13->m_Items[(int)uVar5].fields.m_Height;
                  fVar30 = pUVar13->m_Items[(int)uVar5].fields.m_YMin;
                  pUVar21 = UnityEngine_Component__get_transform(__this_04,(MethodInfo *)0x0);
                  pCVar12 = CamMgr_TypeInfo->static_fields->I;
                  if (pCVar12 == (CamMgr_o *)0x0) break;
                  screenPos_00.fields.y = fVar29 * 0.5 + fVar30;
                  screenPos_00.fields.x = fVar24 * 0.5 + fVar28;
                  pUVar22 = CamMgr__GetWorldPosAtZ
                                      (&UStack_f8,pCVar12,screenPos_00,fVar31,(MethodInfo *)0x0);
                  uStack_168._0_4_ = (pUVar22->fields).x;
                  uStack_168._4_4_ = (pUVar22->fields).y;
                  if (pUVar21 == (UnityEngine_Transform_o *)0x0) break;
                  pUVar22 = UnityEngine_Transform__get_position
                                      (&UStack_e8,pUVar21,(MethodInfo *)0x0);
                  uVar2._0_4_ = (pUVar22->fields).x;
                  uVar2._4_4_ = (pUVar22->fields).y;
                  fVar30 = fVar31 - (pUVar22->fields).z;
                  fVar28 = (float)uStack_168 - (float)uVar2;
                  fVar29 = uStack_168._4_4_ - (float)((ulonglong)uVar2 >> 0x20);
                  uStack_128 = CONCAT44(fVar29,fVar28);
                  fStack_120 = fVar30;
                  fVar24 = (float)FUN_180392c80(&uStack_128,0);
                  pTVar9 = TimeMgr_TypeInfo->static_fields->I;
                  if (pTVar9 == (TimeMgr_o *)0x0) break;
                  fVar27 = (pTVar9->fields)._gameDeltaTime * 25.0;
                  if (fVar27 <= fVar24) {
                    pUVar22 = UnityEngine_Transform__get_position
                                        (&UStack_d8,pUVar21,(MethodInfo *)0x0);
                    uVar3._0_4_ = (pUVar22->fields).x;
                    uVar3._4_4_ = (pUVar22->fields).y;
                    UStack_118.fields.x = (fVar28 / fVar24) * fVar27 + (float)uVar3;
                    UStack_118.fields.z = (fVar30 / fVar24) * fVar27 + (pUVar22->fields).z;
                    UStack_118.fields.y =
                         (fVar29 / fVar24) * fVar27 + (float)((ulonglong)uVar3 >> 0x20);
                    UnityEngine_Transform__set_position(pUVar21,&UStack_118,(MethodInfo *)0x0);
                    pUVar22 = UnityEngine_Transform__get_position
                                        (&UStack_c8,pUVar21,(MethodInfo *)0x0);
                    if (((pUVar22->fields).x < (float)uStack_158) ||
                       (pUVar22 = UnityEngine_Transform__get_position
                                            (aUStack_b8,pUVar21,(MethodInfo *)0x0),
                       (pUVar22->fields).y < fVar23)) goto LAB_180489df4;
                  }
                  BaseMgr__CompleteResourceNum(__this,index,(MethodInfo *)0x0);
                }
LAB_180489df4:
                index = index + -1;
                if (index < 0) {
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180489fa2:
  FUN_1802b5710();
  pcVar16 = (code *)swi(3);
  (*pcVar16)();
  return;
}

/* ==================== BaseMgr :: public void OnBPressed() { } | RVA 0x489FB0 | VA 0x180489FB0 | Ghidra 函数: BaseMgr$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__OnBPressed(BaseMgr_o *__this,MethodInfo *method)

{
  if (((__this->fields).CurState == 4) || ((__this->fields).CurState == 0x11)) {
    BaseMgr__SetState(__this,0,false,(MethodInfo *)0x0);
    return;
  }
  if ((__this->fields).CurState == 0x12) {
    BaseMgr__CompleteEnterLvl(__this,(MethodInfo *)0x0);
    return;
  }
  if ((__this->fields).CurState == 0x19) {
    (__this->fields)._skipReturningFromLvl = true;
    return;
  }
  return;
}

/* ==================== BaseMgr :: public void AbandonHarvest() { } | RVA 0x4850A0 | VA 0x1804850A0 | Ghidra 函数: BaseMgr$$AbandonHarvest ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__AbandonHarvest(BaseMgr_o *__this,MethodInfo *method)

{
  MaskedFTUEOverlay_o *__this_00;
  System_Collections_Generic_List_CharMetaInst__o *pSVar1;
  FastPool_T__o *pFVar2;
  CharMetaInst_o *pCVar3;
  TimeMgr_o *__this_01;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  PoolMgr_o *pPVar7;
  BallObj_o *pBVar8;
  int i;
  
  if (DAT_183442250 == '\0') {
    FUN_1802b54c0(&Method_FastPool<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_FastPool<BallObj>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_get_Count__);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183442250 = '\x01';
  }
  __this_00 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
  if (__this_00 != (MaskedFTUEOverlay_o *)0x0) {
    bVar5 = MaskedFTUEOverlay__IsShowing(__this_00,(MethodInfo *)0x0);
    if (bVar5) {
      return;
    }
    pSVar1 = (__this->fields).ActiveWorkers;
    (__this->fields)._abandonedLaunch = true;
    if (pSVar1 != (System_Collections_Generic_List_CharMetaInst__o *)0x0) {
      if ((__this->fields).CurWorkerIdx < (pSVar1->fields)._size) {
        i = 0;
        pPVar7 = PoolMgr_TypeInfo->static_fields->I;
        if (pPVar7 != (PoolMgr_o *)0x0) {
          while (pFVar2 = (FastPool_T__o *)(pPVar7->fields).BallPool, pFVar2 != (FastPool_T__o *)0x0
                ) {
            iVar6 = FastPool<object>__get_Count__ICF9
                              (pFVar2,(MethodInfo_AEC120 *)Method_FastPool<BallObj>_get_Count__);
            if (iVar6 <= i) goto LAB_18048525f;
            pPVar7 = PoolMgr_TypeInfo->static_fields->I;
            if (((pPVar7 == (PoolMgr_o *)0x0) ||
                (pFVar2 = (FastPool_T__o *)(pPVar7->fields).BallPool, pFVar2 == (FastPool_T__o *)0x0
                )) || (pBVar8 = (BallObj_o *)
                                FastPool<object>__get_Item__ICF3
                                          (pFVar2,i,(MethodInfo_AEC140 *)
                                                    Method_FastPool<BallObj>_get_Item__),
                      pBVar8 == (BallObj_o *)0x0)) break;
            if ((pBVar8->fields)._isBaby == false) {
              pCVar3 = (pBVar8->fields).WInst;
              if (pCVar3 == (CharMetaInst_o *)0x0) break;
              if (((pCVar3->fields).CurState != 1) || ((pCVar3->fields).WorkerBuildingId < 0))
              goto LAB_180485205;
              BallObj__SetState(pBVar8,1,(MethodInfo *)0x0);
            }
            else {
LAB_180485205:
              pPVar7 = PoolMgr_TypeInfo->static_fields->I;
              if ((pPVar7 == (PoolMgr_o *)0x0) ||
                 (pFVar2 = (FastPool_T__o *)(pPVar7->fields).BallPool,
                 pFVar2 == (FastPool_T__o *)0x0)) break;
              pBVar8 = (BallObj_o *)
                       FastPool<object>__get_Item__ICF3
                                 (pFVar2,i,(MethodInfo_AEC140 *)Method_FastPool<BallObj>_get_Item__)
              ;
              BaseMgr__RemoveWorker(__this,pBVar8,(MethodInfo *)0x0);
            }
            i = i + 1;
            pPVar7 = PoolMgr_TypeInfo->static_fields->I;
            if (pPVar7 == (PoolMgr_o *)0x0) break;
          }
        }
      }
      else {
LAB_18048525f:
        __this_01 = TimeMgr_TypeInfo->static_fields->I;
        if (__this_01 != (TimeMgr_o *)0x0) {
          TimeMgr__SetGameSpeed(__this_01,1.0,(MethodInfo *)0x0);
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

/* ==================== BaseMgr :: public void SetState(BaseState st, bool force = False) { } | RVA 0x48A870 | VA 0x18048A870 | Ghidra 函数: BaseMgr$$SetState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__SetState(BaseMgr_o *__this,int32_t st,bool force,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  System_Enum_c *pSVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  InputMgr_o *pIVar7;
  BaseUIMgr_o *pBVar8;
  SlidingPanel_o *pSVar9;
  AssignWorkerUI_o *pAVar10;
  BasePointer_o *__this_00;
  TimeMgr_o *pTVar11;
  BaseHoverPopup_o *__this_01;
  BuildUI_o *pBVar12;
  WorkerUI_o *pWVar13;
  Cost_o *__this_02;
  System_Collections_Generic_List_BuildingObj__o *pSVar14;
  CamMgr_o *__this_03;
  BaseTutMgr_o *pBVar15;
  MetaSaveData_o *pMVar16;
  System_Collections_Generic_List_BuildingInst__o *pSVar17;
  ControllerCursorUI_o *__this_04;
  BaseCamMgr_o *pBVar18;
  BuildingObj_o *__this_05;
  BasePlayer_o *__this_06;
  BallPreview_o *pBVar19;
  DelegateUtl_NoArgsEvent_o *pDVar20;
  code *pcVar21;
  bool bVar22;
  MEC_CoroutineHandle_o MVar23;
  int32_t iVar24;
  System_String_o *pSVar25;
  System_String_o *str2;
  UnityEngine_Transform_o *__this_07;
  UnityEngine_Vector3_o *pUVar26;
  Il2CppObject *pIVar27;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  AssignWorkerUI_c *pAVar28;
  UnityEngine_GameObject_o *pUVar29;
  BaseGridMgr_o *pBVar30;
  BaseMgr___RunEnteringLvl_d__64_c *pBVar31;
  BaseSidebarBtn_o *pBVar32;
  BaseUI_o *pBVar33;
  bool value;
  float fVar34;
  undefined4 uVar35;
  undefined auStack_78 [8];
  undefined8 uStack_70;
  int32_t iStack_68;
  System_Enum_o SStack_58;
  int32_t iStack_48;
  
  if (DAT_183442251 == '\0') {
    FUN_1802b54c0(&AssignWorkerUI_TypeInfo);
    FUN_1802b54c0(&BallPreview_TypeInfo);
    FUN_1802b54c0(&BaseCamMgr_TypeInfo);
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    FUN_1802b54c0(&BasePointer_TypeInfo);
    FUN_1802b54c0(&BaseReturnUI_TypeInfo);
    FUN_1802b54c0(&BaseState_TypeInfo);
    FUN_1802b54c0(&BaseTutMgr_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&BuildUI_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharSelectUI_TypeInfo);
    FUN_1802b54c0(&ControllerCursorUI_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&HarvestSummaryUI_TypeInfo);
    FUN_1802b54c0(&HatcheryUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&ItemUnlockUI_TypeInfo);
    FUN_1802b54c0(&LevelSelectUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&LoadoutUI_TypeInfo);
    FUN_1802b54c0(&MarketUI_TypeInfo);
    FUN_1802b54c0(&MasseuseUI_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&PetLabUI_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&TwitchVoteUI_TypeInfo);
    FUN_1802b54c0(&WorkerUI_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3889);
    DAT_183442251 = '\x01';
  }
  value = true;
  if ((__this->fields).CurState != st) {
    force = true;
  }
  if (force == false) {
    return;
  }
  iVar4 = (__this->fields).CurState;
  switch(iVar4) {
  case 0:
    goto code_r0x00018048aa81;
  case 1:
    pAVar28 = (AssignWorkerUI_c *)BuildUI_TypeInfo;
    break;
  case 2:
    pBVar30 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar30 == (BaseGridMgr_o *)0x0) goto LAB_18048b7f9;
    BaseGridMgr__ExitPlaceBuilding(pBVar30,(MethodInfo *)0x0);
    goto LAB_18048acc2;
  case 3:
    pAVar28 = (AssignWorkerUI_c *)WorkerUI_TypeInfo;
    break;
  default:
    goto LAB_18048acc2;
  case 7:
    pAVar28 = (AssignWorkerUI_c *)CharSelectUI_TypeInfo;
    break;
  case 8:
    pAVar28 = (AssignWorkerUI_c *)LevelSelectUI_TypeInfo;
    break;
  case 9:
    pBVar30 = BaseGridMgr_TypeInfo->static_fields->I;
    if (st != 6) goto code_r0x00018048ac83;
    if (pBVar30 == (BaseGridMgr_o *)0x0) goto LAB_18048b7f9;
    BaseGridMgr__FadeOutExpansionHover(pBVar30,(MethodInfo *)0x0);
    goto LAB_18048acc2;
  case 10:
    pBVar30 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar30 == (BaseGridMgr_o *)0x0) goto LAB_18048b7f9;
    BaseGridMgr__ClearRearrange(pBVar30,(MethodInfo *)0x0);
    pBVar30 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar30 == (BaseGridMgr_o *)0x0) goto LAB_18048b7f9;
    BaseGridMgr__ClearMultiSelect(pBVar30,(MethodInfo *)0x0);
code_r0x00018048aa81:
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar7 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar7 == (InputMgr_o *)0x0) goto LAB_18048b7f9;
    if ((pIVar7->fields).LastControlType == 1) {
      pBVar33 = BaseUI_TypeInfo->static_fields->I;
      if (pBVar33 == (BaseUI_o *)0x0) goto LAB_18048b7f9;
      BaseUI__SetSidebarSelected(pBVar33,false,false,(CoolButton_o *)0x0,(MethodInfo *)0x0);
    }
    goto LAB_18048acc2;
  case 0xc:
    pAVar28 = (AssignWorkerUI_c *)HarvestSummaryUI_TypeInfo;
    break;
  case 0xd:
    pAVar28 = (AssignWorkerUI_c *)MarketUI_TypeInfo;
    break;
  case 0xe:
    pAVar28 = (AssignWorkerUI_c *)MasseuseUI_TypeInfo;
    break;
  case 0xf:
    pAVar28 = (AssignWorkerUI_c *)BaseReturnUI_TypeInfo;
    break;
  case 0x10:
    pAVar28 = AssignWorkerUI_TypeInfo;
    break;
  case 0x11:
    if (DAT_183442259 == '\0') {
      FUN_1802b54c0(&BaseUIMgr_TypeInfo);
      DAT_183442259 = '\x01';
    }
    pBVar8 = BaseUIMgr_TypeInfo->static_fields->I;
    if ((pBVar8 == (BaseUIMgr_o *)0x0) ||
       (pSVar9 = (pBVar8->fields).PanelMainBar, pSVar9 == (SlidingPanel_o *)0x0))
    goto LAB_18048b7f9;
    SlidingPanel__AnimateEntry(pSVar9,1,0.2,0.2,(MethodInfo *)0x0);
    goto LAB_18048acc2;
  case 0x13:
    pAVar28 = (AssignWorkerUI_c *)HatcheryUI_TypeInfo;
    break;
  case 0x14:
    pAVar28 = (AssignWorkerUI_c *)LoadoutUI_TypeInfo;
    break;
  case 0x15:
    pAVar28 = (AssignWorkerUI_c *)PetLabUI_TypeInfo;
    break;
  case 0x16:
    pAVar28 = (AssignWorkerUI_c *)ItemUnlockUI_TypeInfo;
    break;
  case 0x18:
    pBVar30 = BaseGridMgr_TypeInfo->static_fields->I;
code_r0x00018048ac83:
    if (pBVar30 == (BaseGridMgr_o *)0x0) goto LAB_18048b7f9;
    BaseGridMgr__ExitExpansionMode(pBVar30,(MethodInfo *)0x0);
    goto LAB_18048acc2;
  case 0x1a:
    pAVar28 = (AssignWorkerUI_c *)TwitchVoteUI_TypeInfo;
  }
  pAVar10 = pAVar28->static_fields->I;
  if (pAVar10 == (AssignWorkerUI_o *)0x0) goto LAB_18048b7f9;
  (*(((ItemUnlockUI_VTable *)&pAVar10->klass->vtable)->_25_Deactivate).methodPtr)();
LAB_18048acc2:
  SStack_58.klass = (System_Enum_c *)BaseState_TypeInfo;
  iStack_48 = (__this->fields).CurState;
  SStack_58.monitor = (void *)0xffffffffffffffff;
  pSVar25 = System_Enum__ToString(&SStack_58,(MethodInfo *)0x0);
  auStack_78 = (undefined  [8])BaseState_TypeInfo;
  uStack_70 = (void *)0xffffffffffffffff;
  iStack_68 = st;
  str2 = System_Enum__ToString((System_Enum_o *)auStack_78,(MethodInfo *)0x0);
  pSVar25 = System_String__Concat(pSVar25,StringLiteral_3889,str2,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar25,(MethodInfo *)0x0);
  __this_00 = BasePointer_TypeInfo->static_fields->I;
  if (__this_00 == (BasePointer_o *)0x0) {
LAB_18048b7f3:
    FUN_1802b5710();
    pcVar21 = (code *)swi(3);
    (*pcVar21)();
    return;
  }
  BasePointer__Hide(__this_00,(MethodInfo *)0x0);
  (__this->fields).CurState = st;
  pTVar11 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar11 == (TimeMgr_o *)0x0) goto LAB_18048b7f3;
  MVar23.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curCutsceneAnim.fields._id;
  (__this->fields).LastStateChangeTime = (pTVar11->fields)._gameTime;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar23,(MethodInfo *)0x0);
  __this_01 = BaseHoverPopup_TypeInfo->static_fields->I;
  if (__this_01 == (BaseHoverPopup_o *)0x0) goto LAB_18048b7f3;
  BaseHoverPopup__ClearHover(__this_01,(MethodInfo *)0x0);
  switch((__this->fields).CurState) {
  case 0:
    pBVar18 = BaseCamMgr_TypeInfo->static_fields->I;
    if (pBVar18 == (BaseCamMgr_o *)0x0) goto LAB_18048b7f9;
    BaseCamMgr__RotateTo(pBVar18,-45.0,180.0,(MethodInfo *)0x0);
    goto LAB_18048b5e1;
  case 1:
    pBVar12 = BuildUI_TypeInfo->static_fields->I;
    if (pBVar12 == (BuildUI_o *)0x0) goto LAB_18048b7f9;
    (*(pBVar12->klass->vtable)._24_Activate.methodPtr)();
    pBVar30 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar30 == (BaseGridMgr_o *)0x0) goto LAB_18048b7f9;
    BaseGridMgr__ClearHover(pBVar30,(MethodInfo *)0x0);
    goto LAB_18048b5e1;
  case 2:
  case 10:
    pBVar30 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar30 == (BaseGridMgr_o *)0x0) goto LAB_18048b7f9;
    (pBVar30->fields).IsMultiselectEnabled = false;
    pBVar18 = BaseCamMgr_TypeInfo->static_fields->I;
    if (pBVar18 == (BaseCamMgr_o *)0x0) goto LAB_18048b7f9;
    BaseCamMgr__RotateTo(pBVar18,-20.0,180.0,(MethodInfo *)0x0);
    pBVar18 = BaseCamMgr_TypeInfo->static_fields->I;
    if (pBVar18 == (BaseCamMgr_o *)0x0) goto LAB_18048b7f9;
    auStack_78 = *(undefined (*) [8])&(pBVar18->fields).super.SteadyPos.fields;
    fVar5 = (pBVar18->fields).super.SteadyPos.fields.z;
    __this_03 = CamMgr_TypeInfo->static_fields->I;
    if (__this_03 == (CamMgr_o *)0x0) goto LAB_18048b7f9;
    fVar34 = CamMgr__GetMinY(__this_03,(MethodInfo *)0x0);
    pBVar30 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar30 == (BaseGridMgr_o *)0x0) goto LAB_18048b7f9;
    fVar2 = (pBVar30->fields).BottomBorderY;
    if (fVar34 + 4.0 < fVar2) {
      pBVar18 = BaseCamMgr_TypeInfo->static_fields->I;
      auStack_78 = (undefined  [8])
                   CONCAT44((fVar2 - (fVar34 + 4.0)) + (float)auStack_78._4_4_,auStack_78._0_4_);
      if (pBVar18 == (BaseCamMgr_o *)0x0) goto LAB_18048b7f9;
      uStack_70 = (void *)CONCAT44(uStack_70._4_4_,fVar5);
      BaseCamMgr__MoveToSteadyPos
                (BaseCamMgr_TypeInfo->static_fields->I,(UnityEngine_Vector3_o *)auStack_78,
                 (pBVar18->fields).ZoomDist,80.0,(MethodInfo *)0x0);
    }
    pBVar15 = BaseTutMgr_TypeInfo->static_fields->I;
    if (pBVar15 == (BaseTutMgr_o *)0x0) goto LAB_18048b7f9;
    bVar22 = BaseTutMgr__IsSeen(pBVar15,10,(MethodInfo *)0x0);
    if (!bVar22) {
      pMVar16 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar16 == (MetaSaveData_o *)0x0) goto LAB_18048b7f9;
      iVar24 = MetaSaveData__GetNumPurchasedChunks(pMVar16,(MethodInfo *)0x0);
      if (1 < iVar24) {
        pMVar16 = MetaSaveData_TypeInfo->static_fields->I;
        if ((pMVar16 == (MetaSaveData_o *)0x0) ||
           (pSVar17 = (pMVar16->fields).Buildings,
           pSVar17 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) goto LAB_18048b7f9;
        if ((0 < (pSVar17->fields)._size) && ((__this->fields).CurState == 10)) {
          pBVar15 = BaseTutMgr_TypeInfo->static_fields->I;
          if (pBVar15 == (BaseTutMgr_o *)0x0) goto LAB_18048b7f9;
          BaseTutMgr__Show(pBVar15,10,(MethodInfo *)0x0);
        }
      }
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar7 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar7 == (InputMgr_o *)0x0) goto LAB_18048b7f9;
    if ((pIVar7->fields).LastControlType == 1) {
      pBVar30 = BaseGridMgr_TypeInfo->static_fields->I;
      if (pBVar30 == (BaseGridMgr_o *)0x0) goto LAB_18048b7f9;
      pUVar26 = BaseGridMgr__GetHoverPos
                          ((UnityEngine_Vector3_o *)auStack_78,pBVar30,(MethodInfo *)0x0);
      pSVar3 = *(System_Enum_c **)&pUVar26->fields;
      auStack_78 = (undefined  [8])pSVar3;
      if ((SUB84(pSVar3,0) <= -98.0) ||
         (auStack_78._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20),
         bVar22 = (float)auStack_78._4_4_ <= -98.0, bVar22)) {
        __this_04 = ControllerCursorUI_TypeInfo->static_fields->I;
        if (__this_04 == (ControllerCursorUI_o *)0x0) goto LAB_18048b7f9;
        pUVar26 = ControllerCursorUI__GetWorldPos
                            ((UnityEngine_Vector3_o *)&SStack_58,__this_04,(MethodInfo *)0x0);
        pSVar3 = *(System_Enum_c **)&pUVar26->fields;
        pBVar30 = BaseGridMgr_TypeInfo->static_fields->I;
        auStack_78 = (undefined  [8])pSVar3;
        if (pBVar30 == (BaseGridMgr_o *)0x0) goto LAB_18048b7f9;
        auStack_78._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
        fVar5 = (float)auStack_78._4_4_;
        auStack_78._0_4_ = SUB84(pSVar3,0);
        fVar34 = (float)auStack_78._0_4_;
        BaseGridMgr__SetHover(pBVar30,fVar34,fVar5,false,(MethodInfo *)0x0);
      }
      pBVar33 = BaseUI_TypeInfo->static_fields->I;
      if (pBVar33 == (BaseUI_o *)0x0) goto LAB_18048b7f9;
      BaseUI__SetSidebarSelected(pBVar33,false,false,(CoolButton_o *)0x0,(MethodInfo *)0x0);
    }
    goto LAB_18048b5e1;
  case 3:
    pWVar13 = WorkerUI_TypeInfo->static_fields->I;
    if (pWVar13 == (WorkerUI_o *)0x0) goto LAB_18048b7f9;
    (*(pWVar13->klass->vtable)._24_Activate.methodPtr)();
    __this_02 = (__this->fields).ResourcesGathered;
    if (__this_02 == (Cost_o *)0x0) goto LAB_18048b7f9;
    Cost__Clear(__this_02,(MethodInfo *)0x0);
    pSVar14 = (__this->fields).CompletedBuildings;
    if (pSVar14 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_18048b7f9;
    iVar6 = (pSVar14->fields)._size;
    piVar1 = &(pSVar14->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar14->fields)._size = 0;
    if (0 < iVar6) {
      System_Array__Clear((System_Array_o *)(pSVar14->fields)._items,0,iVar6,(MethodInfo *)0x0);
    }
    goto LAB_18048b5e1;
  case 4:
    if ((iVar4 == 4) || (iVar4 == 5)) goto LAB_18048b5ed;
    BaseMgr__InitWorkerMode(__this,(MethodInfo *)0x0);
    goto LAB_18048b604;
  default:
    goto LAB_18048b5e1;
  case 7:
    pAVar28 = (AssignWorkerUI_c *)CharSelectUI_TypeInfo;
    break;
  case 8:
    pAVar28 = (AssignWorkerUI_c *)LevelSelectUI_TypeInfo;
    break;
  case 9:
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar7 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar7 == (InputMgr_o *)0x0) goto LAB_18048b7f9;
    if ((pIVar7->fields).LastControlType == 1) {
      pBVar33 = BaseUI_TypeInfo->static_fields->I;
      if (pBVar33 == (BaseUI_o *)0x0) goto LAB_18048b7f9;
      BaseUI__SetSidebarSelected(pBVar33,false,false,(CoolButton_o *)0x0,(MethodInfo *)0x0);
    }
    pBVar30 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar30 == (BaseGridMgr_o *)0x0) goto LAB_18048b7f9;
    BaseGridMgr__EnterExpansionMode(pBVar30,(MethodInfo *)0x0);
    if (DAT_183442257 == '\0') {
      FUN_1802b54c0(&BaseMgr_<_RunExpansionEntry>d__43_TypeInfo);
      DAT_183442257 = '\x01';
    }
    pIVar27 = (Il2CppObject *)thunk_FUN_1802f0450(BaseMgr_<_RunExpansionEntry>d__43_TypeInfo);
    Mathk__Log__ICF1633(pIVar27,(MethodInfo *)0x0);
    *(undefined4 *)&pIVar27[1].klass = 0;
    pIVar27[1].monitor = __this;
    thunk_FUN_180331db0(&pIVar27[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar23 = MEC_Timing__RunCoroutine
                       ((System_Collections_Generic_IEnumerator_float__o *)pIVar27,(MethodInfo *)0x0
                       );
    (__this->fields)._curCutsceneAnim.fields._id = (int32_t)MVar23.fields._id;
    goto LAB_18048b5e1;
  case 0xc:
    pAVar28 = (AssignWorkerUI_c *)HarvestSummaryUI_TypeInfo;
    break;
  case 0xd:
    pAVar28 = (AssignWorkerUI_c *)MarketUI_TypeInfo;
    break;
  case 0xe:
    pAVar28 = (AssignWorkerUI_c *)MasseuseUI_TypeInfo;
    break;
  case 0xf:
    pAVar28 = (AssignWorkerUI_c *)BaseReturnUI_TypeInfo;
    break;
  case 0x10:
    pAVar28 = AssignWorkerUI_TypeInfo;
    break;
  case 0x11:
    pBVar18 = BaseCamMgr_TypeInfo->static_fields->I;
    if (pBVar18 == (BaseCamMgr_o *)0x0) goto LAB_18048b7f9;
    BaseCamMgr__RotateTo(pBVar18,-20.0,180.0,(MethodInfo *)0x0);
    pBVar30 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar30 == (BaseGridMgr_o *)0x0) goto LAB_18048b7f9;
    BaseGridMgr__ClearMouseDown__ICF2(pBVar30,(MethodInfo *)0x0);
    if (DAT_183442258 == '\0') {
      FUN_1802b54c0(&AssignWorkerUI_TypeInfo);
      FUN_1802b54c0(&BallPreview_TypeInfo);
      FUN_1802b54c0(&BaseUIMgr_TypeInfo);
      DAT_183442258 = '\x01';
    }
    pBVar8 = BaseUIMgr_TypeInfo->static_fields->I;
    if ((pBVar8 == (BaseUIMgr_o *)0x0) ||
       (pSVar9 = (pBVar8->fields).PanelMainBar, pSVar9 == (SlidingPanel_o *)0x0))
    goto LAB_18048b7f9;
    uVar35 = 0;
    SlidingPanel__AnimateExit(pSVar9,3,0.2,0.2,(MethodInfo *)0x0);
    pBVar19 = BallPreview_TypeInfo->static_fields->I;
    pAVar10 = AssignWorkerUI_TypeInfo->static_fields->I;
    if ((pAVar10 == (AssignWorkerUI_o *)0x0) ||
       ((__this_05 = (pAVar10->fields).TgtBuilding, __this_05 == (BuildingObj_o *)0x0 ||
        (__this_07 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_05,(MethodInfo *)0x0),
        __this_07 == (UnityEngine_Transform_o *)0x0)))) goto LAB_18048b7f9;
    pUVar26 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&SStack_58,__this_07,(MethodInfo *)0x0);
    pSVar3 = *(System_Enum_c **)&pUVar26->fields;
    fVar5 = (pUVar26->fields).z;
    if (DAT_183441d85 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d85 = '\x01';
    }
    if (pBVar19 == (BallPreview_o *)0x0) goto LAB_18048b7f9;
    uStack_70 = (void *)CONCAT44(uStack_70._4_4_,fVar5);
    auStack_78 = (undefined  [8])pSVar3;
    (*(pBVar19->klass->vtable)._8_SetAimDir.methodPtr)
              (pBVar19,auStack_78,
               CONCAT44((UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.y,
                        (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.x),
               0xffffd8f1,CONCAT44(uVar35,0xffffd8f1),(pBVar19->klass->vtable)._8_SetAimDir.method);
    goto LAB_18048b5e1;
  case 0x12:
    pBVar31 = BaseMgr_<_RunEnteringLvl>d__64_TypeInfo;
    if (DAT_183442265 == '\0') {
      FUN_1802b54c0(&BaseMgr_<_RunEnteringLvl>d__64_TypeInfo);
      DAT_183442265 = '\x01';
      pBVar31 = BaseMgr_<_RunEnteringLvl>d__64_TypeInfo;
    }
    goto code_r0x00018048b506;
  case 0x13:
    pAVar28 = (AssignWorkerUI_c *)HatcheryUI_TypeInfo;
    break;
  case 0x14:
    pAVar28 = (AssignWorkerUI_c *)LoadoutUI_TypeInfo;
    break;
  case 0x15:
    pAVar28 = (AssignWorkerUI_c *)PetLabUI_TypeInfo;
    break;
  case 0x16:
    pAVar28 = (AssignWorkerUI_c *)ItemUnlockUI_TypeInfo;
    break;
  case 0x19:
    pBVar31 = (BaseMgr___RunEnteringLvl_d__64_c *)BaseMgr_<_RunReturningFromLvl>d__69_TypeInfo;
    if (DAT_183442268 == '\0') {
      FUN_1802b54c0(&BaseMgr_<_RunReturningFromLvl>d__69_TypeInfo);
      DAT_183442268 = '\x01';
      pBVar31 = (BaseMgr___RunEnteringLvl_d__64_c *)BaseMgr_<_RunReturningFromLvl>d__69_TypeInfo;
    }
code_r0x00018048b506:
    pIVar27 = (Il2CppObject *)thunk_FUN_1802f0450(pBVar31);
    Mathk__Log__ICF1633(pIVar27,(MethodInfo *)0x0);
    *(undefined4 *)&pIVar27[1].klass = 0;
    pIVar27[1].monitor = __this;
    thunk_FUN_180331db0(&pIVar27[1].monitor);
    pUVar29 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    coroutine = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)pIVar27,pUVar29,
                           (MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    goto LAB_18048b5e1;
  case 0x1a:
    pAVar28 = (AssignWorkerUI_c *)TwitchVoteUI_TypeInfo;
  }
  pAVar10 = pAVar28->static_fields->I;
  if (pAVar10 != (AssignWorkerUI_o *)0x0) {
    (*(((ItemUnlockUI_VTable *)&pAVar10->klass->vtable)->_24_Activate).methodPtr)();
LAB_18048b5e1:
    if ((iVar4 == 4) || (iVar4 == 5)) {
LAB_18048b5ed:
      iVar6 = (__this->fields).CurState;
      if ((iVar6 != 4) && (iVar6 != 5)) {
        BaseMgr__ExitWorkerMode(__this,(MethodInfo *)0x0);
      }
    }
LAB_18048b604:
    __this_06 = (__this->fields).BPlayer;
    if (__this_06 == (BasePlayer_o *)0x0) goto LAB_18048b7f9;
    pUVar29 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
    iVar6 = (__this->fields).CurState;
    if (pUVar29 == (UnityEngine_GameObject_o *)0x0) goto LAB_18048b7f9;
    UnityEngine_GameObject__SetActive(pUVar29,iVar6 == 4 || iVar6 == 5,(MethodInfo *)0x0);
    pBVar19 = BallPreview_TypeInfo->static_fields->I;
    if (pBVar19 == (BallPreview_o *)0x0) goto LAB_18048b7f9;
    pUVar29 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pBVar19,(MethodInfo *)0x0);
    if ((__this->fields).CurState != 4) {
      value = (__this->fields).CurState == 0x11;
    }
    if (pUVar29 == (UnityEngine_GameObject_o *)0x0) goto LAB_18048b7f9;
    UnityEngine_GameObject__SetActive(pUVar29,value,(MethodInfo *)0x0);
    pBVar33 = BaseUI_TypeInfo->static_fields->I;
    if (pBVar33 == (BaseUI_o *)0x0) goto LAB_18048b7f9;
    BaseUI__ClearSidebarSelection(pBVar33,(MethodInfo *)0x0);
    if ((__this->fields).CurState != 0) goto LAB_18048b7a0;
    if (iVar4 == 1) {
      pBVar33 = BaseUI_TypeInfo->static_fields->I;
      if (pBVar33 == (BaseUI_o *)0x0) goto LAB_18048b7f9;
      pBVar32 = (pBVar33->fields).BtnBuild;
    }
    else if (iVar4 == 3) {
      pBVar33 = BaseUI_TypeInfo->static_fields->I;
      if (pBVar33 == (BaseUI_o *)0x0) goto LAB_18048b7f9;
      pBVar32 = (pBVar33->fields).BtnWorkers;
    }
    else if (iVar4 == 7) {
      pBVar33 = BaseUI_TypeInfo->static_fields->I;
      if (pBVar33 == (BaseUI_o *)0x0) goto LAB_18048b7f9;
      pBVar32 = (pBVar33->fields).BtnPlay;
    }
    else {
      if (iVar4 == 8) goto LAB_18048b7a0;
      if (iVar4 == 9) {
        pBVar33 = BaseUI_TypeInfo->static_fields->I;
        if (pBVar33 == (BaseUI_o *)0x0) goto LAB_18048b7f9;
        pBVar32 = (pBVar33->fields).BtnExpand;
      }
      else {
        if (iVar4 != 10) goto LAB_18048b7a0;
        pBVar33 = BaseUI_TypeInfo->static_fields->I;
        if (pBVar33 == (BaseUI_o *)0x0) goto LAB_18048b7f9;
        pBVar32 = (pBVar33->fields).BtnRearrange;
      }
    }
    if (pBVar32 != (BaseSidebarBtn_o *)0x0) {
      BaseUI__SetSidebarSelected(pBVar33,true,false,(pBVar32->fields).Btn,(MethodInfo *)0x0);
LAB_18048b7a0:
      BaseMgr__RefreshControllerCursor(__this,(MethodInfo *)0x0);
      if ((__this->fields).OnStateChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
        pDVar20 = (__this->fields).OnStateChanged;
        (*(code *)(pDVar20->fields).super.super.invoke_impl)
                  ((pDVar20->fields).super.super.method_code,(pDVar20->fields).super.super.method);
      }
      return;
    }
  }
LAB_18048b7f9:
  FUN_1802b5710();
  pcVar21 = (code *)swi(3);
  (*pcVar21)();
  return;
}

/* ==================== BaseMgr :: public void SetUpActiveWorkers() { } | RVA 0x48B8E0 | VA 0x18048B8E0 | Ghidra 函数: BaseMgr$$SetUpActiveWorkers ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__SetUpActiveWorkers(BaseMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_CharMetaInst__o *pSVar2;
  System_Collections_Generic_List_CharType__o *pSVar3;
  CharMetaInst_array *pCVar4;
  System_Collections_Generic_List_int__o *__this_00;
  CharMetaInst_o *__this_01;
  code *pcVar5;
  bool bVar6;
  uint uVar7;
  CharInfo_o *__this_02;
  BuildingInst_o *pBVar8;
  MetaSaveData_o *pMVar9;
  int index;
  
  if (DAT_183442252 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442252 = '\x01';
  }
  pSVar2 = (__this->fields).ActiveWorkers;
  if (pSVar2 != (System_Collections_Generic_List_CharMetaInst__o *)0x0) {
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
    }
    (__this->fields).CurWorkerIdx = 0;
    index = 0;
    pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar9 != (MetaSaveData_o *)0x0) {
      while (pSVar3 = (pMVar9->fields).CharWorkerOrder,
            pSVar3 != (System_Collections_Generic_List_CharType__o *)0x0) {
        if ((pSVar3->fields)._size <= index) {
          return;
        }
        pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar9 == (MetaSaveData_o *)0x0) break;
        pCVar4 = (pMVar9->fields).Chars;
        __this_00 = (System_Collections_Generic_List_int__o *)
                    (MetaSaveData_TypeInfo->static_fields->I->fields).CharWorkerOrder;
        if ((__this_00 == (System_Collections_Generic_List_int__o *)0x0) ||
           (uVar7 = System_Collections_Generic_List<int>__get_Item
                              (__this_00,index,
                               (MethodInfo_1382E30 *)
                               Method_System_Collections_Generic_List<CharType>_get_Item__),
           pCVar4 == (CharMetaInst_array *)0x0)) break;
        if (*(uint *)&pCVar4->max_length <= uVar7) {
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        __this_01 = pCVar4->m_Items[(int)uVar7];
        if (__this_01 == (CharMetaInst_o *)0x0) break;
        if ((((__this_01->fields).IsUnlocked != false) &&
            (bVar6 = CharMetaInst__CanBeSentToWork(__this_01,(MethodInfo *)0x0), bVar6)) &&
           ((__this_01->fields).Type < 0x1f)) {
          __this_02 = CharMetaInst__GetInfo(__this_01,(MethodInfo *)0x0);
          if (__this_02 == (CharInfo_o *)0x0) break;
          bVar6 = CharInfo__IncludeInGame(__this_02,(MethodInfo *)0x0);
          if (bVar6) {
            if ((__this_01->fields).CurState == 1) {
              pBVar8 = CharMetaInst__GetWorkerBuilding(__this_01,(MethodInfo *)0x0);
              if (pBVar8 == (BuildingInst_o *)0x0) break;
              if ((((pBVar8->fields).Type == 0x1a) || ((pBVar8->fields).Type == 0x2e)) ||
                 ((pBVar8->fields).Type == 0x77)) goto LAB_18048ba77;
            }
            pSVar2 = (__this->fields).ActiveWorkers;
            if (pSVar2 == (System_Collections_Generic_List_CharMetaInst__o *)0x0) break;
            FUN_180001f30(pSVar2,__this_01,
                          Method_System_Collections_Generic_List<CharMetaInst>_Add__);
          }
        }
LAB_18048ba77:
        index = index + 1;
        pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar9 == (MetaSaveData_o *)0x0) break;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== BaseMgr :: public void InitWorkerMode() { } | RVA 0x486A80 | VA 0x180486A80 | Ghidra 函数: BaseMgr$$InitWorkerMode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__InitWorkerMode(BaseMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  MetaSaveData_o *pMVar3;
  BaseGridMgr_o *pBVar4;
  BasePlayer_o *pBVar5;
  BuildingObj_o *pBVar6;
  BaseUIMgr_o *pBVar7;
  SlidingPanel_o *__this_00;
  AudioMgr_o *__this_01;
  System_Collections_Generic_List_Vector3__o *pSVar8;
  SerializedObjectPool_T__o *__this_02;
  BuildingMgr_o *pBVar9;
  code *pcVar10;
  bool bVar11;
  int32_t iVar12;
  int32_t iVar13;
  MEC_CoroutineHandle_o MVar14;
  UnityEngine_Vector3_o *pUVar15;
  UnityEngine_GameObject_o *__this_03;
  UnityEngine_Transform_o *pUVar16;
  CharMetaInst_o *pCVar17;
  int64_t iVar18;
  BuildingInst_o *pBVar19;
  UnityEngine_Transform_o *pUVar20;
  CharInfo_o *pCVar21;
  BaseCharObj_o *__this_04;
  System_Collections_Generic_List_CharMetaInst__o *pSVar22;
  HarvestUpgradeInst_o *__this_05;
  Il2CppObject *msg;
  UnityEngine_Vector3_o *value;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  UnityEngine_Vector3_o UStack_158;
  UnityEngine_Vector3_o UStack_148;
  UnityEngine_Vector3_o UStack_138;
  undefined8 uStack_128;
  undefined4 uStack_120;
  UnityEngine_Vector3_o UStack_118;
  undefined8 uStack_108;
  float fStack_100;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o aUStack_d8 [14];
  
  if (DAT_183442253 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseUIMgr_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<BaseCharObj>_Get__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10515);
    DAT_183442253 = '\x01';
  }
  pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar3 != (MetaSaveData_o *)0x0) {
    fVar25 = (pMVar3->fields).LastHarvestX;
    if (fVar25 == 0.0) {
      pBVar4 = BaseGridMgr_TypeInfo->static_fields->I;
      if (pBVar4 == (BaseGridMgr_o *)0x0) goto LAB_1804875fb;
      iVar12 = PetInfo__GetUpgradeType__ICF74((PetInfo_o *)pBVar4,(MethodInfo *)0x0);
      pUVar15 = BaseGridMgr__GetChunkBotLeft(&UStack_148,iVar12,0,(MethodInfo *)0x0);
      fVar25 = (pUVar15->fields).x;
      pBVar4 = BaseGridMgr_TypeInfo->static_fields->I;
      if (pBVar4 == (BaseGridMgr_o *)0x0) goto LAB_1804875fb;
      iVar12 = PetInfo__GetUpgradeType__ICF74((PetInfo_o *)pBVar4,(MethodInfo *)0x0);
      pUVar15 = BaseGridMgr__GetChunkTopRight(&UStack_148,iVar12,0,(MethodInfo *)0x0);
      fVar25 = (((pUVar15->fields).x - 1.125) + fVar25 + 1.125) * 0.5;
    }
    pBVar4 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar4 != (BaseGridMgr_o *)0x0) {
      BaseGridMgr__SetHarvestPanEnabled(pBVar4,false,(MethodInfo *)0x0);
      pBVar5 = (__this->fields).BPlayer;
      if ((pBVar5 != (BasePlayer_o *)0x0) &&
         (__this_03 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pBVar5,(MethodInfo *)0x0),
         __this_03 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(__this_03,true,(MethodInfo *)0x0);
        pBVar5 = (__this->fields).BPlayer;
        if (pBVar5 != (BasePlayer_o *)0x0) {
          pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pBVar5,(MethodInfo *)0x0);
          pBVar4 = BaseGridMgr_TypeInfo->static_fields->I;
          if ((pBVar4 != (BaseGridMgr_o *)0x0) && (pUVar16 != (UnityEngine_Transform_o *)0x0)) {
            UStack_158.fields.z = 0.0;
            UStack_158.fields.y = (pBVar4->fields).PlayerY;
            UStack_158.fields.x = fVar25;
            UnityEngine_Transform__set_position(pUVar16,&UStack_158,(MethodInfo *)0x0);
            pSVar22 = (__this->fields).ActiveWorkers;
            pBVar5 = (__this->fields).BPlayer;
            if ((pSVar22 != (System_Collections_Generic_List_CharMetaInst__o *)0x0) &&
               (pCVar17 = (CharMetaInst_o *)
                          System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar22,
                                     (__this->fields).CurWorkerIdx,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<CharMetaInst>_get_Item__
                                    ), pBVar5 != (BasePlayer_o *)0x0)) {
              BasePlayer__InitChar(pBVar5,pCVar17,(MethodInfo *)0x0);
              pSVar22 = (__this->fields).ActiveWorkers;
              if ((pSVar22 != (System_Collections_Generic_List_CharMetaInst__o *)0x0) &&
                 (iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar22,
                                      (__this->fields).CurWorkerIdx,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<CharMetaInst>_get_Item__
                                     ), iVar18 != 0)) {
                if (*(int *)(iVar18 + 0x14) == 1) {
                  pSVar22 = (__this->fields).ActiveWorkers;
                  if (((pSVar22 == (System_Collections_Generic_List_CharMetaInst__o *)0x0) ||
                      (iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2
                                          ((System_Collections_Generic_List_long__o *)pSVar22,
                                           (__this->fields).CurWorkerIdx,
                                           (MethodInfo_1370710 *)
                                           Method_System_Collections_Generic_List<CharMetaInst>_get_Item__
                                          ), iVar18 == 0)) ||
                     (*(UnityEngine_Component_o **)(iVar18 + 0x50) == (UnityEngine_Component_o *)0x0
                     )) goto LAB_1804875fb;
                  pUVar16 = UnityEngine_Component__get_transform
                                      (*(UnityEngine_Component_o **)(iVar18 + 0x50),
                                       (MethodInfo *)0x0);
                  pSVar22 = (__this->fields).ActiveWorkers;
                  if ((((pSVar22 == (System_Collections_Generic_List_CharMetaInst__o *)0x0) ||
                       (pCVar17 = (CharMetaInst_o *)
                                  System_Collections_Generic_List<long>__get_Item__ICF2
                                            ((System_Collections_Generic_List_long__o *)pSVar22,
                                             (__this->fields).CurWorkerIdx,
                                             (MethodInfo_1370710 *)
                                             Method_System_Collections_Generic_List<CharMetaInst>_get_Item__
                                            ), pCVar17 == (CharMetaInst_o *)0x0)) ||
                      ((pBVar19 = CharMetaInst__GetWorkerBuilding(pCVar17,(MethodInfo *)0x0),
                       pBVar19 == (BuildingInst_o *)0x0 ||
                       ((pBVar6 = (pBVar19->fields).Obj, pBVar6 == (BuildingObj_o *)0x0 ||
                        (pUVar20 = UnityEngine_Component__get_transform
                                             ((UnityEngine_Component_o *)pBVar6,(MethodInfo *)0x0),
                        pUVar20 == (UnityEngine_Transform_o *)0x0)))))) ||
                     (pUVar15 = UnityEngine_Transform__get_position
                                          (&UStack_148,pUVar20,(MethodInfo *)0x0),
                     pUVar16 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804875fb;
                  UStack_158.fields.x = (pUVar15->fields).x;
                  UStack_158.fields.y = (pUVar15->fields).y;
                  UStack_158.fields.z = (pUVar15->fields).z;
                  UnityEngine_Transform__set_position(pUVar16,&UStack_158,(MethodInfo *)0x0);
                }
                pBVar7 = BaseUIMgr_TypeInfo->static_fields->I;
                if ((pBVar7 != (BaseUIMgr_o *)0x0) &&
                   (__this_00 = (pBVar7->fields).PanelMainBar, __this_00 != (SlidingPanel_o *)0x0))
                {
                  iVar12 = 0;
                  SlidingPanel__AnimateExit(__this_00,3,0.2,0.2,(MethodInfo *)0x0);
                  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                  }
                  __this_01 = AudioMgr_TypeInfo->static_fields->I;
                  if (__this_01 != (AudioMgr_o *)0x0) {
                    AudioMgr__PlayEvent(__this_01,StringLiteral_10515,(UnityEngine_Transform_o *)0x0
                                        ,1.0,(MethodInfo *)0x0);
                    pSVar8 = (__this->fields).WorkerStartPos;
                    if (pSVar8 != (System_Collections_Generic_List_Vector3__o *)0x0) {
                      piVar1 = &(pSVar8->fields)._version;
                      *piVar1 = *piVar1 + 1;
                      (pSVar8->fields)._size = 0;
                      UStack_148.fields.x = 0.0;
                      UStack_148.fields.y = 0.0;
                      pBVar4 = BaseGridMgr_TypeInfo->static_fields->I;
                      if (pBVar4 != (BaseGridMgr_o *)0x0) {
                        iVar13 = PetInfo__GetUpgradeType__ICF74
                                           ((PetInfo_o *)pBVar4,(MethodInfo *)0x0);
                        pUVar15 = BaseGridMgr__GetChunkBotLeft
                                            (&UStack_148,iVar13,0,(MethodInfo *)0x0);
                        fVar25 = (pUVar15->fields).x;
                        pBVar4 = BaseGridMgr_TypeInfo->static_fields->I;
                        if (pBVar4 != (BaseGridMgr_o *)0x0) {
                          iVar13 = PetInfo__GetUpgradeType__ICF74
                                             ((PetInfo_o *)pBVar4,(MethodInfo *)0x0);
                          pUVar15 = BaseGridMgr__GetChunkTopRight
                                              (&UStack_148,iVar13,0,(MethodInfo *)0x0);
                          fVar2 = (pUVar15->fields).x;
                          fVar26 = (fVar2 + fVar25) * 0.5;
                          pBVar4 = BaseGridMgr_TypeInfo->static_fields->I;
                          if (pBVar4 != (BaseGridMgr_o *)0x0) {
                            iVar23 = 1;
                            pSVar22 = (__this->fields).ActiveWorkers;
                            fVar27 = (pBVar4->fields).PlayerY - 0.5;
                            fVar24 = fVar26;
                            fVar28 = fVar27;
                            iVar13 = iVar12;
                            if (pSVar22 != (System_Collections_Generic_List_CharMetaInst__o *)0x0) {
                              while (iVar13 < (pSVar22->fields)._size) {
                                pSVar22 = (__this->fields).ActiveWorkers;
                                if (((pSVar22 ==
                                      (System_Collections_Generic_List_CharMetaInst__o *)0x0) ||
                                    (pCVar17 = (CharMetaInst_o *)
                                               System_Collections_Generic_List<long>__get_Item__ICF2
                                                         ((System_Collections_Generic_List_long__o *
                                                          )pSVar22,iVar13,
                                                          (MethodInfo_1370710 *)
                                                                                                                    
                                                  Method_System_Collections_Generic_List<CharMetaInst>_get_Item__
                                                  ), pCVar17 == (CharMetaInst_o *)0x0)) ||
                                   (pCVar21 = CharMetaInst__GetInfo(pCVar17,(MethodInfo *)0x0),
                                   pCVar21 == (CharInfo_o *)0x0)) goto LAB_1804875fb;
                                bVar11 = CharInfo__IncludeInGame(pCVar21,(MethodInfo *)0x0);
                                if (bVar11) {
                                  pSVar22 = (__this->fields).ActiveWorkers;
                                  if ((pSVar22 ==
                                       (System_Collections_Generic_List_CharMetaInst__o *)0x0) ||
                                     (iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                         ((System_Collections_Generic_List_long__o *
                                                          )pSVar22,iVar13,
                                                          (MethodInfo_1370710 *)
                                                                                                                    
                                                  Method_System_Collections_Generic_List<CharMetaInst>_get_Item__
                                                  ), iVar18 == 0)) goto LAB_1804875fb;
                                  __this_04 = *(BaseCharObj_o **)(iVar18 + 0x50);
                                  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                                    il2cpp_runtime_class_init();
                                  }
                                  bVar11 = UnityEngine_Object__op_Equality
                                                     ((UnityEngine_Object_o *)__this_04,
                                                      (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
                                  ;
                                  if (bVar11) {
                                    pBVar4 = BaseGridMgr_TypeInfo->static_fields->I;
                                    if ((pBVar4 == (BaseGridMgr_o *)0x0) ||
                                       (__this_02 = (SerializedObjectPool_T__o *)
                                                    (pBVar4->fields).CharPool,
                                       __this_02 == (SerializedObjectPool_T__o *)0x0))
                                    goto LAB_1804875fb;
                                    __this_04 = (BaseCharObj_o *)
                                                SerializedObjectPool<object>__Get
                                                          (__this_02,(UnityEngine_Transform_o *)0x0,
                                                           (MethodInfo_BEB120 *)
                                                                                                                      
                                                  Method_SerializedObjectPool<BaseCharObj>_Get__);
                                    pSVar22 = (__this->fields).ActiveWorkers;
                                    if ((pSVar22 ==
                                         (System_Collections_Generic_List_CharMetaInst__o *)0x0) ||
                                       (pCVar17 = (CharMetaInst_o *)
                                                  System_Collections_Generic_List<long>__get_Item__ICF2
                                                            ((
                                                  System_Collections_Generic_List_long__o *)pSVar22,
                                                  iVar13,(MethodInfo_1370710 *)
                                                                                                                  
                                                  Method_System_Collections_Generic_List<CharMetaInst>_get_Item__
                                                  ), __this_04 == (BaseCharObj_o *)0x0))
                                    goto LAB_1804875fb;
                                    BaseCharObj__Init(__this_04,pCVar17,(MethodInfo *)0x0);
                                    pSVar22 = (__this->fields).ActiveWorkers;
                                    if ((pSVar22 ==
                                         (System_Collections_Generic_List_CharMetaInst__o *)0x0) ||
                                       (iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                           ((System_Collections_Generic_List_long__o
                                                             *)pSVar22,iVar13,
                                                            (MethodInfo_1370710 *)
                                                                                                                        
                                                  Method_System_Collections_Generic_List<CharMetaInst>_get_Item__
                                                  ), iVar18 == 0)) goto LAB_1804875fb;
                                    if (*(int *)(iVar18 + 0x14) == 1) {
                                      pUVar16 = UnityEngine_Component__get_transform
                                                          ((UnityEngine_Component_o *)__this_04,
                                                           (MethodInfo *)0x0);
                                      pSVar22 = (__this->fields).ActiveWorkers;
                                      if (((((pSVar22 ==
                                              (System_Collections_Generic_List_CharMetaInst__o *)0x0
                                             ) || (pCVar17 = (CharMetaInst_o *)
                                                                                                                          
                                                  System_Collections_Generic_List<long>__get_Item__ICF2
                                                            ((
                                                  System_Collections_Generic_List_long__o *)pSVar22,
                                                  iVar13,(MethodInfo_1370710 *)
                                                                                                                  
                                                  Method_System_Collections_Generic_List<CharMetaInst>_get_Item__
                                                  ), pCVar17 == (CharMetaInst_o *)0x0)) ||
                                           (pBVar19 = CharMetaInst__GetWorkerBuilding
                                                                (pCVar17,(MethodInfo *)0x0),
                                           pBVar19 == (BuildingInst_o *)0x0)) ||
                                          ((pBVar6 = (pBVar19->fields).Obj,
                                           pBVar6 == (BuildingObj_o *)0x0 ||
                                           (pUVar20 = UnityEngine_Component__get_transform
                                                                ((UnityEngine_Component_o *)pBVar6,
                                                                 (MethodInfo *)0x0),
                                           pUVar20 == (UnityEngine_Transform_o *)0x0)))) ||
                                         (pUVar15 = UnityEngine_Transform__get_position
                                                              (&UStack_f8,pUVar20,(MethodInfo *)0x0)
                                         , pUVar16 == (UnityEngine_Transform_o *)0x0))
                                      goto LAB_1804875fb;
                                      UStack_138.fields.x = (pUVar15->fields).x;
                                      UStack_138.fields.y = (pUVar15->fields).y;
                                      value = &UStack_138;
                                      UStack_138.fields.z = (pUVar15->fields).z;
                                    }
                                    else {
                                      pUVar16 = UnityEngine_Component__get_transform
                                                          ((UnityEngine_Component_o *)__this_04,
                                                           (MethodInfo *)0x0);
                                      if (pUVar16 == (UnityEngine_Transform_o *)0x0)
                                      goto LAB_1804875fb;
                                      UStack_158.fields.y = fVar27;
                                      UStack_158.fields.x = fVar26;
                                      value = &UStack_158;
                                      UStack_158.fields.z = 0.0;
                                    }
                                    UnityEngine_Transform__set_position
                                              (pUVar16,value,(MethodInfo *)0x0);
                                  }
                                  if (iVar13 == 0) {
                                    pBVar5 = (__this->fields).BPlayer;
                                    pSVar8 = (__this->fields).WorkerStartPos;
                                    if (((pBVar5 == (BasePlayer_o *)0x0) ||
                                        (pUVar16 = UnityEngine_Component__get_transform
                                                             ((UnityEngine_Component_o *)pBVar5,
                                                              (MethodInfo *)0x0),
                                        pUVar16 == (UnityEngine_Transform_o *)0x0)) ||
                                       (pUVar15 = UnityEngine_Transform__get_position
                                                            (&UStack_e8,pUVar16,(MethodInfo *)0x0),
                                       pSVar8 == (System_Collections_Generic_List_Vector3__o *)0x0))
                                    goto LAB_1804875fb;
                                    uStack_108._0_4_ = (pUVar15->fields).x;
                                    uStack_108._4_4_ = (pUVar15->fields).y;
                                    fStack_100 = (pUVar15->fields).z;
                                    FUN_180003a00(pSVar8);
                                    pBVar5 = (__this->fields).BPlayer;
                                    if (((pBVar5 == (BasePlayer_o *)0x0) ||
                                        (pUVar16 = UnityEngine_Component__get_transform
                                                             ((UnityEngine_Component_o *)pBVar5,
                                                              (MethodInfo *)0x0),
                                        pUVar16 == (UnityEngine_Transform_o *)0x0)) ||
                                       (pUVar15 = UnityEngine_Transform__get_position
                                                            (aUStack_d8,pUVar16,(MethodInfo *)0x0),
                                       __this_04 == (BaseCharObj_o *)0x0)) goto LAB_1804875fb;
                                    UStack_148.fields.x = (pUVar15->fields).x;
                                    UStack_148.fields.y = (pUVar15->fields).y;
                                    UStack_148.fields.z = (pUVar15->fields).z;
                                    BaseCharObj__WalkToPos
                                              (__this_04,&UStack_148,1,20.0,(MethodInfo *)0x0);
                                  }
                                  else {
                                    fVar26 = UnityEngine_Random__get_value((MethodInfo *)0x0);
                                    fVar27 = fVar26 * 0.1 + fVar24;
                                    fVar26 = UnityEngine_Random__get_value((MethodInfo *)0x0);
                                    fVar26 = fVar26 * 0.1 + fVar28;
                                    pSVar8 = (__this->fields).WorkerStartPos;
                                    if (pSVar8 == (System_Collections_Generic_List_Vector3__o *)0x0)
                                    goto LAB_1804875fb;
                                    uStack_120 = 0;
                                    uStack_128 = CONCAT44(fVar26,fVar27);
                                    FUN_180003a00(pSVar8,&uStack_128,
                                                  Method_System_Collections_Generic_List<Vector3>_Add__
                                                 );
                                    if (__this_04 == (BaseCharObj_o *)0x0) goto LAB_1804875fb;
                                    UStack_118.fields.z = 0.0;
                                    UStack_118.fields.y = fVar26;
                                    UStack_118.fields.x = fVar27;
                                    BaseCharObj__WalkToPos
                                              (__this_04,&UStack_118,1,20.0,(MethodInfo *)0x0);
                                    if ((fVar2 <= (float)iVar23 * 0.5 + fVar24) ||
                                       ((float)iVar23 * 0.5 + fVar24 <= fVar25)) {
                                      fVar27 = fVar28 - 0.5;
                                      iVar23 = -iVar23;
                                      fVar26 = fVar24;
                                      fVar28 = fVar27;
                                    }
                                    else {
                                      fVar24 = (float)iVar23 * 0.5 + fVar24;
                                      fVar26 = fVar24;
                                      fVar27 = fVar28;
                                    }
                                  }
                                }
                                pSVar22 = (__this->fields).ActiveWorkers;
                                iVar13 = iVar13 + 1;
                                if (pSVar22 ==
                                    (System_Collections_Generic_List_CharMetaInst__o *)0x0)
                                goto LAB_1804875fb;
                              }
                              pBVar9 = BuildingMgr_TypeInfo->static_fields->I;
                              if (pBVar9 != (BuildingMgr_o *)0x0) {
                                (__this->fields).RemainingHarvestSecs =
                                     (pBVar9->fields).HarvestLength;
                                pSVar22 = (__this->fields).ActiveWorkers;
                                if (pSVar22 !=
                                    (System_Collections_Generic_List_CharMetaInst__o *)0x0)
                                goto LAB_180487421;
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
  }
  goto LAB_1804875fb;
  while( true ) {
    pSVar22 = (__this->fields).ActiveWorkers;
    iVar12 = iVar12 + 1;
    if (pSVar22 == (System_Collections_Generic_List_CharMetaInst__o *)0x0) break;
LAB_180487421:
    if ((pSVar22->fields)._size <= iVar12) {
      MVar14.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curCutsceneAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar14,(MethodInfo *)0x0);
      if (DAT_183442255 == '\0') {
        FUN_1802b54c0(&BaseMgr_<_RunEnterWorkerMode>d__41_TypeInfo);
        DAT_183442255 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseMgr_<_RunEnterWorkerMode>d__41_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      MVar14 = MEC_Timing__RunCoroutine
                         ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this->fields)._curCutsceneAnim.fields._id = (int32_t)MVar14.fields._id;
      return;
    }
    pSVar22 = (__this->fields).ActiveWorkers;
    if (((pSVar22 == (System_Collections_Generic_List_CharMetaInst__o *)0x0) ||
        (pCVar17 = (CharMetaInst_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar22,iVar12,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<CharMetaInst>_get_Item__),
        pCVar17 == (CharMetaInst_o *)0x0)) ||
       (pCVar21 = CharMetaInst__GetInfo(pCVar17,(MethodInfo *)0x0), pCVar21 == (CharInfo_o *)0x0))
    break;
    bVar11 = CharInfo__IncludeInGame(pCVar21,(MethodInfo *)0x0);
    if (bVar11) {
      pSVar22 = (__this->fields).ActiveWorkers;
      (__this->fields).RemainingHarvestSecs = (__this->fields).RemainingHarvestSecs + 1.0;
      if ((pSVar22 == (System_Collections_Generic_List_CharMetaInst__o *)0x0) ||
         (pCVar17 = (CharMetaInst_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar22,iVar12,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<CharMetaInst>_get_Item__),
         pCVar17 == (CharMetaInst_o *)0x0)) break;
      __this_05 = CharMetaInst__GetHarvestUpgrade(pCVar17,8,(MethodInfo *)0x0);
      if (__this_05 != (HarvestUpgradeInst_o *)0x0) {
        fVar25 = (__this->fields).RemainingHarvestSecs;
        iVar13 = HarvestUpgradeInst__GetBonusAmt(__this_05,(MethodInfo *)0x0);
        (__this->fields).RemainingHarvestSecs = (float)iVar13 + fVar25;
      }
    }
  }
LAB_1804875fb:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}

/* ==================== BaseMgr :: public void SnapWorkerPos() { } | RVA 0x48BB80 | VA 0x18048BB80 | Ghidra 函数: BaseMgr$$SnapWorkerPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__SnapWorkerPos(BaseMgr_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  BasePlayer_o *__this_00;
  BallPreview_o *__this_01;
  code *pcVar1;
  System_Collections_Generic_List_CharMetaInst__o *pSVar2;
  int64_t iVar3;
  UnityEngine_GameObject_o *pUVar4;
  int index;
  
  if (DAT_183442254 == '\0') {
    FUN_1802b54c0(&BallPreview_TypeInfo);
    FUN_1802b54c0(&BasePlayer_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_get_Item__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442254 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curCutsceneAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  pSVar2 = (__this->fields).ActiveWorkers;
  index = 0;
  if (pSVar2 != (System_Collections_Generic_List_CharMetaInst__o *)0x0) {
    while (index < (pSVar2->fields)._size) {
      pSVar2 = (__this->fields).ActiveWorkers;
      if (((pSVar2 == (System_Collections_Generic_List_CharMetaInst__o *)0x0) ||
          (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar2,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<CharMetaInst>_get_Item__),
          iVar3 == 0)) || (*(BaseCharObj_o **)(iVar3 + 0x50) == (BaseCharObj_o *)0x0))
      goto LAB_18048bcd1;
      BaseCharObj__SnapToTgtPos(*(BaseCharObj_o **)(iVar3 + 0x50),1,(MethodInfo *)0x0);
      pSVar2 = (__this->fields).ActiveWorkers;
      index = index + 1;
      if (pSVar2 == (System_Collections_Generic_List_CharMetaInst__o *)0x0) goto LAB_18048bcd1;
    }
    (__this->fields).CurState = 4;
    __this_00 = BasePlayer_TypeInfo->static_fields->I;
    if ((__this_00 != (BasePlayer_o *)0x0) &&
       (pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar4,true,(MethodInfo *)0x0);
      __this_01 = BallPreview_TypeInfo->static_fields->I;
      if ((__this_01 != (BallPreview_o *)0x0) &&
         (pUVar4 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
         pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar4,true,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_18048bcd1:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseMgr :: private IEnumerator<float> _RunEnterWorkerMode() { } | RVA 0x48C4E0 | VA 0x18048C4E0 | Ghidra 函数: BaseMgr$$_RunEnterWorkerMode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseMgr___RunEnterWorkerMode(BaseMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442255 == '\0') {
    FUN_1802b54c0(&BaseMgr_<_RunEnterWorkerMode>d__41_TypeInfo);
    DAT_183442255 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseMgr_<_RunEnterWorkerMode>d__41_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseMgr :: public void ExitWorkerMode() { } | RVA 0x485F30 | VA 0x180485F30 | Ghidra 函数: BaseMgr$$ExitWorkerMode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__ExitWorkerMode(BaseMgr_o *__this,MethodInfo *method)

{
  SerializedObjectPool_BaseCharObj__o *pSVar1;
  CharMetaInst_o *pCVar2;
  BallObj_o *x;
  BaseUIMgr_o *pBVar3;
  SlidingPanel_o *__this_00;
  BaseUI_o *__this_01;
  InputMgr_o *pIVar4;
  TouchControlsUI_o *__this_02;
  code *pcVar5;
  bool bVar6;
  int32_t iVar7;
  BaseGridMgr_o *pBVar8;
  BaseCharObj_o *__this_03;
  int i;
  
  if (DAT_183442256 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseUIMgr_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<BaseCharObj>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<BaseCharObj>_get_Item__);
    FUN_1802b54c0(&TouchControlsUI_TypeInfo);
    DAT_183442256 = '\x01';
  }
  i = 0;
  pBVar8 = BaseGridMgr_TypeInfo->static_fields->I;
  if (pBVar8 != (BaseGridMgr_o *)0x0) {
    while (pSVar1 = (pBVar8->fields).CharPool, pSVar1 != (SerializedObjectPool_BaseCharObj__o *)0x0)
    {
      iVar7 = FastPool<object>__get_Count__ICF9
                        ((FastPool_T__o *)pSVar1,
                         (MethodInfo_AEC120 *)Method_SerializedObjectPool<BaseCharObj>_get_Count__);
      if (iVar7 <= i) {
        pBVar3 = BaseUIMgr_TypeInfo->static_fields->I;
        if ((pBVar3 == (BaseUIMgr_o *)0x0) ||
           (__this_00 = (pBVar3->fields).PanelMainBar, __this_00 == (SlidingPanel_o *)0x0)) break;
        SlidingPanel__AnimateEntry(__this_00,1,0.2,0.2,(MethodInfo *)0x0);
        __this_01 = BaseUI_TypeInfo->static_fields->I;
        if (__this_01 == (BaseUI_o *)0x0) break;
        BaseUI__DeactivateHarvestClock(__this_01,(MethodInfo *)0x0);
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar4 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar4 == (InputMgr_o *)0x0) break;
        if ((pIVar4->fields).LastControlType == 2) {
          __this_02 = TouchControlsUI_TypeInfo->static_fields->I;
          if (__this_02 == (TouchControlsUI_o *)0x0) break;
          PrivateBetaText__Awake__ICF4((PrivateBetaText_o *)__this_02,(MethodInfo *)0x0);
        }
        return;
      }
      pBVar8 = BaseGridMgr_TypeInfo->static_fields->I;
      if ((((pBVar8 == (BaseGridMgr_o *)0x0) ||
           (pSVar1 = (pBVar8->fields).CharPool, pSVar1 == (SerializedObjectPool_BaseCharObj__o *)0x0
           )) || (__this_03 = (BaseCharObj_o *)
                              FastPool<object>__get_Item__ICF3
                                        ((FastPool_T__o *)pSVar1,i,
                                         (MethodInfo_AEC140 *)
                                         Method_SerializedObjectPool<BaseCharObj>_get_Item__),
                 __this_03 == (BaseCharObj_o *)0x0)) ||
         (pCVar2 = (__this_03->fields).Inst, pCVar2 == (CharMetaInst_o *)0x0)) break;
      if (((pCVar2->fields).CurState == 1) && (-1 < (pCVar2->fields).WorkerBuildingId)) {
        x = (pCVar2->fields).Obj;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (!bVar6) {
          pBVar8 = BaseGridMgr_TypeInfo->static_fields->I;
          if (pBVar8 == (BaseGridMgr_o *)0x0) break;
          BaseGridMgr__RemoveChar(pBVar8,__this_03,(MethodInfo *)0x0);
          i = i + -1;
        }
      }
      else {
        BaseCharObj__SetState(__this_03,0,false,(MethodInfo *)0x0);
      }
      i = i + 1;
      pBVar8 = BaseGridMgr_TypeInfo->static_fields->I;
      if (pBVar8 == (BaseGridMgr_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== BaseMgr :: private IEnumerator<float> _RunExpansionEntry() { } | RVA 0x48C5C0 | VA 0x18048C5C0 | Ghidra 函数: BaseMgr$$_RunExpansionEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseMgr___RunExpansionEntry(BaseMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442257 == '\0') {
    FUN_1802b54c0(&BaseMgr_<_RunExpansionEntry>d__43_TypeInfo);
    DAT_183442257 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseMgr_<_RunExpansionEntry>d__43_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseMgr :: public void InitLauncherMode() { } | RVA 0x4868F0 | VA 0x1804868F0 | Ghidra 函数: BaseMgr$$InitLauncherMode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__InitLauncherMode(BaseMgr_o *__this,MethodInfo *method)

{
  BaseUIMgr_o *pBVar1;
  SlidingPanel_o *__this_00;
  BallPreview_o *pBVar2;
  AssignWorkerUI_o *pAVar3;
  BuildingObj_o *__this_01;
  code *pcVar4;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar5;
  undefined4 uVar6;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183442258 == '\0') {
    FUN_1802b54c0(&AssignWorkerUI_TypeInfo);
    FUN_1802b54c0(&BallPreview_TypeInfo);
    FUN_1802b54c0(&BaseUIMgr_TypeInfo);
    DAT_183442258 = '\x01';
  }
  pBVar1 = BaseUIMgr_TypeInfo->static_fields->I;
  if ((pBVar1 != (BaseUIMgr_o *)0x0) &&
     (__this_00 = (pBVar1->fields).PanelMainBar, __this_00 != (SlidingPanel_o *)0x0)) {
    uVar6 = 0;
    SlidingPanel__AnimateExit(__this_00,3,0.2,0.2,(MethodInfo *)0x0);
    pBVar2 = BallPreview_TypeInfo->static_fields->I;
    pAVar3 = AssignWorkerUI_TypeInfo->static_fields->I;
    if ((pAVar3 != (AssignWorkerUI_o *)0x0) &&
       (__this_01 = (pAVar3->fields).TgtBuilding, __this_01 != (BuildingObj_o *)0x0)) {
      __this_02 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
      if (__this_02 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Transform__get_position(aUStack_28,__this_02,(MethodInfo *)0x0);
        aUStack_28[0].fields.x = (pUVar5->fields).x;
        aUStack_28[0].fields.y = (pUVar5->fields).y;
        aUStack_28[0].fields.z = (pUVar5->fields).z;
        if (DAT_183441d85 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441d85 = '\x01';
        }
        if (pBVar2 != (BallPreview_o *)0x0) {
          (*(pBVar2->klass->vtable)._8_SetAimDir.methodPtr)
                    (pBVar2,aUStack_28,
                     CONCAT44((UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.y,
                              (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.x),
                     0xffffd8f1,CONCAT44(uVar6,0xffffd8f1),
                     (pBVar2->klass->vtable)._8_SetAimDir.method);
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

/* ==================== BaseMgr :: public void ExitLauncherMode() { } | RVA 0x485EC0 | VA 0x180485EC0 | Ghidra 函数: BaseMgr$$ExitLauncherMode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__ExitLauncherMode(BaseMgr_o *__this,MethodInfo *method)

{
  BaseUIMgr_o *pBVar1;
  SlidingPanel_o *__this_00;
  code *pcVar2;
  
  if (DAT_183442259 == '\0') {
    FUN_1802b54c0(&BaseUIMgr_TypeInfo);
    DAT_183442259 = '\x01';
  }
  pBVar1 = BaseUIMgr_TypeInfo->static_fields->I;
  if ((pBVar1 != (BaseUIMgr_o *)0x0) &&
     (__this_00 = (pBVar1->fields).PanelMainBar, __this_00 != (SlidingPanel_o *)0x0)) {
    SlidingPanel__AnimateEntry(__this_00,1,0.2,0.2,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseMgr :: public bool IsInWorkerMode() { } | RVA 0x487A40 | VA 0x180487A40 | Ghidra 函数: BaseMgr$$IsInWorkerMode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseMgr__IsInWorkerMode(BaseMgr_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).CurState;
  if (iVar1 == 4) {
    return true;
  }
  return iVar1 == 5;
}

/* ==================== BaseMgr :: public bool IsInWorkerMode(BaseState st) { } | RVA 0x487A30 | VA 0x180487A30 | Ghidra 函数: BaseMgr$$IsInWorkerMode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseMgr__IsInWorkerMode(BaseMgr_o *__this,int32_t st,MethodInfo *method)

{
  if (st == 4) {
    return true;
  }
  return st == 5;
}

/* ==================== BaseMgr :: public CharMetaInst GetCurActiveWorker() { } | RVA 0x4861A0 | VA 0x1804861A0 | Ghidra 函数: BaseMgr$$GetCurActiveWorker ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CharMetaInst_o * BaseMgr__GetCurActiveWorker(BaseMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CharMetaInst__o *__this_00;
  code *pcVar1;
  CharMetaInst_o *pCVar2;
  
  if (DAT_18344225a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_get_Item__);
    DAT_18344225a = '\x01';
  }
  __this_00 = (__this->fields).ActiveWorkers;
  if (__this_00 != (System_Collections_Generic_List_CharMetaInst__o *)0x0) {
    pCVar2 = (CharMetaInst_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)__this_00,
                        (__this->fields).CurWorkerIdx,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<CharMetaInst>_get_Item__);
    return pCVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pCVar2 = (CharMetaInst_o *)(*pcVar1)();
  return pCVar2;
}

/* ==================== BaseMgr :: public void LaunchWorkers(Vector2 aimDir) { } | RVA 0x487D30 | VA 0x180487D30 | Ghidra 函数: BaseMgr$$LaunchWorkers ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__LaunchWorkers(BaseMgr_o *__this,UnityEngine_Vector2_o aimDir,MethodInfo *method)

{
  BallPreview_o *pBVar1;
  MetaSaveData_o *pMVar2;
  code *pcVar3;
  MEC_CoroutineHandle_o MVar4;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fStack_38;
  float fStack_34;
  
  if (DAT_18344225b == '\0') {
    FUN_1802b54c0(&BallPreview_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344225b = '\x01';
  }
  pBVar1 = BallPreview_TypeInfo->static_fields->I;
  if (pBVar1 != (BallPreview_o *)0x0) {
    if ((pBVar1->fields)._isEnabled != false) {
      (__this->fields)._abandonedLaunch = false;
      pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar2 == (MetaSaveData_o *)0x0) goto LAB_180487e99;
      fStack_38 = aimDir.fields.x;
      (pMVar2->fields).LastHarvestAim.fields.x = fStack_38;
      fStack_34 = aimDir.fields.y;
      (pMVar2->fields).LastHarvestAim.fields.y = fStack_34;
      MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._launchAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
      if (DAT_18344225d == '\0') {
        FUN_1802b54c0(&BaseMgr_<_LaunchWorkers>d__52_TypeInfo);
        DAT_18344225d = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseMgr_<_LaunchWorkers>d__52_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      *(float *)&msg[2].klass = fStack_38;
      *(float *)((longlong)&msg[2].klass + 4) = fStack_34;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      coroutine = MECExtensionMethods__CancelWith
                            ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                             (MethodInfo *)0x0);
      MVar4 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
      (__this->fields)._launchAnim.fields._id = (int32_t)MVar4.fields._id;
    }
    return;
  }
LAB_180487e99:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BaseMgr :: private IEnumerator<float> _PlayHarvestSFXOnNextBeat() { } | RVA 0x48C3F0 | VA 0x18048C3F0 | Ghidra 函数: BaseMgr$$_PlayHarvestSFXOnNextBeat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseMgr___PlayHarvestSFXOnNextBeat(BaseMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344225c == '\0') {
    FUN_1802b54c0(&BaseMgr_<_PlayHarvestSFXOnNextBeat>d__50_TypeInfo);
    DAT_18344225c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseMgr_<_PlayHarvestSFXOnNextBeat>d__50_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseMgr :: private IEnumerator<float> _LaunchWorkers(Vector2 aimDir) { } | RVA 0x48C220 | VA 0x18048C220 | Ghidra 函数: BaseMgr$$_LaunchWorkers ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseMgr___LaunchWorkers(BaseMgr_o *__this,UnityEngine_Vector2_o aimDir,MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_18;
  float fStack_14;
  
  if (DAT_18344225d == '\0') {
    FUN_1802b54c0(&BaseMgr_<_LaunchWorkers>d__52_TypeInfo);
    DAT_18344225d = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseMgr_<_LaunchWorkers>d__52_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  fStack_18 = aimDir.fields.x;
  fStack_14 = aimDir.fields.y;
  *(float *)&msg[2].klass = fStack_18;
  *(float *)((longlong)&msg[2].klass + 4) = fStack_14;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseMgr :: public void LaunchIdleLauncher(BuildingObj launcher) { } | RVA 0x487B10 | VA 0x180487B10 | Ghidra 函数: BaseMgr$$LaunchIdleLauncher ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__LaunchIdleLauncher(BaseMgr_o *__this,BuildingObj_o *launcher,MethodInfo *method)

{
  BuildingInst_o *pBVar1;
  BaseGridMgr_o *pBVar2;
  SerializedObjectPool_T__o *__this_00;
  code *pcVar3;
  bool bVar4;
  CharMetaInst_o *c;
  BaseCharObj_o *pBVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  BallObj_o *__this_01;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_18344225e == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<BaseCharObj>_Get__);
    DAT_18344225e = '\x01';
  }
  if ((launcher == (BuildingObj_o *)0x0) ||
     (pBVar1 = (launcher->fields).Inst, pBVar1 == (BuildingInst_o *)0x0)) goto LAB_180487d28;
  c = BuildingInst__GetWorker(pBVar1,(MethodInfo *)0x0);
  if (c == (CharMetaInst_o *)0x0) {
    return;
  }
  pBVar5 = (c->fields).BaseObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pBVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
    if ((pBVar2 == (BaseGridMgr_o *)0x0) ||
       (__this_00 = (SerializedObjectPool_T__o *)(pBVar2->fields).CharPool,
       __this_00 == (SerializedObjectPool_T__o *)0x0)) goto LAB_180487d28;
    pBVar5 = (BaseCharObj_o *)
             SerializedObjectPool<object>__Get
                       (__this_00,(UnityEngine_Transform_o *)0x0,
                        (MethodInfo_BEB120 *)Method_SerializedObjectPool<BaseCharObj>_Get__);
    (c->fields).BaseObj = pBVar5;
    thunk_FUN_180331db0(&(c->fields).BaseObj,pBVar5);
    pBVar5 = (c->fields).BaseObj;
    if (pBVar5 == (BaseCharObj_o *)0x0) goto LAB_180487d28;
    BaseCharObj__Init(pBVar5,c,(MethodInfo *)0x0);
    pBVar5 = (c->fields).BaseObj;
    if (pBVar5 == (BaseCharObj_o *)0x0) goto LAB_180487d28;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pBVar5,(MethodInfo *)0x0);
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)launcher,(MethodInfo *)0x0);
    if ((pUVar7 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar8 = UnityEngine_Transform__get_position(&UStack_18,pUVar7,(MethodInfo *)0x0),
       pUVar6 == (UnityEngine_Transform_o *)0x0)) goto LAB_180487d28;
    UStack_28.fields.x = (pUVar8->fields).x;
    UStack_28.fields.y = (pUVar8->fields).y;
    UStack_28.fields.z = (pUVar8->fields).z;
    UnityEngine_Transform__set_position(pUVar6,&UStack_28,(MethodInfo *)0x0);
  }
  pBVar1 = (launcher->fields).Inst;
  if ((pBVar1 != (BuildingInst_o *)0x0) &&
     (__this_01 = BaseMgr__CreateWorker
                            (__this,c,(UnityEngine_Vector2_o)(pBVar1->fields).LauncherAimDir.fields,
                             (MethodInfo *)0x0), __this_01 != (BallObj_o *)0x0)) {
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)launcher,(MethodInfo *)0x0);
    if ((pUVar7 != (UnityEngine_Transform_o *)0x0) &&
       (pUVar8 = UnityEngine_Transform__get_position(&UStack_18,pUVar7,(MethodInfo *)0x0),
       pUVar6 != (UnityEngine_Transform_o *)0x0)) {
      UStack_28.fields.x = (pUVar8->fields).x;
      UStack_28.fields.y = (pUVar8->fields).y;
      UStack_28.fields.z = (pUVar8->fields).z;
      UnityEngine_Transform__set_position(pUVar6,&UStack_28,(MethodInfo *)0x0);
      (__this_01->fields).BuildingOwner = launcher;
      thunk_FUN_180331db0(&(__this_01->fields).BuildingOwner,launcher);
      return;
    }
  }
LAB_180487d28:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BaseMgr :: public void LaunchBaby(BuildingObj launcher, Vector2 aimDir) { } | RVA 0x487A60 | VA 0x180487A60 | Ghidra 函数: BaseMgr$$LaunchBaby ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__LaunchBaby(BaseMgr_o *__this,BuildingObj_o *launcher,UnityEngine_Vector2_o aimDir,
                        MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  BallObj_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar5;
  uint uVar6;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = BaseMgr__CreateWorker(__this,(CharMetaInst_o *)0x0,aimDir,(MethodInfo *)0x0);
  if ((((__this_00 != (BallObj_o *)0x0) &&
       (__this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       launcher != (BuildingObj_o *)0x0)) &&
      (__this_02 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)launcher,(MethodInfo *)0x0),
      __this_02 != (UnityEngine_Transform_o *)0x0)) &&
     (pUVar5 = UnityEngine_Transform__get_position(&UStack_18,__this_02,(MethodInfo *)0x0),
     __this_01 != (UnityEngine_Transform_o *)0x0)) {
    UStack_28.fields.x = (pUVar5->fields).x;
    UStack_28.fields.y = (pUVar5->fields).y;
    UStack_28.fields.z = (pUVar5->fields).z;
    UnityEngine_Transform__set_position(__this_01,&UStack_28,(MethodInfo *)0x0);
    (__this_00->fields).BuildingOwner = launcher;
    if (_DAT_183459b48 != 0) {
      uVar6 = (uint)((ulonglong)&(__this_00->fields).BuildingOwner >> 0xc);
      puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
      do {
        uVar3 = *puVar1;
        LOCK();
        uVar2 = *puVar1;
        if (uVar3 == uVar2) {
          *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
        }
        UNLOCK();
      } while (uVar3 != uVar2);
    }
    return;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BaseMgr :: public BallObj CreateWorker(CharMetaInst w, Vector2 aimDir) { } | RVA 0x485C00 | VA 0x180485C00 | Ghidra 函数: BaseMgr$$CreateWorker ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BallObj_o *
BaseMgr__CreateWorker
          (BaseMgr_o *__this,CharMetaInst_o *w,UnityEngine_Vector2_o aimDir,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  PoolMgr_o *pPVar3;
  FastPool_T__o *__this_00;
  BasePlayer_o *__this_01;
  System_Collections_Generic_List_BallObj__o *__this_02;
  BallObj_array *pBVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  BallObj_o *pBVar7;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Transform_o *__this_04;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_18344225f == '\0') {
    FUN_1802b54c0(&BasePlayer_TypeInfo);
    FUN_1802b54c0(&Method_FastPool<BallObj>_Get__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Add__);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    DAT_18344225f = '\x01';
  }
  pPVar3 = PoolMgr_TypeInfo->static_fields->I;
  if ((pPVar3 != (PoolMgr_o *)0x0) &&
     (__this_00 = (FastPool_T__o *)(pPVar3->fields).BallPool, __this_00 != (FastPool_T__o *)0x0)) {
    pBVar7 = (BallObj_o *)
             FastPool<object>__Get
                       (__this_00,(UnityEngine_Transform_o *)0x0,
                        (MethodInfo_1223DE0 *)Method_FastPool<BallObj>_Get__);
    if (pBVar7 != (BallObj_o *)0x0) {
      __this_03 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pBVar7,(MethodInfo *)0x0);
      __this_01 = BasePlayer_TypeInfo->static_fields->I;
      if (__this_01 != (BasePlayer_o *)0x0) {
        __this_04 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
        if (__this_04 != (UnityEngine_Transform_o *)0x0) {
          pUVar8 = UnityEngine_Transform__get_position(aUStack_28,__this_04,(MethodInfo *)0x0);
          if (__this_03 != (UnityEngine_Transform_o *)0x0) {
            UStack_38.fields.x = (pUVar8->fields).x;
            UStack_38.fields.y = (pUVar8->fields).y;
            UStack_38.fields.z = (pUVar8->fields).z;
            UnityEngine_Transform__set_position(__this_03,&UStack_38,(MethodInfo *)0x0);
            BallObj__InitWorker(pBVar7,w,aimDir,(MethodInfo *)0x0);
            pMVar6 = Method_System_Collections_Generic_List<BallObj>_Add__;
            __this_02 = (__this->fields).ActiveBalls;
            if (__this_02 != (System_Collections_Generic_List_BallObj__o *)0x0) {
              piVar1 = &(__this_02->fields)._version;
              *piVar1 = *piVar1 + 1;
              pBVar4 = (__this_02->fields)._items;
              if (pBVar4 != (BallObj_array *)0x0) {
                uVar2 = (__this_02->fields)._size;
                if (uVar2 < *(uint *)&pBVar4->max_length) {
                  (__this_02->fields)._size = uVar2 + 1;
                  if (*(uint *)&pBVar4->max_length <= uVar2) {
                    FUN_1802b5700();
                    pcVar5 = (code *)swi(3);
                    pBVar7 = (BallObj_o *)(*pcVar5)();
                    return pBVar7;
                  }
                  pBVar4->m_Items[(int)uVar2] = pBVar7;
                  thunk_FUN_180331db0(pBVar4->m_Items + (int)uVar2,pBVar7);
                }
                else {
                  System_Collections_Generic_List<object>__AddWithResize
                            ((System_Collections_Generic_List_object__o *)__this_02,
                             (Il2CppObject *)pBVar7,
                             (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
                }
                return pBVar7;
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pBVar7 = (BallObj_o *)(*pcVar5)();
  return pBVar7;
}

/* ==================== BaseMgr :: public void RemoveWorker(BallObj b) { } | RVA 0x48A5C0 | VA 0x18048A5C0 | Ghidra 函数: BaseMgr$$RemoveWorker ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__RemoveWorker(BaseMgr_o *__this,BallObj_o *b,MethodInfo *method)

{
  BaseCharObj_o *__this_00;
  CharMetaInst_o *pCVar1;
  BuildingObj_o *__this_01;
  BaseGridMgr_o *__this_02;
  System_Collections_Generic_List_BallObj__o *__this_03;
  PoolMgr_o *pPVar2;
  FastPool_T__o *__this_04;
  code *pcVar3;
  bool bVar4;
  BuildingInst_o *pBVar5;
  
  if (DAT_183442260 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&Method_FastPool<BallObj>_DisableObj__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Remove__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    DAT_183442260 = '\x01';
  }
  if (b == (BallObj_o *)0x0) goto LAB_18048a7ba;
  if (((b->fields)._isBaby == false) && ((b->fields).WInst != (CharMetaInst_o *)0x0)) {
    __this_00 = (((b->fields).WInst)->fields).BaseObj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,
                       (MethodInfo *)0x0);
    if (bVar4) {
      if (__this_00 == (BaseCharObj_o *)0x0) goto LAB_18048a7ba;
      BaseCharObj__ClearAura(__this_00,(MethodInfo *)0x0);
    }
    pCVar1 = (b->fields).WInst;
    if (pCVar1 == (CharMetaInst_o *)0x0) goto LAB_18048a7ba;
    if ((pCVar1->fields).CurState == 1) {
      if (pCVar1 == (CharMetaInst_o *)0x0) goto LAB_18048a7ba;
      pBVar5 = CharMetaInst__GetWorkerBuilding(pCVar1,(MethodInfo *)0x0);
      if ((pBVar5 == (BuildingInst_o *)0x0) ||
         (__this_01 = (pBVar5->fields).Obj, __this_01 == (BuildingObj_o *)0x0)) goto LAB_18048a7ba;
      BuildingObj__RefreshStatusIcon(__this_01,(MethodInfo *)0x0);
      __this_02 = BaseGridMgr_TypeInfo->static_fields->I;
      if (__this_02 == (BaseGridMgr_o *)0x0) goto LAB_18048a7ba;
      BaseGridMgr__RemoveChar(__this_02,__this_00,(MethodInfo *)0x0);
    }
    else {
      if (__this_00 == (BaseCharObj_o *)0x0) goto LAB_18048a7ba;
      BaseCharObj__SetState(__this_00,0,false,(MethodInfo *)0x0);
      BaseCharObj__SetWalking(__this_00,false,1.0,(MethodInfo *)0x0);
    }
    pCVar1 = (b->fields).WInst;
    if (pCVar1 == (CharMetaInst_o *)0x0) goto LAB_18048a7ba;
    (pCVar1->fields).Obj = (BallObj_o *)0x0;
    thunk_FUN_180331db0(&(pCVar1->fields).Obj);
    (b->fields).WInst = (CharMetaInst_o *)0x0;
    thunk_FUN_180331db0(&(b->fields).WInst);
  }
  BallObj__OnAboutToRemove(b,(MethodInfo *)0x0);
  __this_03 = (__this->fields).ActiveBalls;
  if (__this_03 != (System_Collections_Generic_List_BallObj__o *)0x0) {
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)__this_03,(Il2CppObject *)b,
               (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<BallObj>_Remove__);
    (b->fields).IsActive = false;
    pPVar2 = PoolMgr_TypeInfo->static_fields->I;
    if ((pPVar2 != (PoolMgr_o *)0x0) &&
       (__this_04 = (FastPool_T__o *)(pPVar2->fields).BallPool, __this_04 != (FastPool_T__o *)0x0))
    {
      FastPool<object>__DisableObj
                (__this_04,(Il2CppObject *)b,
                 (MethodInfo_1223AF0 *)Method_FastPool<BallObj>_DisableObj__);
      return;
    }
  }
LAB_18048a7ba:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BaseMgr :: private void MoveBalls() { } | RVA 0x487EA0 | VA 0x180487EA0 | Ghidra 函数: BaseMgr$$MoveBalls ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__MoveBalls(BaseMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float *pfVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  UnityEngine_Vector2_Fields UVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int32_t rt;
  MaskedFTUEOverlay_o *__this_00;
  System_Collections_Generic_List_BallObj__o *pSVar14;
  MetaSaveData_o *pMVar15;
  BaseGridMgr_o *pBVar16;
  CharMetaInst_o *pCVar17;
  TimeMgr_o *pTVar18;
  GridSpriteObj_o *pGVar19;
  AudioMgr_o *__this_01;
  BuildingMgr_o *__this_02;
  InfoDB_o *pIVar20;
  BuildingInfo_array *pBVar21;
  ColMgr_o *pCVar22;
  System_Collections_Generic_List_Collider2D____o *pSVar23;
  System_Collections_Generic_List_Collider2D__o *pSVar24;
  System_Collections_Generic_Dictionary_object__int__o *__this_03;
  System_Collections_Generic_Dictionary_object__object__o *__this_04;
  System_Collections_Generic_List_Collider2D__o *__this_05;
  code *pcVar25;
  bool bVar26;
  bool bVar27;
  int32_t iVar28;
  BallObj_o *__this_06;
  UnityEngine_GameObject_o *pUVar30;
  BuildingInst_o *pBVar31;
  UnityEngine_Transform_o *pUVar32;
  UnityEngine_Vector3_o *pUVar33;
  UnityEngine_Vector2_o UVar34;
  int32_t iVar29;
  UnityEngine_Vector2_Fields *pUVar35;
  UnityEngine_Rect_Fields *pUVar36;
  UnityEngine_Component_o *pUVar37;
  UnityEngine_Collider2D_o *col;
  BuildingObj_o *pBVar38;
  UnityEngine_Collider2D_array *results;
  int64_t iVar39;
  System_String_array *values;
  System_String_o *pSVar40;
  undefined8 uVar41;
  Il2CppObject *pIVar42;
  BaseCharObj_o *pBVar43;
  uint uVar44;
  int iVar45;
  int iVar46;
  longlong lVar47;
  longlong lVar48;
  int index;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined8 uStackX_18;
  int iStackX_20;
  float fStack_298;
  float fStack_294;
  undefined8 uStack_290;
  float fStack_288;
  undefined8 uStack_280;
  undefined auStack_278 [8];
  Il2CppObject *pIStack_270;
  undefined8 uStack_260;
  undefined auStack_250 [32];
  float fStack_230;
  UnityEngine_Vector3_o UStack_228;
  UnityEngine_Vector3_o UStack_218;
  undefined8 uStack_208;
  UnityEngine_Vector3_o UStack_1f8;
  UnityEngine_Vector3_o UStack_1e8;
  UnityEngine_RaycastHit2D_o UStack_1d8;
  UnityEngine_Vector3_o UStack_1a8;
  UnityEngine_Vector3_o UStack_198;
  UnityEngine_Vector3_o UStack_188;
  UnityEngine_Vector3_o UStack_178;
  UnityEngine_Vector3_o UStack_168;
  UnityEngine_Vector3_o UStack_158;
  UnityEngine_Vector3_o UStack_148;
  UnityEngine_Vector3_o UStack_138;
  UnityEngine_Vector3_o UStack_128;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o aUStack_e8 [14];
  
  if (DAT_183442261 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__)
    ;
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Nullable<CharType>_ToString__);
    FUN_1802b54c0(&Method_System_Nullable<CharType>__ctor__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5842);
    FUN_1802b54c0(&StringLiteral_12691);
    DAT_183442261 = '\x01';
  }
  auStack_250._0_16_ = ZEXT816(0);
  index = 0;
  fStack_230 = 0.0;
  auStack_278[0] = false;
  auStack_278._1_7_ = 0;
  uStack_290 = 0;
  fStack_288 = 0.0;
  __this_00 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
  auStack_250._16_16_ = auStack_250._0_16_;
  if (__this_00 != (MaskedFTUEOverlay_o *)0x0) {
    bVar26 = MaskedFTUEOverlay__IsShowing(__this_00,(MethodInfo *)0x0);
    if (bVar26) {
      return;
    }
    pSVar14 = (__this->fields).ActiveBalls;
    uStackX_18 = uStackX_18 & 0xffffffff00000000;
    while (pSVar14 != (System_Collections_Generic_List_BallObj__o *)0x0) {
      iVar46 = 0;
      if ((pSVar14->fields)._size <= index) {
        return;
      }
      pSVar14 = (__this->fields).ActiveBalls;
      if (((pSVar14 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
          (__this_06 = (BallObj_o *)
                       System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar14,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<BallObj>_get_Item__),
          __this_06 == (BallObj_o *)0x0)) ||
         (pUVar30 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0),
         pUVar30 == (UnityEngine_GameObject_o *)0x0)) break;
      bVar26 = UnityEngine_GameObject__get_activeInHierarchy(pUVar30,(MethodInfo *)0x0);
      if (bVar26) {
        if ((__this_06->fields).CurState == 0) {
          fVar49 = BallObj__GetSpeed(__this_06,(MethodInfo *)0x0);
          pTVar18 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar18 == (TimeMgr_o *)0x0) break;
          fVar49 = fVar49 * (pTVar18->fields)._gameFixedDeltaTime;
          iStackX_20 = 0;
          if (0.0 < fVar49) {
LAB_180488576:
            pUVar30 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
            if (pUVar30 == (UnityEngine_GameObject_o *)0x0) break;
            bVar26 = UnityEngine_GameObject__get_activeSelf(pUVar30,(MethodInfo *)0x0);
            if ((!bVar26) || (9 < iVar46)) goto LAB_180488a6e;
            pUVar32 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
            if (pUVar32 == (UnityEngine_Transform_o *)0x0) break;
            pUVar33 = UnityEngine_Transform__get_position(&UStack_138,pUVar32,(MethodInfo *)0x0);
            uVar8._0_4_ = (__this_06->fields).AimDir.fields.x;
            uVar8._4_4_ = (__this_06->fields).AimDir.fields.y;
            uVar9._0_4_ = (pUVar33->fields).x;
            uVar9._4_4_ = (pUVar33->fields).y;
            fVar50 = (float)uVar8 * fVar49 + (float)uVar9;
            fVar51 = (float)((ulonglong)uVar8 >> 0x20) * fVar49 + (float)((ulonglong)uVar9 >> 0x20);
            fVar53 = (__this_06->fields).AimDir.fields.z * fVar49 + (pUVar33->fields).z;
            pUVar32 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
            if (pUVar32 == (UnityEngine_Transform_o *)0x0) break;
            pUVar35 = (UnityEngine_Vector2_Fields *)
                      UnityEngine_Transform__get_position(&UStack_128,pUVar32,(MethodInfo *)0x0);
            UVar10 = *pUVar35;
            UVar34.fields.x = (__this_06->fields).AimDir.fields.x;
            UVar34.fields.y = (__this_06->fields).AimDir.fields.y;
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(ColMgr_TypeInfo);
            }
            iVar28 = ColMgr_TypeInfo->static_fields->kLayerMaskBounce;
            if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pUVar36 = (UnityEngine_Rect_Fields *)
                      UnityEngine_Physics2D__Raycast
                                (&UStack_1d8,(UnityEngine_Vector2_o)UVar10,UVar34,fVar49,iVar28,
                                 (MethodInfo *)0x0);
            fStack_230 = pUVar36[2].m_XMin;
            UStack_1d8.fields.m_Centroid.fields.x =
                 (((UnityEngine_RaycastHit2D_Fields *)&pUVar36->m_XMin)->m_Centroid).fields.x;
            UStack_1d8.fields.m_Centroid.fields.y = pUVar36->m_YMin;
            UStack_1d8.fields.m_Point.fields.x =
                 (((UnityEngine_Vector2_o *)&pUVar36->m_Width)->fields).x;
            UStack_1d8.fields.m_Point.fields.y = pUVar36->m_Height;
            auStack_250._0_16_ = *(undefined (*) [16])pUVar36;
            UStack_1d8.fields.m_Normal.fields.x =
                 ((UnityEngine_Vector2_Fields *)&pUVar36[1].m_XMin)->x;
            UStack_1d8.fields.m_Normal.fields.y = pUVar36[1].m_YMin;
            UStack_1d8.fields.m_Distance = pUVar36[1].m_Width;
            UStack_1d8.fields.m_Fraction = pUVar36[1].m_Height;
            auStack_250._16_16_ = *(undefined (*) [16])(pUVar36 + 1);
            UStack_1d8.fields.m_Collider = (int32_t)fStack_230;
            bVar26 = UnityEngine_RaycastHit2D__op_Implicit(&UStack_1d8,(MethodInfo *)0x0);
            if (bVar26) {
              UVar34 = UnityEngine_RaycastHit2D__get_normal__ICF3
                                 ((UnityEngine_RaycastHit2D_o *)auStack_250,(MethodInfo *)0x0);
              uVar11._0_4_ = (__this_06->fields).AimDir.fields.x;
              uVar11._4_4_ = (__this_06->fields).AimDir.fields.y;
              fStack_294 = UVar34.fields.y;
              fStack_298 = UVar34.fields.x;
              if (0.0 <= fStack_294 * (float)((ulonglong)uVar11 >> 0x20) +
                         fStack_298 * (float)uVar11) goto LAB_180488cd7;
              bVar26 = true;
              pUVar37 = (UnityEngine_Component_o *)
                        UnityEngine_RaycastHit2D__get_collider
                                  ((UnityEngine_RaycastHit2D_o *)auStack_250,(MethodInfo *)0x0);
              if ((pUVar37 == (UnityEngine_Component_o *)0x0) ||
                 (pUVar30 = UnityEngine_Component__get_gameObject(pUVar37,(MethodInfo *)0x0),
                 pUVar30 == (UnityEngine_GameObject_o *)0x0)) break;
              iVar28 = UnityEngine_GameObject__get_layer(pUVar30,(MethodInfo *)0x0);
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pCVar22 = ColMgr_TypeInfo->static_fields->I;
              if (pCVar22 == (ColMgr_o *)0x0) break;
              iVar29 = ColMgr__GetGameLayer(pCVar22,1,(MethodInfo *)0x0);
              if (iVar28 == iVar29) {
                pBVar16 = BaseGridMgr_TypeInfo->static_fields->I;
                col = UnityEngine_RaycastHit2D__get_collider
                                ((UnityEngine_RaycastHit2D_o *)auStack_250,(MethodInfo *)0x0);
                UVar34 = UnityEngine_RaycastHit2D__get_normal__ICF3
                                   ((UnityEngine_RaycastHit2D_o *)auStack_250,(MethodInfo *)0x0);
                if (pBVar16 == (BaseGridMgr_o *)0x0) break;
                pBVar38 = BaseGridMgr__WorkerHitBuilding
                                    (pBVar16,col,__this_06,UVar34,(MethodInfo *)0x0);
                pUVar30 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
                if (pUVar30 == (UnityEngine_GameObject_o *)0x0) break;
                bVar27 = UnityEngine_GameObject__get_activeInHierarchy(pUVar30,(MethodInfo *)0x0);
                if (!bVar27) goto LAB_180488a64;
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar27 = UnityEngine_Object__op_Inequality
                                   ((UnityEngine_Object_o *)pBVar38,(UnityEngine_Object_o *)0x0,
                                    (MethodInfo *)0x0);
                if ((bVar27) && ((__this_06->fields)._isBaby == false)) {
                  pCVar17 = (__this_06->fields).WInst;
                  if (pCVar17 == (CharMetaInst_o *)0x0) break;
                  bVar27 = CharMetaInst__HasHarvestUpgrade(pCVar17,5,(MethodInfo *)0x0);
                  if (bVar27) {
                    if ((pBVar38 == (BuildingObj_o *)0x0) ||
                       (pBVar31 = (pBVar38->fields).Inst, pBVar31 == (BuildingInst_o *)0x0)) break;
                    iVar28 = (pBVar31->fields).Type;
                    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    iVar28 = BuildingUtl__GetResourceType(iVar28,(MethodInfo *)0x0);
                    bVar26 = true;
                    if (iVar28 == 2) {
                      bVar26 = false;
                    }
                  }
                  pCVar17 = (__this_06->fields).WInst;
                  if (pCVar17 == (CharMetaInst_o *)0x0) break;
                  bVar27 = CharMetaInst__HasHarvestUpgrade(pCVar17,6,(MethodInfo *)0x0);
                  if (bVar27) {
                    if ((pBVar38 == (BuildingObj_o *)0x0) ||
                       (pBVar31 = (pBVar38->fields).Inst, pBVar31 == (BuildingInst_o *)0x0)) break;
                    iVar28 = (pBVar31->fields).Type;
                    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    iVar28 = BuildingUtl__GetResourceType(iVar28,(MethodInfo *)0x0);
                    if (iVar28 == 3) {
                      bVar26 = false;
                    }
                  }
                  pCVar17 = (__this_06->fields).WInst;
                  if (pCVar17 == (CharMetaInst_o *)0x0) break;
                  bVar27 = CharMetaInst__HasHarvestUpgrade(pCVar17,7,(MethodInfo *)0x0);
                  if (bVar27) {
                    if ((pBVar38 == (BuildingObj_o *)0x0) ||
                       (pBVar31 = (pBVar38->fields).Inst, pBVar31 == (BuildingInst_o *)0x0)) break;
                    iVar28 = (pBVar31->fields).Type;
                    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    bVar27 = BuildingUtl__IsResource(iVar28,(MethodInfo *)0x0);
                    if (!bVar27) {
                      bVar26 = false;
                    }
                  }
                  pCVar17 = (__this_06->fields).WInst;
                  if (pCVar17 != (CharMetaInst_o *)0x0) {
                    if (((pCVar17->fields).CurState == 1) && ((__this->fields).CurState != 5)) {
                      if ((pBVar38 == (BuildingObj_o *)0x0) ||
                         (pBVar31 = (pBVar38->fields).Inst, pBVar31 == (BuildingInst_o *)0x0))
                      break;
                      if (((pBVar31->fields).Id == (pCVar17->fields).WorkerBuildingId) ||
                         (bVar27 = BallObj__IsWorkerAtHarvestLength(__this_06,(MethodInfo *)0x0),
                         bVar27)) {
                        BallObj__SetState(__this_06,1,(MethodInfo *)0x0);
                        goto LAB_180488a64;
                      }
                    }
                    if (!bVar26) {
                      fVar49 = 0.0;
                      goto LAB_180488cd7;
                    }
                    goto LAB_180488a9f;
                  }
                  break;
                }
              }
              else {
                if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                }
                __this_01 = AudioMgr_TypeInfo->static_fields->I;
                pUVar32 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
                if (__this_01 == (AudioMgr_o *)0x0) break;
                AudioMgr__PlayEvent(__this_01,1,pUVar32,1.0,(MethodInfo *)0x0);
              }
LAB_180488a9f:
              uStack_208._0_4_ = (__this_06->fields).AimDir.fields.x;
              uStack_208._4_4_ = (__this_06->fields).AimDir.fields.y;
              fVar51 = (float)((ulonglong)uStack_208 >> 0x20);
              fVar50 = ((float)((uint)fStack_294 ^ 0x80000000) * fVar51 +
                       (float)((uint)fStack_298 ^ 0x80000000) * (float)uStack_208) * -2.0;
              uStack_280._0_4_ = fVar50 * (float)((uint)fStack_298 ^ 0x80000000) + (float)uStack_208
              ;
              uStack_280._4_4_ = fVar50 * (float)((uint)fStack_294 ^ 0x80000000) + fVar51;
              UVar34 = UnityEngine_Vector2__get_normalized
                                 ((UnityEngine_Vector2_o)&uStack_280,(MethodInfo *)0x0);
              BallObj__SetAimDir(__this_06,UVar34,(MethodInfo *)0x0);
              UVar34 = UnityEngine_Rect__get_size__ICF2
                                 ((UnityEngine_Rect_o *)auStack_250,(MethodInfo *)0x0);
              uVar12._0_4_ = (__this_06->fields).AimDir.fields.x;
              uVar12._4_4_ = (__this_06->fields).AimDir.fields.y;
              fStack_294 = UVar34.fields.y;
              fVar51 = (float)((ulonglong)uVar12 >> 0x20) * 0.001 + fStack_294;
              fStack_298 = UVar34.fields.x;
              fVar50 = (float)uVar12 * 0.001 + fStack_298;
              fVar53 = (__this_06->fields).AimDir.fields.z * 0.001 + 0.0;
              pUVar32 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
              if (pUVar32 == (UnityEngine_Transform_o *)0x0) break;
              pUVar33 = UnityEngine_Transform__get_position(&UStack_118,pUVar32,(MethodInfo *)0x0);
              uVar13._0_4_ = (pUVar33->fields).x;
              uVar13._4_4_ = (pUVar33->fields).y;
              fStack_288 = fVar53 - (pUVar33->fields).z;
              uStack_290 = CONCAT44(fVar51 - (float)((ulonglong)uVar13 >> 0x20),
                                    fVar50 - (float)uVar13);
              fVar52 = (float)FUN_180392c80(&uStack_290);
              fVar49 = fVar49 - fVar52;
              fVar52 = (__this_06->fields).Acceleration + (__this_06->fields).Speed;
              if (100.0 <= fVar52) {
                fVar52 = 100.0;
              }
              (__this_06->fields).Speed = fVar52;
              if (70.0 <= fVar52) {
                pCVar17 = (__this_06->fields).WInst;
                if ((pCVar17 == (CharMetaInst_o *)0x0) ||
                   (pBVar43 = (pCVar17->fields).BaseObj, pBVar43 == (BaseCharObj_o *)0x0)) break;
                iVar28 = 2;
LAB_180488c77:
                BaseCharObj__ActivateAura(pBVar43,iVar28,(MethodInfo *)0x0);
              }
              else {
                if (35.0 <= fVar52) {
                  pCVar17 = (__this_06->fields).WInst;
                  if ((pCVar17 != (CharMetaInst_o *)0x0) &&
                     (pBVar43 = (pCVar17->fields).BaseObj, pBVar43 != (BaseCharObj_o *)0x0)) {
                    iVar28 = 1;
                    goto LAB_180488c77;
                  }
                  break;
                }
                if (12.0 <= fVar52) {
                  pCVar17 = (__this_06->fields).WInst;
                  if ((pCVar17 != (CharMetaInst_o *)0x0) &&
                     (pBVar43 = (pCVar17->fields).BaseObj, pBVar43 != (BaseCharObj_o *)0x0)) {
                    iVar28 = 0;
                    goto LAB_180488c77;
                  }
                  break;
                }
              }
              piVar1 = &(__this_06->fields).NumBouncesSinceHit;
              *piVar1 = *piVar1 + 1;
              iVar45 = (__this_06->fields).NumBounces + 1;
              (__this_06->fields).NumBounces = iVar45;
              (__this_06->fields).IsLastBounceOnWall = true;
              if ((__this_06->fields)._isBaby == false) goto LAB_180488cd7;
              pBVar38 = (__this_06->fields).BuildingOwner;
              if ((pBVar38 == (BuildingObj_o *)0x0) ||
                 (pBVar31 = (pBVar38->fields).Inst, pBVar31 == (BuildingInst_o *)0x0)) break;
              iVar28 = BuildingInst__GetBabyWorkerBounceLimit(pBVar31,(MethodInfo *)0x0);
              if (iVar28 <= iVar45) {
                BallObj__SetState(__this_06,1,(MethodInfo *)0x0);
              }
            }
            else {
              fVar49 = 0.0;
            }
LAB_180488cd7:
            pfVar2 = &(__this_06->fields).AimDir.fields.y;
            if (0.0 < *pfVar2 || *pfVar2 == 0.0) {
LAB_180488d0a:
              pBVar16 = BaseGridMgr_TypeInfo->static_fields->I;
              if (pBVar16 == (BaseGridMgr_o *)0x0) break;
              pfVar2 = &(pBVar16->fields).OutOfBoundsTopY;
              if (((fVar51 < *pfVar2 || fVar51 == *pfVar2) &&
                  ((pBVar16->fields).OutOfBoundsLeftX <= fVar50)) &&
                 (pfVar2 = &(pBVar16->fields).OutOfBoundsRightX,
                 fVar50 < *pfVar2 || fVar50 == *pfVar2)) {
                pCVar17 = (__this_06->fields).WInst;
                if (pCVar17 == (CharMetaInst_o *)0x0) break;
                if (((pCVar17->fields).CurState == 1) &&
                   (bVar26 = BallObj__IsWorkerAtHarvestLength(__this_06,(MethodInfo *)0x0), bVar26))
                {
                  BallObj__SetState(__this_06,1,(MethodInfo *)0x0);
                  goto LAB_180488a64;
                }
                __this_02 = BuildingMgr_TypeInfo->static_fields->I;
                pUVar32 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
                if (pUVar32 == (UnityEngine_Transform_o *)0x0) break;
                pUVar33 = UnityEngine_Transform__get_position(&UStack_108,pUVar32,(MethodInfo *)0x0)
                ;
                fVar52 = (pUVar33->fields).x;
                pUVar32 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
                if ((pUVar32 == (UnityEngine_Transform_o *)0x0) ||
                   (pUVar33 = UnityEngine_Transform__get_position
                                        (&UStack_f8,pUVar32,(MethodInfo *)0x0),
                   __this_02 == (BuildingMgr_o *)0x0)) break;
                iVar28 = BuildingMgr__GetTile
                                   (__this_02,fVar52,(pUVar33->fields).y,(MethodInfo *)0x0);
                if (iVar28 == 1) {
                  pIVar20 = InfoDB_TypeInfo->static_fields->I;
                  if ((pIVar20 == (InfoDB_o *)0x0) ||
                     (pBVar21 = (pIVar20->fields).Buildings, pBVar21 == (BuildingInfo_array *)0x0))
                  break;
                  if (*(uint *)&pBVar21->max_length < 0x3c) {
LAB_18048956c:
                    FUN_1802b5700();
                    pcVar25 = (code *)swi(3);
                    (*pcVar25)();
                    return;
                  }
                  if (pBVar21->m_Items[0x3b] == (BuildingInfo_o *)0x0) break;
                  iVar28 = BuildingInfo__GetStatBonusAmt(pBVar21->m_Items[0x3b],0,(MethodInfo *)0x0)
                  ;
                  (__this_06->fields).SpeedMult = (float)iVar28 * 0.01 + 1.0;
                }
                if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(ColMgr_TypeInfo);
                }
                pCVar22 = ColMgr_TypeInfo->static_fields->I;
                if (pCVar22 == (ColMgr_o *)0x0) break;
                iVar28 = ColMgr__GetAvailColAlloc(pCVar22,(MethodInfo *)0x0);
                pUVar32 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
                if (pUVar32 == (UnityEngine_Transform_o *)0x0) break;
                pUVar35 = (UnityEngine_Vector2_Fields *)
                          UnityEngine_Transform__get_position(aUStack_e8,pUVar32,(MethodInfo *)0x0);
                UVar10 = *pUVar35;
                fVar52 = (__this_06->fields).PickupRange;
                pCVar22 = ColMgr_TypeInfo->static_fields->I;
                if ((pCVar22 == (ColMgr_o *)0x0) ||
                   (pSVar23 = (pCVar22->fields).ColAlloc,
                   pSVar23 == (System_Collections_Generic_List_Collider2D____o *)0x0)) break;
                results = (UnityEngine_Collider2D_array *)
                          System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar23,iVar28,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                    );
                iVar29 = ColMgr_TypeInfo->static_fields->kLayerMaskPickup;
                if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                iVar29 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                                   ((UnityEngine_Vector2_o)UVar10,fVar52,results,iVar29,
                                    (MethodInfo *)0x0);
                pSVar24 = (__this_06->fields).JustTouchedCols;
                if (pSVar24 == (System_Collections_Generic_List_Collider2D__o *)0x0) break;
                iVar45 = (pSVar24->fields)._size;
                uVar44 = 0;
                lVar48 = 0;
                piVar1 = &(pSVar24->fields)._version;
                *piVar1 = *piVar1 + 1;
                (pSVar24->fields)._size = 0;
                if (0 < iVar45) {
                  System_Array__Clear((System_Array_o *)(pSVar24->fields)._items,0,iVar45,
                                      (MethodInfo *)0x0);
                }
                if (0 < iVar29) {
                  lVar47 = 0x20;
                  do {
                    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(ColMgr_TypeInfo);
                    }
                    pCVar22 = ColMgr_TypeInfo->static_fields->I;
                    if (((pCVar22 == (ColMgr_o *)0x0) ||
                        (pSVar23 = (pCVar22->fields).ColAlloc,
                        pSVar23 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
                       (iVar39 = System_Collections_Generic_List<long>__get_Item__ICF2
                                           ((System_Collections_Generic_List_long__o *)pSVar23,
                                            iVar28,(MethodInfo_1370710 *)
                                                                                                      
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                           ), iVar39 == 0)) goto LAB_180489566;
                    if (*(uint *)(iVar39 + 0x18) <= uVar44) goto LAB_18048956c;
                    pUVar37 = *(UnityEngine_Component_o **)(iVar39 + lVar47);
                    pBVar16 = BaseGridMgr_TypeInfo->static_fields->I;
                    if ((pBVar16 == (BaseGridMgr_o *)0x0) ||
                       (__this_03 = (System_Collections_Generic_Dictionary_object__int__o *)
                                    (pBVar16->fields).BuildingColDict,
                       __this_03 == (System_Collections_Generic_Dictionary_object__int__o *)0x0))
                    goto LAB_180489566;
                    bVar26 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                       (__this_03,(Il2CppObject *)pUVar37,
                                        (MethodInfo_FF1420 *)
                                        Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__
                                       );
                    if (bVar26) {
                      pBVar16 = BaseGridMgr_TypeInfo->static_fields->I;
                      if ((pBVar16 == (BaseGridMgr_o *)0x0) ||
                         (__this_04 = (System_Collections_Generic_Dictionary_object__object__o *)
                                      (pBVar16->fields).BuildingColDict,
                         __this_04 == (System_Collections_Generic_Dictionary_object__object__o *)0x0
                         )) goto LAB_180489566;
                      pIVar42 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                          (__this_04,(Il2CppObject *)pUVar37,
                                           (MethodInfo_10122E0 *)
                                           Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__
                                          );
                      pSVar24 = (__this_06->fields).TouchingCols;
                      if (pSVar24 == (System_Collections_Generic_List_Collider2D__o *)0x0)
                      goto LAB_180489566;
                      bVar26 = System_Collections_Generic_List<object>__Contains
                                         ((System_Collections_Generic_List_object__o *)pSVar24,
                                          (Il2CppObject *)pUVar37,
                                          (MethodInfo_13D1580 *)
                                          Method_System_Collections_Generic_List<Collider2D>_Contains__
                                         );
                      if ((!bVar26) || ((__this_06->fields).IsLastBounceOnWall != false)) {
                        if ((pIVar42 == (Il2CppObject *)0x0) ||
                           (pIVar42[2].klass == (Il2CppClass *)0x0)) goto LAB_180489566;
                        rt = *(int32_t *)((longlong)&((pIVar42[2].klass)->_1).name + 4);
                        if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        bVar27 = BuildingUtl__IsRoad(rt,(MethodInfo *)0x0);
                        if (!bVar27) {
                          pBVar16 = BaseGridMgr_TypeInfo->static_fields->I;
                          if (pBVar16 == (BaseGridMgr_o *)0x0) goto LAB_180489566;
                          BaseGridMgr__WorkerHarvestResource
                                    (pBVar16,(UnityEngine_Collider2D_o *)pUVar37,__this_06,
                                     (MethodInfo *)0x0);
                          (__this_06->fields).IsLastBounceOnWall = false;
                        }
                        if (!bVar26) {
                          pSVar24 = (__this_06->fields).TouchingCols;
                          if (pSVar24 == (System_Collections_Generic_List_Collider2D__o *)0x0)
                          goto LAB_180489566;
                          FUN_180001f30(pSVar24,pUVar37,
                                        Method_System_Collections_Generic_List<Collider2D>_Add__);
                        }
                      }
                      pSVar24 = (__this_06->fields).JustTouchedCols;
                      if (pSVar24 == (System_Collections_Generic_List_Collider2D__o *)0x0)
                      goto LAB_180489566;
                      FUN_180001f30(pSVar24,pUVar37);
                    }
                    else {
                      values = (System_String_array *)FUN_1802b4870(string___TypeInfo);
                      pUVar32 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
                      if ((pUVar32 == (UnityEngine_Transform_o *)0x0) ||
                         (pSVar40 = UnityEngine_Object__get_name
                                              ((UnityEngine_Object_o *)pUVar32,(MethodInfo *)0x0),
                         values == (System_String_array *)0x0)) goto LAB_180489566;
                      if (*(int *)&values->max_length == 0) goto LAB_18048956c;
                      values->m_Items[0] = pSVar40;
                      thunk_FUN_180331db0(values->m_Items,pSVar40);
                      if (*(uint *)&values->max_length < 2) goto LAB_18048956c;
                      values->m_Items[1] = StringLiteral_12691;
                      thunk_FUN_180331db0(values->m_Items + 1);
                      pCVar17 = (__this_06->fields).WInst;
                      uVar41._0_1_ = false;
                      uVar41._1_7_ = 0;
                      if (pCVar17 != (CharMetaInst_o *)0x0) {
                        uStack_280._0_1_ = false;
                        uStack_280._1_7_ = 0;
                        System_Nullable<int>___ctor__ICF2
                                  ((System_Nullable_int__o)&uStack_280,(pCVar17->fields).Type,
                                   (MethodInfo_14E8C60 *)Method_System_Nullable<CharType>__ctor__);
                        uVar41 = uStack_280;
                      }
                      auStack_278 = (undefined  [8])uVar41;
                      pSVar40 = System_Nullable<Int32Enum>__ToString
                                          ((System_Nullable_T__o *)auStack_278,
                                           (MethodInfo_14E3C40 *)
                                           Method_System_Nullable<CharType>_ToString__);
                      if (*(uint *)&values->max_length < 3) goto LAB_18048956c;
                      values->m_Items[2] = pSVar40;
                      thunk_FUN_180331db0(values->m_Items + 2,pSVar40);
                      if (*(uint *)&values->max_length < 4) goto LAB_18048956c;
                      values->m_Items[3] = StringLiteral_5842;
                      thunk_FUN_180331db0(values->m_Items + 3);
                      if ((pUVar37 == (UnityEngine_Component_o *)0x0) ||
                         (pUVar32 = UnityEngine_Component__get_transform(pUVar37,(MethodInfo *)0x0),
                         pUVar32 == (UnityEngine_Transform_o *)0x0)) goto LAB_180489566;
                      pSVar40 = UnityEngine_Object__get_name
                                          ((UnityEngine_Object_o *)pUVar32,(MethodInfo *)0x0);
                      if (*(uint *)&values->max_length < 5) goto LAB_18048956c;
                      values->m_Items[4] = pSVar40;
                      thunk_FUN_180331db0(values->m_Items + 4);
                      pSVar40 = System_String__Concat(values,(MethodInfo *)0x0);
                      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      UnityEngine_Debug__LogError((Il2CppObject *)pSVar40,(MethodInfo *)0x0);
                    }
                    uVar44 = uVar44 + 1;
                    lVar48 = lVar48 + 1;
                    lVar47 = lVar47 + 8;
                  } while (lVar48 < iVar29);
                  iVar46 = iStackX_20;
                  index = (int)uStackX_18;
                }
                iVar45 = 0;
                if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(ColMgr_TypeInfo);
                }
                pCVar22 = ColMgr_TypeInfo->static_fields->I;
                if (pCVar22 == (ColMgr_o *)0x0) break;
                ColMgr__ReleaseColAlloc(pCVar22,iVar28,(MethodInfo *)0x0);
                while( true ) {
                  pSVar24 = (__this_06->fields).TouchingCols;
                  if (pSVar24 == (System_Collections_Generic_List_Collider2D__o *)0x0)
                  goto LAB_180489566;
                  if ((pSVar24->fields)._size <= iVar45) break;
                  __this_05 = (__this_06->fields).JustTouchedCols;
                  pIVar42 = (Il2CppObject *)
                            System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar24,iVar45,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<Collider2D>_get_Item__
                                      );
                  if (__this_05 == (System_Collections_Generic_List_Collider2D__o *)0x0)
                  goto LAB_180489566;
                  bVar26 = System_Collections_Generic_List<object>__Contains
                                     ((System_Collections_Generic_List_object__o *)__this_05,pIVar42
                                      ,(MethodInfo_13D1580 *)
                                       Method_System_Collections_Generic_List<Collider2D>_Contains__
                                     );
                  if (!bVar26) {
                    pSVar24 = (__this_06->fields).TouchingCols;
                    if (pSVar24 == (System_Collections_Generic_List_Collider2D__o *)0x0)
                    goto LAB_180489566;
                    System_Collections_Generic_List<object>__RemoveAt
                              ((System_Collections_Generic_List_object__o *)pSVar24,iVar45,
                               (MethodInfo_13D6940 *)
                               Method_System_Collections_Generic_List<Collider2D>_RemoveAt__);
                    iVar45 = iVar45 + -1;
                  }
                  iVar45 = iVar45 + 1;
                }
                UStack_1f8.fields.y = fVar51;
                UStack_1f8.fields.x = fVar50;
                UStack_1f8.fields.z = fVar53;
                BallObj__SetPos(__this_06,&UStack_1f8,(MethodInfo *)0x0);
                if (((__this_06->fields)._isBaby == false) &&
                   ((__this_06->fields).WInst != (CharMetaInst_o *)0x0)) {
                  pBVar43 = (((__this_06->fields).WInst)->fields).BaseObj;
                  if ((pBVar43 == (BaseCharObj_o *)0x0) ||
                     (pUVar32 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)pBVar43,(MethodInfo *)0x0),
                     pUVar32 == (UnityEngine_Transform_o *)0x0)) break;
                  UStack_1e8.fields.y = fVar51;
                  UStack_1e8.fields.x = fVar50;
                  UStack_1e8.fields.z = fVar53;
                  UnityEngine_Transform__set_position(pUVar32,&UStack_1e8,(MethodInfo *)0x0);
                  pCVar17 = (__this_06->fields).WInst;
                  if (((pCVar17 == (CharMetaInst_o *)0x0) ||
                      (pBVar43 = (pCVar17->fields).BaseObj, pBVar43 == (BaseCharObj_o *)0x0)) ||
                     (pGVar19 = (pBVar43->fields).SpriteObj, pGVar19 == (GridSpriteObj_o *)0x0))
                  break;
                  GridSpriteObj__RefreshSortOrder(pGVar19,(MethodInfo *)0x0);
                }
                iStackX_20 = iVar46 + 1;
                iVar46 = iStackX_20;
                goto LAB_180488a64;
              }
            }
            else {
              pBVar16 = BaseGridMgr_TypeInfo->static_fields->I;
              if (pBVar16 == (BaseGridMgr_o *)0x0) break;
              if ((pBVar16->fields).PlayerY <= fVar51) goto LAB_180488d0a;
            }
            if ((__this_06->fields)._isBaby == false) {
              pCVar17 = (__this_06->fields).WInst;
              if (pCVar17 == (CharMetaInst_o *)0x0) break;
              if (((pCVar17->fields).CurState == 1) && (-1 < (pCVar17->fields).WorkerBuildingId)) {
                BallObj__SetState(__this_06,1,(MethodInfo *)0x0);
                index = index + -1;
                uStackX_18 = CONCAT44(uStackX_18._4_4_,index);
                goto LAB_180488a64;
              }
            }
            BaseMgr__RemoveWorker(__this,__this_06,(MethodInfo *)0x0);
            index = index + -1;
            uStackX_18 = CONCAT44(uStackX_18._4_4_,index);
LAB_180488a64:
            if (fVar49 <= 0.0) goto LAB_180488a6e;
            goto LAB_180488576;
          }
        }
        else if ((__this_06->fields).CurState == 1) {
          pMVar15 = MetaSaveData_TypeInfo->static_fields->I;
          if ((pMVar15 == (MetaSaveData_o *)0x0) ||
             (pBVar16 = BaseGridMgr_TypeInfo->static_fields->I, pBVar16 == (BaseGridMgr_o *)0x0))
          break;
          fVar51 = 0.0;
          fVar49 = (pBVar16->fields).PlayerY;
          if ((__this_06->fields)._isBaby == false) {
            pCVar17 = (__this_06->fields).WInst;
            if (pCVar17 == (CharMetaInst_o *)0x0) break;
            fVar50 = (pMVar15->fields).LastHarvestX;
            if ((pCVar17->fields).CurState == 1) {
              pBVar31 = CharMetaInst__GetWorkerBuilding(pCVar17,(MethodInfo *)0x0);
              if (((pBVar31 != (BuildingInst_o *)0x0) &&
                  (pBVar38 = (pBVar31->fields).Obj, pBVar38 != (BuildingObj_o *)0x0)) &&
                 (pUVar32 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pBVar38,(MethodInfo *)0x0),
                 pUVar32 != (UnityEngine_Transform_o *)0x0)) {
                pUVar33 = &UStack_1a8;
                goto LAB_18048823c;
              }
              break;
            }
          }
          else {
            pBVar38 = (__this_06->fields).BuildingOwner;
            if ((pBVar38 == (BuildingObj_o *)0x0) ||
               (pUVar32 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pBVar38,(MethodInfo *)0x0),
               pUVar32 == (UnityEngine_Transform_o *)0x0)) break;
            pUVar33 = &UStack_198;
LAB_18048823c:
            pUVar33 = UnityEngine_Transform__get_position(pUVar33,pUVar32,(MethodInfo *)0x0);
            pIStack_270 = *(Il2CppObject **)&pUVar33->fields;
            fVar49 = (float)((ulonglong)pIStack_270 >> 0x20);
            fVar51 = (pUVar33->fields).z;
            fVar50 = pIStack_270._0_4_;
          }
          pUVar32 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
          if (pUVar32 == (UnityEngine_Transform_o *)0x0) break;
          pUVar33 = UnityEngine_Transform__get_position(&UStack_188,pUVar32,(MethodInfo *)0x0);
          uVar3._0_4_ = (pUVar33->fields).x;
          uVar3._4_4_ = (pUVar33->fields).y;
          uStackX_18 = CONCAT44(fVar49 - (float)((ulonglong)uVar3 >> 0x20),fVar50 - (float)uVar3);
          UVar34 = UnityEngine_Vector2__get_normalized
                             ((UnityEngine_Vector2_o)&uStackX_18,(MethodInfo *)0x0);
          BallObj__SetAimDir(__this_06,UVar34,(MethodInfo *)0x0);
          pTVar18 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar18 == (TimeMgr_o *)0x0) break;
          fVar53 = (pTVar18->fields)._gameFixedDeltaTime * (__this_06->fields).Speed;
          pUVar32 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
          if (pUVar32 == (UnityEngine_Transform_o *)0x0) break;
          pUVar33 = UnityEngine_Transform__get_position(&UStack_178,pUVar32,(MethodInfo *)0x0);
          uStack_260._0_4_ = (pUVar33->fields).x;
          uStack_260._4_4_ = (pUVar33->fields).y;
          pUVar32 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
          if (pUVar32 == (UnityEngine_Transform_o *)0x0) break;
          pUVar33 = UnityEngine_Transform__get_position(&UStack_168,pUVar32,(MethodInfo *)0x0);
          uVar4._0_4_ = (__this_06->fields).AimDir.fields.x;
          uVar4._4_4_ = (__this_06->fields).AimDir.fields.y;
          uVar5._0_4_ = (pUVar33->fields).x;
          uVar5._4_4_ = (pUVar33->fields).y;
          fVar54 = (float)uVar4 * fVar53 + (float)uVar5;
          fVar52 = (float)((ulonglong)uVar4 >> 0x20) * fVar53 + (float)((ulonglong)uVar5 >> 0x20);
          fVar53 = (__this_06->fields).AimDir.fields.z * fVar53 + (pUVar33->fields).z;
          UStack_228.fields.y = fVar52;
          UStack_228.fields.x = fVar54;
          UStack_228.fields.z = fVar53;
          BallObj__SetPos(__this_06,&UStack_228,(MethodInfo *)0x0);
          if ((__this_06->fields)._isBaby == false) {
            pCVar17 = (__this_06->fields).WInst;
            if (((pCVar17 == (CharMetaInst_o *)0x0) ||
                (pBVar43 = (pCVar17->fields).BaseObj, pBVar43 == (BaseCharObj_o *)0x0)) ||
               (pUVar32 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pBVar43,(MethodInfo *)0x0),
               pUVar32 == (UnityEngine_Transform_o *)0x0)) break;
            UStack_218.fields.y = fVar52;
            UStack_218.fields.x = fVar54;
            UStack_218.fields.z = fVar53;
            UnityEngine_Transform__set_position(pUVar32,&UStack_218,(MethodInfo *)0x0);
            pCVar17 = (__this_06->fields).WInst;
            if (((pCVar17 == (CharMetaInst_o *)0x0) ||
                (pBVar43 = (pCVar17->fields).BaseObj, pBVar43 == (BaseCharObj_o *)0x0)) ||
               (pGVar19 = (pBVar43->fields).SpriteObj, pGVar19 == (GridSpriteObj_o *)0x0)) break;
            GridSpriteObj__RefreshSortOrder(pGVar19,(MethodInfo *)0x0);
          }
          pUVar32 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
          if (pUVar32 == (UnityEngine_Transform_o *)0x0) break;
          pUVar33 = UnityEngine_Transform__get_position(&UStack_158,pUVar32,(MethodInfo *)0x0);
          uVar6._0_4_ = (pUVar33->fields).x;
          uVar6._4_4_ = (pUVar33->fields).y;
          if (0.0 < ((float)((ulonglong)uVar6 >> 0x20) - fVar49) * (uStack_260._4_4_ - fVar49) +
                    ((float)uVar6 - fVar50) * ((float)uStack_260 - fVar50)) {
            pUVar32 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
            if (pUVar32 == (UnityEngine_Transform_o *)0x0) break;
            pUVar33 = UnityEngine_Transform__get_position(&UStack_148,pUVar32,(MethodInfo *)0x0);
            uVar7._0_4_ = (pUVar33->fields).x;
            uVar7._4_4_ = (pUVar33->fields).y;
            fStack_288 = fVar51 - (pUVar33->fields).z;
            fVar50 = fVar50 - (float)uVar7;
            fVar49 = fVar49 - (float)((ulonglong)uVar7 >> 0x20);
            uStack_290 = CONCAT44(fVar49,fVar50);
            if (0.0625 <= fVar49 * fVar49 + fVar50 * fVar50 + fStack_288 * fStack_288)
            goto LAB_180488a6e;
          }
          BaseMgr__RemoveWorker(__this,__this_06,(MethodInfo *)0x0);
          index = index + -1;
        }
      }
LAB_180488a6e:
      pSVar14 = (__this->fields).ActiveBalls;
      index = index + 1;
      uStackX_18 = CONCAT44(uStackX_18._4_4_,index);
    }
  }
LAB_180489566:
  FUN_1802b5710();
  pcVar25 = (code *)swi(3);
  (*pcVar25)();
  return;
}

/* ==================== BaseMgr :: private void OnInputChanged() { } | RVA 0x48A180 | VA 0x18048A180 | Ghidra 函数: BaseMgr$$OnInputChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__OnInputChanged(BaseMgr_o *__this,MethodInfo *method)

{
  BaseMgr__RefreshControllerCursor(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseMgr :: public void RefreshControllerCursor() { } | RVA 0x48A400 | VA 0x18048A400 | Ghidra 函数: BaseMgr$$RefreshControllerCursor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__RefreshControllerCursor(BaseMgr_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  BaseUI_o *pBVar2;
  ControllerCursorUI_o *pCVar3;
  code *pcVar4;
  
  if (DAT_183442262 == '\0') {
    FUN_1802b54c0(&ControllerCursorUI_TypeInfo);
    DAT_183442262 = '\x01';
  }
  if (DAT_183442263 == '\0') {
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442263 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 == (InputMgr_o *)0x0) goto LAB_18048a500;
  if (((pIVar1->fields).LastControlType == 1) &&
     (((((__this->fields).CurState == 0 || ((__this->fields).CurState == 10)) ||
       ((__this->fields).CurState == 2)) || ((__this->fields).CurState == 9)))) {
    pBVar2 = BaseUI_TypeInfo->static_fields->I;
    if (pBVar2 == (BaseUI_o *)0x0) goto LAB_18048a500;
    if ((pBVar2->fields)._isSidebarSelected == false) {
      pCVar3 = ControllerCursorUI_TypeInfo->static_fields->I;
      if (pCVar3 != (ControllerCursorUI_o *)0x0) {
        ControllerCursorUI__Activate(pCVar3,(MethodInfo *)0x0);
        return;
      }
      goto LAB_18048a500;
    }
  }
  pCVar3 = ControllerCursorUI_TypeInfo->static_fields->I;
  if (pCVar3 != (ControllerCursorUI_o *)0x0) {
    ControllerCursorUI__Deactivate(pCVar3,(MethodInfo *)0x0);
    return;
  }
LAB_18048a500:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BaseMgr :: public bool ShouldShowControllerCursor() { } | RVA 0x48BAC0 | VA 0x18048BAC0 | Ghidra 函数: BaseMgr$$ShouldShowControllerCursor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseMgr__ShouldShowControllerCursor(BaseMgr_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  BaseUI_o *pBVar2;
  code *pcVar3;
  undefined uVar4;
  
  if (DAT_183442263 == '\0') {
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442263 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if (((pIVar1->fields).LastControlType != 1) ||
       (((((__this->fields).CurState != 0 && ((__this->fields).CurState != 10)) &&
         ((__this->fields).CurState != 2)) && ((__this->fields).CurState != 9)))) {
      return false;
    }
    pBVar2 = BaseUI_TypeInfo->static_fields->I;
    if (pBVar2 != (BaseUI_o *)0x0) {
      return (pBVar2->fields)._isSidebarSelected == false;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== BaseMgr :: private void InitCharsOnElevator(Transform char1Xfm, Transform char2Xfm) { } | RVA 0x486420 | VA 0x180486420 | Ghidra 函数: BaseMgr$$InitCharsOnElevator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__InitCharsOnElevator
               (BaseMgr_o *__this,UnityEngine_Transform_o *char1Xfm,
               UnityEngine_Transform_o *char2Xfm,MethodInfo *method)

{
  uint uVar1;
  MetaSaveData_o *pMVar2;
  UpgradeMgr_o *pUVar3;
  CharInfo_o *pCVar4;
  CharMetaInst_array *pCVar5;
  CharMetaInst_o *pCVar6;
  BaseGridMgr_o *pBVar7;
  SerializedObjectPool_T__o *pSVar8;
  UnityEngine_Vector3_StaticFields *pUVar9;
  System_Collections_Generic_List_CharInfo__o *pSVar10;
  code *pcVar11;
  bool bVar12;
  BaseCharObj_o *pBVar13;
  UnityEngine_Transform_o *pUVar14;
  int64_t iVar15;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442264 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<BaseCharObj>_Get__);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183442264 = '\x01';
  }
  pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
  if ((((pMVar2 == (MetaSaveData_o *)0x0) ||
       (pUVar3 = UpgradeMgr_TypeInfo->static_fields->I, pUVar3 == (UpgradeMgr_o *)0x0)) ||
      (pCVar4 = (pUVar3->fields).CurChar, pCVar4 == (CharInfo_o *)0x0)) ||
     (pCVar5 = (pMVar2->fields).Chars, pCVar5 == (CharMetaInst_array *)0x0)) goto LAB_1804868dd;
  uVar1 = (pCVar4->fields).Type;
  if (*(uint *)&pCVar5->max_length <= uVar1) {
LAB_1804868e3:
    FUN_1802b5700();
    pcVar11 = (code *)swi(3);
    (*pcVar11)();
    return;
  }
  pCVar6 = pCVar5->m_Items[(int)uVar1];
  if (pCVar6 == (CharMetaInst_o *)0x0) goto LAB_1804868dd;
  if ((pCVar6->fields).CurState != 2) {
    pBVar13 = (pCVar6->fields).BaseObj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar12 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pBVar13,(UnityEngine_Object_o *)0x0,
                        (MethodInfo *)0x0);
    if (bVar12) {
      pBVar7 = BaseGridMgr_TypeInfo->static_fields->I;
      if ((pBVar7 == (BaseGridMgr_o *)0x0) ||
         (pSVar8 = (SerializedObjectPool_T__o *)(pBVar7->fields).CharPool,
         pSVar8 == (SerializedObjectPool_T__o *)0x0)) goto LAB_1804868dd;
      pBVar13 = (BaseCharObj_o *)
                SerializedObjectPool<object>__Get
                          (pSVar8,(UnityEngine_Transform_o *)0x0,
                           (MethodInfo_BEB120 *)Method_SerializedObjectPool<BaseCharObj>_Get__);
      (pCVar6->fields).BaseObj = pBVar13;
      thunk_FUN_180331db0(&(pCVar6->fields).BaseObj,pBVar13);
      pBVar13 = (pCVar6->fields).BaseObj;
      if (pBVar13 == (BaseCharObj_o *)0x0) goto LAB_1804868dd;
      BaseCharObj__Init(pBVar13,pCVar6,(MethodInfo *)0x0);
    }
    pBVar13 = (pCVar6->fields).BaseObj;
    if (pBVar13 == (BaseCharObj_o *)0x0) goto LAB_1804868dd;
    BaseCharObj__ResetRot(pBVar13,(MethodInfo *)0x0);
    pBVar13 = (pCVar6->fields).BaseObj;
    if (pBVar13 == (BaseCharObj_o *)0x0) goto LAB_1804868dd;
    BaseCharObj__SetState(pBVar13,3,false,(MethodInfo *)0x0);
    pBVar13 = (pCVar6->fields).BaseObj;
    if (pBVar13 == (BaseCharObj_o *)0x0) goto LAB_1804868dd;
    BaseCharObj__SetFaceDir(pBVar13,2,(MethodInfo *)0x0);
    pBVar13 = (pCVar6->fields).BaseObj;
    if (pBVar13 == (BaseCharObj_o *)0x0) goto LAB_1804868dd;
    BaseCharObj__SetWalking(pBVar13,false,1.0,(MethodInfo *)0x0);
    pBVar13 = (pCVar6->fields).BaseObj;
    if ((pBVar13 == (BaseCharObj_o *)0x0) ||
       (pUVar14 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pBVar13,(MethodInfo *)0x0),
       pUVar14 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804868dd;
    UnityEngine_Transform__SetParent__ICF2(pUVar14,char1Xfm,(MethodInfo *)0x0);
    pBVar13 = (pCVar6->fields).BaseObj;
    if (pBVar13 == (BaseCharObj_o *)0x0) goto LAB_1804868dd;
    pUVar14 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pBVar13,(MethodInfo *)0x0);
    if (DAT_183441b81 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441b81 = '\x01';
    }
    pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_1804868dd;
    UStack_18.fields.x = (pUVar9->zeroVector).fields.x;
    UStack_18.fields.y = (pUVar9->zeroVector).fields.y;
    UStack_18.fields.z = (pUVar9->zeroVector).fields.z;
    UnityEngine_Transform__set_localPosition(pUVar14,&UStack_18,(MethodInfo *)0x0);
  }
  pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
  if ((pUVar3 != (UpgradeMgr_o *)0x0) &&
     (pSVar10 = (pUVar3->fields).ComboChars,
     pSVar10 != (System_Collections_Generic_List_CharInfo__o *)0x0)) {
    if ((pSVar10->fields)._size < 1) {
      return;
    }
    pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar2 != (MetaSaveData_o *)0x0) {
      pCVar5 = (pMVar2->fields).Chars;
      iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)
                          (UpgradeMgr_TypeInfo->static_fields->I->fields).ComboChars,0,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<CharInfo>_get_Item__);
      if ((iVar15 != 0) && (pCVar5 != (CharMetaInst_array *)0x0)) {
        if (*(uint *)&pCVar5->max_length <= *(uint *)(iVar15 + 0x58)) goto LAB_1804868e3;
        pCVar6 = pCVar5->m_Items[(int)*(uint *)(iVar15 + 0x58)];
        if (pCVar6 == (CharMetaInst_o *)0x0) goto LAB_1804868dd;
        if ((pCVar6->fields).CurState == 2) {
          return;
        }
        pBVar13 = (pCVar6->fields).BaseObj;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar12 = UnityEngine_Object__op_Equality
                           ((UnityEngine_Object_o *)pBVar13,(UnityEngine_Object_o *)0x0,
                            (MethodInfo *)0x0);
        if (bVar12) {
          pBVar7 = BaseGridMgr_TypeInfo->static_fields->I;
          if ((pBVar7 == (BaseGridMgr_o *)0x0) ||
             (pSVar8 = (SerializedObjectPool_T__o *)(pBVar7->fields).CharPool,
             pSVar8 == (SerializedObjectPool_T__o *)0x0)) goto LAB_1804868dd;
          pBVar13 = (BaseCharObj_o *)
                    SerializedObjectPool<object>__Get
                              (pSVar8,(UnityEngine_Transform_o *)0x0,
                               (MethodInfo_BEB120 *)Method_SerializedObjectPool<BaseCharObj>_Get__);
          (pCVar6->fields).BaseObj = pBVar13;
          thunk_FUN_180331db0(&(pCVar6->fields).BaseObj,pBVar13);
          pBVar13 = (pCVar6->fields).BaseObj;
          if (pBVar13 == (BaseCharObj_o *)0x0) goto LAB_1804868dd;
          BaseCharObj__Init(pBVar13,pCVar6,(MethodInfo *)0x0);
        }
        pBVar13 = (pCVar6->fields).BaseObj;
        if (pBVar13 != (BaseCharObj_o *)0x0) {
          BaseCharObj__ResetRot(pBVar13,(MethodInfo *)0x0);
          pBVar13 = (pCVar6->fields).BaseObj;
          if (pBVar13 != (BaseCharObj_o *)0x0) {
            BaseCharObj__SetState(pBVar13,3,false,(MethodInfo *)0x0);
            pBVar13 = (pCVar6->fields).BaseObj;
            if (pBVar13 != (BaseCharObj_o *)0x0) {
              BaseCharObj__SetFaceDir(pBVar13,2,(MethodInfo *)0x0);
              pBVar13 = (pCVar6->fields).BaseObj;
              if (pBVar13 != (BaseCharObj_o *)0x0) {
                BaseCharObj__SetWalking(pBVar13,false,1.0,(MethodInfo *)0x0);
                pBVar13 = (pCVar6->fields).BaseObj;
                if ((pBVar13 != (BaseCharObj_o *)0x0) &&
                   (pUVar14 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pBVar13,(MethodInfo *)0x0),
                   pUVar14 != (UnityEngine_Transform_o *)0x0)) {
                  UnityEngine_Transform__SetParent__ICF2(pUVar14,char2Xfm,(MethodInfo *)0x0);
                  pBVar13 = (pCVar6->fields).BaseObj;
                  if (pBVar13 != (BaseCharObj_o *)0x0) {
                    pUVar14 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pBVar13,(MethodInfo *)0x0);
                    if (DAT_183441b81 == '\0') {
                      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                      DAT_183441b81 = '\x01';
                    }
                    pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
                    if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
                      UStack_18.fields.x = (pUVar9->zeroVector).fields.x;
                      UStack_18.fields.y = (pUVar9->zeroVector).fields.y;
                      UStack_18.fields.z = (pUVar9->zeroVector).fields.z;
                      UnityEngine_Transform__set_localPosition(pUVar14,&UStack_18,(MethodInfo *)0x0)
                      ;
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
LAB_1804868dd:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}

/* ==================== BaseMgr :: private IEnumerator<float> _RunEnteringLvl() { } | RVA 0x48C550 | VA 0x18048C550 | Ghidra 函数: BaseMgr$$_RunEnteringLvl ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseMgr___RunEnteringLvl(BaseMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442265 == '\0') {
    FUN_1802b54c0(&BaseMgr_<_RunEnteringLvl>d__64_TypeInfo);
    DAT_183442265 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseMgr_<_RunEnteringLvl>d__64_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseMgr :: private void CompleteEnterLvl() { } | RVA 0x485430 | VA 0x180485430 | Ghidra 函数: BaseMgr$$CompleteEnterLvl ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__CompleteEnterLvl(BaseMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MEC_CoroutineHandle_o handle;
  SceneMgr_o *pSVar2;
  MetaSaveData_o *pMVar3;
  AudioMgr_o *__this_00;
  SaveMgr_o *pSVar4;
  LevelData_array *pLVar5;
  LevelMgr_o *pLVar6;
  InputMgr_o *__this_01;
  code *pcVar7;
  bool bVar8;
  
  if (DAT_183442266 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442266 = '\x01';
  }
  pSVar2 = SceneMgr_TypeInfo->static_fields->I;
  if (pSVar2 != (SceneMgr_o *)0x0) {
    bVar8 = SceneMgr__IsLoading(pSVar2,(MethodInfo *)0x0);
    if (bVar8) {
      return;
    }
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar3 != (MetaSaveData_o *)0x0) {
      MetaSaveData__RecalculateLaunchersIfNeeded(pMVar3,(MethodInfo *)0x0);
      bVar8 = FMOD_Studio_EventInstance__isValid
                        ((FMOD_Studio_EventInstance_o)&(__this->fields)._loopingSFX,
                         (MethodInfo *)0x0);
      if (bVar8) {
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        __this_00 = AudioMgr_TypeInfo->static_fields->I;
        if (__this_00 == (AudioMgr_o *)0x0) goto LAB_1804856c9;
        AudioMgr__FadeOutEventInstCoroutine
                  (__this_00,(FMOD_Studio_EventInstance_o)(__this->fields)._loopingSFX.fields.handle
                   ,1.5,1.0,(MethodInfo *)0x0);
      }
      pSVar4 = SaveMgr_TypeInfo->static_fields->I;
      if ((pSVar4 != (SaveMgr_o *)0x0) &&
         (pMVar3 = (pSVar4->fields).MetaSave, pMVar3 != (MetaSaveData_o *)0x0)) {
        pLVar5 = (pMVar3->fields).LvlData;
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        pLVar6 = LevelMgr_TypeInfo->static_fields->I;
        if ((pLVar6 != (LevelMgr_o *)0x0) && (pLVar5 != (LevelData_array *)0x0)) {
          if (*(uint *)&pLVar5->max_length <= (uint)(pLVar6->fields).CurLevel) {
            FUN_1802b5700();
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          pSVar4 = SaveMgr_TypeInfo->static_fields->I;
          if ((pSVar4 != (SaveMgr_o *)0x0) &&
             (pMVar3 = (pSVar4->fields).MetaSave, pMVar3 != (MetaSaveData_o *)0x0)) {
            piVar1 = &(pMVar3->fields).NumBattlesPlayed;
            *piVar1 = *piVar1 + 1;
            pSVar2 = SceneMgr_TypeInfo->static_fields->I;
            if (pSVar2 != (SceneMgr_o *)0x0) {
              SceneMgr__LoadScene(pSVar2,3,1.5,(MethodInfo *)0x0);
              handle.fields._id =
                   (MEC_CoroutineHandle_Fields)(__this->fields)._vbWaitAnim.fields._id;
              if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
              if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(InputMgr_TypeInfo);
              }
              __this_01 = InputMgr_TypeInfo->static_fields->I;
              if (__this_01 != (InputMgr_o *)0x0) {
                InputMgr__StopVibration(__this_01,(MethodInfo *)0x0);
                BaseMgr__VibrateController(__this,0.05,1.0,true,(MethodInfo *)0x0);
                BaseMgr__WaitForCurrentVibrationAndVibrate(__this,0.025,1.0,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1804856c9:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== BaseMgr :: private PickupObj CreateElevatorResource(int idx, PickupType pt, int val, float randRadius = 0, float randHeight = 0) { } | RVA 0x485870 | VA 0x180485870 | Ghidra 函数: BaseMgr$$CreateElevatorResource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PickupObj_o *
BaseMgr__CreateElevatorResource
          (BaseMgr_o *__this,int32_t idx,int32_t pt,int32_t val,float randRadius,float randHeight,
          MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  PoolMgr_o *pPVar3;
  SerializedObjectPool_PickupObj__array *pSVar4;
  BaseElevatorObj_o *pBVar5;
  UnityEngine_Transform_array *pUVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  System_Collections_Generic_List_PickupObj__o *__this_00;
  PickupObj_array *pPVar8;
  code *pcVar9;
  MethodInfo *pMVar10;
  PickupObj_o *pPVar11;
  PickupInst_o *__this_01;
  UnityEngine_Transform_o *pUVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector2_Fields UStack_78;
  float fStack_70;
  
  if (DAT_183442267 == '\0') {
    FUN_1802b54c0(&BaseElevatorObj_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupObj>_Add__);
    FUN_1802b54c0(&PickupInst_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_Get__);
    DAT_183442267 = '\x01';
  }
  pPVar3 = PoolMgr_TypeInfo->static_fields->I;
  if ((pPVar3 != (PoolMgr_o *)0x0) &&
     (pSVar4 = (pPVar3->fields).PickupPool, pSVar4 != (SerializedObjectPool_PickupObj__array *)0x0))
  {
    if (*(uint *)&pSVar4->max_length <= (uint)pt) {
LAB_180485bed:
      FUN_1802b5700();
      pcVar9 = (code *)swi(3);
      pPVar11 = (PickupObj_o *)(*pcVar9)();
      return pPVar11;
    }
    if ((SerializedObjectPool_T__o *)pSVar4->m_Items[pt] != (SerializedObjectPool_T__o *)0x0) {
      pPVar11 = (PickupObj_o *)
                SerializedObjectPool<object>__Get
                          ((SerializedObjectPool_T__o *)pSVar4->m_Items[pt],
                           (UnityEngine_Transform_o *)0x0,
                           (MethodInfo_BEB120 *)Method_SerializedObjectPool<PickupObj>_Get__);
      __this_01 = (PickupInst_o *)thunk_FUN_1802f0450(PickupInst_TypeInfo);
      PickupInst___ctor(__this_01,pt,val,(MethodInfo *)0x0);
      if (pPVar11 != (PickupObj_o *)0x0) {
        PickupObj__InitBase(pPVar11,__this_01,(MethodInfo *)0x0);
        pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pPVar11,(MethodInfo *)0x0);
        pBVar5 = BaseElevatorObj_TypeInfo->static_fields->I;
        if ((pBVar5 != (BaseElevatorObj_o *)0x0) &&
           (pUVar6 = (pBVar5->fields).MarkerResources, pUVar6 != (UnityEngine_Transform_array *)0x0)
           ) {
          if (*(uint *)&pUVar6->max_length <= (uint)idx) goto LAB_180485bed;
          if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
            UnityEngine_Transform__SetParent__ICF2(pUVar12,pUVar6->m_Items[idx],(MethodInfo *)0x0);
            if (DAT_183441b81 == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
              DAT_183441b81 = '\x01';
            }
            pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
            UStack_78.x = (pUVar7->zeroVector).fields.x;
            UStack_78.y = (pUVar7->zeroVector).fields.y;
            fVar13 = UStack_78.x;
            fVar14 = UStack_78.y;
            fVar15 = (pUVar7->zeroVector).fields.z;
            if (0.0 < randRadius) {
              UStack_78 = (UnityEngine_Vector2_Fields)
                          UnityEngine_Random__get_insideUnitCircle((MethodInfo *)0x0);
              fVar14 = 0.0;
              fVar13 = UStack_78.x * randRadius;
              fVar15 = UStack_78.y * randRadius;
            }
            if (0.0 < randHeight) {
              fVar14 = UnityEngine_Random__get_value((MethodInfo *)0x0);
              fVar14 = fVar14 * randHeight;
            }
            pUVar12 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pPVar11,(MethodInfo *)0x0);
            if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
              UStack_78.y = fVar14;
              UStack_78.x = fVar13;
              fStack_70 = fVar15;
              UnityEngine_Transform__set_localPosition
                        (pUVar12,(UnityEngine_Vector3_o *)&UStack_78,(MethodInfo *)0x0);
              pUVar12 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pPVar11,(MethodInfo *)0x0);
              if (DAT_183441c9d == '\0') {
                FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                DAT_183441c9d = '\x01';
              }
              pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
              UStack_78.x = (pUVar7->oneVector).fields.x;
              UStack_78.y = (pUVar7->oneVector).fields.y;
              fVar15 = UStack_78.x;
              if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
                UStack_78.y = UStack_78.y * 0.5;
                UStack_78.x = fVar15 * 0.5;
                fStack_70 = (pUVar7->oneVector).fields.z * 0.5;
                UnityEngine_Transform__set_localScale
                          (pUVar12,(UnityEngine_Vector3_o *)&UStack_78,(MethodInfo *)0x0);
                pMVar10 = Method_System_Collections_Generic_List<PickupObj>_Add__;
                __this_00 = (__this->fields)._elevatorPickups;
                if (__this_00 != (System_Collections_Generic_List_PickupObj__o *)0x0) {
                  piVar1 = &(__this_00->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  pPVar8 = (__this_00->fields)._items;
                  if (pPVar8 != (PickupObj_array *)0x0) {
                    uVar2 = (__this_00->fields)._size;
                    if (uVar2 < *(uint *)&pPVar8->max_length) {
                      (__this_00->fields)._size = uVar2 + 1;
                      if (*(uint *)&pPVar8->max_length <= uVar2) goto LAB_180485bed;
                      pPVar8->m_Items[(int)uVar2] = pPVar11;
                      thunk_FUN_180331db0(pPVar8->m_Items + (int)uVar2,pPVar11);
                    }
                    else {
                      System_Collections_Generic_List<object>__AddWithResize
                                ((System_Collections_Generic_List_object__o *)__this_00,
                                 (Il2CppObject *)pPVar11,
                                 (MethodInfo_13CF940 *)pMVar10->klass->rgctx_data[0xe].method);
                    }
                    return pPVar11;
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
  pPVar11 = (PickupObj_o *)(*pcVar9)();
  return pPVar11;
}

/* ==================== BaseMgr :: private IEnumerator<float> _RunReturningFromLvl() { } | RVA 0x48C630 | VA 0x18048C630 | Ghidra 函数: BaseMgr$$_RunReturningFromLvl ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseMgr___RunReturningFromLvl(BaseMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442268 == '\0') {
    FUN_1802b54c0(&BaseMgr_<_RunReturningFromLvl>d__69_TypeInfo);
    DAT_183442268 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseMgr_<_RunReturningFromLvl>d__69_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseMgr :: public void DepositResources(ResourceType rt, int num) { } | RVA 0x485DC0 | VA 0x180485DC0 | Ghidra 函数: BaseMgr$$DepositResources ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__DepositResources(BaseMgr_o *__this,int32_t rt,int32_t num,MethodInfo *method)

{
  Cost_o *__this_00;
  SaveMgr_o *__this_01;
  code *pcVar1;
  
  if (DAT_183442269 == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_183442269 = '\x01';
  }
  __this_00 = (__this->fields).ResourcesGathered;
  if (__this_00 != (Cost_o *)0x0) {
    Cost__AddResource(__this_00,rt,num,(MethodInfo *)0x0);
    __this_01 = SaveMgr_TypeInfo->static_fields->I;
    if (__this_01 != (SaveMgr_o *)0x0) {
      SaveMgr__AddResources(__this_01,rt,num,false,true,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseMgr :: public void DepositResources(Cost c) { } | RVA 0x485E60 | VA 0x180485E60 | Ghidra 函数: BaseMgr$$DepositResources ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__DepositResources(BaseMgr_o *__this,Cost_o *c,MethodInfo *method)

{
  code *pcVar1;
  Cost_o *pCVar2;
  
  pCVar2 = Cost__op_Addition((__this->fields).ResourcesGathered,c,(MethodInfo *)0x0);
  (__this->fields).ResourcesGathered = pCVar2;
  thunk_FUN_180331db0(&(__this->fields).ResourcesGathered);
  if (c != (Cost_o *)0x0) {
    Cost__Refund(c,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseMgr :: public void IncreaseHarvestClock(CharType c, ResourceType rt, float secs, Vector3 pos) { } | RVA 0x486240 | VA 0x180486240 | Ghidra 函数: BaseMgr$$IncreaseHarvestClock ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__IncreaseHarvestClock
               (BaseMgr_o *__this,int32_t c,int32_t rt,float secs,UnityEngine_Vector3_o *pos,
               MethodInfo *method)

{
  int iVar1;
  System_Int32_array_array *pSVar2;
  System_Int32_array *pSVar3;
  BaseUI_o *__this_00;
  AudioMgr_o *__this_01;
  FXMgr_o *__this_02;
  code *pcVar4;
  AudioMgr_c *pAVar5;
  float fVar6;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_18344226a == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10074);
    DAT_18344226a = '\x01';
  }
  if (secs == 0.0) {
    return;
  }
  if ((c < 0x1f) && (rt < 5)) {
    pSVar2 = (__this->fields).NumClockAddsPerResourcePerChar;
    if (pSVar2 == (System_Int32_array_array *)0x0) goto LAB_180486411;
    if (*(uint *)&pSVar2->max_length <= (uint)c) {
LAB_180486417:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    pSVar3 = pSVar2->m_Items[c];
    if (pSVar3 == (System_Int32_array *)0x0) goto LAB_180486411;
    if (*(uint *)&pSVar3->max_length <= (uint)rt) goto LAB_180486417;
    if (0x13 < pSVar3->m_Items[rt]) {
      return;
    }
    pSVar3->m_Items[rt] = pSVar3->m_Items[rt] + 1;
  }
  (__this->fields).RemainingHarvestSecs = secs + (__this->fields).RemainingHarvestSecs;
  __this_00 = BaseUI_TypeInfo->static_fields->I;
  if (__this_00 != (BaseUI_o *)0x0) {
    BaseUI__RefreshHarvestClock(__this_00,(MethodInfo *)0x0);
    fVar6 = UnityEngine_Random__Range(-0.25,0.25,(MethodInfo *)0x0);
    (pos->fields).x = fVar6 + (pos->fields).x;
    fVar6 = UnityEngine_Random__Range(-0.25,0.25,(MethodInfo *)0x0);
    pAVar5 = AudioMgr_TypeInfo;
    iVar1 = *(int *)&(AudioMgr_TypeInfo->_2).field_0x1c;
    (pos->fields).y = fVar6 + (pos->fields).y;
    if (iVar1 == 0) {
      il2cpp_runtime_class_init(pAVar5);
      pAVar5 = AudioMgr_TypeInfo;
    }
    __this_01 = pAVar5->static_fields->I;
    if (__this_01 != (AudioMgr_o *)0x0) {
      aUStack_28[0].fields.x = (pos->fields).x;
      aUStack_28[0].fields.y = (pos->fields).y;
      aUStack_28[0].fields.z = (pos->fields).z;
      AudioMgr__PlayEvent(__this_01,StringLiteral_10074,aUStack_28,(MethodInfo *)0x0);
      __this_02 = FXMgr_TypeInfo->static_fields->I;
      if (__this_02 != (FXMgr_o *)0x0) {
        aUStack_28[0].fields.x = (pos->fields).x;
        aUStack_28[0].fields.y = (pos->fields).y;
        aUStack_28[0].fields.z = (pos->fields).z;
        FXMgr__CreateHarvestClockNum(__this_02,aUStack_28,secs,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180486411:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BaseMgr :: public bool IsElevatorUpgradeVisible() { } | RVA 0x487830 | VA 0x180487830 | Ghidra 函数: BaseMgr$$IsElevatorUpgradeVisible ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseMgr__IsElevatorUpgradeVisible(BaseMgr_o *__this,MethodInfo *method)

{
  int iVar1;
  MetaSaveData_o *pMVar2;
  LevelType_array *pLVar3;
  LevelType_array *pLVar4;
  code *pcVar5;
  bool bVar6;
  undefined uVar7;
  LevelData_o *pLVar8;
  uint uVar9;
  
  bVar6 = DLCUtl__CanAccessDLC(0,(MethodInfo *)0x0);
  if (bVar6) {
    if (DAT_18344226b == '\0') {
      FUN_1802b54c0(&LevelMgr_TypeInfo);
      FUN_1802b54c0();
      DAT_18344226b = '\x01';
    }
    bVar6 = DLCUtl__CanAccessDLC(0,(MethodInfo *)0x0);
    if (bVar6) {
      pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar2 == (MetaSaveData_o *)0x0) goto LAB_180487a22;
      iVar1 = (pMVar2->fields).ElevatorDLCLvl;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar3 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
      if (pLVar3 == (LevelType_array *)0x0) goto LAB_180487a22;
      uVar9 = (iVar1 + 1) % *(int *)&pLVar3->max_length;
      if (*(uint *)&pLVar3->max_length <= uVar9) goto LAB_180487a28;
      pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar2 == (MetaSaveData_o *)0x0) goto LAB_180487a22;
      pLVar8 = MetaSaveData__GetLvlData
                         (MetaSaveData_TypeInfo->static_fields->I,pLVar3->m_Items[(int)uVar9],
                          ((pMVar2->fields).ElevatorDLCLvl + 1) /
                          *(int *)&LevelMgr_TypeInfo->static_fields->kLevelOrderDLC->max_length,
                          (MethodInfo *)0x0);
      if (pLVar8 != (LevelData_o *)0x0) {
        return true;
      }
    }
  }
  if (DAT_18344226c == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_18344226c = '\x01';
  }
  pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar2 != (MetaSaveData_o *)0x0) {
    iVar1 = (pMVar2->fields).ElevatorLvl;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar3 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
    if (pLVar3 != (LevelType_array *)0x0) {
      uVar9 = (iVar1 + 1) % *(int *)&pLVar3->max_length;
      if (*(uint *)&pLVar3->max_length <= uVar9) {
LAB_180487a28:
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        uVar7 = (*pcVar5)();
        return (bool)uVar7;
      }
      pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar2 != (MetaSaveData_o *)0x0) &&
         (pLVar4 = LevelMgr_TypeInfo->static_fields->kLevelOrder, pLVar4 != (LevelType_array *)0x0))
      {
        pLVar8 = MetaSaveData__GetLvlData
                           (MetaSaveData_TypeInfo->static_fields->I,pLVar3->m_Items[(int)uVar9],
                            ((pMVar2->fields).ElevatorLvl + 1) / *(int *)&pLVar4->max_length,
                            (MethodInfo *)0x0);
        return pLVar8 != (LevelData_o *)0x0;
      }
    }
  }
LAB_180487a22:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar7 = (*pcVar5)();
  return (bool)uVar7;
}

/* ==================== BaseMgr :: public bool IsDlcElevatorUpgradeVisible() { } | RVA 0x487710 | VA 0x180487710 | Ghidra 函数: BaseMgr$$IsDlcElevatorUpgradeVisible ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseMgr__IsDlcElevatorUpgradeVisible(BaseMgr_o *__this,MethodInfo *method)

{
  int iVar1;
  MetaSaveData_o *pMVar2;
  LevelType_array *pLVar3;
  LevelType_array *pLVar4;
  code *pcVar5;
  bool bVar6;
  undefined uVar7;
  LevelData_o *pLVar8;
  uint uVar9;
  
  if (DAT_18344226b == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0();
    DAT_18344226b = '\x01';
  }
  bVar6 = DLCUtl__CanAccessDLC(0,(MethodInfo *)0x0);
  if (!bVar6) {
    return false;
  }
  pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar2 != (MetaSaveData_o *)0x0) {
    iVar1 = (pMVar2->fields).ElevatorDLCLvl;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar3 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
    if (pLVar3 != (LevelType_array *)0x0) {
      uVar9 = (iVar1 + 1) % *(int *)&pLVar3->max_length;
      if (*(uint *)&pLVar3->max_length <= uVar9) {
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        uVar7 = (*pcVar5)();
        return (bool)uVar7;
      }
      pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar2 != (MetaSaveData_o *)0x0) &&
         (pLVar4 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC,
         pLVar4 != (LevelType_array *)0x0)) {
        pLVar8 = MetaSaveData__GetLvlData
                           (MetaSaveData_TypeInfo->static_fields->I,pLVar3->m_Items[(int)uVar9],
                            ((pMVar2->fields).ElevatorDLCLvl + 1) / *(int *)&pLVar4->max_length,
                            (MethodInfo *)0x0);
        return pLVar8 != (LevelData_o *)0x0;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar7 = (*pcVar5)();
  return (bool)uVar7;
}

/* ==================== BaseMgr :: public bool IsBaseGameElevatorUpgradeVisible() { } | RVA 0x487610 | VA 0x180487610 | Ghidra 函数: BaseMgr$$IsBaseGameElevatorUpgradeVisible ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseMgr__IsBaseGameElevatorUpgradeVisible(BaseMgr_o *__this,MethodInfo *method)

{
  int iVar1;
  MetaSaveData_o *pMVar2;
  LevelType_array *pLVar3;
  LevelType_array *pLVar4;
  code *pcVar5;
  undefined uVar6;
  LevelData_o *pLVar7;
  uint uVar8;
  
  if (DAT_18344226c == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_18344226c = '\x01';
  }
  pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar2 != (MetaSaveData_o *)0x0) {
    iVar1 = (pMVar2->fields).ElevatorLvl;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar3 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
    if (pLVar3 != (LevelType_array *)0x0) {
      uVar8 = (iVar1 + 1) % *(int *)&pLVar3->max_length;
      if (*(uint *)&pLVar3->max_length <= uVar8) {
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        uVar6 = (*pcVar5)();
        return (bool)uVar6;
      }
      pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar2 != (MetaSaveData_o *)0x0) &&
         (pLVar4 = LevelMgr_TypeInfo->static_fields->kLevelOrder, pLVar4 != (LevelType_array *)0x0))
      {
        pLVar7 = MetaSaveData__GetLvlData
                           (MetaSaveData_TypeInfo->static_fields->I,pLVar3->m_Items[(int)uVar8],
                            ((pMVar2->fields).ElevatorLvl + 1) / *(int *)&pLVar4->max_length,
                            (MethodInfo *)0x0);
        return pLVar7 != (LevelData_o *)0x0;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== BaseMgr :: public Cost GetElevatorUpgradeCost() { } | RVA 0x4861F0 | VA 0x1804861F0 | Ghidra 函数: BaseMgr$$GetElevatorUpgradeCost ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Cost_o * BaseMgr__GetElevatorUpgradeCost(BaseMgr_o *__this,MethodInfo *method)

{
  Cost_o *__this_00;
  
  if (DAT_18344226d == '\0') {
    FUN_1802b54c0(&Cost_TypeInfo);
    DAT_18344226d = '\x01';
  }
  __this_00 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
  Cost___ctor(__this_00,(MethodInfo *)0x0);
  return __this_00;
}

/* ==================== BaseMgr :: public void RunElevatorUpgrade(bool isDLC) { } | RVA 0x48A7C0 | VA 0x18048A7C0 | Ghidra 函数: BaseMgr$$RunElevatorUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__RunElevatorUpgrade(BaseMgr_o *__this,bool isDLC,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344226e == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344226e = '\x01';
  }
  if (DAT_18344226f == '\0') {
    FUN_1802b54c0(&BaseMgr_<_RunElevatorUpgrade>d__78_TypeInfo);
    DAT_18344226f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseMgr_<_RunElevatorUpgrade>d__78_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  *(bool *)&msg[2].klass = isDLC;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== BaseMgr :: private IEnumerator<float> _RunElevatorUpgrade(bool isDLC) { } | RVA 0x48C460 | VA 0x18048C460 | Ghidra 函数: BaseMgr$$_RunElevatorUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseMgr___RunElevatorUpgrade(BaseMgr_o *__this,bool isDLC,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344226f == '\0') {
    FUN_1802b54c0(&BaseMgr_<_RunElevatorUpgrade>d__78_TypeInfo);
    DAT_18344226f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseMgr_<_RunElevatorUpgrade>d__78_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(bool *)&msg[2].klass = isDLC;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseMgr :: public IEnumerator<float> _MoveXfmToResourceGain(Transform xfm, ResourceType rt, int num) { } | RVA 0x48C340 | VA 0x18048C340 | Ghidra 函数: BaseMgr$$_MoveXfmToResourceGain ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseMgr___MoveXfmToResourceGain
          (BaseMgr_o *__this,UnityEngine_Transform_o *xfm,int32_t rt,int32_t num,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442270 == '\0') {
    FUN_1802b54c0(&BaseMgr_<_MoveXfmToResourceGain>d__79_TypeInfo);
    DAT_183442270 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseMgr_<_MoveXfmToResourceGain>d__79_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  msg[2].klass = (Il2CppClass *)xfm;
  thunk_FUN_180331db0(msg + 2,xfm);
  *(int32_t *)((longlong)&msg[2].monitor + 4) = num;
  *(int32_t *)&msg[2].monitor = rt;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseMgr :: public IEnumerator<float> _MoveXfmToHarvestUIXfm(Transform xfm, RectTransform uiXfm) { } | RVA 0x48C2B0 | VA 0x18048C2B0 | Ghidra 函数: BaseMgr$$_MoveXfmToHarvestUIXfm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseMgr___MoveXfmToHarvestUIXfm
          (BaseMgr_o *__this,UnityEngine_Transform_o *xfm,UnityEngine_RectTransform_o *uiXfm,
          MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442271 == '\0') {
    FUN_1802b54c0(&BaseMgr_<_MoveXfmToHarvestUIXfm>d__80_TypeInfo);
    DAT_183442271 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseMgr_<_MoveXfmToHarvestUIXfm>d__80_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)xfm;
  thunk_FUN_180331db0(msg + 2,xfm);
  msg[1].monitor = uiXfm;
  thunk_FUN_180331db0(&msg[1].monitor,uiXfm);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseMgr :: public void VibrateController(float intensity, float len, bool allowOverride = False) { } | RVA 0x48C030 | VA 0x18048C030 | Ghidra 函数: BaseMgr$$VibrateController ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__VibrateController
               (BaseMgr_o *__this,float intensity,float len,bool allowOverride,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  float fVar3;
  
  if (DAT_183442272 == '\0') {
    FUN_1802b54c0();
    DAT_183442272 = '\x01';
  }
  if (((!allowOverride) &&
      (fVar3 = UnityEngine_Time__get_time((MethodInfo *)0x0),
      fVar3 - (__this->fields)._lastVibrateTime < (__this->fields)._lastVibrateLen)) &&
     (intensity < (__this->fields)._lastVibrateIntensity)) {
    return;
  }
  fVar3 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  (__this->fields)._lastVibrateTime = fVar3;
  (__this->fields)._lastVibrateIntensity = intensity;
  (__this->fields)._lastVibrateLen = len;
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    InputMgr__Vibrate(pIVar1,intensity,len,(MethodInfo *)0x0);
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 != (InputMgr_o *)0x0) {
      InputMgr__RunHaptics(pIVar1,intensity,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseMgr :: private void WaitForCurrentVibrationAndVibrate(float intensity, float len) { } | RVA 0x48C140 | VA 0x18048C140 | Ghidra 函数: BaseMgr$$WaitForCurrentVibrationAndVibrate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__WaitForCurrentVibrationAndVibrate
               (BaseMgr_o *__this,float intensity,float len,MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  Joint2D_o *__this_00;
  
  if (DAT_183442273 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442273 = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._vbWaitAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  if (DAT_183442274 == '\0') {
    FUN_1802b54c0(&BaseMgr_<_WaitForCurrentVibrationAndVibrate>d__87_TypeInfo);
    DAT_183442274 = '\x01';
  }
  __this_00 = (Joint2D_o *)
              thunk_FUN_1802f0450(BaseMgr_<_WaitForCurrentVibrationAndVibrate>d__87_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject);
    *(float *)&(__this_00->fields).distanceJoint2D = intensity;
    *(float *)((longlong)&(__this_00->fields).distanceJoint2D + 4) = len;
    MVar2 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)__this_00,
                       (MethodInfo *)0x0);
    (__this->fields)._vbWaitAnim.fields._id = (int32_t)MVar2.fields._id;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseMgr :: private IEnumerator<float> _WaitForCurrentVibrationAndVibrate(float intensity, float len) { } | RVA 0x48C6F0 | VA 0x18048C6F0 | Ghidra 函数: BaseMgr$$_WaitForCurrentVibrationAndVibrate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseMgr___WaitForCurrentVibrationAndVibrate
          (BaseMgr_o *__this,float intensity,float len,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183442274 == '\0') {
    FUN_1802b54c0(&BaseMgr_<_WaitForCurrentVibrationAndVibrate>d__87_TypeInfo);
    DAT_183442274 = '\x01';
  }
  __this_00 = (Joint2D_o *)
              thunk_FUN_1802f0450(BaseMgr_<_WaitForCurrentVibrationAndVibrate>d__87_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    *(float *)&(__this_00->fields).distanceJoint2D = intensity;
    *(float *)((longlong)&(__this_00->fields).distanceJoint2D + 4) = len;
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== BaseMgr :: public void RegisterResourceNum(NumberSprite spr) { } | RVA 0x48A510 | VA 0x18048A510 | Ghidra 函数: BaseMgr$$RegisterResourceNum ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__RegisterResourceNum(BaseMgr_o *__this,NumberSprite_o *spr,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_NumberSprite__o *__this_00;
  NumberSprite_array *pNVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  uint uVar8;
  
  if (DAT_183442275 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<NumberSprite>_Add__);
    DAT_183442275 = '\x01';
  }
  pMVar7 = Method_System_Collections_Generic_List<NumberSprite>_Add__;
  __this_00 = (__this->fields)._resourceNumbers;
  if (__this_00 != (System_Collections_Generic_List_NumberSprite__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pNVar5 = (__this_00->fields)._items;
    if (pNVar5 != (NumberSprite_array *)0x0) {
      uVar8 = (__this_00->fields)._size;
      if (*(uint *)&pNVar5->max_length <= uVar8) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)spr,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (__this_00->fields)._size = uVar8 + 1;
      if (*(uint *)&pNVar5->max_length <= uVar8) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pNVar5->m_Items[(int)uVar8] = spr;
      if (_DAT_183459b48 != 0) {
        uVar8 = (uint)((ulonglong)(pNVar5->m_Items + (int)uVar8) >> 0xc);
        puVar2 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar4 = *puVar2;
          LOCK();
          uVar3 = *puVar2;
          if (uVar4 == uVar3) {
            *puVar2 = uVar4 | 1L << (uVar8 & 0x3f);
          }
          UNLOCK();
        } while (uVar4 != uVar3);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== BaseMgr :: public void CompleteResourceNum(int idx) { } | RVA 0x4856E0 | VA 0x1804856E0 | Ghidra 函数: BaseMgr$$CompleteResourceNum ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr__CompleteResourceNum(BaseMgr_o *__this,int32_t idx,MethodInfo *method)

{
  System_Collections_Generic_List_NumberSprite__o *pSVar1;
  AudioMgr_o *__this_00;
  Cost_o *__this_01;
  SaveMgr_o *__this_02;
  FXMgr_o *__this_03;
  code *pcVar2;
  NumberSprite_o *num;
  
  if (DAT_183442276 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<NumberSprite>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<NumberSprite>_get_Item__);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10557);
    DAT_183442276 = '\x01';
  }
  pSVar1 = (__this->fields)._resourceNumbers;
  if (pSVar1 != (System_Collections_Generic_List_NumberSprite__o *)0x0) {
    num = (NumberSprite_o *)
          System_Collections_Generic_List<long>__get_Item__ICF2
                    ((System_Collections_Generic_List_long__o *)pSVar1,idx,
                     (MethodInfo_1370710 *)
                     Method_System_Collections_Generic_List<NumberSprite>_get_Item__);
    if ((__this->fields).CurState != 5) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      __this_00 = AudioMgr_TypeInfo->static_fields->I;
      if (__this_00 == (AudioMgr_o *)0x0) goto LAB_18048586a;
      AudioMgr__PlayEvent(__this_00,StringLiteral_10557,(UnityEngine_Transform_o *)0x0,1.0,
                          (MethodInfo *)0x0);
    }
    if ((num != (NumberSprite_o *)0x0) &&
       (__this_01 = (__this->fields).ResourcesGathered, __this_01 != (Cost_o *)0x0)) {
      Cost__AddResource(__this_01,(num->fields).TgtResource,(num->fields).TgtNum,(MethodInfo *)0x0);
      __this_02 = SaveMgr_TypeInfo->static_fields->I;
      if (__this_02 != (SaveMgr_o *)0x0) {
        SaveMgr__AddResources
                  (__this_02,(num->fields).TgtResource,(num->fields).TgtNum,false,true,
                   (MethodInfo *)0x0);
        pSVar1 = (__this->fields)._resourceNumbers;
        if (pSVar1 != (System_Collections_Generic_List_NumberSprite__o *)0x0) {
          System_Collections_Generic_List<object>__RemoveAt
                    ((System_Collections_Generic_List_object__o *)pSVar1,idx,
                     (MethodInfo_13D6940 *)
                     Method_System_Collections_Generic_List<NumberSprite>_RemoveAt__);
          __this_03 = FXMgr_TypeInfo->static_fields->I;
          if (__this_03 != (FXMgr_o *)0x0) {
            FXMgr__RemoveNumberSprite(__this_03,num,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_18048586a:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseMgr :: public void .ctor() { } | RVA 0x48C790 | VA 0x18048C790 | Ghidra 函数: BaseMgr$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr___ctor(BaseMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CharMetaInst__o *__this_00;
  System_Collections_Generic_List_BallObj__o *__this_01;
  System_Collections_Generic_List_Vector3__o *__this_02;
  Cost_o *__this_03;
  System_Collections_Generic_List_BuildingObj__o *__this_04;
  System_Collections_Generic_List_NumberSprite__o *__this_05;
  System_Collections_Generic_List_PickupObj__o *__this_06;
  
  if (DAT_183442277 == '\0') {
    FUN_1802b54c0(&Cost_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<NumberSprite>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupObj>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<BallObj>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<NumberSprite>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<PickupObj>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<BuildingObj>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<CharMetaInst>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
    DAT_183442277 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_CharMetaInst__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<CharMetaInst>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<CharMetaInst>__ctor__);
  (__this->fields).ActiveWorkers = __this_00;
  thunk_FUN_180331db0(&(__this->fields).ActiveWorkers,__this_00);
  __this_01 = (System_Collections_Generic_List_BallObj__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
  (__this->fields).ActiveBalls = __this_01;
  thunk_FUN_180331db0(&(__this->fields).ActiveBalls,__this_01);
  __this_02 = (System_Collections_Generic_List_Vector3__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_02,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
  (__this->fields).WorkerStartPos = __this_02;
  thunk_FUN_180331db0(&(__this->fields).WorkerStartPos);
  __this_03 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
  Cost___ctor(__this_03,(MethodInfo *)0x0);
  (__this->fields).ResourcesGathered = __this_03;
  thunk_FUN_180331db0(&(__this->fields).ResourcesGathered,__this_03);
  __this_04 = (System_Collections_Generic_List_BuildingObj__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_04,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingObj>__ctor__);
  (__this->fields).CompletedBuildings = __this_04;
  thunk_FUN_180331db0(&(__this->fields).CompletedBuildings,__this_04);
  __this_05 = (System_Collections_Generic_List_NumberSprite__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<NumberSprite>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_05,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<NumberSprite>__ctor__);
  (__this->fields)._resourceNumbers = __this_05;
  thunk_FUN_180331db0(&(__this->fields)._resourceNumbers,__this_05);
  __this_06 = (System_Collections_Generic_List_PickupObj__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<PickupObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_06,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<PickupObj>__ctor__);
  (__this->fields)._elevatorPickups = __this_06;
  thunk_FUN_180331db0(&(__this->fields)._elevatorPickups);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseMgr.<_LaunchWorkers>d__52 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BaseMgr.<_LaunchWorkers>d__52 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BaseMgr.<_LaunchWorkers>d__52 :: private bool MoveNext() { } | RVA 0x48F7E0 | VA 0x18048F7E0 | Ghidra 函数: BaseMgr.<_LaunchWorkers>d__52$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseMgr_<_LaunchWorkers>d__52__MoveNext
               (BaseMgr___LaunchWorkers_d__52_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  BaseMgr_o *__this_00;
  BaseHoverPopup_o *__this_01;
  BaseUI_o *pBVar3;
  TimeMgr_o *pTVar4;
  AudioMgr_o *pAVar5;
  System_Collections_Generic_List_BallObj__o *pSVar6;
  MaskedFTUEOverlay_o *__this_02;
  TouchControlsUI_o *__this_03;
  System_Collections_Generic_List_BuildingInst__o *pSVar7;
  System_Int32_array_array *pSVar8;
  longlong lVar9;
  Cost_o *__this_04;
  System_Collections_Generic_List_BuildingObj__o *pSVar10;
  System_Collections_Generic_List_Vector3__o *pSVar11;
  BasePlayer_o *pBVar12;
  InputMgr_o *pIVar13;
  System_Collections_Generic_List_CharMetaInst__o *pSVar14;
  FastPool_T__o *pFVar15;
  SaveMgr_o *__this_05;
  code *pcVar16;
  bool bVar17;
  undefined uVar18;
  int32_t iVar19;
  UnityEngine_Transform_o *pUVar20;
  UnityEngine_Vector3_o *pUVar21;
  Il2CppObject *msg;
  int64_t iVar22;
  CharMetaInst_o *pCVar23;
  CharInfo_o *pCVar24;
  UnityEngine_GameObject_o *pUVar25;
  PoolMgr_o *pPVar26;
  BallObj_o *b;
  uint uVar27;
  MetaSaveData_o *pMVar28;
  uint i;
  uint uVar29;
  longlong lVar30;
  longlong lVar31;
  float fVar32;
  float fVar33;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o UStack_78;
  FMODUnity_EventReference_o aFStack_68 [6];
  
  if (DAT_183442278 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    FUN_1802b54c0(&BasePlayer_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&Method_FastPool<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_FastPool<BallObj>_get_Item__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_set_Item__);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&TouchControlsUI_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10501);
    FUN_1802b54c0(&StringLiteral_10494);
    DAT_183442278 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  i = 0;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar13 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar13 != (InputMgr_o *)0x0) {
      if ((pIVar13->fields).LastControlType == 2) {
        __this_03 = TouchControlsUI_TypeInfo->static_fields->I;
        if (__this_03 == (TouchControlsUI_o *)0x0) goto LAB_18049051e;
        PrivateBetaText__Awake__ICF4((PrivateBetaText_o *)__this_03,(MethodInfo *)0x0);
      }
      pMVar28 = MetaSaveData_TypeInfo->static_fields->I;
      pBVar12 = BasePlayer_TypeInfo->static_fields->I;
      if ((pBVar12 != (BasePlayer_o *)0x0) &&
         (pUVar20 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pBVar12,(MethodInfo *)0x0),
         pUVar20 != (UnityEngine_Transform_o *)0x0)) {
        pUVar21 = UnityEngine_Transform__get_position(&UStack_78,pUVar20,(MethodInfo *)0x0);
        if (pMVar28 != (MetaSaveData_o *)0x0) {
          (pMVar28->fields).LastHarvestX = (pUVar21->fields).x;
          pMVar28 = MetaSaveData_TypeInfo->static_fields->I;
          uVar29 = i;
          if (pMVar28 != (MetaSaveData_o *)0x0) {
            while (pSVar7 = (pMVar28->fields).Buildings,
                  pSVar7 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
              if ((pSVar7->fields)._size <= (int)uVar29) {
                if (__this_00 != (BaseMgr_o *)0x0) {
                  lVar31 = 0x20;
                  uVar29 = i;
                  goto LAB_18048fd50;
                }
                break;
              }
              pMVar28 = MetaSaveData_TypeInfo->static_fields->I;
              if (((pMVar28 == (MetaSaveData_o *)0x0) ||
                  (pSVar7 = (pMVar28->fields).Buildings,
                  pSVar7 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) ||
                 (iVar22 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar7,uVar29,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<BuildingInst>_get_Item__
                                     ), iVar22 == 0)) break;
              *(undefined4 *)(iVar22 + 0x38) = 0;
              uVar29 = uVar29 + 1;
              pMVar28 = MetaSaveData_TypeInfo->static_fields->I;
              if (pMVar28 == (MetaSaveData_o *)0x0) break;
            }
          }
        }
      }
    }
  }
  else {
    if (iVar2 == 1) {
      (__this->fields).__1__state = -1;
      do {
        pTVar4 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18049051e;
        if ((pTVar4->fields)._physicsTime - (__this->fields)._lastShootTime_5__2 < 0.3) {
          fVar33 = ((pTVar4->fields)._physicsTime - (__this->fields)._lastShootTime_5__2) / 0.3;
          iVar19 = (__this->fields)._i_5__3;
          if (__this_00 == (BaseMgr_o *)0x0) goto LAB_18049051e;
          while( true ) {
            pSVar14 = (__this_00->fields).ActiveWorkers;
            if (pSVar14 == (System_Collections_Generic_List_CharMetaInst__o *)0x0)
            goto LAB_18049051e;
            if ((pSVar14->fields)._size <= iVar19) break;
            pSVar11 = (__this_00->fields).WorkerStartPos;
            if (pSVar11 == (System_Collections_Generic_List_Vector3__o *)0x0) goto LAB_18049051e;
            System_Collections_Generic_List<Vector3>__get_Item
                      (&UStack_88,pSVar11,(iVar19 - (__this->fields)._i_5__3) + 1,
                       (MethodInfo_13CDBD0 *)
                       Method_System_Collections_Generic_List<Vector3>_get_Item__);
            pSVar11 = (__this_00->fields).WorkerStartPos;
            if (pSVar11 == (System_Collections_Generic_List_Vector3__o *)0x0) goto LAB_18049051e;
            System_Collections_Generic_List<Vector3>__get_Item
                      (&UStack_98,pSVar11,iVar19 - (__this->fields)._i_5__3,
                       (MethodInfo_13CDBD0 *)
                       Method_System_Collections_Generic_List<Vector3>_get_Item__);
            pSVar14 = (__this_00->fields).ActiveWorkers;
            if ((pSVar14 == (System_Collections_Generic_List_CharMetaInst__o *)0x0) ||
               (iVar22 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar14,iVar19,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<CharMetaInst>_get_Item__)
               , iVar22 == 0)) goto LAB_18049051e;
            if (fVar33 < 0.0) {
              fVar32 = 0.0;
            }
            else {
              fVar32 = fVar33;
              if (1.0 < fVar33) {
                fVar32 = 1.0;
              }
            }
            if (*(PetObj_o **)(iVar22 + 0x50) == (PetObj_o *)0x0) goto LAB_18049051e;
            UStack_78.fields.y =
                 (UStack_98.fields.y - UStack_88.fields.y) * fVar32 + UStack_88.fields.y;
            UStack_78.fields.x =
                 (UStack_98.fields.x - UStack_88.fields.x) * fVar32 + UStack_88.fields.x;
            UStack_78.fields.z =
                 (UStack_98.fields.z - UStack_88.fields.z) * fVar32 + UStack_88.fields.z;
            PetObj__SetPos__ICF2(*(PetObj_o **)(iVar22 + 0x50),&UStack_78,(MethodInfo *)0x0);
            iVar19 = iVar19 + 1;
          }
          pTVar4 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18049051e;
          fVar33 = (__this_00->fields).RemainingHarvestSecs - (pTVar4->fields)._gameDeltaTime;
          if (fVar33 < 0.0) {
            fVar33 = 0.0;
          }
          (__this_00->fields).RemainingHarvestSecs = fVar33;
          pBVar3 = BaseUI_TypeInfo->static_fields->I;
          if (pBVar3 == (BaseUI_o *)0x0) goto LAB_18049051e;
          BaseUI__RefreshHarvestClock(pBVar3,(MethodInfo *)0x0);
          if ((__this_00->fields)._abandonedLaunch == false) {
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return (bool)1;
          }
        }
        if (__this_00 == (BaseMgr_o *)0x0) goto LAB_18049051e;
        if ((__this_00->fields)._abandonedLaunch != false) goto LAB_18048fad8;
        pSVar14 = (__this_00->fields).ActiveWorkers;
        if (pSVar14 == (System_Collections_Generic_List_CharMetaInst__o *)0x0) goto LAB_18049051e;
        pCVar23 = (CharMetaInst_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar14,
                             (__this->fields)._i_5__3,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<CharMetaInst>_get_Item__);
        BaseMgr__CreateWorker
                  (__this_00,pCVar23,(UnityEngine_Vector2_o)(__this->fields).aimDir.fields,
                   (MethodInfo *)0x0);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pSVar14 = (__this_00->fields).ActiveWorkers;
        pAVar5 = AudioMgr_TypeInfo->static_fields->I;
        if ((((pSVar14 == (System_Collections_Generic_List_CharMetaInst__o *)0x0) ||
             (pCVar23 = (CharMetaInst_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar14,
                                   (__this->fields)._i_5__3,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<CharMetaInst>_get_Item__),
             pCVar23 == (CharMetaInst_o *)0x0)) ||
            (pCVar24 = CharMetaInst__GetInfo(pCVar23,(MethodInfo *)0x0),
            pCVar24 == (CharInfo_o *)0x0)) || (pAVar5 == (AudioMgr_o *)0x0)) goto LAB_18049051e;
        aFStack_68[0].fields.Guid.fields.Data1 =
             (pCVar24->fields).SFXOnShoot.fields.Guid.fields.Data1;
        aFStack_68[0].fields.Guid.fields.Data2 =
             (pCVar24->fields).SFXOnShoot.fields.Guid.fields.Data2;
        aFStack_68[0].fields.Guid.fields.Data3 =
             (pCVar24->fields).SFXOnShoot.fields.Guid.fields.Data3;
        aFStack_68[0].fields.Guid.fields.Data4 =
             (pCVar24->fields).SFXOnShoot.fields.Guid.fields.Data4;
        AudioMgr__PlayEvent(pAVar5,aFStack_68,(UnityEngine_Transform_o *)0x0,0.75,(MethodInfo *)0x0)
        ;
        pBVar12 = BasePlayer_TypeInfo->static_fields->I;
        if ((pBVar12 == (BasePlayer_o *)0x0) ||
           (pUVar25 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pBVar12,(MethodInfo *)0x0),
           pUVar25 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18049051e;
        UnityEngine_GameObject__SetActive(pUVar25,false,(MethodInfo *)0x0);
        pTVar4 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18049051e;
        (__this->fields)._lastShootTime_5__2 = (pTVar4->fields)._physicsTime;
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar13 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar13 == (InputMgr_o *)0x0) goto LAB_18049051e;
        InputMgr__RunHaptics(pIVar13,0.0,(MethodInfo *)0x0);
        piVar1 = &(__this->fields)._i_5__3;
        *piVar1 = *piVar1 + 1;
LAB_18048ffe4:
        pSVar14 = (__this_00->fields).ActiveWorkers;
        if (pSVar14 == (System_Collections_Generic_List_CharMetaInst__o *)0x0) goto LAB_18049051e;
      } while ((__this->fields)._i_5__3 < (pSVar14->fields)._size);
    }
    else {
      if ((iVar2 != 2) && (iVar2 != 3)) {
        if (iVar2 != 4) {
          return false;
        }
        (__this->fields).__1__state = -1;
        __this_01 = BaseHoverPopup_TypeInfo->static_fields->I;
        if (__this_01 != (BaseHoverPopup_o *)0x0) {
          BaseHoverPopup__ClearHover(__this_01,(MethodInfo *)0x0);
          pBVar3 = BaseUI_TypeInfo->static_fields->I;
          if (pBVar3 != (BaseUI_o *)0x0) {
            BaseUI__DeactivateHarvestClock(pBVar3,(MethodInfo *)0x0);
            pBVar3 = BaseUI_TypeInfo->static_fields->I;
            if ((pBVar3 != (BaseUI_o *)0x0) &&
               (pUVar25 = (pBVar3->fields).WrapperHarvestNotif,
               pUVar25 != (UnityEngine_GameObject_o *)0x0)) {
              bVar17 = UnityEngine_GameObject__get_activeSelf(pUVar25,(MethodInfo *)0x0);
              if (bVar17) {
                pBVar3 = BaseUI_TypeInfo->static_fields->I;
                if (pBVar3 == (BaseUI_o *)0x0) goto LAB_18049051e;
                BaseUI__RefreshNotifIcons(pBVar3,(MethodInfo *)0x0);
              }
              pTVar4 = TimeMgr_TypeInfo->static_fields->I;
              if (pTVar4 != (TimeMgr_o *)0x0) {
                TimeMgr__SetGameSpeed(pTVar4,1.0,(MethodInfo *)0x0);
                if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                }
                if ((__this_00 != (BaseMgr_o *)0x0) &&
                   (pAVar5 = AudioMgr_TypeInfo->static_fields->I, pAVar5 != (AudioMgr_o *)0x0)) {
                  AudioMgr__StopEventInst
                            (pAVar5,(FMOD_Studio_EventInstance_o)
                                    (__this_00->fields)._loopingSFX.fields.handle,(MethodInfo *)0x0)
                  ;
                  BaseMgr__SetState(__this_00,0xc,false,(MethodInfo *)0x0);
                  return (bool)0;
                }
              }
            }
          }
        }
        goto LAB_18049051e;
      }
      (__this->fields).__1__state = -1;
    }
    if (__this_00 != (BaseMgr_o *)0x0) {
LAB_18048fad8:
      pSVar6 = (__this_00->fields).ActiveBalls;
      if (pSVar6 != (System_Collections_Generic_List_BallObj__o *)0x0) {
        if ((0 < (pSVar6->fields)._size) && (0.0 < (__this_00->fields).RemainingHarvestSecs)) {
          __this_02 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
          if (__this_02 == (MaskedFTUEOverlay_o *)0x0) goto LAB_18049051e;
          bVar17 = MaskedFTUEOverlay__IsShowing(__this_02,(MethodInfo *)0x0);
          if (bVar17) {
            (__this->fields).__1__state = 2;
            (__this->fields).__2__current = 0.0;
            return (bool)1;
          }
          pTVar4 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18049051e;
          fVar32 = (__this_00->fields).RemainingHarvestSecs - (pTVar4->fields)._gameDeltaTime;
          fVar33 = 0.0;
          if (0.0 <= fVar32) {
            fVar33 = fVar32;
          }
          (__this_00->fields).RemainingHarvestSecs = fVar33;
          pBVar3 = BaseUI_TypeInfo->static_fields->I;
          if (pBVar3 == (BaseUI_o *)0x0) goto LAB_18049051e;
          BaseUI__RefreshHarvestClock(pBVar3,(MethodInfo *)0x0);
          if ((__this_00->fields)._abandonedLaunch == false) {
            (__this->fields).__1__state = 3;
            (__this->fields).__2__current = 0.0;
            return (bool)1;
          }
        }
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar5 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar5 != (AudioMgr_o *)0x0) {
          AudioMgr__PlayEvent(pAVar5,StringLiteral_10501,(UnityEngine_Transform_o *)0x0,1.0,
                              (MethodInfo *)0x0);
          pAVar5 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar5 != (AudioMgr_o *)0x0) {
            AudioMgr__StopSnapshot(pAVar5,0,(MethodInfo *)0x0);
            pAVar5 = AudioMgr_TypeInfo->static_fields->I;
            if (pAVar5 != (AudioMgr_o *)0x0) {
              AudioMgr__StopEventInst
                        (pAVar5,(FMOD_Studio_EventInstance_o)
                                (__this_00->fields)._loopingSFX.fields.handle,(MethodInfo *)0x0);
              pTVar4 = TimeMgr_TypeInfo->static_fields->I;
              if (pTVar4 != (TimeMgr_o *)0x0) {
                TimeMgr__SetGameSpeed(pTVar4,1.0,(MethodInfo *)0x0);
                pSVar14 = (__this_00->fields).ActiveWorkers;
                if (pSVar14 != (System_Collections_Generic_List_CharMetaInst__o *)0x0) {
                  if ((__this_00->fields).CurWorkerIdx < (pSVar14->fields)._size) {
                    pPVar26 = PoolMgr_TypeInfo->static_fields->I;
                    if (pPVar26 != (PoolMgr_o *)0x0) {
                      while (pFVar15 = (FastPool_T__o *)(pPVar26->fields).BallPool,
                            pFVar15 != (FastPool_T__o *)0x0) {
                        iVar19 = FastPool<object>__get_Count__ICF9
                                           (pFVar15,(MethodInfo_AEC120 *)
                                                    Method_FastPool<BallObj>_get_Count__);
                        if (iVar19 <= (int)i) goto LAB_1804904cc;
                        pPVar26 = PoolMgr_TypeInfo->static_fields->I;
                        if ((pPVar26 == (PoolMgr_o *)0x0) ||
                           (pFVar15 = (FastPool_T__o *)(pPVar26->fields).BallPool,
                           pFVar15 == (FastPool_T__o *)0x0)) break;
                        b = (BallObj_o *)
                            FastPool<object>__get_Item__ICF3
                                      (pFVar15,i,
                                       (MethodInfo_AEC140 *)Method_FastPool<BallObj>_get_Item__);
                        BaseMgr__RemoveWorker(__this_00,b,(MethodInfo *)0x0);
                        i = i + 1;
                        pPVar26 = PoolMgr_TypeInfo->static_fields->I;
                        if (pPVar26 == (PoolMgr_o *)0x0) break;
                      }
                    }
                  }
                  else {
LAB_1804904cc:
                    __this_05 = SaveMgr_TypeInfo->static_fields->I;
                    if (__this_05 != (SaveMgr_o *)0x0) {
                      SaveMgr__MarkMetaDirty(__this_05,(MethodInfo *)0x0);
                      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      fVar33 = MEC_Timing__WaitForSeconds(0.5,(MethodInfo *)0x0);
                      (__this->fields).__2__current = fVar33;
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
    }
  }
LAB_18049051e:
  FUN_1802b5710();
  pcVar16 = (code *)swi(3);
  uVar18 = (*pcVar16)();
  return (bool)uVar18;
LAB_18048fd50:
  pSVar8 = (__this_00->fields).NumClockAddsPerResourcePerChar;
  if (pSVar8 != (System_Int32_array_array *)0x0) {
    if ((int)uVar29 < *(int *)&pSVar8->max_length) {
      lVar30 = 0x20;
      uVar27 = i;
      do {
        pSVar8 = (__this_00->fields).NumClockAddsPerResourcePerChar;
        if (pSVar8 == (System_Int32_array_array *)0x0) goto LAB_18049051e;
        if (*(uint *)&pSVar8->max_length <= uVar29) {
LAB_180490524:
          FUN_1802b5700();
          pcVar16 = (code *)swi(3);
          uVar18 = (*pcVar16)();
          return (bool)uVar18;
        }
        lVar9 = *(longlong *)((longlong)pSVar8->m_Items + lVar31 + -0x20);
        if (lVar9 == 0) goto LAB_18049051e;
        if ((int)*(uint *)(lVar9 + 0x18) <= (int)uVar27) goto LAB_18048fdae;
        if (*(uint *)(lVar9 + 0x18) <= uVar27) goto LAB_180490524;
        uVar27 = uVar27 + 1;
        *(undefined4 *)(lVar30 + lVar9) = 0;
        lVar30 = lVar30 + 4;
      } while( true );
    }
    pSVar11 = (__this_00->fields).WorkerStartPos;
    pBVar12 = BasePlayer_TypeInfo->static_fields->I;
    if (((pBVar12 != (BasePlayer_o *)0x0) &&
        (pUVar20 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pBVar12,(MethodInfo *)0x0),
        pUVar20 != (UnityEngine_Transform_o *)0x0)) &&
       (pUVar21 = UnityEngine_Transform__get_position(&UStack_78,pUVar20,(MethodInfo *)0x0),
       pSVar11 != (System_Collections_Generic_List_Vector3__o *)0x0)) {
      UStack_88.fields.x = (pUVar21->fields).x;
      UStack_88.fields.y = (pUVar21->fields).y;
      UStack_88.fields.z = (pUVar21->fields).z;
      System_Collections_Generic_List<Vector3>__set_Item
                (pSVar11,0,&UStack_88,
                 (MethodInfo_13CDC40 *)Method_System_Collections_Generic_List<Vector3>_set_Item__);
      __this_04 = (__this_00->fields).ResourcesGathered;
      if (__this_04 != (Cost_o *)0x0) {
        Cost__Clear(__this_04,(MethodInfo *)0x0);
        pSVar10 = (__this_00->fields).CompletedBuildings;
        if (pSVar10 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
          iVar2 = (pSVar10->fields)._size;
          piVar1 = &(pSVar10->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar10->fields)._size = 0;
          if (0 < iVar2) {
            System_Array__Clear((System_Array_o *)(pSVar10->fields)._items,0,iVar2,(MethodInfo *)0x0
                               );
          }
          BaseMgr__SetState(__this_00,5,false,(MethodInfo *)0x0);
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar5 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar5 != (AudioMgr_o *)0x0) {
            AudioMgr__PlayEvent(pAVar5,StringLiteral_10494,(UnityEngine_Transform_o *)0x0,1.0,
                                (MethodInfo *)0x0);
            pAVar5 = AudioMgr_TypeInfo->static_fields->I;
            if (pAVar5 != (AudioMgr_o *)0x0) {
              AudioMgr__PlaySnapshot(pAVar5,0,(MethodInfo *)0x0);
              pTVar4 = TimeMgr_TypeInfo->static_fields->I;
              if (pTVar4 != (TimeMgr_o *)0x0) {
                (__this_00->fields).LastHarvestTime = (pTVar4->fields)._gameTime;
                pMVar28 = MetaSaveData_TypeInfo->static_fields->I;
                if (pMVar28 != (MetaSaveData_o *)0x0) {
                  (pMVar28->fields).DidHarvestToday = true;
                  pMVar28 = MetaSaveData_TypeInfo->static_fields->I;
                  if (pMVar28 != (MetaSaveData_o *)0x0) {
                    bVar17 = DAT_18344225c == '\0';
                    (pMVar28->fields).LastHarvestWorldTime = (pMVar28->fields).WorldTime;
                    if (bVar17) {
                      FUN_1802b54c0(&BaseMgr_<_PlayHarvestSFXOnNextBeat>d__50_TypeInfo);
                      DAT_18344225c = '\x01';
                    }
                    msg = (Il2CppObject *)
                          thunk_FUN_1802f0450(BaseMgr_<_PlayHarvestSFXOnNextBeat>d__50_TypeInfo);
                    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
                    *(undefined4 *)&msg[1].klass = 0;
                    msg[1].monitor = __this_00;
                    thunk_FUN_180331db0(&msg[1].monitor);
                    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    MEC_Timing__RunCoroutine
                              ((System_Collections_Generic_IEnumerator_float__o *)msg,
                               (MethodInfo *)0x0);
                    pBVar3 = BaseUI_TypeInfo->static_fields->I;
                    if (pBVar3 != (BaseUI_o *)0x0) {
                      BaseUI__RefreshMasseuseCost(pBVar3,(MethodInfo *)0x0);
                      (__this->fields)._lastShootTime_5__2 = -999.0;
                      (__this->fields)._i_5__3 = 0;
                      goto LAB_18048ffe4;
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
  goto LAB_18049051e;
LAB_18048fdae:
  uVar29 = uVar29 + 1;
  lVar31 = lVar31 + 8;
  goto LAB_18048fd50;
}

/* ==================== BaseMgr.<_LaunchWorkers>d__52 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BaseMgr.<_LaunchWorkers>d__52 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x490530 | VA 0x180490530 | Ghidra 函数: BaseMgr.<_LaunchWorkers>d__52$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr_<_LaunchWorkers>d__52__System_Collections_IEnumerator_Reset
               (BaseMgr___LaunchWorkers_d__52_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseMgr_<_LaunchWorkers>d__52_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseMgr.<_LaunchWorkers>d__52 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== BaseMgr.<_MoveXfmToHarvestUIXfm>d__80 :: private bool MoveNext() { } | RVA 0x491D10 | VA 0x180491D10 | Ghidra 函数: BaseMgr.<_MoveXfmToHarvestUIXfm>d__80$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseMgr_<_MoveXfmToHarvestUIXfm>d__80__MoveNext
               (BaseMgr___MoveXfmToHarvestUIXfm_d__80_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  UnityEngine_RectTransform_o *transform;
  CamMgr_o *pCVar4;
  UnityEngine_Camera_o *cam;
  BaseCamMgr_o *__this_00;
  TimeMgr_o *pTVar5;
  code *pcVar6;
  UnityEngine_Vector2_o screenPos;
  bool bVar7;
  undefined uVar8;
  int32_t iVar9;
  UnityEngine_Rect_o *pUVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float z;
  UnityEngine_Vector2_o screenPos_00;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Rect_o aUStack_78 [7];
  
  if (DAT_183442279 == '\0') {
    FUN_1802b54c0(&BaseCamMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_183442279 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  if (iVar3 != 0) {
    if (iVar3 == 1) goto LAB_180491dc1;
    goto LAB_18049207c;
  }
  (__this->fields)._speed_5__2 = 25.0;
LAB_180491dc1:
  transform = (__this->fields).uiXfm;
  (__this->fields).__1__state = -1;
  pCVar4 = CamMgr_TypeInfo->static_fields->I;
  if (pCVar4 == (CamMgr_o *)0x0) {
LAB_1804920d2:
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    uVar8 = (*pcVar6)();
    return (bool)uVar8;
  }
  cam = (pCVar4->fields).Cam;
  if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar10 = UIUtl__RectTransformToScreenSpace(aUStack_78,transform,cam,false,(MethodInfo *)0x0);
  fVar13 = (pUVar10->fields).m_XMin;
  fVar15 = (pUVar10->fields).m_YMin;
  fVar16 = (pUVar10->fields).m_Width;
  fVar17 = (pUVar10->fields).m_Height;
  iVar9 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
  screenPos_00.fields.x = (float)iVar9;
  iVar9 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  __this_00 = BaseCamMgr_TypeInfo->static_fields->I;
  if (__this_00 == (BaseCamMgr_o *)0x0) goto LAB_1804920d2;
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1804920d2;
  pUVar12 = UnityEngine_Transform__get_position(&UStack_88,pUVar11,(MethodInfo *)0x0);
  z = (pUVar12->fields).z * 0.5;
  pCVar4 = CamMgr_TypeInfo->static_fields->I;
  if (pCVar4 == (CamMgr_o *)0x0) goto LAB_1804920d2;
  screenPos.fields.y = fVar17 * 0.5 + fVar15;
  screenPos.fields.x = fVar16 * 0.5 + fVar13;
  pUVar12 = CamMgr__GetWorldPosAtZ
                      ((UnityEngine_Vector3_o *)aUStack_78,pCVar4,screenPos,z,(MethodInfo *)0x0);
  pUVar11 = (__this->fields).xfm;
  UStack_88.fields.x = (pUVar12->fields).x;
  UStack_88.fields.y = (pUVar12->fields).y;
  UStack_88.fields.z = (pUVar12->fields).z;
  if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1804920d2;
  pUVar12 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)aUStack_78,pUVar11,(MethodInfo *)0x0);
  uVar1._0_4_ = (pUVar12->fields).x;
  uVar1._4_4_ = (pUVar12->fields).y;
  fVar17 = z - (pUVar12->fields).z;
  fVar15 = UStack_88.fields.x - (float)uVar1;
  fVar16 = UStack_88.fields.y - (float)((ulonglong)uVar1 >> 0x20);
  UStack_88.fields.y = fVar16;
  UStack_88.fields.x = fVar15;
  UStack_88.fields.z = fVar17;
  fVar13 = (float)FUN_180392c80(&UStack_88,0);
  pTVar5 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_1804920d2;
  fVar14 = (pTVar5->fields)._gameDeltaTime * (__this->fields)._speed_5__2;
  if (fVar13 < fVar14) {
LAB_18049207c:
    bVar7 = false;
  }
  else {
    pUVar11 = (__this->fields).xfm;
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1804920d2;
    pUVar12 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_78,pUVar11,(MethodInfo *)0x0);
    uVar2._0_4_ = (pUVar12->fields).x;
    uVar2._4_4_ = (pUVar12->fields).y;
    UStack_88.fields.z = (fVar17 / fVar13) * fVar14 + (pUVar12->fields).z;
    UStack_88.fields.y = (fVar16 / fVar13) * fVar14 + (float)((ulonglong)uVar2 >> 0x20);
    UStack_88.fields.x = (fVar15 / fVar13) * fVar14 + (float)uVar2;
    UnityEngine_Transform__set_position(pUVar11,&UStack_88,(MethodInfo *)0x0);
    pCVar4 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar4 == (CamMgr_o *)0x0) goto LAB_1804920d2;
    screenPos_00.fields.y = (float)iVar9;
    pUVar12 = CamMgr__GetWorldPosAtZ
                        ((UnityEngine_Vector3_o *)aUStack_78,pCVar4,screenPos_00,z,(MethodInfo *)0x0
                        );
    pUVar11 = (__this->fields).xfm;
    UStack_88.fields.x = (pUVar12->fields).x;
    UStack_88.fields.y = (pUVar12->fields).y;
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1804920d2;
    pUVar12 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_78,pUVar11,(MethodInfo *)0x0);
    if (UStack_88.fields.x <= (pUVar12->fields).x) {
      pUVar11 = (__this->fields).xfm;
      if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1804920d2;
      pUVar12 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_78,pUVar11,(MethodInfo *)0x0);
      if (UStack_88.fields.y <= (pUVar12->fields).y) goto LAB_18049207c;
    }
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    bVar7 = true;
  }
  return bVar7;
}

/* ==================== BaseMgr.<_MoveXfmToHarvestUIXfm>d__80 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4920E0 | VA 0x1804920E0 | Ghidra 函数: BaseMgr.<_MoveXfmToHarvestUIXfm>d__80$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr_<_MoveXfmToHarvestUIXfm>d__80__System_Collections_IEnumerator_Reset
               (BaseMgr___MoveXfmToHarvestUIXfm_d__80_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseMgr_<_MoveXfmToHarvestUIXfm>d__80_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseMgr.<_MoveXfmToResourceGain>d__79 :: private bool MoveNext() { } | RVA 0x492120 | VA 0x180492120 | Ghidra 函数: BaseMgr.<_MoveXfmToResourceGain>d__79$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseMgr_<_MoveXfmToResourceGain>d__79__MoveNext
               (BaseMgr___MoveXfmToResourceGain_d__79_o *__this,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  BaseMgr_o *pBVar3;
  Il2CppClass *pIVar4;
  BaseUI_o *pBVar5;
  ResourceText_array *pRVar6;
  TMPro_TextMeshProUGUI_o *__this_00;
  AudioMgr_o *__this_01;
  Cost_o *__this_02;
  SaveMgr_o *__this_03;
  code *pcVar7;
  undefined uVar8;
  UnityEngine_RectTransform_o *pUVar9;
  Il2CppObject *msg;
  float fVar10;
  
  if (DAT_18344227a == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10557);
    DAT_18344227a = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pBVar3 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    pIVar4 = (Il2CppClass *)(__this->fields).xfm;
    (__this->fields).__1__state = -1;
    pBVar5 = BaseUI_TypeInfo->static_fields->I;
    if ((pBVar5 != (BaseUI_o *)0x0) &&
       (pRVar6 = (pBVar5->fields).TxtResources, pRVar6 != (ResourceText_array *)0x0)) {
      uVar2 = (__this->fields).rt;
      if (*(uint *)&pRVar6->max_length <= uVar2) {
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar8 = (*pcVar7)();
        return (bool)uVar8;
      }
      if (((pRVar6->m_Items[(int)uVar2] != (ResourceText_o *)0x0) &&
          (__this_00 = (pRVar6->m_Items[(int)uVar2]->fields).Txt,
          __this_00 != (TMPro_TextMeshProUGUI_o *)0x0)) &&
         (pUVar9 = TMPro_TMP_Text__get_rectTransform
                             ((TMPro_TMP_Text_o *)__this_00,(MethodInfo *)0x0),
         pBVar3 != (BaseMgr_o *)0x0)) {
        if (DAT_183442271 == '\0') {
          FUN_1802b54c0(&BaseMgr_<_MoveXfmToHarvestUIXfm>d__80_TypeInfo);
          DAT_183442271 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseMgr_<_MoveXfmToHarvestUIXfm>d__80_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[2].klass = pIVar4;
        thunk_FUN_180331db0(msg + 2,pIVar4);
        msg[1].monitor = pUVar9;
        thunk_FUN_180331db0(&msg[1].monitor);
        fVar10 = MECUtl__WaitUntilDone
                           ((System_Collections_Generic_IEnumerator_float__o *)msg,0,
                            (MethodInfo *)0x0);
        (__this->fields).__2__current = fVar10;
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
    if (pBVar3 != (BaseMgr_o *)0x0) {
      if ((pBVar3->fields).CurState != 5) {
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        __this_01 = AudioMgr_TypeInfo->static_fields->I;
        if (__this_01 == (AudioMgr_o *)0x0) goto LAB_180492345;
        AudioMgr__PlayEvent(__this_01,StringLiteral_10557,(UnityEngine_Transform_o *)0x0,1.0,
                            (MethodInfo *)0x0);
      }
      __this_02 = (pBVar3->fields).ResourcesGathered;
      if (__this_02 != (Cost_o *)0x0) {
        Cost__AddResource(__this_02,(__this->fields).rt,(__this->fields).num,(MethodInfo *)0x0);
        __this_03 = SaveMgr_TypeInfo->static_fields->I;
        if (__this_03 != (SaveMgr_o *)0x0) {
          SaveMgr__AddResources
                    (__this_03,(__this->fields).rt,(__this->fields).num,false,true,(MethodInfo *)0x0
                    );
          return false;
        }
      }
    }
  }
LAB_180492345:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
}

/* ==================== BaseMgr.<_MoveXfmToResourceGain>d__79 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x492360 | VA 0x180492360 | Ghidra 函数: BaseMgr.<_MoveXfmToResourceGain>d__79$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr_<_MoveXfmToResourceGain>d__79__System_Collections_IEnumerator_Reset
               (BaseMgr___MoveXfmToResourceGain_d__79_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseMgr_<_MoveXfmToResourceGain>d__79_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseMgr.<_PlayHarvestSFXOnNextBeat>d__50 :: private bool MoveNext() { } | RVA 0x4923A0 | VA 0x1804923A0 | Ghidra 函数: BaseMgr.<_PlayHarvestSFXOnNextBeat>d__50$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseMgr_<_PlayHarvestSFXOnNextBeat>d__50__MoveNext
               (BaseMgr___PlayHarvestSFXOnNextBeat_d__50_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseMgr_o *pBVar2;
  MaskedFTUEOverlay_o *__this_00;
  TimelineInfo_o *pTVar3;
  AudioMgr_o *pAVar4;
  code *pcVar5;
  bool bVar6;
  undefined uVar7;
  FMOD_Studio_EventInstance_o FVar8;
  
  if (DAT_18344227b == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10522);
    DAT_18344227b = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pBVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar4 = AudioMgr_TypeInfo->static_fields->I;
    if ((pAVar4 == (AudioMgr_o *)0x0) ||
       (pTVar3 = (pAVar4->fields).MusicTimeline, pTVar3 == (TimelineInfo_o *)0x0))
    goto LAB_180492552;
    (__this->fields)._startBeat_5__2 = (pTVar3->fields).CurrentBeat;
LAB_180492497:
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar4 = AudioMgr_TypeInfo->static_fields->I;
    if ((pAVar4 == (AudioMgr_o *)0x0) ||
       (pTVar3 = (pAVar4->fields).MusicTimeline, pTVar3 == (TimelineInfo_o *)0x0))
    goto LAB_180492552;
    if ((pTVar3->fields).CurrentBeat == (__this->fields)._startBeat_5__2) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_180492497;
    }
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  __this_00 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
  if (__this_00 != (MaskedFTUEOverlay_o *)0x0) {
    bVar6 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)__this_00,(MethodInfo *)0x0);
    if (bVar6) {
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if (pBVar2 != (BaseMgr_o *)0x0) {
      if ((pBVar2->fields).CurState == 5) {
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar4 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar4 == (AudioMgr_o *)0x0) goto LAB_180492552;
        FVar8 = AudioMgr__PlayEventCustomStop(pAVar4,StringLiteral_10522,(MethodInfo *)0x0);
        (pBVar2->fields)._loopingSFX.fields.handle = (intptr_t)FVar8.fields.handle;
      }
      return false;
    }
  }
LAB_180492552:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar7 = (*pcVar5)();
  return (bool)uVar7;
}

/* ==================== BaseMgr.<_PlayHarvestSFXOnNextBeat>d__50 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x492560 | VA 0x180492560 | Ghidra 函数: BaseMgr.<_PlayHarvestSFXOnNextBeat>d__50$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr_<_PlayHarvestSFXOnNextBeat>d__50__System_Collections_IEnumerator_Reset
               (BaseMgr___PlayHarvestSFXOnNextBeat_d__50_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseMgr_<_PlayHarvestSFXOnNextBeat>d__50_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseMgr.<_RunElevatorUpgrade>d__78 :: private bool MoveNext() { } | RVA 0x493AE0 | VA 0x180493AE0 | Ghidra 函数: BaseMgr.<_RunElevatorUpgrade>d__78$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseMgr_<_RunElevatorUpgrade>d__78__MoveNext
               (BaseMgr___RunElevatorUpgrade_d__78_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  BaseMgr_o *__this_00;
  SerializedObjectPool_T__o *__this_01;
  BaseGridMgr_o *pBVar6;
  TimeMgr_o *pTVar7;
  CamMgr_o *pCVar8;
  PoolMgr_o *pPVar9;
  SerializedObjectPool_PickupObj__array *pSVar10;
  PartSys_o *pPVar11;
  MetaSaveData_o *pMVar12;
  AudioMgr_o *pAVar13;
  LevelType_array *pLVar14;
  code *pcVar15;
  undefined uVar16;
  uint uVar17;
  int iVar18;
  System_Collections_Generic_List_PickupObj__o *pSVar19;
  longlong lVar20;
  PickupObj_o *pPVar21;
  UnityEngine_Component_o *__this_02;
  UnityEngine_Transform_o *pUVar22;
  UnityEngine_Vector3_o *pUVar23;
  System_Collections_Generic_IEnumerator_float__o *pSVar24;
  LevelData_o *__this_03;
  BaseElevatorObj_o *pBVar25;
  int32_t iVar26;
  int iVar27;
  float fVar28;
  undefined8 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o aUStack_98 [10];
  
  if (DAT_18344227c == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BaseElevatorObj_TypeInfo);
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupObj>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupObj>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupObj>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<PickupObj>_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_Get__);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10431);
    FUN_1802b54c0(&StringLiteral_10536);
    FUN_1802b54c0(&StringLiteral_10473);
    DAT_18344227c = '\x01';
  }
  uVar17 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (6 < uVar17) {
    return false;
  }
  iVar26 = 0;
  switch(uVar17) {
  case 0:
    (__this->fields).__1__state = -1;
    if (__this_00 != (BaseMgr_o *)0x0) {
      BaseMgr__SetState(__this_00,0x17,false,(MethodInfo *)0x0);
      pBVar25 = BaseElevatorObj_TypeInfo->static_fields->I;
      if (pBVar25 != (BaseElevatorObj_o *)0x0) {
        BaseElevatorObj__SetHover(pBVar25,false,(MethodInfo *)0x0);
        pBVar6 = BaseGridMgr_TypeInfo->static_fields->I;
        if (pBVar6 != (BaseGridMgr_o *)0x0) {
          pSVar24 = BaseGridMgr___MoveCameraToElevator(pBVar6,0x17,(MethodInfo *)0x0);
          fVar28 = MECUtl__WaitUntilDone(pSVar24,0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar28;
          (__this->fields).__1__state = 1;
          return true;
        }
      }
    }
    break;
  case 1:
    (__this->fields).__1__state = -1;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar13 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar13 != (AudioMgr_o *)0x0) {
      AudioMgr__PlayEvent(pAVar13,StringLiteral_10473,(UnityEngine_Transform_o *)0x0,1.0,
                          (MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar28 = MEC_Timing__WaitForSeconds(0.25,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar28;
      (__this->fields).__1__state = 2;
      return true;
    }
    break;
  case 2:
    (__this->fields).__1__state = -1;
    pMVar12 = MetaSaveData_TypeInfo->static_fields->I;
    if ((__this->fields).isDLC == false) {
      if (pMVar12 == (MetaSaveData_o *)0x0) break;
      iVar26 = (pMVar12->fields).ElevatorLvl;
    }
    else {
      if (pMVar12 == (MetaSaveData_o *)0x0) break;
      iVar26 = (pMVar12->fields).ElevatorDLCLvl;
    }
    (__this->fields)._elvLvl_5__2 = iVar26;
    bVar5 = (__this->fields).isDLC;
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar26 = BuildingUtl__GetNumGearsRequiredToUgpradeElevator(iVar26 + -1,bVar5,(MethodInfo *)0x0);
    (__this->fields)._numGears_5__3 = iVar26;
    pSVar19 = (System_Collections_Generic_List_PickupObj__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<PickupObj>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pSVar19,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<PickupObj>__ctor__);
    (__this->fields)._gears_5__4 = pSVar19;
    thunk_FUN_180331db0(&(__this->fields)._gears_5__4,pSVar19);
    (__this->fields)._i_5__5 = 0;
    goto code_r0x000180493e2f;
  case 3:
    piVar1 = &(__this->fields)._i_5__5;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
code_r0x000180493e2f:
    iVar27 = (__this->fields)._numGears_5__3;
    if ((__this->fields)._i_5__5 < iVar27) {
      bVar5 = (__this->fields).isDLC;
      fVar28 = (((float)(__this->fields)._i_5__5 - (float)iVar27 * 0.5) + 0.5) * 1.5;
      pPVar9 = PoolMgr_TypeInfo->static_fields->I;
      if ((pPVar9 != (PoolMgr_o *)0x0) &&
         (pSVar10 = (pPVar9->fields).PickupPool,
         pSVar10 != (SerializedObjectPool_PickupObj__array *)0x0)) {
        uVar17 = 0x16;
        if (bVar5 == false) {
          uVar17 = 0x13;
        }
        if (*(uint *)&pSVar10->max_length <= uVar17) {
code_r0x0001804946b5:
          FUN_1802b5700();
          pcVar15 = (code *)swi(3);
          uVar16 = (*pcVar15)();
          return (bool)uVar16;
        }
        lVar20 = 0xd0;
        if (bVar5 == false) {
          lVar20 = 0xb8;
        }
        __this_01 = *(SerializedObjectPool_T__o **)((longlong)pSVar10->m_Items + lVar20 + -0x20);
        if (__this_01 != (SerializedObjectPool_T__o *)0x0) {
          pPVar21 = (PickupObj_o *)
                    SerializedObjectPool<object>__Get
                              (__this_01,(UnityEngine_Transform_o *)0x0,
                               (MethodInfo_BEB120 *)Method_SerializedObjectPool<PickupObj>_Get__);
          pBVar6 = BaseGridMgr_TypeInfo->static_fields->I;
          if ((pBVar6 != (BaseGridMgr_o *)0x0) &&
             (pUVar22 = (pBVar6->fields).ElevatorHoverXfm, pUVar22 != (UnityEngine_Transform_o *)0x0
             )) {
            pUVar23 = UnityEngine_Transform__get_position(&UStack_b8,pUVar22,(MethodInfo *)0x0);
            UStack_c8.fields.x = (pUVar23->fields).x;
            UStack_c8.fields.y = (pUVar23->fields).y;
            fVar32 = (float)UStack_c8.fields._0_8_ + fVar28;
            fVar30 = (pUVar23->fields).z - 1.0;
            fVar31 = SUB84(UStack_c8.fields._0_8_,4) + 0.0;
            if ((__this->fields)._elvLvl_5__2 < 6) {
              if (2 < (__this->fields)._elvLvl_5__2) {
                fVar30 = fVar30 - 0.5;
              }
            }
            else {
              fVar30 = fVar30 - 1.0;
            }
            if ((pPVar21 != (PickupObj_o *)0x0) &&
               (pUVar22 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pPVar21,(MethodInfo *)0x0),
               pUVar22 != (UnityEngine_Transform_o *)0x0)) {
              UStack_c8.fields.y = fVar31;
              UStack_c8.fields.x = fVar32;
              UStack_c8.fields.z = fVar30;
              UnityEngine_Transform__set_position(pUVar22,&UStack_c8,(MethodInfo *)0x0);
              pUVar22 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pPVar21,(MethodInfo *)0x0);
              if (pUVar22 != (UnityEngine_Transform_o *)0x0) {
                UStack_c8.fields.x = -90.0;
                UStack_c8.fields.y = 0.0;
                UStack_c8.fields.z = 0.0;
                UnityEngine_Transform__set_localEulerAngles(pUVar22,&UStack_c8,(MethodInfo *)0x0);
                pBVar6 = BaseGridMgr_TypeInfo->static_fields->I;
                if ((pBVar6 != (BaseGridMgr_o *)0x0) &&
                   (pUVar22 = (pBVar6->fields).ElevatorHoverXfm,
                   pUVar22 != (UnityEngine_Transform_o *)0x0)) {
                  pUVar23 = UnityEngine_Transform__get_position
                                      (&UStack_b8,pUVar22,(MethodInfo *)0x0);
                  uVar2._0_4_ = (pUVar23->fields).x;
                  uVar2._4_4_ = (pUVar23->fields).y;
                  UStack_b8.fields.z = (pUVar23->fields).z + 3.0;
                  UStack_c8.fields.y = fVar31;
                  UStack_c8.fields.x = fVar32;
                  UStack_b8.fields.y = (float)((ulonglong)uVar2 >> 0x20) + 0.0;
                  UStack_b8.fields.x = (float)uVar2 + fVar28;
                  UStack_c8.fields.z = fVar30;
                  pSVar24 = PickupObj___AnimateElevatorUpgradeEntry
                                      (pPVar21,&UStack_b8,&UStack_c8,(MethodInfo *)0x0);
                  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  MEC_Timing__RunCoroutine(pSVar24,(MethodInfo *)0x0);
                  pSVar19 = (__this->fields)._gears_5__4;
                  if ((pSVar19 != (System_Collections_Generic_List_PickupObj__o *)0x0) &&
                     (FUN_180001f30(pSVar19,pPVar21), __this_00 != (BaseMgr_o *)0x0)) {
                    BaseMgr__VibrateController(__this_00,0.2,0.1,false,(MethodInfo *)0x0);
                    pTVar7 = TimeMgr_TypeInfo->static_fields->I;
                    if (pTVar7 != (TimeMgr_o *)0x0) {
                      fVar28 = TimeMgr__WaitForGameSeconds(pTVar7,0.1,(MethodInfo *)0x0);
                      (__this->fields).__2__current = fVar28;
                      (__this->fields).__1__state = 3;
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
    else {
      pTVar7 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar7 != (TimeMgr_o *)0x0) {
        fVar28 = TimeMgr__WaitForGameSeconds(pTVar7,1.0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar28;
        (__this->fields).__1__state = 4;
        return true;
      }
    }
    break;
  case 4:
    (__this->fields).__1__state = -1;
    if (__this_00 != (BaseMgr_o *)0x0) {
      BaseMgr__VibrateController(__this_00,0.2,0.1,false,(MethodInfo *)0x0);
      pSVar19 = (__this->fields)._gears_5__4;
      if (pSVar19 != (System_Collections_Generic_List_PickupObj__o *)0x0) {
        while (iVar26 < (pSVar19->fields)._size) {
          pSVar19 = (__this->fields)._gears_5__4;
          if (pSVar19 == (System_Collections_Generic_List_PickupObj__o *)0x0)
          goto code_r0x0001804946af;
          pPVar21 = (PickupObj_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar19,iVar26,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<PickupObj>_get_Item__);
          pSVar19 = (__this->fields)._gears_5__4;
          if (((pSVar19 == (System_Collections_Generic_List_PickupObj__o *)0x0) ||
              (__this_02 = (UnityEngine_Component_o *)
                           System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar19,iVar26,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<PickupObj>_get_Item__),
              __this_02 == (UnityEngine_Component_o *)0x0)) ||
             (pUVar22 = UnityEngine_Component__get_transform(__this_02,(MethodInfo *)0x0),
             pUVar22 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001804946af;
          pUVar23 = UnityEngine_Transform__get_position(&UStack_a8,pUVar22,(MethodInfo *)0x0);
          uVar3._0_4_ = (pUVar23->fields).x;
          uVar3._4_4_ = (pUVar23->fields).y;
          fVar28 = (pUVar23->fields).z;
          pBVar6 = BaseGridMgr_TypeInfo->static_fields->I;
          if ((pBVar6 == (BaseGridMgr_o *)0x0) ||
             (pUVar22 = (pBVar6->fields).ElevatorHoverXfm, pUVar22 == (UnityEngine_Transform_o *)0x0
             )) goto code_r0x0001804946af;
          pUVar23 = UnityEngine_Transform__get_position(aUStack_98,pUVar22,(MethodInfo *)0x0);
          uVar4._0_4_ = (pUVar23->fields).x;
          uVar4._4_4_ = (pUVar23->fields).y;
          uVar29._0_4_ = (float)uVar4 + 0.0;
          if (pPVar21 == (PickupObj_o *)0x0) goto code_r0x0001804946af;
          uVar29._4_4_ = (pUVar23->fields).y + 0.0;
          UStack_c8.fields._0_8_ = uVar3;
          UStack_c8.fields.z = fVar28;
          UStack_b8.fields._0_8_ = uVar29;
          UStack_b8.fields.z = (pUVar23->fields).z + 3.0;
          pSVar24 = PickupObj___AnimateElevatorUpgradeExit
                              (pPVar21,&UStack_c8,&UStack_b8,0.3,(MethodInfo *)0x0);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__RunCoroutine(pSVar24,(MethodInfo *)0x0);
          pSVar19 = (__this->fields)._gears_5__4;
          iVar26 = iVar26 + 1;
          if (pSVar19 == (System_Collections_Generic_List_PickupObj__o *)0x0)
          goto code_r0x0001804946af;
        }
        pTVar7 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar7 != (TimeMgr_o *)0x0) {
          fVar28 = TimeMgr__WaitForGameSeconds(pTVar7,0.3,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar28;
          (__this->fields).__1__state = 5;
          return true;
        }
      }
    }
    break;
  case 5:
    (__this->fields).__1__state = -1;
    pCVar8 = CamMgr_TypeInfo->static_fields->I;
    if ((pCVar8 == (CamMgr_o *)0x0) ||
       ((*(pCVar8->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar8,0x3e4ccccd,0x3df5c28f),
       __this_00 == (BaseMgr_o *)0x0)) break;
    BaseMgr__VibrateController(__this_00,0.9,0.15,false,(MethodInfo *)0x0);
    pPVar9 = PoolMgr_TypeInfo->static_fields->I;
    if ((pPVar9 == (PoolMgr_o *)0x0) ||
       (pSVar10 = (pPVar9->fields).PickupPool,
       pSVar10 == (SerializedObjectPool_PickupObj__array *)0x0)) break;
    if (0x13 < *(uint *)&pSVar10->max_length) {
      if ((SerializedObjectPool_T__o *)pSVar10->m_Items[0x13] != (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableAll
                  ((SerializedObjectPool_T__o *)pSVar10->m_Items[0x13],
                   (MethodInfo_BEAB70 *)Method_SerializedObjectPool<PickupObj>_DisableAll__);
        pPVar9 = PoolMgr_TypeInfo->static_fields->I;
        if ((pPVar9 != (PoolMgr_o *)0x0) &&
           (pSVar10 = (pPVar9->fields).PickupPool,
           pSVar10 != (SerializedObjectPool_PickupObj__array *)0x0)) {
          if (*(uint *)&pSVar10->max_length < 0x17) goto code_r0x0001804946b5;
          if ((SerializedObjectPool_T__o *)pSVar10->m_Items[0x16] !=
              (SerializedObjectPool_T__o *)0x0) {
            SerializedObjectPool<object>__DisableAll
                      ((SerializedObjectPool_T__o *)pSVar10->m_Items[0x16],
                       (MethodInfo_BEAB70 *)Method_SerializedObjectPool<PickupObj>_DisableAll__);
            pBVar25 = BaseElevatorObj_TypeInfo->static_fields->I;
            if ((pBVar25 != (BaseElevatorObj_o *)0x0) &&
               (pPVar11 = (pBVar25->fields).UpgradeParts, pPVar11 != (PartSys_o *)0x0)) {
              (*(pPVar11->klass->vtable)._7_Run.methodPtr)
                        (pPVar11,(pPVar11->klass->vtable)._7_Run.method);
              pMVar12 = MetaSaveData_TypeInfo->static_fields->I;
              if ((__this->fields).isDLC == false) {
                if ((pMVar12 != (MetaSaveData_o *)0x0) &&
                   (pBVar25 = BaseElevatorObj_TypeInfo->static_fields->I,
                   pBVar25 != (BaseElevatorObj_o *)0x0)) {
                  iVar26 = (__this->fields)._elvLvl_5__2;
code_r0x0001804944ac:
                  BaseElevatorObj__SetLevel
                            (pBVar25,iVar26,(pMVar12->fields).ElevatorDLCLvl,true,(MethodInfo *)0x0)
                  ;
                  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  fVar28 = MEC_Timing__WaitForSeconds(1.0,(MethodInfo *)0x0);
                  (__this->fields).__2__current = fVar28;
                  (__this->fields).__1__state = 6;
                  return true;
                }
              }
              else if ((pMVar12 != (MetaSaveData_o *)0x0) &&
                      (pBVar25 = BaseElevatorObj_TypeInfo->static_fields->I,
                      pBVar25 != (BaseElevatorObj_o *)0x0)) {
                iVar26 = 8;
                goto code_r0x0001804944ac;
              }
            }
          }
        }
      }
      break;
    }
    goto code_r0x0001804946b5;
  case 6:
    (__this->fields).__1__state = -1;
    if (__this_00 != (BaseMgr_o *)0x0) {
      BaseMgr__SetState(__this_00,0,false,(MethodInfo *)0x0);
      pMVar12 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar12 != (MetaSaveData_o *)0x0) {
        __this_03 = MetaSaveData__GetLatestUnlockedLvlData
                              (pMVar12,(__this->fields).isDLC,(MethodInfo *)0x0);
        if ((__this->fields).isDLC == false) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar13 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar13 == (AudioMgr_o *)0x0) break;
          AudioMgr__PlayEvent(pAVar13,StringLiteral_10536,(UnityEngine_Transform_o *)0x0,1.0,
                              (MethodInfo *)0x0);
        }
        else {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar13 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar13 == (AudioMgr_o *)0x0) break;
          AudioMgr__PlayEvent(pAVar13,StringLiteral_10431,(UnityEngine_Transform_o *)0x0,1.0,
                              (MethodInfo *)0x0);
          pMVar12 = MetaSaveData_TypeInfo->static_fields->I;
          if (pMVar12 == (MetaSaveData_o *)0x0) break;
          iVar27 = (pMVar12->fields).DLCNGPlusLvl;
          iVar18 = (pMVar12->fields).ElevatorDLCLvl;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pLVar14 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
          if (pLVar14 == (LevelType_array *)0x0) break;
          iVar18 = iVar18 / *(int *)&pLVar14->max_length;
          if (iVar27 <= iVar18) {
            iVar27 = iVar18;
          }
          (pMVar12->fields).DLCNGPlusLvl = iVar27;
        }
        if (__this_03 != (LevelData_o *)0x0) {
          LevelData__ShowUnlockPopup(__this_03,(MethodInfo *)0x0);
          return false;
        }
      }
    }
  }
code_r0x0001804946af:
  FUN_1802b5710();
  pcVar15 = (code *)swi(3);
  uVar16 = (*pcVar15)();
  return (bool)uVar16;
}

/* ==================== BaseMgr.<_RunElevatorUpgrade>d__78 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4946E0 | VA 0x1804946E0 | Ghidra 函数: BaseMgr.<_RunElevatorUpgrade>d__78$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr_<_RunElevatorUpgrade>d__78__System_Collections_IEnumerator_Reset
               (BaseMgr___RunElevatorUpgrade_d__78_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseMgr_<_RunElevatorUpgrade>d__78_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseMgr.<_RunEnterWorkerMode>d__41 :: private bool MoveNext() { } | RVA 0x494720 | VA 0x180494720 | Ghidra 函数: BaseMgr.<_RunEnterWorkerMode>d__41$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseMgr_<_RunEnterWorkerMode>d__41__MoveNext
               (BaseMgr___RunEnterWorkerMode_d__41_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  BaseMgr_o *pBVar4;
  BaseCamMgr_o *__this_00;
  BaseCamMgr_o *pBVar5;
  BaseUI_o *__this_01;
  System_Collections_Generic_List_CharMetaInst__o *pSVar6;
  InputMgr_o *pIVar7;
  BaseTutMgr_o *__this_02;
  TouchControlsUI_o *__this_03;
  BasePlayer_o *pBVar8;
  BallPreview_o *pBVar9;
  MetaSaveData_o *pMVar10;
  code *pcVar11;
  UnityEngine_Vector2_Fields aimDir;
  bool bVar12;
  undefined uVar13;
  int32_t iVar14;
  int32_t iVar15;
  int32_t iVar16;
  int32_t iVar17;
  int64_t iVar18;
  UnityEngine_GameObject_o *pUVar19;
  UnityEngine_Transform_o *__this_04;
  UnityEngine_Vector3_o *pUVar20;
  CharMetaInst_o *worker;
  int32_t index;
  float fVar21;
  UnityEngine_Vector3_o aUStack_58 [5];
  
  if (DAT_18344227d == '\0') {
    FUN_1802b54c0(&BallPreview_TypeInfo);
    FUN_1802b54c0(&BaseCamMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BasePlayer_TypeInfo);
    FUN_1802b54c0(&BaseTutMgr_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&TouchControlsUI_TypeInfo);
    DAT_18344227d = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  pBVar4 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  index = 0;
  if (iVar3 == 1) {
    (__this->fields).__1__state = -1;
    if (pBVar4 == (BaseMgr_o *)0x0) goto LAB_180494df7;
    (pBVar4->fields).CurState = 0x18;
    pBVar8 = BasePlayer_TypeInfo->static_fields->I;
    if ((pBVar8 == (BasePlayer_o *)0x0) ||
       (pUVar19 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pBVar8,(MethodInfo *)0x0),
       pUVar19 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180494df7;
    UnityEngine_GameObject__SetActive(pUVar19,false,(MethodInfo *)0x0);
    pBVar9 = BallPreview_TypeInfo->static_fields->I;
    if ((pBVar9 == (BallPreview_o *)0x0) ||
       (pUVar19 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pBVar9,(MethodInfo *)0x0),
       pUVar19 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180494df7;
    UnityEngine_GameObject__SetActive(pUVar19,false,(MethodInfo *)0x0);
    pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar10 == (MetaSaveData_o *)0x0) goto LAB_180494df7;
    iVar14 = MetaSaveData__GetMinCol(pMVar10,(MethodInfo *)0x0);
    pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar10 == (MetaSaveData_o *)0x0) goto LAB_180494df7;
    iVar15 = MetaSaveData__GetMaxCol(pMVar10,(MethodInfo *)0x0);
    pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar10 == (MetaSaveData_o *)0x0) goto LAB_180494df7;
    iVar16 = MetaSaveData__GetMinRow(pMVar10,(MethodInfo *)0x0);
    pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar10 == (MetaSaveData_o *)0x0) goto LAB_180494df7;
    iVar17 = MetaSaveData__GetMaxRow(pMVar10,(MethodInfo *)0x0);
    pBVar5 = BaseCamMgr_TypeInfo->static_fields->I;
    __this_00 = BaseCamMgr_TypeInfo->static_fields->I;
    if ((__this_00 == (BaseCamMgr_o *)0x0) ||
       (fVar21 = BaseCamMgr__GetDefaultZoomDistForBase
                           (__this_00,iVar15 - iVar14,iVar17 - iVar16,(MethodInfo *)0x0),
       pBVar5 == (BaseCamMgr_o *)0x0)) goto LAB_180494df7;
    aUStack_58[0].fields.y = (float)((iVar17 - iVar16) + -1) * 0.5 * 1.125 - 2.0;
    aUStack_58[0].fields.x = 22.5;
    aUStack_58[0].fields.z = 0.0;
    BaseCamMgr__RotateAndMoveTo(pBVar5,-20.0,180.0,aUStack_58,fVar21,16.0,(MethodInfo *)0x0);
LAB_1804949f5:
    pBVar5 = BaseCamMgr_TypeInfo->static_fields->I;
    if (pBVar5 == (BaseCamMgr_o *)0x0) goto LAB_180494df7;
    if ((pBVar5->fields).super._isMoving != false) {
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    __this_01 = BaseUI_TypeInfo->static_fields->I;
    if (__this_01 == (BaseUI_o *)0x0) goto LAB_180494df7;
    BaseUI__ActivateHarvestClock(__this_01,(MethodInfo *)0x0);
    (__this->fields)._isAnyoneWalking_5__2 = true;
  }
  else {
    if (iVar3 == 2) {
      (__this->fields).__1__state = -1;
      goto LAB_1804949f5;
    }
    if (iVar3 != 3) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  if ((__this->fields)._isAnyoneWalking_5__2 == false) {
    if (pBVar4 != (BaseMgr_o *)0x0) {
      if ((pBVar4->fields).CurState != 3) {
        (pBVar4->fields).CurState = 4;
      }
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar7 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar7 != (InputMgr_o *)0x0) {
        if ((pIVar7->fields).LastControlType == 2) {
          __this_03 = TouchControlsUI_TypeInfo->static_fields->I;
          if (__this_03 == (TouchControlsUI_o *)0x0) goto LAB_180494df7;
          TouchControlsUI__Activate(__this_03,(MethodInfo *)0x0);
        }
        pBVar8 = BasePlayer_TypeInfo->static_fields->I;
        if ((pBVar8 != (BasePlayer_o *)0x0) &&
           (pUVar19 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pBVar8,(MethodInfo *)0x0),
           pUVar19 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar19,true,(MethodInfo *)0x0);
          pBVar9 = BallPreview_TypeInfo->static_fields->I;
          if ((pBVar9 != (BallPreview_o *)0x0) &&
             (pUVar19 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pBVar9,(MethodInfo *)0x0),
             pUVar19 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar19,true,(MethodInfo *)0x0);
            pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
            if (pMVar10 != (MetaSaveData_o *)0x0) {
              fVar21 = (pMVar10->fields).LastHarvestAim.fields.y;
              fVar1 = (pMVar10->fields).LastHarvestAim.fields.x;
              if (fVar1 * fVar1 + fVar21 * fVar21 <= 0.0) {
                return false;
              }
              pBVar9 = BallPreview_TypeInfo->static_fields->I;
              pBVar8 = BasePlayer_TypeInfo->static_fields->I;
              if ((pBVar8 != (BasePlayer_o *)0x0) &&
                 (__this_04 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pBVar8,(MethodInfo *)0x0),
                 __this_04 != (UnityEngine_Transform_o *)0x0)) {
                pUVar20 = UnityEngine_Transform__get_position
                                    (aUStack_58,__this_04,(MethodInfo *)0x0);
                uVar2._0_4_ = (pUVar20->fields).x;
                uVar2._4_4_ = (pUVar20->fields).y;
                fVar21 = (pUVar20->fields).z;
                pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
                if (pMVar10 != (MetaSaveData_o *)0x0) {
                  aimDir = (pMVar10->fields).LastHarvestAim.fields;
                  pBVar4 = BaseMgr_TypeInfo->static_fields->I;
                  if (pBVar4 != (BaseMgr_o *)0x0) {
                    if (DAT_18344225a == '\0') {
                      FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_get_Item__
                                   );
                      DAT_18344225a = '\x01';
                    }
                    pSVar6 = (pBVar4->fields).ActiveWorkers;
                    if ((pSVar6 != (System_Collections_Generic_List_CharMetaInst__o *)0x0) &&
                       (worker = (CharMetaInst_o *)
                                 System_Collections_Generic_List<long>__get_Item__ICF2
                                           ((System_Collections_Generic_List_long__o *)pSVar6,
                                            (pBVar4->fields).CurWorkerIdx,
                                            (MethodInfo_1370710 *)
                                            Method_System_Collections_Generic_List<CharMetaInst>_get_Item__
                                           ), pBVar9 != (BallPreview_o *)0x0)) {
                      aUStack_58[0].fields._0_8_ = uVar2;
                      aUStack_58[0].fields.z = fVar21;
                      BallPreview__SetAimDirWorker
                                (pBVar9,aUStack_58,(UnityEngine_Vector2_o)aimDir,worker,
                                 (MethodInfo *)0x0);
                      pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
                      if (pMVar10 != (MetaSaveData_o *)0x0) {
                        fVar21 = (pMVar10->fields).LastHarvestAim.fields.y;
                        pBVar8 = BasePlayer_TypeInfo->static_fields->I;
                        if (pBVar8 != (BasePlayer_o *)0x0) {
                          (pBVar8->fields)._lastAimDir.fields.x =
                               (pMVar10->fields).LastHarvestAim.fields.x;
                          (pBVar8->fields)._lastAimDir.fields.y = fVar21;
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
      }
    }
  }
  else {
    (__this->fields)._isAnyoneWalking_5__2 = false;
    if (pBVar4 != (BaseMgr_o *)0x0) {
      while (pSVar6 = (pBVar4->fields).ActiveWorkers,
            pSVar6 != (System_Collections_Generic_List_CharMetaInst__o *)0x0) {
        if ((pSVar6->fields)._size <= index) {
LAB_180494ae9:
          if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(InputMgr_TypeInfo);
          }
          pIVar7 = InputMgr_TypeInfo->static_fields->I;
          if (pIVar7 == (InputMgr_o *)0x0) break;
          bVar12 = InputMgr__IsBtnDown(pIVar7,0xd,(MethodInfo *)0x0);
          if (bVar12) {
            __this_02 = BaseTutMgr_TypeInfo->static_fields->I;
            if (__this_02 == (BaseTutMgr_o *)0x0) break;
            bVar12 = BaseTutMgr__IsShowing(__this_02,(MethodInfo *)0x0);
            if (!bVar12) {
              BaseMgr__SetState(pBVar4,3,false,(MethodInfo *)0x0);
            }
          }
          (__this->fields).__1__state = 3;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar6,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<CharMetaInst>_get_Item__);
        if ((iVar18 == 0) || (*(longlong *)(iVar18 + 0x50) == 0)) break;
        if (*(int *)(*(longlong *)(iVar18 + 0x50) + 0x28) == 2) {
          (__this->fields)._isAnyoneWalking_5__2 = true;
          goto LAB_180494ae9;
        }
        index = index + 1;
      }
    }
  }
LAB_180494df7:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar13 = (*pcVar11)();
  return (bool)uVar13;
}

/* ==================== BaseMgr.<_RunEnterWorkerMode>d__41 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x494E00 | VA 0x180494E00 | Ghidra 函数: BaseMgr.<_RunEnterWorkerMode>d__41$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr_<_RunEnterWorkerMode>d__41__System_Collections_IEnumerator_Reset
               (BaseMgr___RunEnterWorkerMode_d__41_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseMgr_<_RunEnterWorkerMode>d__41_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseMgr.<_RunEnteringLvl>d__64 :: private bool MoveNext() { } | RVA 0x494E40 | VA 0x180494E40 | Ghidra 函数: BaseMgr.<_RunEnteringLvl>d__64$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseMgr_<_RunEnteringLvl>d__64__MoveNext
               (BaseMgr___RunEnteringLvl_d__64_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  int iVar5;
  BaseMgr_o *__this_00;
  AudioMgr_o *pAVar6;
  CamMgr_o *pCVar7;
  LevelMgr_o *pLVar8;
  BaseCamMgr_o *pBVar9;
  TimeMgr_o *pTVar10;
  BaseElevatorObj_o *pBVar11;
  SceneMgr_o *pSVar12;
  PartSys_o *pPVar13;
  BaseGridMgr_o *__this_01;
  code *pcVar14;
  System_String_o *pSVar15;
  CamMgr_Fields *pCVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  bool bVar19;
  undefined uVar20;
  FMOD_Studio_EventInstance_o FVar21;
  UnityEngine_Vector3_o *pUVar22;
  UnityEngine_Transform_o *pUVar23;
  UnityEngine_Transform_o *char2Xfm;
  System_Collections_Generic_IEnumerator_float__o *routine;
  float fVar24;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (DAT_18344227e == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BaseCamMgr_TypeInfo);
    FUN_1802b54c0(&BaseElevatorObj_TypeInfo);
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10452);
    FUN_1802b54c0(&StringLiteral_10466);
    FUN_1802b54c0(&StringLiteral_10459);
    FUN_1802b54c0(&StringLiteral_9137);
    FUN_1802b54c0(&StringLiteral_9130);
    FUN_1802b54c0(&StringLiteral_10445);
    DAT_18344227e = '\x01';
  }
  iVar5 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  uVar17 = aUStack_58[0].fields._0_8_;
  if (iVar5 == 0) {
    (__this->fields).__1__state = -1;
    pBVar11 = BaseElevatorObj_TypeInfo->static_fields->I;
    if (pBVar11 != (BaseElevatorObj_o *)0x0) {
      BaseElevatorObj__SetHover(pBVar11,false,(MethodInfo *)0x0);
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar8 = LevelMgr_TypeInfo->static_fields->I;
      uVar17 = aUStack_58[0].fields._0_8_;
      if (pLVar8 != (LevelMgr_o *)0x0) {
        bVar19 = DLCUtl__IsDLC((pLVar8->fields).CurLevel,(MethodInfo *)0x0);
        if (bVar19) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar6 = AudioMgr_TypeInfo->static_fields->I;
          pSVar15 = StringLiteral_10459;
        }
        else {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar6 = AudioMgr_TypeInfo->static_fields->I;
          pSVar15 = StringLiteral_10445;
        }
        uVar17 = aUStack_58[0].fields._0_8_;
        if (pAVar6 != (AudioMgr_o *)0x0) {
          AudioMgr__PlayEvent(pAVar6,pSVar15,(UnityEngine_Transform_o *)0x0,1.0,(MethodInfo *)0x0);
          pBVar11 = BaseElevatorObj_TypeInfo->static_fields->I;
          uVar17 = aUStack_58[0].fields._0_8_;
          if (pBVar11 != (BaseElevatorObj_o *)0x0) {
            pUVar23 = BaseElevatorObj__GetChar1ExitMarker__ICF2(pBVar11,(MethodInfo *)0x0);
            pBVar11 = BaseElevatorObj_TypeInfo->static_fields->I;
            uVar17 = aUStack_58[0].fields._0_8_;
            if ((pBVar11 != (BaseElevatorObj_o *)0x0) &&
               (char2Xfm = BaseElevatorObj__GetChar2ExitMarker__ICF2(pBVar11,(MethodInfo *)0x0),
               uVar17 = aUStack_58[0].fields._0_8_, __this_00 != (BaseMgr_o *)0x0)) {
              BaseMgr__InitCharsOnElevator(__this_00,pUVar23,char2Xfm,(MethodInfo *)0x0);
              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
              }
              pAVar6 = AudioMgr_TypeInfo->static_fields->I;
              uVar17 = aUStack_58[0].fields._0_8_;
              if (pAVar6 != (AudioMgr_o *)0x0) {
                AudioMgr__FadeOutMusic(pAVar6,1.0,(MethodInfo *)0x0);
                __this_01 = BaseGridMgr_TypeInfo->static_fields->I;
                uVar17 = aUStack_58[0].fields._0_8_;
                if (__this_01 != (BaseGridMgr_o *)0x0) {
                  aUStack_58[0].fields.z = 0.0;
                  aUStack_58[0].fields.x = 0.0;
                  aUStack_58[0].fields.y = -4.0;
                  routine = BaseGridMgr___MoveCameraToElevator
                                      (__this_01,aUStack_58,20.0,(MethodInfo *)0x0);
                  fVar24 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
                  (__this->fields).__2__current = fVar24;
                  (__this->fields).__1__state = 1;
                  return (bool)1;
                }
              }
            }
          }
        }
      }
    }
  }
  else if (iVar5 == 1) {
    (__this->fields).__1__state = -1;
    pTVar10 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar10 != (TimeMgr_o *)0x0) {
      fVar24 = TimeMgr__WaitForGameSeconds(pTVar10,0.5,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar24;
      (__this->fields).__1__state = 2;
      return true;
    }
  }
  else if (iVar5 == 2) {
    (__this->fields).__1__state = -1;
    pSVar12 = SceneMgr_TypeInfo->static_fields->I;
    if (pSVar12 == (SceneMgr_o *)0x0) goto LAB_1804957e0;
    if ((pSVar12->fields).PendingScene != 3) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar6 = AudioMgr_TypeInfo->static_fields->I;
      uVar17 = aUStack_58[0].fields._0_8_;
      if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_1804957e0;
      AudioMgr__PlayEvent(pAVar6,StringLiteral_9137,(UnityEngine_Transform_o *)0x0,1.0,
                          (MethodInfo *)0x0);
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar8 = LevelMgr_TypeInfo->static_fields->I;
      uVar17 = aUStack_58[0].fields._0_8_;
      if (pLVar8 == (LevelMgr_o *)0x0) goto LAB_1804957e0;
      bVar19 = DLCUtl__IsDLC((pLVar8->fields).CurLevel,(MethodInfo *)0x0);
      if (bVar19) {
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar6 = AudioMgr_TypeInfo->static_fields->I;
        pSVar15 = StringLiteral_10466;
      }
      else {
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar6 = AudioMgr_TypeInfo->static_fields->I;
        pSVar15 = StringLiteral_10452;
      }
      uVar17 = aUStack_58[0].fields._0_8_;
      if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_1804957e0;
      AudioMgr__PlayEvent(pAVar6,pSVar15,(UnityEngine_Transform_o *)0x0,1.0,(MethodInfo *)0x0);
      pBVar11 = BaseElevatorObj_TypeInfo->static_fields->I;
      uVar17 = aUStack_58[0].fields._0_8_;
      if ((pBVar11 == (BaseElevatorObj_o *)0x0) ||
         (pPVar13 = (pBVar11->fields).ContactParts, pPVar13 == (PartSys_o *)0x0))
      goto LAB_1804957e0;
      (*(pPVar13->klass->vtable)._7_Run.methodPtr)(pPVar13,(pPVar13->klass->vtable)._7_Run.method);
    }
    pCVar7 = CamMgr_TypeInfo->static_fields->I;
    uVar17 = aUStack_58[0].fields._0_8_;
    if ((pCVar7 != (CamMgr_o *)0x0) &&
       ((*(pCVar7->klass->vtable)._10_ShakeScreen.methodPtr)(), uVar17 = aUStack_58[0].fields._0_8_,
       __this_00 != (BaseMgr_o *)0x0)) {
      BaseMgr__VibrateController(__this_00,0.7,0.2,false,(MethodInfo *)0x0);
      pTVar10 = TimeMgr_TypeInfo->static_fields->I;
      uVar17 = aUStack_58[0].fields._0_8_;
      if (pTVar10 != (TimeMgr_o *)0x0) {
        fVar24 = TimeMgr__WaitForGameSeconds(pTVar10,0.05,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar24;
        (__this->fields).__1__state = 3;
        return (bool)1;
      }
    }
  }
  else {
    if (iVar5 == 3) {
      (__this->fields).__1__state = -1;
      pSVar12 = SceneMgr_TypeInfo->static_fields->I;
      if (pSVar12 == (SceneMgr_o *)0x0) goto LAB_1804957e0;
      if ((pSVar12->fields).PendingScene != 3) {
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar6 = AudioMgr_TypeInfo->static_fields->I;
        uVar17 = aUStack_58[0].fields._0_8_;
        if ((pAVar6 == (AudioMgr_o *)0x0) ||
           (FVar21 = AudioMgr__PlayEventCustomStop(pAVar6,StringLiteral_9130,(MethodInfo *)0x0),
           uVar17 = aUStack_58[0].fields._0_8_, __this_00 == (BaseMgr_o *)0x0)) goto LAB_1804957e0;
        (__this_00->fields)._loopingSFX.fields.handle = (intptr_t)FVar21.fields.handle;
        BaseMgr__WaitForCurrentVibrationAndVibrate(__this_00,0.1,8.0,(MethodInfo *)0x0);
      }
      pTVar10 = TimeMgr_TypeInfo->static_fields->I;
      uVar17 = aUStack_58[0].fields._0_8_;
      if (pTVar10 == (TimeMgr_o *)0x0) goto LAB_1804957e0;
      (__this->fields)._startTime_5__2 = (pTVar10->fields)._gameTime;
      (__this->fields)._didLeave_5__3 = false;
      (__this->fields)._len_5__4 = 8.0;
      pCVar7 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar7 == (CamMgr_o *)0x0) goto LAB_1804957e0;
      (*(pCVar7->klass->vtable)._10_ShakeScreen.methodPtr)();
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar8 = LevelMgr_TypeInfo->static_fields->I;
      uVar17 = aUStack_58[0].fields._0_8_;
      if (pLVar8 == (LevelMgr_o *)0x0) goto LAB_1804957e0;
      bVar19 = DLCUtl__IsDLC((pLVar8->fields).CurLevel,(MethodInfo *)0x0);
      pBVar11 = BaseElevatorObj_TypeInfo->static_fields->I;
      uVar17 = aUStack_58[0].fields._0_8_;
      if (pBVar11 == (BaseElevatorObj_o *)0x0) goto LAB_1804957e0;
      BaseElevatorObj__SetAnimatorSpeed
                (pBVar11,(float)((bVar19 ^ 1) * 2 + -1) * 0.25,(MethodInfo *)0x0);
      (__this->fields)._moveDir_5__5.fields.x = 0.0;
      (__this->fields)._moveDir_5__5.fields.y = 0.0;
      (__this->fields)._moveDir_5__5.fields.z = 1.0;
      pBVar9 = BaseCamMgr_TypeInfo->static_fields->I;
      uVar17 = aUStack_58[0].fields._0_8_;
      if (pBVar9 == (BaseCamMgr_o *)0x0) goto LAB_1804957e0;
      pCVar16 = &(pBVar9->fields).super;
      uVar18._0_4_ = (pCVar16->SteadyPos).fields.x;
      uVar18._4_4_ = (pCVar16->SteadyPos).fields.y;
      aUStack_58[0].fields.z = (pBVar9->fields).super.SteadyPos.fields.z;
      aUStack_58[0].fields._0_8_ = uVar18;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar8 = LevelMgr_TypeInfo->static_fields->I;
      uVar17 = aUStack_58[0].fields._0_8_;
      if (pLVar8 == (LevelMgr_o *)0x0) goto LAB_1804957e0;
      bVar19 = DLCUtl__IsDLC((pLVar8->fields).CurLevel,(MethodInfo *)0x0);
      if (bVar19) {
        fVar24 = aUStack_58[0].fields.z - 40.0;
        (__this->fields)._moveDir_5__5.fields.z = -1.0;
        pBVar9 = BaseCamMgr_TypeInfo->static_fields->I;
        uVar17 = aUStack_58[0].fields._0_8_;
      }
      else {
        fVar24 = aUStack_58[0].fields.z + 40.0;
        aUStack_58[0].fields.y = aUStack_58[0].fields.y - 5.0;
        pBVar9 = BaseCamMgr_TypeInfo->static_fields->I;
        uVar18 = aUStack_58[0].fields._0_8_;
        uVar17 = aUStack_58[0].fields._0_8_;
      }
      aUStack_58[0].fields._0_8_ = uVar18;
      if (pBVar9 == (BaseCamMgr_o *)0x0) goto LAB_1804957e0;
      aUStack_58[0].fields.z = fVar24;
      BaseCamMgr__RotateAndMoveTo
                (pBVar9,0.0,8.0,aUStack_58,(pBVar9->fields).ZoomDist,6.0,(MethodInfo *)0x0);
    }
    else {
      if (iVar5 != 4) {
        return (bool)0;
      }
      (__this->fields).__1__state = -1;
    }
    pTVar10 = TimeMgr_TypeInfo->static_fields->I;
    uVar17 = aUStack_58[0].fields._0_8_;
    if (pTVar10 != (TimeMgr_o *)0x0) {
      fVar24 = (__this->fields)._len_5__4;
      if (fVar24 <= (pTVar10->fields)._gameTime - (__this->fields)._startTime_5__2) {
        return false;
      }
      fVar1 = (pTVar10->fields)._gameTime;
      fVar2 = (__this->fields)._startTime_5__2;
      pBVar11 = BaseElevatorObj_TypeInfo->static_fields->I;
      if ((pBVar11 != (BaseElevatorObj_o *)0x0) &&
         (pUVar23 = (pBVar11->fields).PlatformWrapper, pUVar23 != (UnityEngine_Transform_o *)0x0)) {
        pUVar22 = UnityEngine_Transform__get_position(aUStack_58,pUVar23,(MethodInfo *)0x0);
        pTVar10 = TimeMgr_TypeInfo->static_fields->I;
        uVar17 = aUStack_58[0].fields._0_8_;
        if (pTVar10 != (TimeMgr_o *)0x0) {
          fVar3 = (pTVar10->fields)._gameDeltaTime;
          uVar17._0_4_ = (pUVar22->fields).x;
          uVar17._4_4_ = (pUVar22->fields).y;
          uVar4._0_4_ = (__this->fields)._moveDir_5__5.fields.x;
          uVar4._4_4_ = (__this->fields)._moveDir_5__5.fields.y;
          aUStack_58[0].fields.x = (float)uVar4 * fVar3 + (float)uVar17;
          aUStack_58[0].fields.z =
               (__this->fields)._moveDir_5__5.fields.z * fVar3 + (pUVar22->fields).z;
          aUStack_58[0].fields.y =
               (__this->fields)._moveDir_5__5.fields.y * fVar3 + (float)((ulonglong)uVar17 >> 0x20);
          UnityEngine_Transform__set_position(pUVar23,aUStack_58,(MethodInfo *)0x0);
          if (((__this->fields)._didLeave_5__3 == false) && (0.35 < (fVar1 - fVar2) / fVar24)) {
            pSVar12 = SceneMgr_TypeInfo->static_fields->I;
            uVar17 = aUStack_58[0].fields._0_8_;
            if (pSVar12 == (SceneMgr_o *)0x0) goto LAB_1804957e0;
            if ((pSVar12->fields).PendingScene != 3) {
              if (__this_00 == (BaseMgr_o *)0x0) goto LAB_1804957e0;
              BaseMgr__CompleteEnterLvl(__this_00,(MethodInfo *)0x0);
            }
            (__this->fields)._didLeave_5__3 = true;
          }
          (__this->fields).__1__state = 4;
          (__this->fields).__2__current = 0.0;
          return (bool)1;
        }
      }
    }
  }
LAB_1804957e0:
  aUStack_58[0].fields._0_8_ = uVar17;
  FUN_1802b5710();
  pcVar14 = (code *)swi(3);
  uVar20 = (*pcVar14)();
  return (bool)uVar20;
}

/* ==================== BaseMgr.<_RunEnteringLvl>d__64 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4957F0 | VA 0x1804957F0 | Ghidra 函数: BaseMgr.<_RunEnteringLvl>d__64$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr_<_RunEnteringLvl>d__64__System_Collections_IEnumerator_Reset
               (BaseMgr___RunEnteringLvl_d__64_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseMgr_<_RunEnteringLvl>d__64_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseMgr.<_RunExpansionEntry>d__43 :: private bool MoveNext() { } | RVA 0x495CF0 | VA 0x180495CF0 | Ghidra 函数: BaseMgr.<_RunExpansionEntry>d__43$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseMgr_<_RunExpansionEntry>d__43__MoveNext
               (BaseMgr___RunExpansionEntry_d__43_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseMgr_o *pBVar2;
  MetaSaveData_o *pMVar3;
  BaseCamMgr_o *__this_00;
  BaseCamMgr_o *pBVar4;
  BaseHoverPopup_o *__this_01;
  code *pcVar5;
  undefined uVar6;
  int32_t iVar7;
  int32_t iVar8;
  int32_t iVar9;
  int32_t iVar10;
  float zoom;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_18344227f == '\0') {
    FUN_1802b54c0(&BaseCamMgr_TypeInfo);
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_18344227f = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pBVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (pBVar2 == (BaseMgr_o *)0x0) goto LAB_180495f72;
    (pBVar2->fields).CurState = 0x18;
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180495f72;
    iVar7 = MetaSaveData__GetMinCol(pMVar3,(MethodInfo *)0x0);
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180495f72;
    iVar8 = MetaSaveData__GetMaxCol(pMVar3,(MethodInfo *)0x0);
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180495f72;
    iVar9 = MetaSaveData__GetMinRow(pMVar3,(MethodInfo *)0x0);
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180495f72;
    iVar10 = MetaSaveData__GetMaxRow(pMVar3,(MethodInfo *)0x0);
    pBVar4 = BaseCamMgr_TypeInfo->static_fields->I;
    __this_00 = BaseCamMgr_TypeInfo->static_fields->I;
    if ((__this_00 == (BaseCamMgr_o *)0x0) ||
       (zoom = BaseCamMgr__GetDefaultZoomDistForBase
                         (__this_00,(iVar8 - iVar7) + 0xc,(iVar10 - iVar9) + 10,(MethodInfo *)0x0),
       pBVar4 == (BaseCamMgr_o *)0x0)) goto LAB_180495f72;
    aUStack_38[0].fields.y = (float)((iVar10 - iVar9) + -1) * 0.5 * 1.125;
    aUStack_38[0].fields.x = 22.5;
    aUStack_38[0].fields.z = 0.0;
    BaseCamMgr__RotateAndMoveTo(pBVar4,-20.0,180.0,aUStack_38,zoom,16.0,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar4 = BaseCamMgr_TypeInfo->static_fields->I;
  if (pBVar4 != (BaseCamMgr_o *)0x0) {
    if ((pBVar4->fields).super._isMoving != false) {
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    __this_01 = BaseHoverPopup_TypeInfo->static_fields->I;
    if ((__this_01 != (BaseHoverPopup_o *)0x0) &&
       (BaseHoverPopup__ClearHover(__this_01,(MethodInfo *)0x0), pBVar2 != (BaseMgr_o *)0x0)) {
      (pBVar2->fields).CurState = 9;
      return false;
    }
  }
LAB_180495f72:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== BaseMgr.<_RunExpansionEntry>d__43 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x495F80 | VA 0x180495F80 | Ghidra 函数: BaseMgr.<_RunExpansionEntry>d__43$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr_<_RunExpansionEntry>d__43__System_Collections_IEnumerator_Reset
               (BaseMgr___RunExpansionEntry_d__43_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseMgr_<_RunExpansionEntry>d__43_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseMgr.<_RunReturningFromLvl>d__69 :: private bool MoveNext() { } | RVA 0x495FC0 | VA 0x180495FC0 | Ghidra 函数: BaseMgr.<_RunReturningFromLvl>d__69$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseMgr_<_RunReturningFromLvl>d__69__MoveNext
               (BaseMgr___RunReturningFromLvl_d__69_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  longlong lVar2;
  BaseMgr_o *__this_00;
  LevelMgr_o *pLVar3;
  Cost_o *pCVar4;
  System_Int32_array *pSVar5;
  UnityEngine_Transform_array *pUVar6;
  PickupInst_o *pPVar7;
  BaseGridMgr_o *pBVar8;
  BaseElevatorObj_o *pBVar9;
  CamMgr_o *pCVar10;
  PartSys_o *pPVar11;
  UpgradeMgr_o *pUVar12;
  CharInfo_o *pCVar13;
  CharMetaInst_array *pCVar14;
  CharMetaInst_o *pCVar15;
  BaseCharObj_o *pBVar16;
  TimeMgr_o *pTVar17;
  MetaSaveData_o *pMVar18;
  BaseCamMgr_o *pBVar19;
  AudioMgr_o *pAVar20;
  System_Collections_Generic_List_PickupObj__o *pSVar21;
  code *pcVar22;
  undefined8 uVar23;
  int iVar24;
  CamMgr_Fields *pCVar25;
  bool bVar26;
  undefined uVar27;
  uint uVar28;
  int32_t iVar29;
  int32_t iVar30;
  int32_t iVar31;
  int32_t iVar32;
  UnityEngine_Transform_o *char2Xfm;
  UnityEngine_Vector3_o *pUVar33;
  UnityEngine_Transform_o *pUVar34;
  FMOD_Studio_EventInstance_o FVar35;
  PickupObj_o *pPVar36;
  BaseMgr_c *pBVar37;
  uint uVar38;
  ulonglong uVar39;
  int iVar40;
  longlong lVar41;
  int iVar42;
  int iVar43;
  int32_t index;
  float fVar44;
  float fVar45;
  float fVar46;
  PickupObj_o *pPStackX_20;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o aUStack_a8 [9];
  
  if (DAT_183442280 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BaseCamMgr_TypeInfo);
    FUN_1802b54c0(&BaseElevatorObj_TypeInfo);
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupObj>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupObj>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10438);
    FUN_1802b54c0(&StringLiteral_9081);
    FUN_1802b54c0(&StringLiteral_9123);
    FUN_1802b54c0(&StringLiteral_9130);
    DAT_183442280 = '\x01';
  }
  iVar40 = (__this->fields).__1__state;
  index = 0;
  __this_00 = (__this->fields).__4__this;
  if (iVar40 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (BaseMgr_o *)0x0) goto LAB_18049717b;
    (__this_00->fields)._skipReturningFromLvl = false;
    pBVar9 = BaseElevatorObj_TypeInfo->static_fields->I;
    if (pBVar9 == (BaseElevatorObj_o *)0x0) goto LAB_18049717b;
    pUVar34 = BaseElevatorObj__GetChar1ExitMarker__ICF2(pBVar9,(MethodInfo *)0x0);
    pBVar9 = BaseElevatorObj_TypeInfo->static_fields->I;
    if (pBVar9 == (BaseElevatorObj_o *)0x0) goto LAB_18049717b;
    char2Xfm = BaseElevatorObj__GetChar2ExitMarker__ICF2(pBVar9,(MethodInfo *)0x0);
    BaseMgr__InitCharsOnElevator(__this_00,pUVar34,char2Xfm,(MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar20 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar20 == (AudioMgr_o *)0x0) goto LAB_18049717b;
    FVar35 = AudioMgr__PlayEventCustomStop(pAVar20,StringLiteral_10438,(MethodInfo *)0x0);
    (__this->fields)._ascendSfx_5__2.fields.handle = (intptr_t)FVar35.fields.handle;
    pAVar20 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar20 == (AudioMgr_o *)0x0) goto LAB_18049717b;
    FVar35 = AudioMgr__PlayEventCustomStop(pAVar20,StringLiteral_9130,(MethodInfo *)0x0);
    (__this->fields)._loopingSfx_5__3.fields.handle = (intptr_t)FVar35.fields.handle;
    BaseMgr__VibrateController(__this_00,0.1,8.0,false,(MethodInfo *)0x0);
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar3 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_18049717b;
    bVar26 = DLCUtl__IsDLC((pLVar3->fields).CurLevel,(MethodInfo *)0x0);
    pBVar9 = BaseElevatorObj_TypeInfo->static_fields->I;
    if (pBVar9 == (BaseElevatorObj_o *)0x0) goto LAB_18049717b;
    BaseElevatorObj__SetAnimatorSpeed
              (pBVar9,(float)((bVar26 ^ 1) * 2 + -1) * -0.25,(MethodInfo *)0x0);
    pSVar21 = (__this_00->fields)._elevatorPickups;
    if (pSVar21 == (System_Collections_Generic_List_PickupObj__o *)0x0) goto LAB_18049717b;
    iVar40 = (pSVar21->fields)._size;
    piVar1 = &(pSVar21->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar21->fields)._size = 0;
    if (0 < iVar40) {
      System_Array__Clear((System_Array_o *)(pSVar21->fields)._items,0,iVar40,(MethodInfo *)0x0);
    }
    pCVar4 = BaseMgr_TypeInfo->static_fields->sLastGameResources;
    if (pCVar4 == (Cost_o *)0x0) goto LAB_18049717b;
    iVar29 = Cost__get_Length__ICF19(pCVar4,(MethodInfo *)0x0);
    uVar38 = iVar29 - 1;
    if (-1 < (int)uVar38) {
      lVar41 = (longlong)(int)uVar38 * 4 + 0x20;
      pBVar37 = BaseMgr_TypeInfo;
      iVar40 = index;
      do {
        UStack_b8.fields._0_8_ = lVar41;
        if (uVar38 == 0) {
          pCVar4 = pBVar37->static_fields->sLastGameResources;
          if (pCVar4 == (Cost_o *)0x0) goto LAB_18049717b;
          uVar28 = Cost__get_Item__ICF3(pCVar4,0,(MethodInfo *)0x0);
          pPStackX_20 = (PickupObj_o *)0x0;
          if ((int)uVar28 < 100) {
LAB_18049651a:
            if (9 < (int)uVar28) goto LAB_180496523;
LAB_1804965b4:
            pBVar37 = BaseMgr_TypeInfo;
            if ((int)uVar28 < 1) goto LAB_18049661c;
          }
          else {
            iVar43 = (int)uVar28 / 100;
            iVar42 = index;
            if (0 < iVar43) {
              do {
                pBVar9 = BaseElevatorObj_TypeInfo->static_fields->I;
                if ((pBVar9 == (BaseElevatorObj_o *)0x0) ||
                   (pUVar6 = (pBVar9->fields).MarkerResources,
                   pUVar6 == (UnityEngine_Transform_array *)0x0)) goto LAB_18049717b;
                if (*(int *)&pUVar6->max_length <= iVar40) break;
                pPVar36 = BaseMgr__CreateElevatorResource
                                    (__this_00,iVar40,0x11,100,0.0,0.0,(MethodInfo *)0x0);
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar26 = UnityEngine_Object__op_Equality
                                   ((UnityEngine_Object_o *)pPStackX_20,(UnityEngine_Object_o *)0x0,
                                    (MethodInfo *)0x0);
                if (bVar26) {
                  pPStackX_20 = pPVar36;
                }
                uVar28 = uVar28 - 100;
                iVar40 = iVar40 + 1;
                iVar42 = iVar42 + 1;
              } while (iVar42 < iVar43);
              goto LAB_18049651a;
            }
LAB_180496523:
            iVar42 = FUN_1803a7970((float)uVar28 / 30.0);
            iVar43 = index;
            if (0 < iVar42) {
              do {
                pBVar9 = BaseElevatorObj_TypeInfo->static_fields->I;
                if ((pBVar9 == (BaseElevatorObj_o *)0x0) ||
                   (pUVar6 = (pBVar9->fields).MarkerResources,
                   pUVar6 == (UnityEngine_Transform_array *)0x0)) goto LAB_18049717b;
                iVar24 = index;
                if (*(int *)&pUVar6->max_length <= iVar40) break;
                for (; (9 < (int)uVar28 && (iVar24 < 3)); iVar24 = iVar24 + 1) {
                  BaseMgr__CreateElevatorResource
                            (__this_00,iVar40,8,10,0.35,0.125,(MethodInfo *)0x0);
                  uVar28 = uVar28 - 10;
                }
                iVar40 = iVar40 + 1;
                iVar43 = iVar43 + 1;
              } while (iVar43 < iVar42);
              goto LAB_1804965b4;
            }
          }
          pBVar9 = BaseElevatorObj_TypeInfo->static_fields->I;
          if ((pBVar9 == (BaseElevatorObj_o *)0x0) ||
             (pUVar6 = (pBVar9->fields).MarkerResources,
             pUVar6 == (UnityEngine_Transform_array *)0x0)) goto LAB_18049717b;
          if (iVar40 < *(int *)&pUVar6->max_length) {
            uVar39 = (ulonglong)uVar28;
            do {
              BaseMgr__CreateElevatorResource(__this_00,iVar40,9,1,0.25,0.125,(MethodInfo *)0x0);
              uVar39 = uVar39 - 1;
            } while (uVar39 != 0);
            break;
          }
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar26 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)pPStackX_20,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          pBVar37 = BaseMgr_TypeInfo;
          if (!bVar26) goto LAB_18049661c;
          if ((pPStackX_20 == (PickupObj_o *)0x0) ||
             (pPVar7 = (pPStackX_20->fields).Inst, pPVar7 == (PickupInst_o *)0x0))
          goto LAB_18049717b;
          piVar1 = &(pPVar7->fields).SpawnTurn;
          *piVar1 = *piVar1 + uVar28;
          break;
        }
        pCVar4 = pBVar37->static_fields->sLastGameResources;
        if ((pCVar4 == (Cost_o *)0x0) ||
           (pSVar5 = (pCVar4->fields).Num, pSVar5 == (System_Int32_array *)0x0)) goto LAB_18049717b;
        if (*(uint *)&pSVar5->max_length <= uVar38) goto LAB_180497181;
        if (0 < *(int *)((longlong)pSVar5->m_Items + lVar41 + -0x20)) {
          iVar29 = 0xb;
          if (uVar38 != 1) {
            if (uVar38 == 2) {
              iVar29 = 0xc;
            }
            else if (uVar38 == 3) {
              iVar29 = 0xd;
            }
            else if (uVar38 == 4) {
              iVar29 = 0x15;
            }
          }
          BaseMgr__CreateElevatorResource
                    (__this_00,iVar40,iVar29,
                     *(int32_t *)
                      ((longlong)((pBVar37->static_fields->sLastGameResources->fields).Num)->m_Items
                      + lVar41 + -0x20),0.0,0.0,(MethodInfo *)0x0);
          iVar40 = iVar40 + 1;
          pBVar37 = BaseMgr_TypeInfo;
          UStack_b8.fields._0_8_ = lVar41;
        }
LAB_18049661c:
        uVar38 = uVar38 - 1;
        lVar41 = UStack_b8.fields._0_8_ + -4;
        UStack_b8.fields._0_8_ = lVar41;
      } while (-1 < (int)uVar38);
    }
    pBVar19 = BaseCamMgr_TypeInfo->static_fields->I;
    pBVar8 = BaseGridMgr_TypeInfo->static_fields->I;
    if ((pBVar8 == (BaseGridMgr_o *)0x0) ||
       (pUVar34 = (pBVar8->fields).ElevatorHoverXfm, pUVar34 == (UnityEngine_Transform_o *)0x0))
    goto LAB_18049717b;
    pUVar33 = UnityEngine_Transform__get_position(aUStack_a8,pUVar34,(MethodInfo *)0x0);
    UStack_b8.fields.x = (pUVar33->fields).x;
    UStack_b8.fields.y = (pUVar33->fields).y;
    if (pBVar19 == (BaseCamMgr_o *)0x0) goto LAB_18049717b;
    UStack_b8.fields._0_8_ =
         CONCAT44((float)((ulonglong)UStack_b8.fields._0_8_ >> 0x20) - 4.0,
                  (float)UStack_b8.fields._0_8_ + 0.0);
    UStack_b8.fields.z = (pUVar33->fields).z + 0.0;
    (*(pBVar19->klass->vtable)._8_SetSteadyPos.methodPtr)(pBVar19,&UStack_b8);
    pBVar19 = BaseCamMgr_TypeInfo->static_fields->I;
    if (pBVar19 == (BaseCamMgr_o *)0x0) goto LAB_18049717b;
    BaseCamMgr__SetZoomDist(pBVar19,30.0,(MethodInfo *)0x0);
    pBVar19 = BaseCamMgr_TypeInfo->static_fields->I;
    if (pBVar19 == (BaseCamMgr_o *)0x0) goto LAB_18049717b;
    BaseCamMgr__SetLookRot(pBVar19,-35.0,(MethodInfo *)0x0);
    (__this->fields)._len_5__4 = 2.0;
    pBVar19 = BaseCamMgr_TypeInfo->static_fields->I;
    pBVar8 = BaseGridMgr_TypeInfo->static_fields->I;
    if ((pBVar8 == (BaseGridMgr_o *)0x0) ||
       (pUVar34 = (pBVar8->fields).ElevatorHoverXfm, pUVar34 == (UnityEngine_Transform_o *)0x0))
    goto LAB_18049717b;
    pUVar33 = UnityEngine_Transform__get_position(aUStack_a8,pUVar34,(MethodInfo *)0x0);
    UStack_b8.fields.x = (pUVar33->fields).x;
    UStack_b8.fields.y = (pUVar33->fields).y;
    if (pBVar19 == (BaseCamMgr_o *)0x0) goto LAB_18049717b;
    UStack_b8.fields._0_8_ =
         CONCAT44((float)((ulonglong)UStack_b8.fields._0_8_ >> 0x20) - 4.0,
                  (float)UStack_b8.fields._0_8_ + 0.0);
    UStack_b8.fields.z = (pUVar33->fields).z + 0.0;
    BaseCamMgr__RotateAndMoveTo
              (pBVar19,-45.0,&UStack_b8,30.0,(__this->fields)._len_5__4,(MethodInfo *)0x0);
    pTVar17 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar17 == (TimeMgr_o *)0x0) goto LAB_18049717b;
    (__this->fields)._startTime_5__5 = (pTVar17->fields)._gameTime;
    pCVar10 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar10 == (CamMgr_o *)0x0) goto LAB_18049717b;
    (*(pCVar10->klass->vtable)._10_ShakeScreen.methodPtr)();
    pBVar9 = BaseElevatorObj_TypeInfo->static_fields->I;
    if ((pBVar9 == (BaseElevatorObj_o *)0x0) ||
       (pUVar34 = (pBVar9->fields).PlatformWrapper, pUVar34 == (UnityEngine_Transform_o *)0x0))
    goto LAB_18049717b;
    pUVar33 = UnityEngine_Transform__get_position(aUStack_a8,pUVar34,(MethodInfo *)0x0);
    fVar44 = (__this->fields)._len_5__4;
    lVar41._0_4_ = (pUVar33->fields).x;
    lVar41._4_4_ = (pUVar33->fields).y;
    fVar45 = (pUVar33->fields).z;
    UStack_b8.fields.x = (float)lVar41;
    UStack_b8.fields.y = (float)((ulonglong)lVar41 >> 0x20);
    (__this->fields)._tgtPos_5__6.fields.x = (float)(int)lVar41;
    (__this->fields)._tgtPos_5__6.fields.y = (float)(int)((ulonglong)lVar41 >> 0x20);
    (__this->fields)._tgtPos_5__6.fields.z = fVar45;
    uVar23 = CONCAT44(UStack_b8.fields.y + 0.0,UStack_b8.fields.x + 0.0);
    (__this->fields)._startPos_5__7.fields.x = (float)(int)uVar23;
    (__this->fields)._startPos_5__7.fields.y = (float)(int)((ulonglong)uVar23 >> 0x20);
    (__this->fields)._startPos_5__7.fields.z = fVar44 + fVar44 + fVar45;
    UStack_b8.fields._0_8_ = lVar41;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar3 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_18049717b;
    bVar26 = DLCUtl__IsDLC((pLVar3->fields).CurLevel,(MethodInfo *)0x0);
    if (bVar26) {
      fVar44 = (__this->fields)._len_5__4;
      (__this->fields)._startPos_5__7.fields.z =
           (__this->fields)._tgtPos_5__6.fields.z - (fVar44 + fVar44);
    }
LAB_18049696e:
    pTVar17 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar17 == (TimeMgr_o *)0x0) goto LAB_18049717b;
    if ((pTVar17->fields)._gameTime - (__this->fields)._startTime_5__5 < (__this->fields)._len_5__4)
    {
      if (__this_00 == (BaseMgr_o *)0x0) goto LAB_18049717b;
      if ((__this_00->fields)._skipReturningFromLvl == false) {
        pBVar9 = BaseElevatorObj_TypeInfo->static_fields->I;
        if (pBVar9 != (BaseElevatorObj_o *)0x0) {
          lVar2._0_4_ = (__this->fields)._tgtPos_5__6.fields.x;
          lVar2._4_4_ = (__this->fields)._tgtPos_5__6.fields.y;
          pUVar34 = (pBVar9->fields).PlatformWrapper;
          aUStack_a8[0].fields.x = (__this->fields)._startPos_5__7.fields.x;
          aUStack_a8[0].fields.y = (__this->fields)._startPos_5__7.fields.y;
          fVar44 = ((pTVar17->fields)._gameTime - (__this->fields)._startTime_5__5) /
                   (__this->fields)._len_5__4;
          if (fVar44 < 0.0) {
            fVar44 = 0.0;
          }
          else if (1.0 < fVar44) {
            fVar44 = 1.0;
          }
          UStack_b8.fields.x = (float)lVar2;
          UStack_b8.fields.y = (float)((ulonglong)lVar2 >> 0x20);
          fVar45 = UStack_b8.fields.x - aUStack_a8[0].fields.x;
          fVar46 = UStack_b8.fields.y - aUStack_a8[0].fields.y;
          UStack_b8.fields._0_8_ = lVar2;
          if (pUVar34 != (UnityEngine_Transform_o *)0x0) {
            aUStack_a8[0].fields.y = fVar46 * fVar44 + aUStack_a8[0].fields.y;
            aUStack_a8[0].fields.x = fVar45 * fVar44 + aUStack_a8[0].fields.x;
            aUStack_a8[0].fields.z =
                 ((__this->fields)._tgtPos_5__6.fields.z - (__this->fields)._startPos_5__7.fields.z)
                 * fVar44 + (__this->fields)._startPos_5__7.fields.z;
            UnityEngine_Transform__set_position(pUVar34,aUStack_a8,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return (bool)1;
          }
        }
        goto LAB_18049717b;
      }
    }
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar20 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar20 == (AudioMgr_o *)0x0) goto LAB_18049717b;
    AudioMgr__FadeOutEventInst
              (pAVar20,(FMOD_Studio_EventInstance_o)(__this->fields)._loopingSfx_5__3.fields.handle,
               0.5,(MethodInfo *)0x0);
    pAVar20 = AudioMgr_TypeInfo->static_fields->I;
    if ((pAVar20 == (AudioMgr_o *)0x0) ||
       (AudioMgr__FadeOutEventInst
                  (pAVar20,(FMOD_Studio_EventInstance_o)
                           (__this->fields)._ascendSfx_5__2.fields.handle,0.125,(MethodInfo *)0x0),
       __this_00 == (BaseMgr_o *)0x0)) goto LAB_18049717b;
    BaseMgr__VibrateController(__this_00,0.8,0.2,false,(MethodInfo *)0x0);
    pBVar19 = BaseCamMgr_TypeInfo->static_fields->I;
    if (pBVar19 == (BaseCamMgr_o *)0x0) goto LAB_18049717b;
    BaseCamMgr__SetZoomDist(pBVar19,30.0,(MethodInfo *)0x0);
    pBVar19 = BaseCamMgr_TypeInfo->static_fields->I;
    if (pBVar19 == (BaseCamMgr_o *)0x0) goto LAB_18049717b;
    BaseCamMgr__SetLookRot(pBVar19,-45.0,(MethodInfo *)0x0);
    pCVar10 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar10 == (CamMgr_o *)0x0) goto LAB_18049717b;
    (pCVar10->fields).ScreenShakeLen = 0.0;
    pCVar10 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar10 == (CamMgr_o *)0x0) goto LAB_18049717b;
    (*(pCVar10->klass->vtable)._10_ShakeScreen.methodPtr)();
    pAVar20 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar20 == (AudioMgr_o *)0x0) goto LAB_18049717b;
    AudioMgr__PlayEvent(pAVar20,StringLiteral_9123,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    pBVar9 = BaseElevatorObj_TypeInfo->static_fields->I;
    if ((pBVar9 == (BaseElevatorObj_o *)0x0) ||
       (pPVar11 = (pBVar9->fields).ContactParts, pPVar11 == (PartSys_o *)0x0)) goto LAB_18049717b;
    (*(pPVar11->klass->vtable)._7_Run.methodPtr)(pPVar11,(pPVar11->klass->vtable)._7_Run.method);
    pBVar9 = BaseElevatorObj_TypeInfo->static_fields->I;
    if (pBVar9 == (BaseElevatorObj_o *)0x0) goto LAB_18049717b;
    BaseElevatorObj__SetAnimatorSpeed(pBVar9,0.0,(MethodInfo *)0x0);
    pBVar9 = BaseElevatorObj_TypeInfo->static_fields->I;
    if ((pBVar9 == (BaseElevatorObj_o *)0x0) ||
       (pUVar34 = (pBVar9->fields).PlatformWrapper, pUVar34 == (UnityEngine_Transform_o *)0x0))
    goto LAB_18049717b;
    aUStack_a8[0].fields.x = (__this->fields)._tgtPos_5__6.fields.x;
    aUStack_a8[0].fields.y = (__this->fields)._tgtPos_5__6.fields.y;
    aUStack_a8[0].fields.z = (__this->fields)._tgtPos_5__6.fields.z;
    UnityEngine_Transform__set_position(pUVar34,aUStack_a8,(MethodInfo *)0x0);
    pTVar17 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar17 == (TimeMgr_o *)0x0) goto LAB_18049717b;
    (__this->fields)._startTime_5__5 = (pTVar17->fields)._gameTime;
LAB_180496d0d:
    pTVar17 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar17 == (TimeMgr_o *)0x0) goto LAB_18049717b;
    if ((pTVar17->fields)._gameTime - (__this->fields)._startTime_5__5 < 1.0) {
      if (__this_00 == (BaseMgr_o *)0x0) goto LAB_18049717b;
      if ((__this_00->fields)._skipReturningFromLvl == false) {
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        return (bool)1;
      }
    }
    pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
    if ((((pMVar18 == (MetaSaveData_o *)0x0) ||
         (pUVar12 = UpgradeMgr_TypeInfo->static_fields->I, pUVar12 == (UpgradeMgr_o *)0x0)) ||
        (pCVar13 = (pUVar12->fields).CurChar, pCVar13 == (CharInfo_o *)0x0)) ||
       (pCVar14 = (pMVar18->fields).Chars, pCVar14 == (CharMetaInst_array *)0x0))
    goto LAB_18049717b;
    uVar38 = (pCVar13->fields).Type;
    if (*(uint *)&pCVar14->max_length <= uVar38) {
LAB_180497181:
      FUN_1802b5700();
      pcVar22 = (code *)swi(3);
      uVar27 = (*pcVar22)();
      return (bool)uVar27;
    }
    pCVar15 = pCVar14->m_Items[(int)uVar38];
    if (pCVar15 == (CharMetaInst_o *)0x0) goto LAB_18049717b;
    pBVar16 = (pCVar15->fields).BaseObj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar26 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pBVar16,(UnityEngine_Object_o *)0x0,
                        (MethodInfo *)0x0);
    if (bVar26) {
      pBVar16 = (pCVar15->fields).BaseObj;
      if ((pBVar16 == (BaseCharObj_o *)0x0) ||
         (pUVar34 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pBVar16,(MethodInfo *)0x0),
         pUVar34 == (UnityEngine_Transform_o *)0x0)) goto LAB_18049717b;
      UnityEngine_Transform__SetParent__ICF2
                (pUVar34,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
      pBVar16 = (pCVar15->fields).BaseObj;
      if (pBVar16 == (BaseCharObj_o *)0x0) goto LAB_18049717b;
      BaseCharObj__SetState(pBVar16,0,false,(MethodInfo *)0x0);
    }
LAB_180496e34:
    pTVar17 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar17 == (TimeMgr_o *)0x0) goto LAB_18049717b;
    if ((pTVar17->fields)._gameTime - (__this->fields)._startTime_5__5 < 0.5) {
      if (__this_00 == (BaseMgr_o *)0x0) goto LAB_18049717b;
      if ((__this_00->fields)._skipReturningFromLvl == false) {
        (__this->fields).__1__state = 3;
        (__this->fields).__2__current = 0.0;
        return (bool)1;
      }
    }
    pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar18 == (MetaSaveData_o *)0x0) goto LAB_18049717b;
    iVar29 = MetaSaveData__GetMinCol(pMVar18,(MethodInfo *)0x0);
    pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar18 == (MetaSaveData_o *)0x0) goto LAB_18049717b;
    iVar30 = MetaSaveData__GetMaxCol(pMVar18,(MethodInfo *)0x0);
    pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar18 == (MetaSaveData_o *)0x0) goto LAB_18049717b;
    iVar31 = MetaSaveData__GetMinRow(pMVar18,(MethodInfo *)0x0);
    pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar18 == (MetaSaveData_o *)0x0) goto LAB_18049717b;
    iVar32 = MetaSaveData__GetMaxRow(pMVar18,(MethodInfo *)0x0);
    (__this->fields)._nCols_5__8 = iVar30 - iVar29;
    (__this->fields)._nRows_5__9 = iVar32 - iVar31;
    if (__this_00 == (BaseMgr_o *)0x0) goto LAB_18049717b;
    BaseMgr__SetState(__this_00,0x18,false,(MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar20 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar20 == (AudioMgr_o *)0x0) goto LAB_18049717b;
    FVar35 = AudioMgr__PlayEventCustomStop(pAVar20,StringLiteral_9081,(MethodInfo *)0x0);
    (__this->fields)._whooshSfx_5__10.fields.handle = (intptr_t)FVar35.fields.handle;
    pBVar19 = BaseCamMgr_TypeInfo->static_fields->I;
    if ((pBVar19 == (BaseCamMgr_o *)0x0) ||
       (fVar44 = BaseCamMgr__GetDefaultZoomDistForBase
                           (pBVar19,(__this->fields)._nCols_5__8,(__this->fields)._nRows_5__9,
                            (MethodInfo *)0x0), pBVar19 == (BaseCamMgr_o *)0x0)) goto LAB_18049717b;
    aUStack_a8[0].fields.x = 22.5;
    aUStack_a8[0].fields.y = 1.0;
    aUStack_a8[0].fields.z = 0.0;
    BaseCamMgr__MoveToSteadyPos(pBVar19,aUStack_a8,fVar44,16.0,(MethodInfo *)0x0);
  }
  else {
    if (iVar40 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_18049696e;
    }
    if (iVar40 == 2) {
      (__this->fields).__1__state = -1;
      goto LAB_180496d0d;
    }
    if (iVar40 == 3) {
      (__this->fields).__1__state = -1;
      goto LAB_180496e34;
    }
    if (iVar40 != 4) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar19 = BaseCamMgr_TypeInfo->static_fields->I;
  if (pBVar19 == (BaseCamMgr_o *)0x0) goto LAB_18049717b;
  if ((pBVar19->fields).super._isMoving != false) {
    if (__this_00 == (BaseMgr_o *)0x0) goto LAB_18049717b;
    if ((__this_00->fields)._skipReturningFromLvl == false) {
      (__this->fields).__1__state = 4;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if (pBVar19 == (BaseCamMgr_o *)0x0) goto LAB_18049717b;
    BaseCamMgr__StopMoveAnim(pBVar19,(MethodInfo *)0x0);
    pBVar19 = BaseCamMgr_TypeInfo->static_fields->I;
    if (pBVar19 == (BaseCamMgr_o *)0x0) goto LAB_18049717b;
    pCVar25 = &(pBVar19->fields).super;
    (pCVar25->SteadyPos).fields.x = 22.5;
    (pCVar25->SteadyPos).fields.y = 1.0;
    (pBVar19->fields).super.SteadyPos.fields.z = 0.0;
    pBVar19 = BaseCamMgr_TypeInfo->static_fields->I;
    if (pBVar19 == (BaseCamMgr_o *)0x0) goto LAB_18049717b;
    BaseCamMgr__StopRotateAnim(pBVar19,(MethodInfo *)0x0);
    pBVar19 = BaseCamMgr_TypeInfo->static_fields->I;
    if (pBVar19 == (BaseCamMgr_o *)0x0) goto LAB_18049717b;
    BaseCamMgr__SetLookRot(pBVar19,-45.0,(MethodInfo *)0x0);
    pBVar19 = BaseCamMgr_TypeInfo->static_fields->I;
    if (pBVar19 == (BaseCamMgr_o *)0x0) goto LAB_18049717b;
    fVar44 = BaseCamMgr__GetDefaultZoomDistForBase
                       (pBVar19,(__this->fields)._nCols_5__8,(__this->fields)._nRows_5__9,
                        (MethodInfo *)0x0);
    BaseCamMgr__SetZoomDist(pBVar19,fVar44,(MethodInfo *)0x0);
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pAVar20 = AudioMgr_TypeInfo->static_fields->I;
  if ((pAVar20 != (AudioMgr_o *)0x0) &&
     (AudioMgr__FadeOutEventInst
                (pAVar20,(FMOD_Studio_EventInstance_o)
                         (__this->fields)._whooshSfx_5__10.fields.handle,1.0,(MethodInfo *)0x0),
     __this_00 != (BaseMgr_o *)0x0)) {
    while (pSVar21 = (__this_00->fields)._elevatorPickups,
          pSVar21 != (System_Collections_Generic_List_PickupObj__o *)0x0) {
      if ((pSVar21->fields)._size <= index) {
        BaseMgr__OnReturnToBaseComplete(__this_00,(MethodInfo *)0x0);
        return (bool)0;
      }
      pPVar36 = (PickupObj_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar21,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<PickupObj>_get_Item__);
      if (pPVar36 == (PickupObj_o *)0x0) break;
      PickupObj__AnimateBaseCollect(pPVar36,(MethodInfo *)0x0);
      index = index + 1;
    }
  }
LAB_18049717b:
  FUN_1802b5710();
  pcVar22 = (code *)swi(3);
  uVar27 = (*pcVar22)();
  return (bool)uVar27;
}

/* ==================== BaseMgr.<_RunReturningFromLvl>d__69 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x497190 | VA 0x180497190 | Ghidra 函数: BaseMgr.<_RunReturningFromLvl>d__69$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr_<_RunReturningFromLvl>d__69__System_Collections_IEnumerator_Reset
               (BaseMgr___RunReturningFromLvl_d__69_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseMgr_<_RunReturningFromLvl>d__69_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseMgr.<_WaitAndTakeStuffFromBuildings>d__32 :: private bool MoveNext() { } | RVA 0x4BFC70 | VA 0x1804BFC70 | Ghidra 函数: BaseMgr.<_WaitAndTakeStuffFromBuildings>d__32$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseMgr_<_WaitAndTakeStuffFromBuildings>d__32__MoveNext
               (BaseMgr___WaitAndTakeStuffFromBuildings_d__32_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_BuildingInst__o *pSVar2;
  UnityEngine_Object_o *x;
  BaseGridMgr_o *__this_00;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  int64_t iVar6;
  MetaSaveData_o *pMVar7;
  int iVar8;
  
  if (DAT_183442324 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442324 = '\x01';
  }
  iVar8 = (__this->fields).__1__state;
  if (iVar8 == 0) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (iVar8 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  iVar8 = 0;
  pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar7 != (MetaSaveData_o *)0x0) {
    while (pSVar2 = (pMVar7->fields).Buildings,
          pSVar2 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
      if ((pSVar2->fields)._size <= iVar8) {
        return false;
      }
      pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
      if (((pMVar7 == (MetaSaveData_o *)0x0) ||
          (pSVar2 = (pMVar7->fields).Buildings,
          pSVar2 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) ||
         (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,iVar8,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
         iVar6 == 0)) break;
      iVar1 = *(int32_t *)(iVar6 + 0x14);
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = BuildingUtl__IsIdleHarvester(iVar1,(MethodInfo *)0x0);
      if (bVar4) {
LAB_1804bfdfc:
        x = *(UnityEngine_Object_o **)(iVar6 + 0x68);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar4) {
          __this_00 = BaseGridMgr_TypeInfo->static_fields->I;
          if (__this_00 == (BaseGridMgr_o *)0x0) break;
          BaseGridMgr__TakeResourcesFromBuilding
                    (__this_00,*(BuildingObj_o **)(iVar6 + 0x68),(MethodInfo *)0x0);
        }
      }
      else {
        iVar1 = *(int32_t *)(iVar6 + 0x14);
        if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = BuildingUtl__IsStorage(iVar1,(MethodInfo *)0x0);
        if (bVar4) goto LAB_1804bfdfc;
        iVar1 = *(int32_t *)(iVar6 + 0x14);
        if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = BuildingUtl__IsResourceHousing(iVar1,(MethodInfo *)0x0);
        if ((bVar4) || (*(int *)(iVar6 + 0x14) == 0x2e)) goto LAB_1804bfdfc;
      }
      iVar8 = iVar8 + 1;
      pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar7 == (MetaSaveData_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== BaseMgr.<_WaitAndTakeStuffFromBuildings>d__32 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4BFE80 | VA 0x1804BFE80 | Ghidra 函数: BaseMgr.<_WaitAndTakeStuffFromBuildings>d__32$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr_<_WaitAndTakeStuffFromBuildings>d__32__System_Collections_IEnumerator_Reset
               (BaseMgr___WaitAndTakeStuffFromBuildings_d__32_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseMgr_<_WaitAndTakeStuffFromBuildings>d__32_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseMgr.<_WaitForCurrentVibrationAndVibrate>d__87 :: private bool MoveNext() { } | RVA 0x4BFEC0 | VA 0x1804BFEC0 | Ghidra 函数: BaseMgr.<_WaitForCurrentVibrationAndVibrate>d__87$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseMgr_<_WaitForCurrentVibrationAndVibrate>d__87__MoveNext
               (BaseMgr___WaitForCurrentVibrationAndVibrate_d__87_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseMgr_o *__this_00;
  code *pcVar2;
  undefined uVar3;
  float fVar4;
  
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (BaseMgr_o *)0x0) goto LAB_1804bff5d;
    (__this->fields)._endTime_5__2 =
         (__this_00->fields)._lastVibrateLen + (__this_00->fields)._lastVibrateTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar4 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar4 < (__this->fields)._endTime_5__2) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (__this_00 != (BaseMgr_o *)0x0) {
    BaseMgr__VibrateController
              (__this_00,(__this->fields).intensity,(__this->fields).len,false,(MethodInfo *)0x0);
    return false;
  }
LAB_1804bff5d:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== BaseMgr.<_WaitForCurrentVibrationAndVibrate>d__87 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4BFF70 | VA 0x1804BFF70 | Ghidra 函数: BaseMgr.<_WaitForCurrentVibrationAndVibrate>d__87$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseMgr_<_WaitForCurrentVibrationAndVibrate>d__87__System_Collections_IEnumerator_Reset
               (BaseMgr___WaitForCurrentVibrationAndVibrate_d__87_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseMgr_<_WaitForCurrentVibrationAndVibrate>d__87_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
