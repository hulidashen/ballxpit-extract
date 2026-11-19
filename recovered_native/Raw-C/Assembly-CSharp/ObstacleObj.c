/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ObstacleObj :: private void InitInternal() { } | RVA 0x7438B0 | VA 0x1807438B0 | Ghidra 函数: ObstacleObj$$InitInternal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj__InitInternal(ObstacleObj_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  int length_00;
  System_Collections_Generic_List_BallObj__o *pSVar2;
  BattleSaveData_o *pBVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  code *pcVar5;
  UnityEngine_Transform_o *__this_00;
  System_Action_o *__this_01;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834435dc == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
    FUN_1802b54c0(&Method_ObstacleObj_MyUpdate__);
    DAT_1834435dc = '\x01';
  }
  pSVar2 = (__this->fields).TouchingBalls;
  if (pSVar2 != (System_Collections_Generic_List_BallObj__o *)0x0) {
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
    }
    pSVar2 = (__this->fields).TouchedBallsThisFrame;
    if (pSVar2 != (System_Collections_Generic_List_BallObj__o *)0x0) {
      length_00 = (pSVar2->fields)._size;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar2->fields)._size = 0;
      if (0 < length_00) {
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length_00,(MethodInfo *)0x0)
        ;
      }
      (__this->fields)._isTouchingPlayer = false;
      (__this->fields)._touchedPlayerThisFrame = false;
      (__this->fields)._lastDamagePlayerTime = -999.0;
      pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar3 != (BattleSaveData_o *)0x0) {
        (__this->fields).CreationTime = (pBVar3->fields).ElapsedTime;
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
        if (__this_00 != (UnityEngine_Transform_o *)0x0) {
          UStack_18.fields.x = (pUVar4->oneVector).fields.x;
          UStack_18.fields.y = (pUVar4->oneVector).fields.y;
          UStack_18.fields.z = (pUVar4->oneVector).fields.z;
          UnityEngine_Transform__set_localScale(__this_00,&UStack_18,(MethodInfo *)0x0);
          __this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
          System_Action___ctor__ICF34
                    (__this_01,(Il2CppObject *)__this,(intptr_t)Method_ObstacleObj_MyUpdate__,
                     (MethodInfo *)0x0);
          MECUtl__RunEmulateUpdate
                    (__this_01,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim,0
                     ,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== ObstacleObj :: public virtual void Init(float x, float y, float size) { } | RVA 0x743A50 | VA 0x180743A50 | Ghidra 函数: ObstacleObj$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj__Init(ObstacleObj_o *__this,float x,float y,float size,MethodInfo *method)

{
  undefined8 uVar1;
  GridMgr_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  float fVar6;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_1834435dd == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_1834435dd = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GridMgr_o *)0x0) {
    pUVar4 = GridMgr__GetWorldPos(aUStack_48,__this_00,x,y,1.0,1.0,-1.0,-1.0,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar4->fields).x;
    uVar1._4_4_ = (pUVar4->fields).y;
    aUStack_48[0].fields.z = (pUVar4->fields).z;
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      aUStack_48[0].fields.z = -0.02;
      aUStack_48[0].fields._0_8_ = uVar1;
      UnityEngine_Transform__set_position(pUVar5,aUStack_48,(MethodInfo *)0x0);
      (__this->fields).BallSrc = (HeroInst_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields).BallSrc);
      ObstacleObj__InitInternal(__this,(MethodInfo *)0x0);
      (__this->fields)._size = size;
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
      aUStack_48[0].fields.x = (pUVar2->oneVector).fields.x;
      aUStack_48[0].fields.y = (pUVar2->oneVector).fields.y;
      fVar6 = (float)aUStack_48[0].fields._0_8_;
      if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
        aUStack_48[0].fields.y = SUB84(aUStack_48[0].fields._0_8_,4) * size;
        aUStack_48[0].fields.x = fVar6 * size;
        aUStack_48[0].fields.z = (pUVar2->oneVector).fields.z * size;
        UnityEngine_Transform__set_localScale(pUVar5,aUStack_48,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== ObstacleObj :: public virtual void Init(BallObj b) { } | RVA 0x7428E0 | VA 0x1807428E0 | Ghidra 函数: ObstacleObj$$Init__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj__Init__ICF2(ObstacleObj_o *__this,BallObj_o *b,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (b != (BallObj_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b,(MethodInfo *)0x0)
    ;
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_position(aUStack_28,__this_00,(MethodInfo *)0x0);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        UStack_38.fields.x = (pUVar4->fields).x;
        UStack_38.fields.y = (pUVar4->fields).y;
        UStack_38.fields.z = (pUVar4->fields).z;
        UnityEngine_Transform__set_position(pUVar3,&UStack_38,(MethodInfo *)0x0);
        (__this->fields).BallSrc = (b->fields).Inst;
        thunk_FUN_180331db0(&(__this->fields).BallSrc);
        bVar2 = BallUtl__IsBallObstacle((__this->fields).Type,(MethodInfo *)0x0);
        if (bVar2) {
          pUVar3 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          fVar5 = UnityEngine_Random__get_value((MethodInfo *)0x0);
          if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_1807429e3;
          UStack_38.fields.x = 0.0;
          UStack_38.fields.y = 0.0;
          UStack_38.fields.z = fVar5 * 360.0;
          UnityEngine_Transform__set_localEulerAngles(pUVar3,&UStack_38,(MethodInfo *)0x0);
        }
        ObstacleObj__InitInternal(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1807429e3:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ObstacleObj :: public void Reset() { } | RVA 0x745080 | VA 0x180745080 | Ghidra 函数: ObstacleObj$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj__Reset(ObstacleObj_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MEC_CoroutineHandle_o handle;
  int32_t iVar2;
  System_Collections_Generic_List_BallObj__o *pSVar3;
  code *pcVar4;
  
  if (DAT_1834435de == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834435de = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  pSVar3 = (__this->fields).TouchingBalls;
  if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2,(MethodInfo *)0x0);
    }
    pSVar3 = (__this->fields).TouchedBallsThisFrame;
    if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
      iVar2 = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < iVar2) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2,(MethodInfo *)0x0);
      }
      MEC_Timing__KillCoroutines
                ((MEC_CoroutineHandle_o)(__this->fields)._curAnim.fields._id,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== ObstacleObj :: public void MyUpdate() { } | RVA 0x743C20 | VA 0x180743C20 | Ghidra 函数: ObstacleObj$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj__MyUpdate(ObstacleObj_o *__this,MethodInfo *method)

{
  ColMgr_o *pCVar1;
  System_Collections_Generic_List_Collider2D____o *__this_00;
  GridMgr_o *pGVar2;
  System_Collections_Generic_Dictionary_object__int__o *__this_01;
  System_Collections_Generic_Dictionary_object__object__o *__this_02;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  int64_t iVar6;
  Il2CppObject *pIVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  int32_t aiStackX_8 [2];
  
  if (DAT_1834435df == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    DAT_1834435df = '\x01';
  }
  uVar8 = 0;
  aiStackX_8[0] = 0;
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pCVar1 = ColMgr_TypeInfo->static_fields->I;
  if (pCVar1 != (ColMgr_o *)0x0) {
    iVar5 = ColMgr__OverlapCollider
                      (pCVar1,(__this->fields).Col,ColMgr_TypeInfo->static_fields->kLayerMaskEnemies
                       ,aiStackX_8,(MethodInfo *)0x0);
    if (0 < iVar5) {
      lVar9 = 0x20;
      uVar10 = uVar8;
      do {
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(ColMgr_TypeInfo);
        }
        pCVar1 = ColMgr_TypeInfo->static_fields->I;
        if ((pCVar1 == (ColMgr_o *)0x0) ||
           (__this_00 = (pCVar1->fields).ColAlloc,
           __this_00 == (System_Collections_Generic_List_Collider2D____o *)0x0)) goto LAB_180743e81;
        iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)__this_00,aiStackX_8[0],
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
        if (iVar6 == 0) goto LAB_180743e81;
        if (*(uint *)(iVar6 + 0x18) <= (uint)uVar8) {
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        pIVar7 = *(Il2CppObject **)(lVar9 + iVar6);
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar2 = GridMgr_TypeInfo->static_fields->I;
        if ((pGVar2 == (GridMgr_o *)0x0) ||
           (__this_01 = (System_Collections_Generic_Dictionary_object__int__o *)
                        (pGVar2->fields).PieceColDict,
           __this_01 == (System_Collections_Generic_Dictionary_object__int__o *)0x0))
        goto LAB_180743e81;
        bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                          (__this_01,pIVar7,
                           (MethodInfo_FF1420 *)
                           Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                          );
        if (bVar4) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar2 = GridMgr_TypeInfo->static_fields->I;
          if ((pGVar2 == (GridMgr_o *)0x0) ||
             (__this_02 = (System_Collections_Generic_Dictionary_object__object__o *)
                          (pGVar2->fields).PieceColDict,
             __this_02 == (System_Collections_Generic_Dictionary_object__object__o *)0x0))
          goto LAB_180743e81;
          pIVar7 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                             (__this_02,pIVar7,
                              (MethodInfo_10122E0 *)
                              Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                             );
          (*(__this->klass->vtable)._13_OnEnemyTouch.methodPtr)(__this,pIVar7);
        }
        uVar8 = (ulonglong)((uint)uVar8 + 1);
        uVar10 = uVar10 + 1;
        lVar9 = lVar9 + 8;
      } while ((longlong)uVar10 < (longlong)iVar5);
    }
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    pCVar1 = ColMgr_TypeInfo->static_fields->I;
    if (pCVar1 != (ColMgr_o *)0x0) {
      ColMgr__ReleaseColAlloc(pCVar1,aiStackX_8[0],(MethodInfo *)0x0);
      ObstacleObj__OnFrameEnd(__this,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180743e81:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== ObstacleObj :: public void OnFrameEnd() { } | RVA 0x743ED0 | VA 0x180743ED0 | Ghidra 函数: ObstacleObj$$OnFrameEnd ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj__OnFrameEnd(ObstacleObj_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  System_Collections_Generic_List_BallObj__o *__this_00;
  Player_o *pPVar3;
  CharBattleInst_o *__this_01;
  BattleSaveData_o *pBVar4;
  GameMgr_o *pGVar5;
  code *pcVar6;
  bool bVar7;
  int32_t iVar8;
  MEC_CoroutineHandle_o MVar9;
  System_Collections_Generic_List_BallObj__o *pSVar10;
  Il2CppObject *pIVar11;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar12;
  int iVar13;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834435e0 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
    FUN_1802b54c0();
    DAT_1834435e0 = '\x01';
  }
  pSVar10 = (__this->fields).TouchingBalls;
  iVar13 = 0;
  if (pSVar10 != (System_Collections_Generic_List_BallObj__o *)0x0) {
    while (__this_00 = (__this->fields).TouchedBallsThisFrame, iVar13 < (pSVar10->fields)._size) {
      pSVar10 = (__this->fields).TouchingBalls;
      if ((pSVar10 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
         (pIVar11 = (Il2CppObject *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar10,iVar13,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<BallObj>_get_Item__),
         __this_00 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_18074428d;
      bVar7 = System_Collections_Generic_List<object>__Contains
                        ((System_Collections_Generic_List_object__o *)__this_00,pIVar11,
                         (MethodInfo_13D1580 *)
                         Method_System_Collections_Generic_List<BallObj>_Contains__);
      if (!bVar7) {
        pSVar10 = (__this->fields).TouchingBalls;
        if (pSVar10 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_18074428d;
        System_Collections_Generic_List<object>__RemoveAt
                  ((System_Collections_Generic_List_object__o *)pSVar10,iVar13,
                   (MethodInfo_13D6940 *)Method_System_Collections_Generic_List<BallObj>_RemoveAt__)
        ;
        iVar13 = iVar13 + -1;
      }
      pSVar10 = (__this->fields).TouchingBalls;
      iVar13 = iVar13 + 1;
      if (pSVar10 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_18074428d;
    }
    if (__this_00 != (System_Collections_Generic_List_BallObj__o *)0x0) {
      iVar13 = (__this_00->fields)._size;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      (__this_00->fields)._size = 0;
      if (0 < iVar13) {
        System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,iVar13,(MethodInfo *)0x0)
        ;
      }
      if (((__this->fields)._isTouchingPlayer != false) &&
         ((__this->fields)._touchedPlayerThisFrame == false)) {
        (__this->fields)._isTouchingPlayer = false;
        if ((__this->fields).Type == 0) {
          __this_01 = CharBattleInst_TypeInfo->static_fields->I;
          if (__this_01 == (CharBattleInst_o *)0x0) goto LAB_18074428d;
          iVar8 = CharBattleInst__GetTimeMode(__this_01,(MethodInfo *)0x0);
          if (iVar8 != 1) {
            if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Player_TypeInfo);
            }
            pPVar3 = Player_TypeInfo->static_fields->I;
            if (pPVar3 == (Player_o *)0x0) goto LAB_18074428d;
            (pPVar3->fields).IsOverridingInput = false;
            pPVar3 = Player_TypeInfo->static_fields->I;
            if (pPVar3 == (Player_o *)0x0) goto LAB_18074428d;
            (pPVar3->fields).SpeedMult = 1.0;
          }
        }
        else if ((__this->fields).Type == 1) {
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          pPVar3 = Player_TypeInfo->static_fields->I;
          if (pPVar3 == (Player_o *)0x0) goto LAB_18074428d;
          (pPVar3->fields).SpeedMult = 1.0;
        }
      }
      (__this->fields)._touchedPlayerThisFrame = false;
      bVar7 = BallUtl__IsBallObstacle((__this->fields).Type,(MethodInfo *)0x0);
      if (!bVar7) {
        return;
      }
      pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar4 != (BattleSaveData_o *)0x0) {
        if (30.0 < (pBVar4->fields).ElapsedTime - (__this->fields).CreationTime) {
          if ((__this->fields)._isAnimating != false) {
            return;
          }
          if (DAT_1834435e6 == '\0') {
            FUN_1802b54c0(&MEC_Timing_TypeInfo);
            DAT_1834435e6 = '\x01';
          }
          MVar9.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__KillCoroutines(MVar9,(MethodInfo *)0x0);
          if (DAT_1834435e7 == '\0') {
            FUN_1802b54c0(&ObstacleObj_<_AnimateExit>d__31_TypeInfo);
            DAT_1834435e7 = '\x01';
          }
          pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(ObstacleObj_<_AnimateExit>d__31_TypeInfo);
          Mathk__Log__ICF1633(pIVar11,(MethodInfo *)0x0);
          *(undefined4 *)&pIVar11[1].klass = 0;
          pIVar11[1].monitor = __this;
          thunk_FUN_180331db0(&pIVar11[1].monitor);
          MVar9 = MEC_Timing__RunCoroutine
                            ((System_Collections_Generic_IEnumerator_float__o *)pIVar11,
                             (MethodInfo *)0x0);
          (__this->fields)._curAnim.fields._id = (int32_t)MVar9.fields._id;
          return;
        }
        __this_02 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (__this_02 != (UnityEngine_Transform_o *)0x0) {
          pUVar12 = UnityEngine_Transform__get_position(aUStack_28,__this_02,(MethodInfo *)0x0);
          pGVar5 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar5 != (GameMgr_o *)0x0) {
            uVar2._0_4_ = (pUVar12->fields).x;
            uVar2._4_4_ = (pUVar12->fields).y;
            aUStack_28[0].fields.x = (float)uVar2 + 0.0;
            aUStack_28[0].fields.z = (pUVar12->fields).z + 0.0;
            aUStack_28[0].fields.y = (pGVar5->fields)._battleDeltaTime * 0.8 + (pUVar12->fields).y;
            UnityEngine_Transform__set_position(__this_02,aUStack_28,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_18074428d:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== ObstacleObj :: public virtual void OnHit(BallObj b) { } | RVA 0x7442A0 | VA 0x1807442A0 | Ghidra 函数: ObstacleObj$$OnHit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj__OnHit(ObstacleObj_o *__this,BallObj_o *b,MethodInfo *method)

{
  int32_t *piVar1;
  float *pfVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  System_Collections_Generic_List_BallObj__o *pSVar6;
  BallObj_array *pBVar7;
  FXMgr_o *pFVar8;
  GridMgr_o *pGVar9;
  CamMgr_o *pCVar10;
  DelegateUtl_NoArgsEvent_o *pDVar11;
  AudioMgr_o *pAVar12;
  BallVFXController_o *pBVar13;
  code *pcVar14;
  float fVar15;
  MethodInfo *pMVar16;
  bool bVar17;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_Vector3_o *pUVar19;
  UnityEngine_Vector2_o aimDir;
  float fVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_1834435e1 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Contains__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9053);
    FUN_1802b54c0(&StringLiteral_9004);
    FUN_1802b54c0(&StringLiteral_9039);
    DAT_1834435e1 = '\x01';
  }
  pSVar6 = (__this->fields).TouchingBalls;
  if (pSVar6 != (System_Collections_Generic_List_BallObj__o *)0x0) {
    bVar17 = System_Collections_Generic_List<object>__Contains
                       ((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)b,
                        (MethodInfo_13D1580 *)
                        Method_System_Collections_Generic_List<BallObj>_Contains__);
    if (!bVar17) {
      pSVar6 = (__this->fields).TouchingBalls;
      if (pSVar6 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_180744a22;
      FUN_180001f30(pSVar6,b,Method_System_Collections_Generic_List<BallObj>_Add__);
    }
    pMVar16 = Method_System_Collections_Generic_List<BallObj>_Add__;
    pSVar6 = (__this->fields).TouchedBallsThisFrame;
    if (pSVar6 != (System_Collections_Generic_List_BallObj__o *)0x0) {
      piVar1 = &(pSVar6->fields)._version;
      *piVar1 = *piVar1 + 1;
      pBVar7 = (pSVar6->fields)._items;
      if (pBVar7 != (BallObj_array *)0x0) {
        uVar5 = (pSVar6->fields)._size;
        if (uVar5 < *(uint *)&pBVar7->max_length) {
          (pSVar6->fields)._size = uVar5 + 1;
          if (*(uint *)&pBVar7->max_length <= uVar5) {
            FUN_1802b5700();
            pcVar14 = (code *)swi(3);
            (*pcVar14)();
            return;
          }
          pBVar7->m_Items[(int)uVar5] = b;
          thunk_FUN_180331db0(pBVar7->m_Items + (int)uVar5);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)b,
                     (MethodInfo_13CF940 *)pMVar16->klass->rgctx_data[0xe].method);
        }
        if ((__this->fields).Type == 0) {
          if (b == (BallObj_o *)0x0) goto LAB_180744a22;
          pfVar2 = &(b->fields).SpeedMult;
          if (2.0 < *pfVar2 || *pfVar2 == 2.0) {
            return;
          }
          pfVar2 = &(b->fields).SpeedMult;
          if (*pfVar2 <= 2.25 && *pfVar2 != 2.25) {
            pFVar8 = FXMgr_TypeInfo->static_fields->I;
            pUVar18 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
            if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_180744a22;
            pUVar19 = UnityEngine_Transform__get_position(aUStack_48,pUVar18,(MethodInfo *)0x0);
            UStack_58.fields.z = (b->fields).AimDir.fields.z;
            uVar4._0_4_ = (b->fields).AimDir.fields.x;
            uVar4._4_4_ = (b->fields).AimDir.fields.y;
            UStack_58.fields._0_8_ = uVar4;
            if (pFVar8 == (FXMgr_o *)0x0) goto LAB_180744a22;
            UStack_58.fields.x = (pUVar19->fields).x;
            UStack_58.fields.y = (pUVar19->fields).y;
            UStack_58.fields.z = (pUVar19->fields).z;
            FXMgr__CreateImpactPart
                      (pFVar8,&UStack_58,(UnityEngine_Vector2_o)(uVar4 ^ 0x8000000080000000),
                       (MethodInfo *)0x0);
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar12 = AudioMgr_TypeInfo->static_fields->I;
            pUVar18 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
            if (pAVar12 == (AudioMgr_o *)0x0) goto LAB_180744a22;
            AudioMgr__PlayEvent(pAVar12,StringLiteral_9004,pUVar18,1.0,(MethodInfo *)0x0);
          }
          (b->fields).SpeedMult = 2.0;
        }
        else if ((__this->fields).Type == 1) {
          if (b == (BallObj_o *)0x0) goto LAB_180744a22;
          fVar20 = (b->fields).SpeedMult;
          if (fVar20 <= 0.3) {
            return;
          }
          if (0.9 < fVar20) {
            pFVar8 = FXMgr_TypeInfo->static_fields->I;
            pUVar18 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
            if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_180744a22;
            pUVar19 = UnityEngine_Transform__get_position(aUStack_48,pUVar18,(MethodInfo *)0x0);
            UStack_58.fields.z = (b->fields).AimDir.fields.z;
            uVar3._0_4_ = (b->fields).AimDir.fields.x;
            uVar3._4_4_ = (b->fields).AimDir.fields.y;
            UStack_58.fields._0_8_ = uVar3;
            if (pFVar8 == (FXMgr_o *)0x0) goto LAB_180744a22;
            UStack_58.fields.x = (pUVar19->fields).x;
            UStack_58.fields.y = (pUVar19->fields).y;
            UStack_58.fields.z = (pUVar19->fields).z;
            FXMgr__CreateImpactPart
                      (pFVar8,&UStack_58,(UnityEngine_Vector2_o)(uVar3 ^ 0x8000000080000000),
                       (MethodInfo *)0x0);
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar12 = AudioMgr_TypeInfo->static_fields->I;
            pUVar18 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
            if (pAVar12 == (AudioMgr_o *)0x0) goto LAB_180744a22;
            AudioMgr__PlayEvent(pAVar12,StringLiteral_9039,pUVar18,1.0,(MethodInfo *)0x0);
          }
          (b->fields).SpeedMult = 0.3;
        }
        else {
          if ((__this->fields).Type != 2) {
            if ((__this->fields).Type == 3) {
              if (bVar17) {
                return;
              }
              if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              aimDir = Mathk__UnseededRandomOnUnitCircle((MethodInfo *)0x0);
              if (b != (BallObj_o *)0x0) {
                BallObj__SetAimDir(b,aimDir,(MethodInfo *)0x0);
                pFVar8 = FXMgr_TypeInfo->static_fields->I;
                pUVar18 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
                if ((pUVar18 != (UnityEngine_Transform_o *)0x0) &&
                   (pUVar19 = UnityEngine_Transform__get_position
                                        (aUStack_48,pUVar18,(MethodInfo *)0x0),
                   pFVar8 != (FXMgr_o *)0x0)) {
                  UStack_58.fields.x = (pUVar19->fields).x;
                  UStack_58.fields.y = (pUVar19->fields).y;
                  UStack_58.fields.z = (pUVar19->fields).z;
                  FXMgr__CreateImpactPart(pFVar8,&UStack_58,aimDir,(MethodInfo *)0x0);
                  return;
                }
              }
            }
            else {
              if ((__this->fields).Type != 7) {
                return;
              }
              pFVar8 = FXMgr_TypeInfo->static_fields->I;
              pUVar18 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if ((pUVar18 != (UnityEngine_Transform_o *)0x0) &&
                 (pUVar19 = UnityEngine_Transform__get_position
                                      (aUStack_48,pUVar18,(MethodInfo *)0x0),
                 pFVar8 != (FXMgr_o *)0x0)) {
                UStack_58.fields.x = (pUVar19->fields).x;
                UStack_58.fields.y = (pUVar19->fields).y;
                UStack_58.fields.z = (pUVar19->fields).z;
                FXMgr__CreatePartSys(pFVar8,0,&UStack_58,(MethodInfo *)0x0);
                if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                pGVar9 = GridMgr_TypeInfo->static_fields->I;
                if (pGVar9 != (GridMgr_o *)0x0) {
                  fVar20 = UnityEngine_Random__Range
                                     ((pGVar9->fields).LeftBorderX,(pGVar9->fields).RightBorderX,
                                      (MethodInfo *)0x0);
                  pCVar10 = CamMgr_TypeInfo->static_fields->I;
                  if (pCVar10 != (CamMgr_o *)0x0) {
                    fVar21 = CamMgr__GetMinY(pCVar10,(MethodInfo *)0x0);
                    pCVar10 = CamMgr_TypeInfo->static_fields->I;
                    if (pCVar10 != (CamMgr_o *)0x0) {
                      fVar22 = CamMgr__GetMaxY(pCVar10,(MethodInfo *)0x0);
                      fVar21 = UnityEngine_Random__Range(fVar21,fVar22,(MethodInfo *)0x0);
                      pUVar18 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                      if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
                        pUVar19 = UnityEngine_Transform__get_position
                                            (aUStack_48,pUVar18,(MethodInfo *)0x0);
                        fVar22 = (pUVar19->fields).z;
                        if (b != (BallObj_o *)0x0) {
                          fVar15 = (pUVar19->fields).y;
                          (b->fields).LobStartPos.fields.x = (pUVar19->fields).x;
                          (b->fields).LobStartPos.fields.y = fVar15;
                          (b->fields).LobStartPos.fields.z = fVar22;
                          (b->fields).LobTgtPos.fields.x = (float)(int)CONCAT44(fVar21,fVar20);
                          (b->fields).LobTgtPos.fields.y =
                               (float)(int)(CONCAT44(fVar21,fVar20) >> 0x20);
                          (b->fields).LobTgtPos.fields.z = 0.0;
                          (b->fields).CurLobPct = 0.0;
                          (b->fields).CurLobHeight = 10.0;
                          (b->fields).CurLobLen = 1.0;
                          BallObj__SetState(b,4,(MethodInfo *)0x0);
                          pDVar11 = (b->fields).OnAboutToTeleport;
                          if (pDVar11 != (DelegateUtl_NoArgsEvent_o *)0x0) {
                            (*(code *)(pDVar11->fields).super.super.invoke_impl)
                                      ((pDVar11->fields).super.super.method_code);
                          }
                          ObstacleObj__AnimatePulse(__this,(MethodInfo *)0x0);
                          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                          }
                          pAVar12 = AudioMgr_TypeInfo->static_fields->I;
                          pUVar18 = UnityEngine_Component__get_transform
                                              ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
                          if (pAVar12 != (AudioMgr_o *)0x0) {
                            AudioMgr__PlayEvent(pAVar12,StringLiteral_9053,pUVar18,1.0,
                                                (MethodInfo *)0x0);
                            pFVar8 = FXMgr_TypeInfo->static_fields->I;
                            pUVar18 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
                            if ((pUVar18 != (UnityEngine_Transform_o *)0x0) &&
                               (pUVar19 = UnityEngine_Transform__get_position
                                                    (aUStack_48,pUVar18,(MethodInfo *)0x0),
                               pFVar8 != (FXMgr_o *)0x0)) {
                              UStack_58.fields.x = (pUVar19->fields).x;
                              UStack_58.fields.y = (pUVar19->fields).y;
                              UStack_58.fields.z = (pUVar19->fields).z;
                              FXMgr__CreatePartSys(pFVar8,0x34,&UStack_58,(MethodInfo *)0x0);
                              pBVar13 = (b->fields).VFX;
                              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init();
                              }
                              bVar17 = UnityEngine_Object__op_Inequality
                                                 ((UnityEngine_Object_o *)pBVar13,
                                                  (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                              if (!bVar17) {
                                return;
                              }
                              pBVar13 = (b->fields).VFX;
                              if (pBVar13 != (BallVFXController_o *)0x0) {
                                BallVFXController__SetNonTrailActive
                                          (pBVar13,false,(MethodInfo *)0x0);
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
            goto LAB_180744a22;
          }
          if (!bVar17) {
            if (b == (BallObj_o *)0x0) goto LAB_180744a22;
            BallObj__LightOnFire(b,10,0x15,(MethodInfo *)0x0);
          }
        }
        return;
      }
    }
  }
LAB_180744a22:
  FUN_1802b5710();
  pcVar14 = (code *)swi(3);
  (*pcVar14)();
  return;
}

/* ==================== ObstacleObj :: public virtual void OnEnemyTouch(GridPieceObj p) { } | RVA 0x743E90 | VA 0x180743E90 | Ghidra 函数: ObstacleObj$$OnEnemyTouch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj__OnEnemyTouch(ObstacleObj_o *__this,GridPieceObj_o *p,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = BallUtl__IsBallObstacle((__this->fields).Type,(MethodInfo *)0x0);
  if (bVar1) {
    ObstacleObj__ActivateBallObstacle(__this,p,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== ObstacleObj :: public virtual void OnPlayerTouch() { } | RVA 0x744A30 | VA 0x180744A30 | Ghidra 函数: ObstacleObj$$OnPlayerTouch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj__OnPlayerTouch(ObstacleObj_o *__this,MethodInfo *method)

{
  UpgradeMgr_o *pUVar1;
  Player_o *pPVar2;
  TimeMgr_o *pTVar3;
  CamMgr_o *__this_00;
  GridMgr_o *__this_01;
  CharBattleInst_o *__this_02;
  FXMgr_o *__this_03;
  AudioMgr_o *__this_04;
  code *pcVar4;
  bool bVar5;
  ulonglong uVar6;
  bool bVar7;
  int32_t iVar8;
  PlayerStatusEffect_o *__this_05;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_1834435e2 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PlayerStatusEffect_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9004);
    DAT_1834435e2 = '\x01';
  }
  bVar5 = true;
  pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_18074506d;
  if ((pUVar1->fields).AvoidObstacles == false) {
    if ((__this->fields).Type == 0) {
      if ((__this->fields)._isTouchingPlayer == false) {
        __this_02 = CharBattleInst_TypeInfo->static_fields->I;
        if (__this_02 != (CharBattleInst_o *)0x0) {
          iVar8 = CharBattleInst__GetTimeMode(__this_02,(MethodInfo *)0x0);
          if (iVar8 == 1) goto LAB_180745024;
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pPVar2 = Player_TypeInfo->static_fields->I;
          if (pPVar2 != (Player_o *)0x0) {
            if ((pPVar2->fields)._isMoving == false) {
              bVar5 = false;
              goto LAB_180745024;
            }
            if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pPVar2 = Player_TypeInfo->static_fields->I;
            if (pPVar2 != (Player_o *)0x0) {
              (pPVar2->fields).IsOverridingInput = true;
              pPVar2 = Player_TypeInfo->static_fields->I;
              if (pPVar2 != (Player_o *)0x0) {
                (pPVar2->fields).SpeedMult = 2.0;
                pPVar2 = Player_TypeInfo->static_fields->I;
                if (pPVar2 != (Player_o *)0x0) {
                  fVar12 = (pPVar2->fields)._lastMoveDir.fields.y;
                  (pPVar2->fields).InputXOverride = (pPVar2->fields)._lastMoveDir.fields.x;
                  pPVar2 = Player_TypeInfo->static_fields->I;
                  if (pPVar2 != (Player_o *)0x0) {
                    (pPVar2->fields).InputYOverride = fVar12;
                    __this_03 = FXMgr_TypeInfo->static_fields->I;
                    pPVar2 = Player_TypeInfo->static_fields->I;
                    if ((pPVar2 != (Player_o *)0x0) &&
                       (pUVar9 = UnityEngine_Component__get_transform
                                           ((UnityEngine_Component_o *)pPVar2,(MethodInfo *)0x0),
                       pUVar9 != (UnityEngine_Transform_o *)0x0)) {
                      pUVar10 = UnityEngine_Transform__get_position
                                          (aUStack_38,pUVar9,(MethodInfo *)0x0);
                      pPVar2 = Player_TypeInfo->static_fields->I;
                      if ((pPVar2 != (Player_o *)0x0) &&
                         (uVar6._0_4_ = (pPVar2->fields).InputXOverride,
                         uVar6._4_4_ = (pPVar2->fields).InputYOverride, __this_03 != (FXMgr_o *)0x0)
                         ) {
                        UStack_48.fields.x = (pUVar10->fields).x;
                        UStack_48.fields.y = (pUVar10->fields).y;
                        UStack_48.fields.z = (pUVar10->fields).z;
                        FXMgr__CreateImpactPart
                                  (__this_03,&UStack_48,
                                   (UnityEngine_Vector2_o)(uVar6 ^ 0x8000000080000000),
                                   (MethodInfo *)0x0);
                        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                        }
                        __this_04 = AudioMgr_TypeInfo->static_fields->I;
                        pPVar2 = Player_TypeInfo->static_fields->I;
                        if ((pPVar2 != (Player_o *)0x0) &&
                           (pUVar9 = UnityEngine_Component__get_transform
                                               ((UnityEngine_Component_o *)pPVar2,(MethodInfo *)0x0)
                           , __this_04 != (AudioMgr_o *)0x0)) {
                          AudioMgr__PlayEvent(__this_04,StringLiteral_9004,pUVar9,1.0,
                                              (MethodInfo *)0x0);
                          goto LAB_180745024;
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
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
          pUVar10 = UnityEngine_Transform__get_position(&UStack_48,pUVar9,(MethodInfo *)0x0);
          fVar12 = (pUVar10->fields).y;
          __this_00 = CamMgr_TypeInfo->static_fields->I;
          if (__this_00 != (CamMgr_o *)0x0) {
            fVar11 = CamMgr__GetMinY(__this_00,(MethodInfo *)0x0);
            pUVar9 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
              pUVar10 = UnityEngine_Transform__get_localScale(&UStack_48,pUVar9,(MethodInfo *)0x0);
              if (fVar12 <= fVar11 + (pUVar10->fields).y) {
                if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(Player_TypeInfo);
                }
                pPVar2 = Player_TypeInfo->static_fields->I;
                if (pPVar2 == (Player_o *)0x0) goto LAB_18074506d;
                if ((pPVar2->fields).InputXOverride == 0.0) {
                  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(GridMgr_TypeInfo);
                  }
                  __this_01 = GridMgr_TypeInfo->static_fields->I;
                  if (__this_01 == (GridMgr_o *)0x0) goto LAB_18074506d;
                  fVar12 = GridMgr__GetScrollSpeed(__this_01,(MethodInfo *)0x0);
                  if (fVar12 <= 0.0) {
                    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(Player_TypeInfo);
                    }
                    pPVar2 = Player_TypeInfo->static_fields->I;
                    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    iVar8 = Mathk__RandomSign((MethodInfo *)0x0);
                    if (pPVar2 == (Player_o *)0x0) goto LAB_18074506d;
                    (pPVar2->fields).InputXOverride = (float)iVar8;
                  }
                }
              }
              goto LAB_180745024;
            }
          }
        }
      }
      goto LAB_18074506d;
    }
    if ((__this->fields).Type == 1) {
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar2 = Player_TypeInfo->static_fields->I;
      if (pPVar2 == (Player_o *)0x0) goto LAB_18074506d;
      (pPVar2->fields).SpeedMult = 0.3;
    }
    else {
      if ((__this->fields).Type == 2) {
        pTVar3 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar3 != (TimeMgr_o *)0x0) {
          if ((pTVar3->fields)._gameTime - (__this->fields)._lastDamagePlayerTime < 1.0)
          goto LAB_180745024;
          __this_05 = (PlayerStatusEffect_o *)thunk_FUN_1802f0450(PlayerStatusEffect_TypeInfo);
          PlayerStatusEffect___ctor(__this_05,4,3.0,(MethodInfo *)0x0);
          if (__this_05 != (PlayerStatusEffect_o *)0x0) {
            (__this_05->fields).MinIntensity = 2;
            (__this_05->fields).MaxIntensity = 2;
            if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Player_TypeInfo);
            }
            pPVar2 = Player_TypeInfo->static_fields->I;
            if (pPVar2 != (Player_o *)0x0) {
              Player__ApplyStatusEffect(pPVar2,__this_05,(MethodInfo *)0x0);
              pTVar3 = TimeMgr_TypeInfo->static_fields->I;
              if (pTVar3 != (TimeMgr_o *)0x0) {
                (__this->fields)._lastDamagePlayerTime = (pTVar3->fields)._gameTime;
                goto LAB_180745024;
              }
            }
          }
        }
LAB_18074506d:
        FUN_1802b5710();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if ((__this->fields).Type == 7) {
        ObstacleObj__AnimatePulse(__this,(MethodInfo *)0x0);
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        pPVar2 = Player_TypeInfo->static_fields->I;
        if (pPVar2 == (Player_o *)0x0) goto LAB_18074506d;
        Player__RunTeleport(pPVar2,__this,(MethodInfo *)0x0);
      }
    }
  }
LAB_180745024:
  bVar7 = BallUtl__IsBallObstacle((__this->fields).Type,(MethodInfo *)0x0);
  if (bVar7) {
    ObstacleObj__ActivateBallObstacle(__this,(GridPieceObj_o *)0x0,(MethodInfo *)0x0);
  }
  if (bVar5) {
    (__this->fields)._isTouchingPlayer = true;
    (__this->fields)._touchedPlayerThisFrame = true;
  }
  return;
}

/* ==================== ObstacleObj :: private void ActivateBallObstacle(GridPieceObj p) { } | RVA 0x742AB0 | VA 0x180742AB0 | Ghidra 函数: ObstacleObj$$ActivateBallObstacle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj__ActivateBallObstacle(ObstacleObj_o *__this,GridPieceObj_o *p,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  BattleSaveData_o *pBVar4;
  HeroInst_o *pHVar5;
  AudioMgr_o *pAVar6;
  GridMgr_o *pGVar7;
  UnityEngine_Vector3_StaticFields *pUVar8;
  GridPieceInst_o *__this_00;
  code *pcVar9;
  undefined8 uVar10;
  bool bVar11;
  int32_t iVar12;
  int32_t iVar13;
  int iVar14;
  longlong lVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  StatusEffect_o *__this_01;
  UnityEngine_Vector3_o UStack_58;
  FMODUnity_EventReference_o aFStack_48 [2];
  
  if (DAT_1834435e3 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StatusEffect_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8955);
    DAT_1834435e3 = '\x01';
  }
  pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_180743686;
  if ((pBVar4->fields).ElapsedTime <= (__this->fields).CreationTime + 0.5) {
    return;
  }
  if ((__this->fields).BallSrc != (HeroInst_o *)0x0) {
    if ((__this->fields).Type == 4) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar6 = AudioMgr_TypeInfo->static_fields->I;
      pUVar16 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_180743686;
      AudioMgr__PlayEvent(pAVar6,StringLiteral_8955,pUVar16,1.0,(MethodInfo *)0x0);
      pHVar5 = (__this->fields).BallSrc;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar7 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar7 == (GridMgr_o *)0x0) || (pHVar5 == (HeroInst_o *)0x0)) goto LAB_180743686;
      iVar12 = (*(pHVar5->klass->vtable)._7_GetRangeProperty.methodPtr)
                         (pHVar5,0x81,(pGVar7->fields).MiscRndThreadSafe,
                          (pHVar5->klass->vtable)._7_GetRangeProperty.method);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar11 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar11) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pHVar5 = (__this->fields).BallSrc;
        pGVar7 = GridMgr_TypeInfo->static_fields->I;
        if (pHVar5 == (HeroInst_o *)0x0) goto LAB_180743686;
        iVar13 = HeroInst__GetDamageType(pHVar5,(MethodInfo *)0x0);
        pHVar5 = (__this->fields).BallSrc;
        pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if ((pUVar16 == (UnityEngine_Transform_o *)0x0) ||
           (pUVar17 = UnityEngine_Transform__get_position(&UStack_58,pUVar16,(MethodInfo *)0x0),
           pGVar7 == (GridMgr_o *)0x0)) goto LAB_180743686;
        aFStack_48[0].fields.Guid.fields.Data1 = (int32_t)(pUVar17->fields).x;
        aFStack_48[0].fields.Guid.fields.Data2 = (int32_t)(pUVar17->fields).y;
        aFStack_48[0].fields.Guid.fields.Data3 = (int32_t)(pUVar17->fields).z;
        GridMgr__DamagePiece
                  (pGVar7,p,iVar12,iVar13,pHVar5,false,(UnityEngine_Vector3_o *)aFStack_48,1,
                   (MethodInfo *)0x0);
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pHVar5 = (__this->fields).BallSrc;
      pGVar7 = GridMgr_TypeInfo->static_fields->I;
      pUVar16 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180743686;
      pUVar17 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aFStack_48,pUVar16,(MethodInfo *)0x0);
      uVar10._0_4_ = (pUVar17->fields).x;
      uVar10._4_4_ = (pUVar17->fields).y;
      fVar3 = (pUVar17->fields).z;
      if (DAT_183441fc1 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441fc1 = '\x01';
      }
      pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pGVar7 == (GridMgr_o *)0x0) goto LAB_180743686;
      aFStack_48[0].fields.Guid.fields.Data1 = (int32_t)(pUVar8->upVector).fields.x;
      aFStack_48[0].fields.Guid.fields.Data2 = (int32_t)(pUVar8->upVector).fields.y;
      aFStack_48[0].fields.Guid.fields.Data3 = (int32_t)(pUVar8->upVector).fields.z;
      UStack_58.fields._0_8_ = uVar10;
      UStack_58.fields.z = fVar3;
      GridMgr__RunAOE(pGVar7,p,(BallObj_o *)0x0,pHVar5,&UStack_58,
                      (UnityEngine_Vector3_o *)aFStack_48,false,false,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar11 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar11) {
        if (p == (GridPieceObj_o *)0x0) goto LAB_180743686;
        if (((p->fields).Inst != (GridPieceInst_o *)0x0) &&
           (0 < (((p->fields).Inst)->fields).CurHealth)) {
          iVar12 = (p->fields).Type;
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar11 = StatUtl__IsStoneAlly(iVar12,(MethodInfo *)0x0);
          if (!bVar11) {
            pHVar5 = (__this->fields).BallSrc;
            if (pHVar5 == (HeroInst_o *)0x0) goto LAB_180743686;
            iVar14 = (*(pHVar5->klass->vtable)._5_GetProperty.methodPtr)(pHVar5,4,0xffffffff);
            __this_01 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
            StatusEffect___ctor(__this_01,1,(float)iVar14 * 0.1,(MethodInfo *)0x0);
            pHVar5 = (__this->fields).BallSrc;
            if ((pHVar5 == (HeroInst_o *)0x0) ||
               (iVar12 = (*(pHVar5->klass->vtable)._5_GetProperty.methodPtr)(pHVar5,0x3b,0xffffffff)
               , __this_01 == (StatusEffect_o *)0x0)) goto LAB_180743686;
            (__this_01->fields).MinIntensity = iVar12;
LAB_1807435f6:
            __this_00 = (p->fields).Inst;
            if (__this_00 == (GridPieceInst_o *)0x0) goto LAB_180743686;
            GridPieceInst__ApplyStatusEffect
                      (__this_00,__this_01,(__this->fields).BallSrc,(MethodInfo *)0x0);
          }
        }
      }
    }
    else if ((__this->fields).Type == 5) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pHVar5 = (__this->fields).BallSrc;
      pAVar6 = AudioMgr_TypeInfo->static_fields->I;
      if (((pHVar5 == (HeroInst_o *)0x0) ||
          (lVar15 = (*(pHVar5->klass->vtable)._4_GetInfo.methodPtr)(), lVar15 == 0)) ||
         (lVar15 = *(longlong *)(lVar15 + 0x148), lVar15 == 0)) goto LAB_180743686;
      if (*(int *)(lVar15 + 0x18) == 0) {
LAB_18074368c:
        FUN_1802b5700();
        pcVar9 = (code *)swi(3);
        (*pcVar9)();
        return;
      }
      uVar10 = *(undefined8 *)(lVar15 + 0x20);
      fVar3 = *(float *)(lVar15 + 0x28);
      iVar12 = *(int32_t *)(lVar15 + 0x2c);
      pUVar16 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_180743686;
      aFStack_48[0].fields.Guid.fields._0_8_ = uVar10;
      aFStack_48[0].fields.Guid.fields.Data3 = (int32_t)fVar3;
      aFStack_48[0].fields.Guid.fields.Data4 = iVar12;
      AudioMgr__PlayEvent(pAVar6,aFStack_48,pUVar16,1.0,(MethodInfo *)0x0);
      pHVar5 = (__this->fields).BallSrc;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar7 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar7 == (GridMgr_o *)0x0) || (pHVar5 == (HeroInst_o *)0x0)) goto LAB_180743686;
      iVar12 = (*(pHVar5->klass->vtable)._7_GetRangeProperty.methodPtr)
                         (pHVar5,0x95,(pGVar7->fields).MiscRndThreadSafe,
                          (pHVar5->klass->vtable)._7_GetRangeProperty.method);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar11 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar11) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pHVar5 = (__this->fields).BallSrc;
        pGVar7 = GridMgr_TypeInfo->static_fields->I;
        if (pHVar5 == (HeroInst_o *)0x0) goto LAB_180743686;
        iVar13 = HeroInst__GetDamageType(pHVar5,(MethodInfo *)0x0);
        pHVar5 = (__this->fields).BallSrc;
        pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if ((pUVar16 == (UnityEngine_Transform_o *)0x0) ||
           (pUVar17 = UnityEngine_Transform__get_position(&UStack_58,pUVar16,(MethodInfo *)0x0),
           pGVar7 == (GridMgr_o *)0x0)) goto LAB_180743686;
        aFStack_48[0].fields.Guid.fields.Data1 = (int32_t)(pUVar17->fields).x;
        aFStack_48[0].fields.Guid.fields.Data2 = (int32_t)(pUVar17->fields).y;
        aFStack_48[0].fields.Guid.fields.Data3 = (int32_t)(pUVar17->fields).z;
        GridMgr__DamagePiece
                  (pGVar7,p,iVar12,iVar13,pHVar5,false,(UnityEngine_Vector3_o *)aFStack_48,1,
                   (MethodInfo *)0x0);
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pHVar5 = (__this->fields).BallSrc;
      pGVar7 = GridMgr_TypeInfo->static_fields->I;
      pUVar16 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180743686;
      pUVar17 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aFStack_48,pUVar16,(MethodInfo *)0x0);
      uVar2._0_4_ = (pUVar17->fields).x;
      uVar2._4_4_ = (pUVar17->fields).y;
      fVar3 = (pUVar17->fields).z;
      if (DAT_183441fc1 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441fc1 = '\x01';
      }
      pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pGVar7 == (GridMgr_o *)0x0) goto LAB_180743686;
      aFStack_48[0].fields.Guid.fields.Data1 = (int32_t)(pUVar8->upVector).fields.x;
      aFStack_48[0].fields.Guid.fields.Data2 = (int32_t)(pUVar8->upVector).fields.y;
      aFStack_48[0].fields.Guid.fields.Data3 = (int32_t)(pUVar8->upVector).fields.z;
      UStack_58.fields._0_8_ = uVar2;
      UStack_58.fields.z = fVar3;
      GridMgr__RunAOE(pGVar7,p,(BallObj_o *)0x0,pHVar5,&UStack_58,
                      (UnityEngine_Vector3_o *)aFStack_48,false,false,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar11 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar11) {
        if (p == (GridPieceObj_o *)0x0) goto LAB_180743686;
        if (((p->fields).Inst != (GridPieceInst_o *)0x0) &&
           (0 < (((p->fields).Inst)->fields).CurHealth)) {
          iVar12 = (p->fields).Type;
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar11 = StatUtl__IsStoneAlly(iVar12,(MethodInfo *)0x0);
          if (!bVar11) {
            pHVar5 = (__this->fields).BallSrc;
            __this_01 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
            StatusEffect___ctor(__this_01,0,pHVar5,(MethodInfo *)0x0);
            goto LAB_1807435f6;
          }
        }
      }
    }
    else if ((__this->fields).Type == 6) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pHVar5 = (__this->fields).BallSrc;
      pAVar6 = AudioMgr_TypeInfo->static_fields->I;
      if (((pHVar5 == (HeroInst_o *)0x0) ||
          (lVar15 = (*(pHVar5->klass->vtable)._4_GetInfo.methodPtr)(), lVar15 == 0)) ||
         (lVar15 = *(longlong *)(lVar15 + 0x148), lVar15 == 0)) goto LAB_180743686;
      if (*(int *)(lVar15 + 0x18) == 0) goto LAB_18074368c;
      uVar10 = *(undefined8 *)(lVar15 + 0x20);
      fVar3 = *(float *)(lVar15 + 0x28);
      iVar12 = *(int32_t *)(lVar15 + 0x2c);
      pUVar16 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_180743686;
      aFStack_48[0].fields.Guid.fields._0_8_ = uVar10;
      aFStack_48[0].fields.Guid.fields.Data3 = (int32_t)fVar3;
      aFStack_48[0].fields.Guid.fields.Data4 = iVar12;
      AudioMgr__PlayEvent(pAVar6,aFStack_48,pUVar16,1.0,(MethodInfo *)0x0);
      pHVar5 = (__this->fields).BallSrc;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar7 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar7 == (GridMgr_o *)0x0) || (pHVar5 == (HeroInst_o *)0x0)) goto LAB_180743686;
      iVar12 = (*(pHVar5->klass->vtable)._7_GetRangeProperty.methodPtr)
                         (pHVar5,0x97,(pGVar7->fields).MiscRndThreadSafe,
                          (pHVar5->klass->vtable)._7_GetRangeProperty.method);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar11 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar11) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pHVar5 = (__this->fields).BallSrc;
        pGVar7 = GridMgr_TypeInfo->static_fields->I;
        if (pHVar5 == (HeroInst_o *)0x0) goto LAB_180743686;
        iVar13 = HeroInst__GetDamageType(pHVar5,(MethodInfo *)0x0);
        pHVar5 = (__this->fields).BallSrc;
        pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if ((pUVar16 == (UnityEngine_Transform_o *)0x0) ||
           (pUVar17 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)aFStack_48,pUVar16,(MethodInfo *)0x0),
           pGVar7 == (GridMgr_o *)0x0)) goto LAB_180743686;
        UStack_58.fields.x = (pUVar17->fields).x;
        UStack_58.fields.y = (pUVar17->fields).y;
        UStack_58.fields.z = (pUVar17->fields).z;
        GridMgr__DamagePiece(pGVar7,p,iVar12,iVar13,pHVar5,false,&UStack_58,1,(MethodInfo *)0x0);
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pHVar5 = (__this->fields).BallSrc;
      pGVar7 = GridMgr_TypeInfo->static_fields->I;
      pUVar16 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180743686;
      pUVar17 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aFStack_48,pUVar16,(MethodInfo *)0x0);
      uVar1._0_4_ = (int32_t)(pUVar17->fields).x;
      uVar1._4_4_ = (int32_t)(pUVar17->fields).y;
      fVar3 = (pUVar17->fields).z;
      if (DAT_183441fc1 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441fc1 = '\x01';
      }
      pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pGVar7 == (GridMgr_o *)0x0) goto LAB_180743686;
      UStack_58.fields.x = (pUVar8->upVector).fields.x;
      UStack_58.fields.y = (pUVar8->upVector).fields.y;
      UStack_58.fields.z = (pUVar8->upVector).fields.z;
      aFStack_48[0].fields.Guid.fields._0_8_ = uVar1;
      aFStack_48[0].fields.Guid.fields.Data3 = (int32_t)fVar3;
      GridMgr__RunAOE(pGVar7,p,(BallObj_o *)0x0,pHVar5,(UnityEngine_Vector3_o *)aFStack_48,
                      &UStack_58,false,false,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar11 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar11) {
        if (p == (GridPieceObj_o *)0x0) goto LAB_180743686;
        if (((p->fields).Inst != (GridPieceInst_o *)0x0) &&
           (0 < (((p->fields).Inst)->fields).CurHealth)) {
          iVar12 = (p->fields).Type;
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar11 = StatUtl__IsStoneAlly(iVar12,(MethodInfo *)0x0);
          if (!bVar11) {
            pHVar5 = (__this->fields).BallSrc;
            __this_01 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
            StatusEffect___ctor(__this_01,2,pHVar5,(MethodInfo *)0x0);
            goto LAB_1807435f6;
          }
        }
      }
    }
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar7 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar7 != (GridMgr_o *)0x0) {
    GridMgr__RemoveObstacle(pGVar7,__this,(MethodInfo *)0x0);
    return;
  }
LAB_180743686:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== ObstacleObj :: public virtual bool ShouldScrollWithBoard() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== ObstacleObj :: public void AnimateEntry() { } | RVA 0x7436A0 | VA 0x1807436A0 | Ghidra 函数: ObstacleObj$$AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj__AnimateEntry(ObstacleObj_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_1834435e4 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834435e4 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_1834435e5 == '\0') {
    FUN_1802b54c0(&ObstacleObj_<_AnimateEntry>d__28_TypeInfo);
    DAT_1834435e5 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ObstacleObj_<_AnimateEntry>d__28_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== ObstacleObj :: private IEnumerator<float> _AnimateEntry() { } | RVA 0x745150 | VA 0x180745150 | Ghidra 函数: ObstacleObj$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
ObstacleObj___AnimateEntry(ObstacleObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834435e5 == '\0') {
    FUN_1802b54c0(&ObstacleObj_<_AnimateEntry>d__28_TypeInfo);
    DAT_1834435e5 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ObstacleObj_<_AnimateEntry>d__28_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== ObstacleObj :: public void AnimateExit() { } | RVA 0x743750 | VA 0x180743750 | Ghidra 函数: ObstacleObj$$AnimateExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj__AnimateExit(ObstacleObj_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_1834435e6 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834435e6 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_1834435e7 == '\0') {
    FUN_1802b54c0(&ObstacleObj_<_AnimateExit>d__31_TypeInfo);
    DAT_1834435e7 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ObstacleObj_<_AnimateExit>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== ObstacleObj :: private IEnumerator<float> _AnimateExit() { } | RVA 0x7451C0 | VA 0x1807451C0 | Ghidra 函数: ObstacleObj$$_AnimateExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
ObstacleObj___AnimateExit(ObstacleObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834435e7 == '\0') {
    FUN_1802b54c0(&ObstacleObj_<_AnimateExit>d__31_TypeInfo);
    DAT_1834435e7 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ObstacleObj_<_AnimateExit>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== ObstacleObj :: public void AnimatePulse() { } | RVA 0x743800 | VA 0x180743800 | Ghidra 函数: ObstacleObj$$AnimatePulse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj__AnimatePulse(ObstacleObj_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_1834435e8 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834435e8 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_1834435e9 == '\0') {
    FUN_1802b54c0(&ObstacleObj_<_AnimatePulse>d__33_TypeInfo);
    DAT_1834435e9 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ObstacleObj_<_AnimatePulse>d__33_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== ObstacleObj :: private IEnumerator<float> _AnimatePulse() { } | RVA 0x745230 | VA 0x180745230 | Ghidra 函数: ObstacleObj$$_AnimatePulse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
ObstacleObj___AnimatePulse(ObstacleObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834435e9 == '\0') {
    FUN_1802b54c0(&ObstacleObj_<_AnimatePulse>d__33_TypeInfo);
    DAT_1834435e9 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ObstacleObj_<_AnimatePulse>d__33_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== ObstacleObj :: public void .ctor() { } | RVA 0x7429F0 | VA 0x1807429F0 | Ghidra 函数: ObstacleObj$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj___ctor__ICF2(ObstacleObj_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BallObj__o *pSVar1;
  
  if (DAT_1834435ea == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<BallObj>_TypeInfo);
    DAT_1834435ea = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BallObj__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
  (__this->fields).TouchingBalls = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).TouchingBalls,pSVar1);
  pSVar1 = (System_Collections_Generic_List_BallObj__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
  (__this->fields).TouchedBallsThisFrame = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).TouchedBallsThisFrame);
  (__this->fields)._size = 1.0;
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ObstacleObj.<_AnimateEntry>d__28 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== ObstacleObj.<_AnimateEntry>d__28 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== ObstacleObj.<_AnimateEntry>d__28 :: private bool MoveNext() { } | RVA 0x74BC60 | VA 0x18074BC60 | Ghidra 函数: ObstacleObj.<_AnimateEntry>d__28$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ObstacleObj_<_AnimateEntry>d__28__MoveNext
               (ObstacleObj___AnimateEntry_d__28_o *__this,MethodInfo *method)

{
  int iVar1;
  ObstacleObj_o *__this_00;
  TimeMgr_o *pTVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  undefined uVar5;
  UnityEngine_Transform_o *__this_01;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834435eb == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834435eb = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (ObstacleObj_o *)0x0) goto LAB_18074bde9;
    (__this_00->fields)._isAnimating = true;
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_18074bde9;
    (__this->fields)._startTime_5__2 = (pTVar2->fields)._gameTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar2 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar2 != (TimeMgr_o *)0x0) {
    if (0.25 <= (pTVar2->fields)._gameTime - (__this->fields)._startTime_5__2) {
      if (__this_00 != (ObstacleObj_o *)0x0) {
        (__this_00->fields)._isAnimating = false;
        return false;
      }
    }
    else {
      fVar6 = TimeMgr__GetPct(pTVar2,(__this->fields)._startTime_5__2,0.25,(MethodInfo *)0x0);
      if (__this_00 != (ObstacleObj_o *)0x0) {
        __this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
        aUStack_28[0].fields.x = (pUVar3->oneVector).fields.x;
        aUStack_28[0].fields.y = (pUVar3->oneVector).fields.y;
        fVar7 = (float)aUStack_28[0].fields._0_8_;
        aUStack_28[0].fields.z = (pUVar3->oneVector).fields.z * fVar6;
        if (__this_01 != (UnityEngine_Transform_o *)0x0) {
          aUStack_28[0].fields.y = SUB84(aUStack_28[0].fields._0_8_,4) * fVar6;
          aUStack_28[0].fields.x = fVar7 * fVar6;
          UnityEngine_Transform__set_localScale(__this_01,aUStack_28,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_18074bde9:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== ObstacleObj.<_AnimateEntry>d__28 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== ObstacleObj.<_AnimateEntry>d__28 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x74BDF0 | VA 0x18074BDF0 | Ghidra 函数: ObstacleObj.<_AnimateEntry>d__28$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj_<_AnimateEntry>d__28__System_Collections_IEnumerator_Reset
               (ObstacleObj___AnimateEntry_d__28_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_ObstacleObj_<_AnimateEntry>d__28_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ObstacleObj.<_AnimateEntry>d__28 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== ObstacleObj.<_AnimateExit>d__31 :: private bool MoveNext() { } | RVA 0x74BE30 | VA 0x18074BE30 | Ghidra 函数: ObstacleObj.<_AnimateExit>d__31$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ObstacleObj_<_AnimateExit>d__31__MoveNext
               (ObstacleObj___AnimateExit_d__31_o *__this,MethodInfo *method)

{
  int iVar1;
  ObstacleObj_o *ob;
  TimeMgr_o *pTVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  GridMgr_o *__this_00;
  code *pcVar4;
  undefined uVar5;
  UnityEngine_Transform_o *__this_01;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834435ec == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834435ec = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  ob = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (ob == (ObstacleObj_o *)0x0) goto LAB_18074c00d;
    (ob->fields)._isAnimating = true;
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_18074c00d;
    (__this->fields)._startTime_5__2 = (pTVar2->fields)._gameTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar2 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar2 != (TimeMgr_o *)0x0) {
    if (0.25 <= (pTVar2->fields)._gameTime - (__this->fields)._startTime_5__2) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      __this_00 = GridMgr_TypeInfo->static_fields->I;
      if ((__this_00 != (GridMgr_o *)0x0) &&
         (GridMgr__RemoveObstacle(__this_00,ob,(MethodInfo *)0x0), ob != (ObstacleObj_o *)0x0)) {
        (ob->fields)._isAnimating = false;
        return false;
      }
    }
    else {
      fVar6 = TimeMgr__GetPct(pTVar2,(__this->fields)._startTime_5__2,0.25,(MethodInfo *)0x0);
      if (ob != (ObstacleObj_o *)0x0) {
        __this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)ob,(MethodInfo *)0x0);
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        fVar6 = 1.0 - fVar6;
        pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
        aUStack_28[0].fields.x = (pUVar3->oneVector).fields.x;
        aUStack_28[0].fields.y = (pUVar3->oneVector).fields.y;
        fVar7 = (float)aUStack_28[0].fields._0_8_;
        aUStack_28[0].fields.z = fVar6 * (pUVar3->oneVector).fields.z;
        if (__this_01 != (UnityEngine_Transform_o *)0x0) {
          aUStack_28[0].fields.y = fVar6 * SUB84(aUStack_28[0].fields._0_8_,4);
          aUStack_28[0].fields.x = fVar6 * fVar7;
          UnityEngine_Transform__set_localScale(__this_01,aUStack_28,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_18074c00d:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== ObstacleObj.<_AnimateExit>d__31 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x74C020 | VA 0x18074C020 | Ghidra 函数: ObstacleObj.<_AnimateExit>d__31$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj_<_AnimateExit>d__31__System_Collections_IEnumerator_Reset
               (ObstacleObj___AnimateExit_d__31_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_ObstacleObj_<_AnimateExit>d__31_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ObstacleObj.<_AnimatePulse>d__33 :: private bool MoveNext() { } | RVA 0x74C060 | VA 0x18074C060 | Ghidra 函数: ObstacleObj.<_AnimatePulse>d__33$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ObstacleObj_<_AnimatePulse>d__33__MoveNext
               (ObstacleObj___AnimatePulse_d__33_o *__this,MethodInfo *method)

{
  int iVar1;
  ObstacleObj_o *__this_00;
  TimeMgr_o *pTVar2;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar4;
  code *pcVar5;
  undefined uVar6;
  UnityEngine_Transform_o *pUVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_1834435ed == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834435ed = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (ObstacleObj_o *)0x0) goto LAB_18074c2d6;
    (__this_00->fields)._isAnimating = true;
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_18074c2d6;
    (__this->fields)._startTime_5__2 = (pTVar2->fields)._gameTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar2 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar2 != (TimeMgr_o *)0x0) {
    if ((pTVar2->fields)._gameTime - (__this->fields)._startTime_5__2 < 0.3) {
      fVar8 = TimeMgr__GetPct(pTVar2,(__this->fields)._startTime_5__2,0.3,(MethodInfo *)0x0);
      if (__this_00 != (ObstacleObj_o *)0x0) {
        pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        fVar9 = (__this_00->fields)._size;
        pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
        if ((pAVar3 != (AnimCurveMgr_o *)0x0) &&
           (__this_01 = (pAVar3->fields).CrvBouncePulse,
           __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
          fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar8,(MethodInfo *)0x0);
          if (DAT_183441c9d == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441c9d = '\x01';
          }
          pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
          fVar9 = fVar9 - fVar8 * 0.125;
          aUStack_38[0].fields.x = (pUVar4->oneVector).fields.x;
          aUStack_38[0].fields.y = (pUVar4->oneVector).fields.y;
          fVar8 = (float)aUStack_38[0].fields._0_8_;
          aUStack_38[0].fields.z = fVar9 * (pUVar4->oneVector).fields.z;
          if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
            aUStack_38[0].fields.y = fVar9 * SUB84(aUStack_38[0].fields._0_8_,4);
            aUStack_38[0].fields.x = fVar9 * fVar8;
            UnityEngine_Transform__set_localScale(pUVar7,aUStack_38,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    else if (__this_00 != (ObstacleObj_o *)0x0) {
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      fVar8 = (__this_00->fields)._size;
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      aUStack_38[0].fields.x = (pUVar4->oneVector).fields.x;
      aUStack_38[0].fields.y = (pUVar4->oneVector).fields.y;
      fVar9 = (float)aUStack_38[0].fields._0_8_;
      aUStack_38[0].fields.z = fVar8 * (pUVar4->oneVector).fields.z;
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        aUStack_38[0].fields.y = fVar8 * SUB84(aUStack_38[0].fields._0_8_,4);
        aUStack_38[0].fields.x = fVar8 * fVar9;
        UnityEngine_Transform__set_localScale(pUVar7,aUStack_38,(MethodInfo *)0x0);
        (__this_00->fields)._isAnimating = false;
        return false;
      }
    }
  }
LAB_18074c2d6:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== ObstacleObj.<_AnimatePulse>d__33 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x74C2E0 | VA 0x18074C2E0 | Ghidra 函数: ObstacleObj.<_AnimatePulse>d__33$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj_<_AnimatePulse>d__33__System_Collections_IEnumerator_Reset
               (ObstacleObj___AnimatePulse_d__33_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_ObstacleObj_<_AnimatePulse>d__33_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
