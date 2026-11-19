/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjEater :: public override void Init(GridPieceInst inst) { } | RVA 0x4146B0 | VA 0x1804146B0 | Ghidra 函数: GridPieceObjEater$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEater__Init(GridPieceObjEater_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_Transform__o *pSVar2;
  EnemyMeshController_o *pEVar3;
  System_Collections_Generic_Dictionary_object__object__o *pSVar4;
  code *pcVar5;
  System_String_o *key;
  bool bVar6;
  int32_t iVar7;
  Il2CppObject *pIVar8;
  float fVar9;
  
  if (DAT_183441fa7 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Transform>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Transform>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Transform>_get_Count__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4307);
    FUN_1802b54c0(&StringLiteral_4300);
    FUN_1802b54c0(&StringLiteral_4321);
    FUN_1802b54c0(&StringLiteral_4314);
    DAT_183441fa7 = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  fVar9 = UnityEngine_Random__get_value((MethodInfo *)0x0);
  (__this->fields)._rndCycle = fVar9 * 3.141593 + fVar9 * 3.141593;
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar7 = Mathk__RandomSign((MethodInfo *)0x0);
  pSVar2 = (__this->fields).EatenBallXfms;
  (__this->fields)._rndDir = (float)iVar7;
  if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_180414926;
  iVar7 = (pSVar2->fields)._size;
  piVar1 = &(pSVar2->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar2->fields)._size = 0;
  if (0 < iVar7) {
    System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,iVar7,(MethodInfo *)0x0);
  }
  iVar7 = (__this->fields).super.Type;
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = StatUtl__IsBoss(iVar7,(MethodInfo *)0x0);
  pSVar2 = (__this->fields).EatenBallXfms;
  pEVar3 = (__this->fields).super.MeshController;
  if (bVar6) {
    if (((pEVar3 == (EnemyMeshController_o *)0x0) ||
        (pSVar4 = (System_Collections_Generic_Dictionary_object__object__o *)
                  (pEVar3->fields).TaggedXfms,
        pSVar4 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) ||
       (pIVar8 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                           (pSVar4,(Il2CppObject *)StringLiteral_4307,
                            (MethodInfo_10122E0 *)
                            Method_System_Collections_Generic_Dictionary<string,_Transform>_get_Item__
                           ), pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0))
    goto LAB_180414926;
    FUN_180001f30(pSVar2,pIVar8,Method_System_Collections_Generic_List<Transform>_Add__);
    pEVar3 = (__this->fields).super.MeshController;
    pSVar2 = (__this->fields).EatenBallXfms;
    if (((pEVar3 == (EnemyMeshController_o *)0x0) ||
        (pSVar4 = (System_Collections_Generic_Dictionary_object__object__o *)
                  (pEVar3->fields).TaggedXfms,
        pSVar4 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) ||
       (pIVar8 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                           (pSVar4,(Il2CppObject *)StringLiteral_4314,
                            (MethodInfo_10122E0 *)
                            Method_System_Collections_Generic_Dictionary<string,_Transform>_get_Item__
                           ), pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0))
    goto LAB_180414926;
    FUN_180001f30(pSVar2,pIVar8,Method_System_Collections_Generic_List<Transform>_Add__);
    pEVar3 = (__this->fields).super.MeshController;
    pSVar2 = (__this->fields).EatenBallXfms;
    if (pEVar3 == (EnemyMeshController_o *)0x0) goto LAB_180414926;
    pSVar4 = (System_Collections_Generic_Dictionary_object__object__o *)(pEVar3->fields).TaggedXfms;
    key = StringLiteral_4321;
  }
  else {
    if (pEVar3 == (EnemyMeshController_o *)0x0) goto LAB_180414926;
    pSVar4 = (System_Collections_Generic_Dictionary_object__object__o *)(pEVar3->fields).TaggedXfms;
    key = StringLiteral_4300;
  }
  if ((pSVar4 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
     (pIVar8 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                         (pSVar4,(Il2CppObject *)key,
                          (MethodInfo_10122E0 *)
                          Method_System_Collections_Generic_Dictionary<string,_Transform>_get_Item__
                         ), pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0)) {
    FUN_180001f30(pSVar2,pIVar8,Method_System_Collections_Generic_List<Transform>_Add__);
    pSVar2 = (__this->fields).EatenBallXfms;
    if (pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) {
      (__this->fields).MaxEatenBalls = (pSVar2->fields)._size;
      return;
    }
  }
LAB_180414926:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== GridPieceObjEater :: public override void Reset() { } | RVA 0x414BA0 | VA 0x180414BA0 | Ghidra 函数: GridPieceObjEater$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEater__Reset(GridPieceObjEater_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MEC_CoroutineHandle_o handle;
  System_Collections_Generic_List_BallObj__o *__this_00;
  code *pcVar2;
  System_Collections_Generic_List_BallObj__o *pSVar3;
  BallObj_o *__this_01;
  int32_t iVar4;
  
  if (DAT_183441fa8 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441fa8 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  pSVar3 = (__this->fields).EatenBalls;
  iVar4 = 0;
  if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
    while (__this_00 = (__this->fields).EatenBalls, iVar4 < (pSVar3->fields)._size) {
      if ((__this_00 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
         (__this_01 = (BallObj_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)__this_00,iVar4,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<BallObj>_get_Item__),
         __this_01 == (BallObj_o *)0x0)) goto LAB_180414cab;
      BallObj__SetState(__this_01,0,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).EatenBalls;
      iVar4 = iVar4 + 1;
      if (pSVar3 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_180414cab;
    }
    if (__this_00 != (System_Collections_Generic_List_BallObj__o *)0x0) {
      iVar4 = (__this_00->fields)._size;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      (__this_00->fields)._size = 0;
      if (0 < iVar4) {
        System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,iVar4,(MethodInfo *)0x0);
      }
      handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._holdAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180414cab:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjEater :: public override void Die(bool runDeathAnim) { } | RVA 0x4145D0 | VA 0x1804145D0 | Ghidra 函数: GridPieceObjEater$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEater__Die(GridPieceObjEater_o *__this,bool runDeathAnim,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_BallObj__o *__this_00;
  code *pcVar2;
  System_Collections_Generic_List_BallObj__o *pSVar3;
  BallObj_o *__this_01;
  int32_t iVar4;
  
  if (DAT_183441fa9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
    DAT_183441fa9 = '\x01';
  }
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  pSVar3 = (__this->fields).EatenBalls;
  iVar4 = 0;
  if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
    while (__this_00 = (__this->fields).EatenBalls, iVar4 < (pSVar3->fields)._size) {
      if ((__this_00 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
         (__this_01 = (BallObj_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)__this_00,iVar4,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<BallObj>_get_Item__),
         __this_01 == (BallObj_o *)0x0)) goto LAB_1804146a6;
      BallObj__SetState(__this_01,0,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).EatenBalls;
      iVar4 = iVar4 + 1;
      if (pSVar3 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1804146a6;
    }
    if (__this_00 != (System_Collections_Generic_List_BallObj__o *)0x0) {
      iVar4 = (__this_00->fields)._size;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      (__this_00->fields)._size = 0;
      if (0 < iVar4) {
        System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,iVar4,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_1804146a6:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjEater :: public override bool OnAboutToHit(BallObj b, Vector2 hitNormal) { } | RVA 0x414930 | VA 0x180414930 | Ghidra 函数: GridPieceObjEater$$OnAboutToHit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjEater__OnAboutToHit
               (GridPieceObjEater_o *__this,BallObj_o *b,UnityEngine_Vector2_o hitNormal,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_BallObj__o *pSVar3;
  GridPieceInst_o *pGVar4;
  GridPieceObj_o *pGVar5;
  BallObj_array *pBVar6;
  code *pcVar7;
  MethodInfo *pMVar8;
  bool bVar9;
  char cVar10;
  undefined uVar11;
  MEC_CoroutineHandle_o MVar12;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar13;
  Il2CppObject *msg;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441faa == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441faa = '\x01';
  }
  pSVar3 = (__this->fields).EatenBalls;
  if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
    if ((__this->fields).MaxEatenBalls <= (pSVar3->fields)._size) {
      return true;
    }
    pGVar4 = (__this->fields).super.Inst;
    if (pGVar4 != (GridPieceInst_o *)0x0) {
      bVar9 = GridPieceInst__IsFrozen(pGVar4,(MethodInfo *)0x0);
      if (bVar9) {
        return true;
      }
      cVar10 = (*(__this->klass->vtable)._22_IsTopOfStack.methodPtr)
                         (__this,(__this->klass->vtable)._22_IsTopOfStack.method);
      if (cVar10 == '\0') {
        pGVar4 = (__this->fields).super.Inst;
        if (((pGVar4 != (GridPieceInst_o *)0x0) &&
            (pGVar4 = (pGVar4->fields).AbovePiece, pGVar4 != (GridPieceInst_o *)0x0)) &&
           (pGVar5 = (pGVar4->fields).Obj, pGVar5 != (GridPieceObj_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000180414a25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar11 = (*(pGVar5->klass->vtable)._29_OnAboutToHit.methodPtr)
                             (pGVar5,b,hitNormal.fields,
                              (pGVar5->klass->vtable)._29_OnAboutToHit.method);
          return (bool)uVar11;
        }
      }
      else if (b != (BallObj_o *)0x0) {
        BallObj__SetState(b,2,(MethodInfo *)0x0);
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (__this_00 != (UnityEngine_Transform_o *)0x0) {
          pUVar13 = UnityEngine_Transform__get_position(aUStack_28,__this_00,(MethodInfo *)0x0);
          UStack_38.fields.x = (pUVar13->fields).x;
          UStack_38.fields.y = (pUVar13->fields).y;
          UStack_38.fields.z = (pUVar13->fields).z;
          BallObj__SetPos(b,&UStack_38,(MethodInfo *)0x0);
          pMVar8 = Method_System_Collections_Generic_List<BallObj>_Add__;
          pSVar3 = (__this->fields).EatenBalls;
          if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
            piVar1 = &(pSVar3->fields)._version;
            *piVar1 = *piVar1 + 1;
            pBVar6 = (pSVar3->fields)._items;
            if (pBVar6 != (BallObj_array *)0x0) {
              uVar2 = (pSVar3->fields)._size;
              if (uVar2 < *(uint *)&pBVar6->max_length) {
                (pSVar3->fields)._size = uVar2 + 1;
                if (*(uint *)&pBVar6->max_length <= uVar2) {
                  FUN_1802b5700();
                  pcVar7 = (code *)swi(3);
                  uVar11 = (*pcVar7)();
                  return (bool)uVar11;
                }
                pBVar6->m_Items[(int)uVar2] = b;
                thunk_FUN_180331db0(pBVar6->m_Items + (int)uVar2);
              }
              else {
                System_Collections_Generic_List<object>__AddWithResize
                          ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)b,
                           (MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
              }
              if (DAT_183441fab == '\0') {
                FUN_1802b54c0(&GridPieceObjEater_<_HoldBall>d__11_TypeInfo);
                DAT_183441fab = '\x01';
              }
              msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEater_<_HoldBall>d__11_TypeInfo)
              ;
              Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
              *(undefined4 *)&msg[1].klass = 0;
              msg[1].monitor = __this;
              thunk_FUN_180331db0(&msg[1].monitor);
              if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              MVar12 = MEC_Timing__RunCoroutine
                                 ((System_Collections_Generic_IEnumerator_float__o *)msg,
                                  (MethodInfo *)0x0);
              (__this->fields)._holdAnim.fields._id = (int32_t)MVar12.fields._id;
              return false;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar11 = (*pcVar7)();
  return (bool)uVar11;
}

/* ==================== GridPieceObjEater :: private IEnumerator<float> _HoldBall() { } | RVA 0x414CC0 | VA 0x180414CC0 | Ghidra 函数: GridPieceObjEater$$_HoldBall ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjEater___HoldBall(GridPieceObjEater_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441fab == '\0') {
    FUN_1802b54c0(&GridPieceObjEater_<_HoldBall>d__11_TypeInfo);
    DAT_183441fab = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEater_<_HoldBall>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjEater :: public void .ctor() { } | RVA 0x414D30 | VA 0x180414D30 | Ghidra 函数: GridPieceObjEater$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEater___ctor(GridPieceObjEater_o *__this,MethodInfo *method)

{
  (__this->fields).MaxEatenBalls = 1;
  (__this->fields).EatenBallRadius = 0.125;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjEater.<_HoldBall>d__11 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjEater.<_HoldBall>d__11 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjEater.<_HoldBall>d__11 :: private bool MoveNext() { } | RVA 0x418420 | VA 0x180418420 | Ghidra 函数: GridPieceObjEater.<_HoldBall>d__11$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjEater_<_HoldBall>d__11__MoveNext
               (GridPieceObjEater___HoldBall_d__11_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  GridPieceObjEater_o *pGVar3;
  System_Collections_Generic_List_BallObj__o *pSVar4;
  GridPieceInst_o *__this_00;
  BallMgr_o *pBVar5;
  System_Collections_Generic_List_Transform__o *__this_01;
  TimeMgr_o *pTVar6;
  code *pcVar7;
  bool bVar8;
  undefined uVar9;
  int64_t iVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Component_o *__this_02;
  BallObj_o *__this_03;
  int iVar13;
  float fVar14;
  float fStack_98;
  float fStack_94;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  if (DAT_183441fac == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Transform>_get_Item__);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441fac = '\x01';
  }
  iVar13 = (__this->fields).__1__state;
  pGVar3 = (__this->fields).__4__this;
  if ((iVar13 != 0) && (iVar13 != 1)) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((pGVar3 != (GridPieceObjEater_o *)0x0) &&
     (pSVar4 = (pGVar3->fields).EatenBalls,
     pSVar4 != (System_Collections_Generic_List_BallObj__o *)0x0)) {
    if ((pSVar4->fields)._size < 1) {
      return false;
    }
    __this_00 = (pGVar3->fields).super.Inst;
    if (__this_00 != (GridPieceInst_o *)0x0) {
      if ((__this_00->fields).CurState == 1) {
        return false;
      }
      bVar8 = GridPieceInst__IsFrozen(__this_00,(MethodInfo *)0x0);
      iVar13 = 0;
      while (pSVar4 = (pGVar3->fields).EatenBalls,
            pSVar4 != (System_Collections_Generic_List_BallObj__o *)0x0) {
        if ((pSVar4->fields)._size <= iVar13) {
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar4,iVar13,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<BallObj>_get_Item__);
        if (iVar10 == 0) break;
        if (*(int *)(iVar10 + 0x28) == 2) {
          pBVar5 = BallMgr_TypeInfo->static_fields->I;
          if (pBVar5 == (BallMgr_o *)0x0) break;
          if ((pBVar5->fields)._curState == 3) goto LAB_1804186f9;
          if (bVar8) {
            pSVar4 = (pGVar3->fields).EatenBalls;
            if ((pSVar4 != (System_Collections_Generic_List_BallObj__o *)0x0) &&
               (__this_03 = (BallObj_o *)
                            System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar4,iVar13,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<BallObj>_get_Item__),
               __this_03 != (BallObj_o *)0x0)) {
              BallObj__SetState(__this_03,1,(MethodInfo *)0x0);
              goto LAB_1804186f9;
            }
            break;
          }
          __this_01 = (pGVar3->fields).EatenBallXfms;
          if ((__this_01 == (System_Collections_Generic_List_Transform__o *)0x0) ||
             (pUVar11 = (UnityEngine_Transform_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)__this_01,iVar13,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Transform>_get_Item__),
             pUVar11 == (UnityEngine_Transform_o *)0x0)) break;
          pUVar12 = UnityEngine_Transform__get_position(aUStack_78,pUVar11,(MethodInfo *)0x0);
          uVar1._0_4_ = (pUVar12->fields).x;
          uVar1._4_4_ = (pUVar12->fields).y;
          fVar2 = (pUVar12->fields).z;
          pTVar6 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar6 == (TimeMgr_o *)0x0) break;
          fVar14 = (pTVar6->fields)._gameTime;
          fStack_98 = (float)uVar1;
          fStack_94 = (float)((ulonglong)uVar1 >> 0x20);
          fVar14 = ApproxUtl__LowCos(fVar14 + fVar14 + (float)iVar13,(MethodInfo *)0x0);
          pSVar4 = (pGVar3->fields).EatenBalls;
          if (((pSVar4 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
              (__this_02 = (UnityEngine_Component_o *)
                           System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar4,iVar13,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<BallObj>_get_Item__),
              __this_02 == (UnityEngine_Component_o *)0x0)) ||
             (pUVar11 = UnityEngine_Component__get_transform(__this_02,(MethodInfo *)0x0),
             pUVar11 == (UnityEngine_Transform_o *)0x0)) break;
          UStack_88.fields.y = fStack_94 + 0.0;
          UStack_88.fields.x = fStack_98 + 0.0;
          UStack_88.fields.z = (-0.5 - fVar14 * 0.125) + fVar2;
          UnityEngine_Transform__set_position(pUVar11,&UStack_88,(MethodInfo *)0x0);
          iVar13 = iVar13 + 1;
        }
        else {
LAB_1804186f9:
          pSVar4 = (pGVar3->fields).EatenBalls;
          if (pSVar4 == (System_Collections_Generic_List_BallObj__o *)0x0) break;
          System_Collections_Generic_List<object>__RemoveAt
                    ((System_Collections_Generic_List_object__o *)pSVar4,iVar13,
                     (MethodInfo_13D6940 *)
                     Method_System_Collections_Generic_List<BallObj>_RemoveAt__);
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== GridPieceObjEater.<_HoldBall>d__11 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjEater.<_HoldBall>d__11 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x418790 | VA 0x180418790 | Ghidra 函数: GridPieceObjEater.<_HoldBall>d__11$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEater_<_HoldBall>d__11__System_Collections_IEnumerator_Reset
               (GridPieceObjEater___HoldBall_d__11_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjEater_<_HoldBall>d__11_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjEater.<_HoldBall>d__11 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
