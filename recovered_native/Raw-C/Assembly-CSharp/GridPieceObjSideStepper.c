/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjSideStepper :: public override void Init(GridPieceInst inst) { } | RVA 0x44CFC0 | VA 0x18044CFC0 | Ghidra 函数: GridPieceObjSideStepper$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSideStepper__Init
               (GridPieceObjSideStepper_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_18344210d == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344210d = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  if (DAT_18344210f == '\0') {
    FUN_1802b54c0(&GridPieceObjSideStepper_<_MyUpdate>d__9_TypeInfo);
    DAT_18344210f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSideStepper_<_MyUpdate>d__9_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  coroutine = MECExtensionMethods__CancelWith
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                         (MethodInfo *)0x0);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar1 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._update.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== GridPieceObjSideStepper :: public override void Reset() { } | RVA 0x44D0C0 | VA 0x18044D0C0 | Ghidra 函数: GridPieceObjSideStepper$$Reset ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSideStepper__Reset(GridPieceObjSideStepper_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MEC_CoroutineHandle_o handle;
  ulonglong uVar3;
  GridSpriteObj_o *__this_00;
  GridPieceMarker_o *x;
  PoolMgr_o *__this_01;
  code *pcVar4;
  bool bVar5;
  uint uVar6;
  
  if (DAT_18344210e == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344210e = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).super.SpriteObj;
  if (__this_00 != (GridSpriteObj_o *)0x0) {
    GridSpriteObj__SetSortLayer(__this_00,3,(MethodInfo *)0x0);
    handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._update.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
    x = (__this->fields).CurMarker;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar5) {
      return;
    }
    __this_01 = PoolMgr_TypeInfo->static_fields->I;
    if (__this_01 != (PoolMgr_o *)0x0) {
      PoolMgr__RemoveMarker(__this_01,(__this->fields).CurMarker,(MethodInfo *)0x0);
      (__this->fields).CurMarker = (GridPieceMarker_o *)0x0;
      if (_DAT_183459b48 != 0) {
        uVar6 = (uint)((ulonglong)&(__this->fields).CurMarker >> 0xc);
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
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== GridPieceObjSideStepper :: private float PickRandomCycle() { } | RVA 0x44D0A0 | VA 0x18044D0A0 | Ghidra 函数: GridPieceObjSideStepper$$PickRandomCycle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjSideStepper__PickRandomCycle(GridPieceObjSideStepper_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Random__Range
                    ((__this->fields).MinSidestepCycle,(__this->fields).MaxSidestepCycle,
                     (MethodInfo *)0x0);
  return fVar1;
}

/* ==================== GridPieceObjSideStepper :: private IEnumerator<float> _MyUpdate() { } | RVA 0x44D1D0 | VA 0x18044D1D0 | Ghidra 函数: GridPieceObjSideStepper$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSideStepper___MyUpdate(GridPieceObjSideStepper_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344210f == '\0') {
    FUN_1802b54c0(&GridPieceObjSideStepper_<_MyUpdate>d__9_TypeInfo);
    DAT_18344210f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSideStepper_<_MyUpdate>d__9_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjSideStepper :: public void .ctor() { } | RVA 0x44D240 | VA 0x18044D240 | Ghidra 函数: GridPieceObjSideStepper$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSideStepper___ctor(GridPieceObjSideStepper_o *__this,MethodInfo *method)

{
  (__this->fields)._preferredDir = 1;
  (__this->fields).MinSidestepCycle = 1.0;
  (__this->fields).MaxSidestepCycle = 2.0;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjSideStepper.<_MyUpdate>d__9 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjSideStepper.<_MyUpdate>d__9 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjSideStepper.<_MyUpdate>d__9 :: private bool MoveNext() { } | RVA 0x452040 | VA 0x180452040 | Ghidra 函数: GridPieceObjSideStepper.<_MyUpdate>d__9$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSideStepper_<_MyUpdate>d__9__MoveNext
               (GridPieceObjSideStepper___MyUpdate_d__9_o *__this,MethodInfo *method)

{
  float fVar1;
  GridPieceObjSideStepper_o *p;
  GridPieceInst_o *pGVar2;
  BattleSaveData_o *pBVar3;
  GridMgr_o *pGVar4;
  TimeMgr_o *pTVar5;
  PoolMgr_o *pPVar6;
  AnimCurveMgr_o *pAVar7;
  UnityEngine_AnimationCurve_o *__this_00;
  LevelMgr_o *pLVar8;
  code *pcVar9;
  char cVar10;
  bool bVar11;
  bool bVar12;
  undefined uVar13;
  int32_t iVar14;
  GridPieceInfo_o *pGVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  GridPieceMarker_o *pGVar18;
  UnityEngine_Transform_o *pUVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector3_o aUStack_68 [6];
  
  if (DAT_183442110 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183442110 = '\x01';
  }
  iVar20 = (__this->fields).__1__state;
  p = (__this->fields).__4__this;
  if (iVar20 == 0) {
    (__this->fields).__1__state = -1;
    pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_180452a11;
    fVar23 = (pBVar3->fields).ElapsedTime;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar8 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar8 == (LevelMgr_o *)0x0) ||
       (fVar22 = LevelMgr__GetTurnLen(pLVar8,(MethodInfo *)0x0),
       p == (GridPieceObjSideStepper_o *)0x0)) goto LAB_180452a11;
    fVar21 = UnityEngine_Random__Range
                       ((p->fields).MinSidestepCycle,(p->fields).MaxSidestepCycle,(MethodInfo *)0x0)
    ;
    (__this->fields)._nextSidestepTime_5__2 = fVar21 * fVar22 + fVar23;
    pGVar2 = (p->fields).super.Inst;
    if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_180452a11;
    pGVar15 = GridPieceInst__GetInfo(pGVar2,(MethodInfo *)0x0);
    (__this->fields)._inf_5__3 = pGVar15;
    thunk_FUN_180331db0(&(__this->fields)._inf_5__3,pGVar15);
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar14 = Mathk__RandomSign((MethodInfo *)0x0);
    (p->fields)._preferredDir = iVar14;
LAB_18045220c:
    iVar20 = -1;
    pGVar2 = (p->fields).super.Inst;
    if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_180452a11;
    if ((pGVar2->fields).CurState == 1) {
      return false;
    }
    if (((pGVar2->fields).CurState == 4) ||
       (cVar10 = (*(((GridPieceObj_c *)p->klass)->vtable)._21_IsBottomOfStack.methodPtr)
                           (p,(((GridPieceObj_c *)p->klass)->vtable)._21_IsBottomOfStack.method),
       cVar10 == '\0')) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar3 == (BattleSaveData_o *)0x0) ||
       (pGVar15 = (__this->fields)._inf_5__3, pGVar15 == (GridPieceInfo_o *)0x0))
    goto LAB_180452a11;
    fVar23 = (pGVar15->fields).GridWidth * 1.125;
    if ((pBVar3->fields).ElapsedTime < (__this->fields)._nextSidestepTime_5__2) goto LAB_1804529f7;
    pGVar2 = (p->fields).super.Inst;
    if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_180452a11;
    bVar11 = GridPieceInst__IsFrozen(pGVar2,(MethodInfo *)0x0);
    if (bVar11) goto LAB_1804529f7;
    pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p,(MethodInfo *)0x0);
    if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
    pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16,(MethodInfo *)0x0);
    fVar22 = (pUVar17->fields).x;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pGVar4 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180452a11;
    if ((pGVar4->fields).LeftBorderX <= fVar22 - fVar23) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar4 = GridMgr_TypeInfo->static_fields->I;
      pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p,(MethodInfo *)0x0)
      ;
      if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
      pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16,(MethodInfo *)0x0);
      fVar22 = (pUVar17->fields).x;
      pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p,(MethodInfo *)0x0)
      ;
      if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
      pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16,(MethodInfo *)0x0);
      pGVar15 = (__this->fields)._inf_5__3;
      if ((pGVar15 == (GridPieceInfo_o *)0x0) || (pGVar4 == (GridMgr_o *)0x0)) goto LAB_180452a11;
      bVar11 = GridMgr__HasPieceAtWorldPos
                         (pGVar4,fVar22 - fVar23,(pUVar17->fields).y,fVar23,
                          (pGVar15->fields).GridHeight * 1.125,(MethodInfo *)0x0);
      bVar11 = !bVar11;
    }
    else {
      bVar11 = false;
    }
    pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p,(MethodInfo *)0x0);
    if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
    pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16,(MethodInfo *)0x0);
    fVar22 = (pUVar17->fields).x;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pGVar4 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180452a11;
    if (fVar22 + fVar23 <= (pGVar4->fields).RightBorderX) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar4 = GridMgr_TypeInfo->static_fields->I;
      pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p,(MethodInfo *)0x0)
      ;
      if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
      pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16,(MethodInfo *)0x0);
      fVar22 = (pUVar17->fields).x;
      pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p,(MethodInfo *)0x0)
      ;
      if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
      pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16,(MethodInfo *)0x0);
      pGVar15 = (__this->fields)._inf_5__3;
      if ((pGVar15 == (GridPieceInfo_o *)0x0) || (pGVar4 == (GridMgr_o *)0x0)) goto LAB_180452a11;
      bVar12 = GridMgr__HasPieceAtWorldPos
                         (pGVar4,fVar22 + fVar23,(pUVar17->fields).y,fVar23,
                          (pGVar15->fields).GridHeight * 1.125,(MethodInfo *)0x0);
      bVar12 = !bVar12;
    }
    else {
      bVar12 = false;
    }
    if (!(bool)(bVar11 & bVar12)) {
      if (!bVar11) {
        if (!bVar12) goto LAB_18045297c;
        iVar20 = 1;
      }
      (p->fields)._preferredDir = iVar20;
LAB_180452521:
      pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p,(MethodInfo *)0x0)
      ;
      if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
      pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16,(MethodInfo *)0x0);
      (__this->fields)._startX_5__4 = (pUVar17->fields).x;
      pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p,(MethodInfo *)0x0)
      ;
      if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
      pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16,(MethodInfo *)0x0);
      fVar22 = (pUVar17->fields).x;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar4 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180452a11;
      fVar21 = fVar23 * 0.5 + (pGVar4->fields).LeftBorderX;
      fVar22 = (float)iVar20 * fVar23 + fVar22;
      if ((fVar22 < fVar21) ||
         (fVar21 = (pGVar4->fields).RightBorderX - fVar23 * 0.5, fVar21 < fVar22)) {
        fVar22 = fVar21;
      }
      (__this->fields)._tgtX_5__5 = fVar22;
      (__this->fields)._dist_5__6 =
           (float)((uint)(fVar22 - (__this->fields)._startX_5__4) & 0x7fffffff);
      pTVar5 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_180452a11;
      (__this->fields)._startTime_5__7 = (pTVar5->fields)._gameTime;
      pPVar6 = PoolMgr_TypeInfo->static_fields->I;
      pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p,(MethodInfo *)0x0)
      ;
      if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
      pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16,(MethodInfo *)0x0);
      if (pPVar6 == (PoolMgr_o *)0x0) goto LAB_180452a11;
      aUStack_68[0].fields.z = 0.0;
      aUStack_68[0].fields.y = (pUVar17->fields).y;
      aUStack_68[0].fields.x = fVar22;
      pGVar18 = PoolMgr__CreateMarker(pPVar6,(GridPieceObj_o *)p,aUStack_68,false,(MethodInfo *)0x0)
      ;
      (p->fields).CurMarker = pGVar18;
      thunk_FUN_180331db0(&(p->fields).CurMarker);
      goto LAB_1804526a0;
    }
    iVar20 = (p->fields)._preferredDir;
    if (iVar20 != 0) goto LAB_180452521;
  }
  else {
    if (iVar20 == 1) {
LAB_18045211a:
      (__this->fields).__1__state = -1;
      if (p == (GridPieceObjSideStepper_o *)0x0) goto LAB_180452a11;
      goto LAB_18045220c;
    }
    if ((iVar20 != 2) && (iVar20 != 3)) {
      if (iVar20 != 4) {
        return false;
      }
      goto LAB_18045211a;
    }
    (__this->fields).__1__state = -1;
LAB_1804526a0:
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_180452a11;
    if (p == (GridPieceObjSideStepper_o *)0x0) goto LAB_180452a11;
    if ((pTVar5->fields)._gameTime - (__this->fields)._startTime_5__7 <
        (__this->fields)._dist_5__6 * 0.75) {
      pGVar2 = (p->fields).super.Inst;
      if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_180452a11;
      bVar11 = GridPieceInst__IsFrozen(pGVar2,(MethodInfo *)0x0);
      if (!bVar11) {
        pGVar2 = (p->fields).super.Inst;
        if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_180452a11;
        if ((pGVar2->fields).CurState != 2) {
          pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
          if (pAVar7 != (AnimCurveMgr_o *)0x0) {
            __this_00 = (pAVar7->fields).CrvEaseInOut;
            pTVar5 = TimeMgr_TypeInfo->static_fields->I;
            if ((pTVar5 != (TimeMgr_o *)0x0) &&
               (fVar23 = TimeMgr__GetPct(pTVar5,(__this->fields)._startTime_5__7,
                                         (__this->fields)._dist_5__6 * 0.75,(MethodInfo *)0x0),
               __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
              fVar21 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar23,(MethodInfo *)0x0);
              fVar23 = (__this->fields)._startX_5__4;
              fVar22 = (__this->fields)._tgtX_5__5;
              if (fVar21 < 0.0) {
                fVar21 = 0.0;
              }
              else if (1.0 < fVar21) {
                fVar21 = 1.0;
              }
              pUVar16 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)p,(MethodInfo *)0x0);
              pUVar19 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)p,(MethodInfo *)0x0);
              if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
                pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar19,(MethodInfo *)0x0);
                fVar1 = (pUVar17->fields).y;
                pUVar19 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)p,(MethodInfo *)0x0);
                if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
                  pUVar17 = UnityEngine_Transform__get_position
                                      (aUStack_68,pUVar19,(MethodInfo *)0x0);
                  if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                    aUStack_68[0].fields.y = fVar1;
                    aUStack_68[0].fields.x = (fVar22 - fVar23) * fVar21 + fVar23;
                    aUStack_68[0].fields.z = (pUVar17->fields).z;
                    UnityEngine_Transform__set_position(pUVar16,aUStack_68,(MethodInfo *)0x0);
                    (__this->fields).__1__state = 3;
                    (__this->fields).__2__current = 0.0;
                    return true;
                  }
                }
              }
            }
          }
          goto LAB_180452a11;
        }
      }
      pTVar5 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar5 != (TimeMgr_o *)0x0) {
        fVar23 = (pTVar5->fields)._gameDeltaTime;
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        (__this->fields)._startTime_5__7 = fVar23 + (__this->fields)._startTime_5__7;
        return true;
      }
      goto LAB_180452a11;
    }
    pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p,(MethodInfo *)0x0);
    fVar23 = (__this->fields)._tgtX_5__5;
    pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p,(MethodInfo *)0x0);
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
    pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar19,(MethodInfo *)0x0);
    fVar22 = (pUVar17->fields).y;
    pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p,(MethodInfo *)0x0);
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
    pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar19,(MethodInfo *)0x0);
    if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
    aUStack_68[0].fields.y = fVar22;
    aUStack_68[0].fields.x = fVar23;
    aUStack_68[0].fields.z = (pUVar17->fields).z;
    UnityEngine_Transform__set_position(pUVar16,aUStack_68,(MethodInfo *)0x0);
    pPVar6 = PoolMgr_TypeInfo->static_fields->I;
    if (pPVar6 == (PoolMgr_o *)0x0) goto LAB_180452a11;
    PoolMgr__RemoveMarker(pPVar6,(p->fields).CurMarker,(MethodInfo *)0x0);
    (p->fields).CurMarker = (GridPieceMarker_o *)0x0;
    thunk_FUN_180331db0(&(p->fields).CurMarker);
  }
LAB_18045297c:
  pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar3 != (BattleSaveData_o *)0x0) {
    fVar23 = (pBVar3->fields).ElapsedTime;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar8 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar8 != (LevelMgr_o *)0x0) {
      fVar22 = LevelMgr__GetTurnLen(pLVar8,(MethodInfo *)0x0);
      fVar21 = UnityEngine_Random__Range
                         ((p->fields).MinSidestepCycle,(p->fields).MaxSidestepCycle,
                          (MethodInfo *)0x0);
      (__this->fields)._nextSidestepTime_5__2 = fVar21 * fVar22 + fVar23;
LAB_1804529f7:
      (__this->fields).__1__state = 4;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
LAB_180452a11:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  uVar13 = (*pcVar9)();
  return (bool)uVar13;
}

/* ==================== GridPieceObjSideStepper.<_MyUpdate>d__9 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjSideStepper.<_MyUpdate>d__9 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x452CA0 | VA 0x180452CA0 | Ghidra 函数: GridPieceObjSideStepper.<_MyUpdate>d__9$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSideStepper_<_MyUpdate>d__9__System_Collections_IEnumerator_Reset
               (GridPieceObjSideStepper___MyUpdate_d__9_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSideStepper_<_MyUpdate>d__9_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSideStepper.<_MyUpdate>d__9 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
