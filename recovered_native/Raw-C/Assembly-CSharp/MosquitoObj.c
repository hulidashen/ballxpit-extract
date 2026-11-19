/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== MosquitoObj :: public void Init(MosquitoType t, HeroInst p, Vector3 pos) { } | RVA 0x740540 | VA 0x180740540 | Ghidra 函数: MosquitoObj$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MosquitoObj__Init(MosquitoObj_o *__this,int32_t t,HeroInst_o *p,UnityEngine_Vector3_o *pos,
                      MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  MEC_CoroutineHandle_o MVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_GameObject_array *pUVar5;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *pUVar6;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  GridMgr_o *pGVar7;
  undefined8 uVar8;
  uint uVar9;
  HeroInst_o *pHVar10;
  longlong lVar11;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834435cb == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834435cb = '\x01';
  }
  (__this->fields).Type = t;
  (__this->fields)._parent = p;
  thunk_FUN_180331db0(&(__this->fields)._parent);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_180740867;
  UStack_18.fields.z = (pos->fields).z;
  UStack_18.fields.x = (pos->fields).x;
  UStack_18.fields.y = (pos->fields).y;
  UnityEngine_Transform__set_position(__this_00,&UStack_18,(MethodInfo *)0x0);
  if (t == 0) {
    pHVar10 = (__this->fields)._parent;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar7 = GridMgr_TypeInfo->static_fields->I;
    if ((pGVar7 == (GridMgr_o *)0x0) || (pHVar10 == (HeroInst_o *)0x0)) goto LAB_180740867;
    uVar8 = 0x39;
LAB_18074070d:
    iVar3 = (*(pHVar10->klass->vtable)._7_GetRangeProperty.methodPtr)
                      (pHVar10,uVar8,(pGVar7->fields).MiscRndThreadSafe,
                       (pHVar10->klass->vtable)._7_GetRangeProperty.method);
  }
  else {
    if (t == 1) {
      pHVar10 = (__this->fields)._parent;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar7 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar7 == (GridMgr_o *)0x0) || (pHVar10 == (HeroInst_o *)0x0)) goto LAB_180740867;
      uVar8 = 0x3c;
      goto LAB_18074070d;
    }
    if (t == 3) {
      pHVar10 = (__this->fields)._parent;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar7 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar7 == (GridMgr_o *)0x0) || (pHVar10 == (HeroInst_o *)0x0)) goto LAB_180740867;
      uVar8 = 0xa8;
      goto LAB_18074070d;
    }
    if (t == 2) {
      pHVar10 = (__this->fields)._parent;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar7 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar7 == (GridMgr_o *)0x0) || (pHVar10 == (HeroInst_o *)0x0)) goto LAB_180740867;
      uVar8 = 7;
      goto LAB_18074070d;
    }
    iVar3 = 0;
  }
  (__this->fields)._dmg = iVar3;
  uVar9 = 0;
  pUVar5 = (__this->fields).WrapperViz;
  if (pUVar5 != (UnityEngine_GameObject_array *)0x0) {
    lVar11 = 0x20;
    do {
      pUVar1 = (__this->fields).WrapperViz;
      if (*(int *)&pUVar5->max_length <= (int)uVar9) {
        if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
          if (*(uint *)&pUVar1->max_length <= (uint)t) {
LAB_18074086d:
            FUN_1802b5700();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          if (pUVar1->m_Items[t] != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar1->m_Items[t],true,(MethodInfo *)0x0);
            (__this->fields)._tgt = (GridPieceObj_o *)0x0;
            thunk_FUN_180331db0(&(__this->fields)._tgt);
            if (DAT_1834435cd == '\0') {
              FUN_1802b54c0(&MosquitoObj_<_Run>d__10_TypeInfo);
              DAT_1834435cd = '\x01';
            }
            msg = (Il2CppObject *)thunk_FUN_1802f0450(MosquitoObj_<_Run>d__10_TypeInfo);
            Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
            *(undefined4 *)&msg[1].klass = 0;
            msg[1].monitor = __this;
            thunk_FUN_180331db0(&msg[1].monitor);
            pUVar6 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            coroutine = MECExtensionMethods__CancelWith
                                  ((System_Collections_Generic_IEnumerator_float__o *)msg,pUVar6,
                                   (MethodInfo *)0x0);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MVar4 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
            (__this->fields)._curAnim.fields._id = (int32_t)MVar4.fields._id;
            return;
          }
        }
        break;
      }
      if (pUVar1 == (UnityEngine_GameObject_array *)0x0) break;
      if (*(uint *)&pUVar1->max_length <= uVar9) goto LAB_18074086d;
      pUVar6 = *(UnityEngine_GameObject_o **)((longlong)pUVar1->m_Items + lVar11 + -0x20);
      if (pUVar6 == (UnityEngine_GameObject_o *)0x0) break;
      UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
      pUVar5 = (__this->fields).WrapperViz;
      uVar9 = uVar9 + 1;
      lVar11 = lVar11 + 8;
    } while (pUVar5 != (UnityEngine_GameObject_array *)0x0);
  }
LAB_180740867:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== MosquitoObj :: public void FindTarget() { } | RVA 0x740200 | VA 0x180740200 | Ghidra 函数: MosquitoObj$$FindTarget ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MosquitoObj__FindTarget(MosquitoObj_o *__this,MethodInfo *method)

{
  int32_t p;
  GridPieceInst_o *__this_00;
  SaveMgr_o *pSVar1;
  BattleSaveData_o *pBVar2;
  System_Collections_Generic_List_GridPieceInst__o *pSVar3;
  GridMgr_o *pGVar4;
  SubGridPieceObj_array *pSVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  Il2CppObject *pIVar9;
  GridPieceObj_o *pGVar10;
  int iVar11;
  
  if (DAT_1834435cc == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<GridPieceInst>__);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<SubGridPieceObj>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834435cc = '\x01';
  }
  (__this->fields)._tgt = (GridPieceObj_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields)._tgt);
  iVar11 = 0;
  do {
    pGVar10 = (__this->fields)._tgt;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pGVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (!bVar7) {
      pGVar10 = (__this->fields)._tgt;
      if ((pGVar10 == (GridPieceObj_o *)0x0) ||
         (__this_00 = (pGVar10->fields).Inst, __this_00 == (GridPieceInst_o *)0x0))
      goto LAB_18074053a;
      bVar7 = GridPieceInst__CanBeDamaged(__this_00,(MethodInfo *)0x0);
      if (bVar7) {
        pGVar10 = (__this->fields)._tgt;
        if (pGVar10 == (GridPieceObj_o *)0x0) goto LAB_18074053a;
        p = (pGVar10->fields).Type;
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar7 = StatUtl__IsAlly(p,(MethodInfo *)0x0);
        if (!bVar7) {
          pGVar10 = (__this->fields)._tgt;
          if (pGVar10 == (GridPieceObj_o *)0x0) goto LAB_18074053a;
          cVar8 = (*(pGVar10->klass->vtable)._21_IsBottomOfStack.methodPtr)
                            (pGVar10,(pGVar10->klass->vtable)._21_IsBottomOfStack.method);
          if (cVar8 != '\0') {
            pGVar10 = (__this->fields)._tgt;
            if (pGVar10 == (GridPieceObj_o *)0x0) goto LAB_18074053a;
            if ((pGVar10->fields).Type != 0x5f) {
              return;
            }
          }
        }
      }
    }
    pSVar1 = SaveMgr_TypeInfo->static_fields->I;
    if (((pSVar1 == (SaveMgr_o *)0x0) ||
        (pBVar2 = (pSVar1->fields).BattleSave, pBVar2 == (BattleSaveData_o *)0x0)) ||
       (pSVar3 = (pBVar2->fields).Pieces,
       pSVar3 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) goto LAB_18074053a;
    if ((pSVar3->fields)._size < 1) {
      return;
    }
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18074053a;
    if (((pBVar2->fields).Pieces == (System_Collections_Generic_List_GridPieceInst__o *)0x0) ||
       ((((pBVar2->fields).Pieces)->fields)._size == 0)) break;
    pSVar3 = (((SaveMgr_TypeInfo->static_fields->I->fields).BattleSave)->fields).Pieces;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar4 = GridMgr_TypeInfo->static_fields->I;
    if ((pGVar4 == (GridMgr_o *)0x0) ||
       (pIVar9 = ListUtl__PickRandomItem<object>
                           ((System_Collections_Generic_List_T__o *)pSVar3,(pGVar4->fields).MiscRnd,
                            (MethodInfo_949CF0 *)Method_ListUtl_PickRandomItem<GridPieceInst>__),
       pIVar9 == (Il2CppObject *)0x0)) goto LAB_18074053a;
    (__this->fields)._tgt = (GridPieceObj_o *)pIVar9[8].klass;
    thunk_FUN_180331db0(&(__this->fields)._tgt);
    pGVar10 = (__this->fields)._tgt;
    if (pGVar10 == (GridPieceObj_o *)0x0) goto LAB_18074053a;
    if ((pGVar10->fields).Inst == (GridPieceInst_o *)0x0) {
LAB_18074049f:
      pGVar10 = (__this->fields)._tgt;
      if (pGVar10 == (GridPieceObj_o *)0x0) {
LAB_18074053a:
        FUN_1802b5710();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pSVar5 = (pGVar10->fields).Children;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar4 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar4 == (GridMgr_o *)0x0) goto LAB_18074053a;
      pGVar10 = (GridPieceObj_o *)
                ListUtl__PickRandomItem<object>
                          ((System_Object_array *)pSVar5,(pGVar4->fields).MiscRnd,
                           (MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<SubGridPieceObj>__);
      (__this->fields)._tgt = pGVar10;
      thunk_FUN_180331db0(&(__this->fields)._tgt);
    }
    else {
      bVar7 = GridPieceInst__CanBeDamaged((pGVar10->fields).Inst,(MethodInfo *)0x0);
      if (!bVar7) {
        pGVar10 = (__this->fields)._tgt;
        if ((pGVar10 == (GridPieceObj_o *)0x0) ||
           (pSVar5 = (pGVar10->fields).Children, pSVar5 == (SubGridPieceObj_array *)0x0))
        goto LAB_18074053a;
        if (pSVar5->max_length != 0) goto LAB_18074049f;
      }
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 < 10);
  (__this->fields)._tgt = (GridPieceObj_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields)._tgt,0);
  return;
}

/* ==================== MosquitoObj :: private IEnumerator<float> _Run() { } | RVA 0x740880 | VA 0x180740880 | Ghidra 函数: MosquitoObj$$_Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
MosquitoObj___Run(MosquitoObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834435cd == '\0') {
    FUN_1802b54c0(&MosquitoObj_<_Run>d__10_TypeInfo);
    DAT_1834435cd = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(MosquitoObj_<_Run>d__10_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== MosquitoObj :: public void Cancel() { } | RVA 0x7401B0 | VA 0x1807401B0 | Ghidra 函数: MosquitoObj$$Cancel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MosquitoObj__Cancel(MosquitoObj_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_1834435ce == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834435ce = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== MosquitoObj :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== MosquitoObj.<_Run>d__10 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== MosquitoObj.<_Run>d__10 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== MosquitoObj.<_Run>d__10 :: private bool MoveNext() { } | RVA 0x74CD50 | VA 0x18074CD50 | Ghidra 函数: MosquitoObj.<_Run>d__10$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MosquitoObj_<_Run>d__10__MoveNext(MosquitoObj___Run_d__10_o *__this,MethodInfo *method)

{
  int64_t *piVar1;
  UnityEngine_Vector2_Fields UVar2;
  MosquitoObj_o *__this_00;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_01;
  GridPieceObj_o *pGVar4;
  TimeMgr_o *pTVar5;
  HeroInst_o *pHVar6;
  GridMgr_o *pGVar7;
  AudioMgr_o *__this_02;
  System_Collections_Generic_List_HeroType__o *pSVar8;
  System_Collections_Generic_List_int__o *__this_03;
  BallMgr_o *pBVar9;
  System_Collections_Generic_List_BallObj__o *pSVar10;
  GridPieceInst_o *pGVar11;
  FXMgr_o *__this_04;
  PoolMgr_o *pPVar12;
  SerializedObjectPool_T__o *__this_05;
  code *pcVar13;
  undefined8 uVar14;
  System_String_o *evName;
  bool bVar15;
  undefined uVar16;
  int32_t dt;
  int32_t iVar17;
  int iVar18;
  UnityEngine_GameObject_o *__this_06;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_Vector2_Fields *pUVar20;
  UnityEngine_Transform_o *__this_07;
  UnityEngine_Vector3_o *pUVar21;
  HeroStatData_o *pHVar22;
  HeroInst_o *__this_08;
  BallObj_o *pBVar23;
  int32_t index;
  float fVar24;
  float fVar25;
  UnityEngine_Vector2_Fields UVar26;
  float fVar27;
  float fVar28;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector2_Fields UStack_98;
  float fStack_90;
  UnityEngine_Vector2_Fields UStack_88;
  float fStack_80;
  UnityEngine_Vector3_o aUStack_78 [6];
  
  if (DAT_1834435cf == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&HeroInst_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<MosquitoObj>_DisableObj__);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_IsCombo__);
    FUN_1802b54c0(&StringLiteral_8962);
    FUN_1802b54c0(&StringLiteral_8843);
    FUN_1802b54c0(&StringLiteral_9018);
    DAT_1834435cf = '\x01';
  }
  iVar18 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar18 == 0) {
    (__this->fields).__1__state = -1;
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    UVar2 = UStack_98;
    if ((pTVar5 == (TimeMgr_o *)0x0) ||
       ((__this->fields)._startTime_5__2 = (pTVar5->fields)._gameTime,
       __this_00 == (MosquitoObj_o *)0x0)) goto LAB_18074dc08;
    if ((__this_00->fields).Type != 3) {
      pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      UVar2 = UStack_98;
      if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
      pUVar21 = UnityEngine_Transform__get_position(aUStack_78,pUVar19,(MethodInfo *)0x0);
      fVar27 = (pUVar21->fields).z;
      fVar28 = (pUVar21->fields).y;
      (__this->fields)._startPos_5__3.fields.x = (pUVar21->fields).x;
      (__this->fields)._startPos_5__3.fields.y = fVar28;
      (__this->fields)._startPos_5__3.fields.z = fVar27;
      pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      UVar2 = UStack_98;
      if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
      pUVar20 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position(aUStack_78,pUVar19,(MethodInfo *)0x0);
      UStack_88 = *pUVar20;
      fVar27 = pUVar20[1].x;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UStackX_8 = (UnityEngine_Vector2_Fields)Mathk__UnseededRandomOnUnitCircle((MethodInfo *)0x0);
      uVar14 = CONCAT44(UStackX_8.y * 0.5 + UStack_88.y,UStackX_8.x * 0.5 + UStack_88.x);
      (__this->fields)._tgtPos_5__4.fields.x = (float)(int)uVar14;
      (__this->fields)._tgtPos_5__4.fields.y = (float)(int)((ulonglong)uVar14 >> 0x20);
      (__this->fields)._tgtPos_5__4.fields.z = fVar27 + 0.0;
      goto LAB_18074cfcb;
    }
LAB_18074d19a:
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    UVar2 = UStack_98;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074dc08;
    (__this->fields)._startTime_5__2 = (pTVar5->fields)._gameTime;
  }
  else {
    if (iVar18 == 1) {
      (__this->fields).__1__state = -1;
LAB_18074cfcb:
      pTVar5 = TimeMgr_TypeInfo->static_fields->I;
      UVar2 = UStack_98;
      if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074dc08;
      if ((pTVar5->fields)._gameTime - (__this->fields)._startTime_5__2 < 0.125) {
        fVar27 = TimeMgr__GetPct(pTVar5,(__this->fields)._startTime_5__2,0.125,(MethodInfo *)0x0);
        UVar2 = UStack_98;
        if (__this_00 != (MosquitoObj_o *)0x0) {
          pUVar19 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
          UVar2 = UStack_98;
          if ((pAVar3 != (AnimCurveMgr_o *)0x0) &&
             (__this_01 = (pAVar3->fields).CrvEaseOut,
             __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
            UStack_88.x = (__this->fields)._tgtPos_5__4.fields.x;
            UStack_88.y = (__this->fields)._tgtPos_5__4.fields.y;
            fVar28 = (__this->fields)._tgtPos_5__4.fields.z;
            fVar24 = (__this->fields)._startPos_5__3.fields.z;
            UStack_98.x = (__this->fields)._startPos_5__3.fields.x;
            UStack_98.y = (__this->fields)._startPos_5__3.fields.y;
            fVar27 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar27,(MethodInfo *)0x0);
            if (fVar27 < 0.0) {
              fVar27 = 0.0;
            }
            else if (1.0 < fVar27) {
              fVar27 = 1.0;
            }
            UVar26.x = (UStack_88.x - UStack_98.x) * fVar27 + UStack_98.x;
            UVar2 = UStack_98;
            if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
              UVar26.y = (UStack_88.y - UStack_98.y) * fVar27 + UStack_98.y;
              UStack_88 = UVar26;
              fStack_80 = (fVar28 - fVar24) * fVar27 + fVar24;
              UnityEngine_Transform__set_position
                        (pUVar19,(UnityEngine_Vector3_o *)&UStack_88,(MethodInfo *)0x0);
              (__this->fields).__1__state = 1;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
        goto LAB_18074dc08;
      }
      if ((__this_00 == (MosquitoObj_o *)0x0) ||
         (pUVar19 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         UVar2 = UStack_98, pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074dc08;
      fStack_80 = (__this->fields)._tgtPos_5__4.fields.z;
      UStack_88.x = (__this->fields)._tgtPos_5__4.fields.x;
      UStack_88.y = (__this->fields)._tgtPos_5__4.fields.y;
      UnityEngine_Transform__set_position
                (pUVar19,(UnityEngine_Vector3_o *)&UStack_88,(MethodInfo *)0x0);
      (__this->fields)._startPos_5__3.fields.x = 0.0;
      (__this->fields)._startPos_5__3.fields.y = 0.0;
      (__this->fields)._startPos_5__3.fields.z = 0.0;
      (__this->fields)._tgtPos_5__4.fields.x = 0.0;
      (__this->fields)._tgtPos_5__4.fields.y = 0.0;
      (__this->fields)._tgtPos_5__4.fields.z = 0.0;
      goto LAB_18074d19a;
    }
    if (iVar18 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  UVar2 = UStack_98;
  if (__this_00 == (MosquitoObj_o *)0x0) goto LAB_18074dc08;
  pGVar4 = (__this_00->fields)._tgt;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar15 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)pGVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar15) {
LAB_18074d22c:
    MosquitoObj__FindTarget(__this_00,(MethodInfo *)0x0);
  }
  else {
    pGVar4 = (__this_00->fields)._tgt;
    UVar2 = UStack_98;
    if (pGVar4 == (GridPieceObj_o *)0x0) goto LAB_18074dc08;
    if (((pGVar4->fields).Inst == (GridPieceInst_o *)0x0) ||
       ((((pGVar4->fields).Inst)->fields).CurState == 1)) goto LAB_18074d22c;
    __this_06 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0);
    UVar2 = UStack_98;
    if (__this_06 == (UnityEngine_GameObject_o *)0x0) goto LAB_18074dc08;
    bVar15 = UnityEngine_GameObject__get_activeSelf(__this_06,(MethodInfo *)0x0);
    if (!bVar15) goto LAB_18074d22c;
  }
  pGVar4 = (__this_00->fields)._tgt;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar15 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pGVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  index = 0;
  if (!bVar15) {
LAB_18074dbfb:
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  pGVar4 = (__this_00->fields)._tgt;
  UVar2 = UStack_98;
  if ((pGVar4 == (GridPieceObj_o *)0x0) ||
     (pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0), UVar2 = UStack_98,
     pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074dc08;
  pUVar20 = (UnityEngine_Vector2_Fields *)
            UnityEngine_Transform__get_position(aUStack_78,pUVar19,(MethodInfo *)0x0);
  UStack_98 = *pUVar20;
  fStack_90 = pUVar20[1].x;
  pUVar19 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  UVar2 = UStack_98;
  if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
  pUVar20 = (UnityEngine_Vector2_Fields *)
            UnityEngine_Transform__get_position(aUStack_78,pUVar19,(MethodInfo *)0x0);
  UStack_88 = *pUVar20;
  fStack_80 = pUVar20[1].x;
  UStackX_8 = (UnityEngine_Vector2_Fields)
              CONCAT44(UStack_98.y - UStack_88.y,UStack_98.x - UStack_88.x);
  UStackX_8 = (UnityEngine_Vector2_Fields)
              UnityEngine_Vector2__get_normalized
                        ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
  pTVar5 = TimeMgr_TypeInfo->static_fields->I;
  UVar2 = UStack_98;
  if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074dc08;
  fVar27 = ((pTVar5->fields)._gameTime - (__this->fields)._startTime_5__2) * 4.0;
  if (fVar27 < 1.0) {
    UStack_98 = (__this_00->fields)._moveDir.fields;
    fStack_80 = 0.0;
    fStack_90 = 0.0;
    UStack_88 = UStackX_8;
    pUVar20 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Vector3__Slerp
                        (aUStack_78,(UnityEngine_Vector3_o *)&UStack_98,
                         (UnityEngine_Vector3_o *)&UStack_88,fVar27,(MethodInfo *)0x0);
    UStackX_8 = *pUVar20;
    fStack_80 = pUVar20[1].x;
    UStack_88 = UStackX_8;
  }
  (__this_00->fields)._moveDir.fields.x = UStackX_8.x;
  (__this_00->fields)._moveDir.fields.y = UStackX_8.y;
  pTVar5 = TimeMgr_TypeInfo->static_fields->I;
  UVar2 = UStack_98;
  if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074dc08;
  fVar27 = (pTVar5->fields)._gameDeltaTime * 5.0;
  pUVar19 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  UVar2 = UStack_98;
  if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
  pUVar20 = (UnityEngine_Vector2_Fields *)
            UnityEngine_Transform__get_position(aUStack_78,pUVar19,(MethodInfo *)0x0);
  UStack_88 = *pUVar20;
  fStack_80 = pUVar20[1].x;
  pUVar19 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  __this_07 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  UVar2 = UStack_98;
  if (__this_07 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
  pUVar20 = (UnityEngine_Vector2_Fields *)
            UnityEngine_Transform__get_position(aUStack_78,__this_07,(MethodInfo *)0x0);
  UVar2 = *pUVar20;
  UStack_98.x = fVar27 * (__this_00->fields)._moveDir.fields.x + UVar2.x;
  if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
  UStack_98.y = fVar27 * (__this_00->fields)._moveDir.fields.y + UVar2.y;
  fStack_90 = fVar27 * 0.0 + pUVar20[1].x;
  UnityEngine_Transform__set_position(pUVar19,(UnityEngine_Vector3_o *)&UStack_98,(MethodInfo *)0x0)
  ;
  if ((__this_00->fields).Type == 3) {
    pUVar19 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    UVar2 = UStack_98;
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
    UStack_98.y = (__this_00->fields)._moveDir.fields.y;
    UStack_98.x = (__this_00->fields)._moveDir.fields.x;
    fStack_90 = 0.0;
    UnityEngine_Transform__set_forward
              (pUVar19,(UnityEngine_Vector3_o *)&UStack_98,(MethodInfo *)0x0);
  }
  pUVar19 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  UVar2 = UStack_98;
  if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
  pUVar20 = (UnityEngine_Vector2_Fields *)
            UnityEngine_Transform__get_position(aUStack_78,pUVar19,(MethodInfo *)0x0);
  pGVar4 = (__this_00->fields)._tgt;
  UStack_98 = *pUVar20;
  fStack_90 = pUVar20[1].x;
  UVar2 = UStack_98;
  if ((pGVar4 == (GridPieceObj_o *)0x0) ||
     (pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0), UVar2 = UStack_98,
     pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074dc08;
  pUVar21 = UnityEngine_Transform__get_position(aUStack_78,pUVar19,(MethodInfo *)0x0);
  aUStack_78[0].fields.x = (pUVar21->fields).x;
  aUStack_78[0].fields.y = (pUVar21->fields).y;
  aUStack_78[0].fields.z = (pUVar21->fields).z;
  fVar27 = UStack_98.x - (float)aUStack_78[0].fields._0_8_;
  fVar28 = UStack_98.y - SUB84(aUStack_78[0].fields._0_8_,4);
  pGVar4 = (__this_00->fields)._tgt;
  UVar2 = UStack_98;
  if ((pGVar4 == (GridPieceObj_o *)0x0) ||
     (pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0), UVar2 = UStack_98,
     pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074dc08;
  pUVar21 = UnityEngine_Transform__get_position(aUStack_78,pUVar19,(MethodInfo *)0x0);
  aUStack_78[0].fields.x = (pUVar21->fields).x;
  aUStack_78[0].fields.y = (pUVar21->fields).y;
  aUStack_78[0].fields.z = (pUVar21->fields).z;
  fVar25 = UStack_88.y - SUB84(aUStack_78[0].fields._0_8_,4);
  fVar24 = UStack_88.x - (float)aUStack_78[0].fields._0_8_;
  if (0.0 < fVar25 * fVar28 + fVar24 * fVar27) {
    pGVar4 = (__this_00->fields)._tgt;
    UVar2 = UStack_98;
    if ((pGVar4 == (GridPieceObj_o *)0x0) ||
       (pUVar19 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0), UVar2 = UStack_98
       , pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074dc08;
    pUVar20 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Transform__get_position(aUStack_78,pUVar19,(MethodInfo *)0x0);
    UStack_88 = *pUVar20;
    fVar27 = pUVar20[1].x;
    pUVar19 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    UVar2 = UStack_98;
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
    pUVar20 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Transform__get_position(aUStack_78,pUVar19,(MethodInfo *)0x0);
    UVar2 = *pUVar20;
    fVar28 = UStack_88.x - UVar2.x;
    fVar24 = UStack_88.y - UVar2.y;
    fVar27 = fVar27 - pUVar20[1].x;
    UStack_88 = UVar2;
    if (0.0625 <= fVar24 * fVar24 + fVar28 * fVar28 + fVar27 * fVar27) goto LAB_18074dbfb;
  }
  if ((0 < (__this_00->fields)._dmg) || ((__this_00->fields).Type == 3)) {
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pHVar6 = (__this_00->fields)._parent;
    pGVar4 = (__this_00->fields)._tgt;
    iVar17 = (__this_00->fields)._dmg;
    pGVar7 = GridMgr_TypeInfo->static_fields->I;
    UVar2 = UStack_98;
    if (pHVar6 == (HeroInst_o *)0x0) goto LAB_18074dc08;
    dt = HeroInst__GetDamageType(pHVar6,(MethodInfo *)0x0);
    pHVar6 = (__this_00->fields)._parent;
    pUVar19 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    UVar2 = UStack_98;
    if ((pUVar19 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar20 = (UnityEngine_Vector2_Fields *)
                  UnityEngine_Transform__get_position(aUStack_78,pUVar19,(MethodInfo *)0x0),
       UVar2 = UStack_98, pGVar7 == (GridMgr_o *)0x0)) goto LAB_18074dc08;
    UStack_88 = *pUVar20;
    fStack_80 = pUVar20[1].x;
    bVar15 = GridMgr__DamagePiece
                       (pGVar7,pGVar4,iVar17,dt,pHVar6,false,(UnityEngine_Vector3_o *)&UStack_88,1,
                        (MethodInfo *)0x0);
    if (bVar15) {
      pHVar6 = (__this_00->fields)._parent;
      UVar2 = UStack_98;
      if ((pHVar6 == (HeroInst_o *)0x0) ||
         (pHVar22 = HeroInst__GetStatData(pHVar6,(MethodInfo *)0x0), UVar2 = UStack_98,
         pHVar22 == (HeroStatData_o *)0x0)) goto LAB_18074dc08;
      piVar1 = &(pHVar22->fields).AltDmgDealt;
      *piVar1 = *piVar1 + (longlong)(__this_00->fields)._dmg;
    }
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar4 = (__this_00->fields)._tgt;
  pHVar6 = (__this_00->fields)._parent;
  pGVar7 = GridMgr_TypeInfo->static_fields->I;
  pUVar19 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  UVar2 = UStack_98;
  if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
  pUVar20 = (UnityEngine_Vector2_Fields *)
            UnityEngine_Transform__get_position(aUStack_78,pUVar19,(MethodInfo *)0x0);
  UVar2 = UStack_98;
  if (pGVar7 == (GridMgr_o *)0x0) goto LAB_18074dc08;
  UStack_88.y = (__this_00->fields)._moveDir.fields.y;
  UStack_88.x = (__this_00->fields)._moveDir.fields.x;
  UStack_98 = *pUVar20;
  fStack_90 = pUVar20[1].x;
  fStack_80 = 0.0;
  GridMgr__RunAOE(pGVar7,pGVar4,(BallObj_o *)0x0,pHVar6,(UnityEngine_Vector3_o *)&UStack_98,
                  (UnityEngine_Vector3_o *)&UStack_88,false,false,(MethodInfo *)0x0);
  iVar18 = (__this_00->fields).Type;
  if (iVar18 == 0) {
    pGVar4 = (__this_00->fields)._tgt;
    UVar2 = UStack_98;
    if ((pGVar4 == (GridPieceObj_o *)0x0) ||
       (pGVar11 = (pGVar4->fields).Inst, pGVar11 == (GridPieceInst_o *)0x0)) goto LAB_18074dc08;
    if ((pGVar11->fields).CurState == 1) {
      pHVar6 = (__this_00->fields)._parent;
      if (pHVar6 == (HeroInst_o *)0x0) goto LAB_18074dc08;
      iVar18 = (*(pHVar6->klass->vtable)._5_GetProperty.methodPtr)(pHVar6,0x1d);
      __this_04 = FXMgr_TypeInfo->static_fields->I;
      pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      UVar2 = UStack_98;
      if ((pUVar19 == (UnityEngine_Transform_o *)0x0) ||
         (pUVar20 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Transform__get_position(aUStack_78,pUVar19,(MethodInfo *)0x0),
         UVar2 = UStack_98, __this_04 == (FXMgr_o *)0x0)) goto LAB_18074dc08;
      UStack_88 = *pUVar20;
      fStack_80 = pUVar20[1].x;
      FXMgr__RunLifestealTrail
                (__this_04,(UnityEngine_Vector3_o *)&UStack_88,(float)iVar18,(MethodInfo *)0x0);
    }
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pGVar4 = (__this_00->fields)._tgt;
    __this_02 = AudioMgr_TypeInfo->static_fields->I;
    UVar2 = UStack_98;
    if (pGVar4 == (GridPieceObj_o *)0x0) goto LAB_18074dc08;
    pUVar19 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0);
    evName = StringLiteral_9018;
joined_r0x00018074dba6:
    UVar2 = UStack_98;
    if (__this_02 == (AudioMgr_o *)0x0) goto LAB_18074dc08;
    AudioMgr__PlayEvent(__this_02,evName,pUVar19,1.0,(MethodInfo *)0x0);
  }
  else {
    if (iVar18 != 1) {
      if (iVar18 == 2) {
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pGVar4 = (__this_00->fields)._tgt;
        __this_02 = AudioMgr_TypeInfo->static_fields->I;
        UVar2 = UStack_98;
        if (pGVar4 == (GridPieceObj_o *)0x0) goto LAB_18074dc08;
        pUVar19 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0);
        evName = StringLiteral_8962;
      }
      else {
        if (iVar18 != 3) goto LAB_18074dbc3;
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pGVar4 = (__this_00->fields)._tgt;
        __this_02 = AudioMgr_TypeInfo->static_fields->I;
        UVar2 = UStack_98;
        if (pGVar4 == (GridPieceObj_o *)0x0) goto LAB_18074dc08;
        pUVar19 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0);
        evName = StringLiteral_8843;
      }
      goto joined_r0x00018074dba6;
    }
    __this_08 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
    HeroInst___ctor(__this_08,0xe,(MethodInfo *)0x0);
    pHVar6 = (__this_00->fields)._parent;
    UVar2 = UStack_98;
    if (pHVar6 == (HeroInst_o *)0x0) goto LAB_18074dc08;
    bVar15 = UpgradeInst<object>__IsCombo
                       ((UpgradeInst_T__o *)pHVar6,
                        (MethodInfo_D0DD00 *)Method_UpgradeInst<HeroInfo>_IsCombo__);
    if (bVar15) {
      pHVar6 = (__this_00->fields)._parent;
      UVar2 = UStack_98;
      if (pHVar6 != (HeroInst_o *)0x0) {
        if ((pHVar6->fields).Type != 0x1b) {
          if ((__this_08 == (HeroInst_o *)0x0) ||
             (pSVar8 = (__this_08->fields).super.CombinedHeroes,
             pSVar8 == (System_Collections_Generic_List_HeroType__o *)0x0)) goto LAB_18074dc08;
          FUN_1800039a0(pSVar8,(pHVar6->fields).Type);
        }
        do {
          pHVar6 = (__this_00->fields)._parent;
          UVar2 = UStack_98;
          if ((pHVar6 == (HeroInst_o *)0x0) ||
             (pSVar8 = (pHVar6->fields).super.CombinedHeroes,
             pSVar8 == (System_Collections_Generic_List_HeroType__o *)0x0)) break;
          if ((pSVar8->fields)._size <= index) goto LAB_18074d9f1;
          iVar17 = System_Collections_Generic_List<int>__get_Item
                             ((System_Collections_Generic_List_int__o *)
                              (pHVar6->fields).super.CombinedHeroes,index,
                              (MethodInfo_1382E30 *)
                              Method_System_Collections_Generic_List<HeroType>_get_Item__);
          if (iVar17 != 0x1b) {
            UVar2 = UStack_98;
            if (__this_08 == (HeroInst_o *)0x0) break;
            pHVar6 = (__this_00->fields)._parent;
            pSVar8 = (__this_08->fields).super.CombinedHeroes;
            if (((pHVar6 == (HeroInst_o *)0x0) ||
                (__this_03 = (System_Collections_Generic_List_int__o *)
                             (pHVar6->fields).super.CombinedHeroes,
                __this_03 == (System_Collections_Generic_List_int__o *)0x0)) ||
               (iVar17 = System_Collections_Generic_List<int>__get_Item
                                   (__this_03,index,
                                    (MethodInfo_1382E30 *)
                                    Method_System_Collections_Generic_List<HeroType>_get_Item__),
               UVar2 = UStack_98, pSVar8 == (System_Collections_Generic_List_HeroType__o *)0x0))
            break;
            FUN_1800039a0(pSVar8,iVar17);
          }
          index = index + 1;
        } while( true );
      }
      goto LAB_18074dc08;
    }
LAB_18074d9f1:
    pBVar9 = BallMgr_TypeInfo->static_fields->I;
    UVar2 = UStack_98;
    if ((pBVar9 == (BallMgr_o *)0x0) ||
       (pSVar10 = (pBVar9->fields).AdultSideBalls,
       pSVar10 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_18074dc08;
    if ((pSVar10->fields)._size < 0x1f) {
      pHVar6 = (__this_00->fields)._parent;
      pBVar9 = BallMgr_TypeInfo->static_fields->I;
      pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      UVar2 = UStack_98;
      if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
      pUVar20 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position(aUStack_78,pUVar19,(MethodInfo *)0x0);
      UStack_88 = *pUVar20;
      fStack_80 = pUVar20[1].x;
      pBVar23 = BallMgr__CreateAdultSideBall
                          (pBVar9,pHVar6,__this_08,(UnityEngine_Vector3_o *)&UStack_88,
                           (UnityEngine_Vector2_o)(__this_00->fields)._moveDir.fields,1,
                           (MethodInfo *)0x0);
      UVar2 = UStack_98;
      if (pBVar23 == (BallObj_o *)0x0) goto LAB_18074dc08;
      (pBVar23->fields).ParentInst = (__this_00->fields)._parent;
      thunk_FUN_180331db0(&(pBVar23->fields).ParentInst);
    }
  }
LAB_18074dbc3:
  pPVar12 = PoolMgr_TypeInfo->static_fields->I;
  UVar2 = UStack_98;
  if ((pPVar12 != (PoolMgr_o *)0x0) &&
     (__this_05 = (SerializedObjectPool_T__o *)(pPVar12->fields).MosquitoPool,
     __this_05 != (SerializedObjectPool_T__o *)0x0)) {
    SerializedObjectPool<object>__DisableObj
              (__this_05,(Il2CppObject *)__this_00,
               (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<MosquitoObj>_DisableObj__);
    return false;
  }
LAB_18074dc08:
  UStack_98 = UVar2;
  FUN_1802b5710();
  pcVar13 = (code *)swi(3);
  uVar16 = (*pcVar13)();
  return (bool)uVar16;
}

/* ==================== MosquitoObj.<_Run>d__10 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== MosquitoObj.<_Run>d__10 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x74DC10 | VA 0x18074DC10 | Ghidra 函数: MosquitoObj.<_Run>d__10$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MosquitoObj_<_Run>d__10__System_Collections_IEnumerator_Reset
               (MosquitoObj___Run_d__10_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_MosquitoObj_<_Run>d__10_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MosquitoObj.<_Run>d__10 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
