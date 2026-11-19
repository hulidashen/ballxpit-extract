/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjFlyer :: public override void Init(GridPieceInst inst) { } | RVA 0x427E90 | VA 0x180427E90 | Ghidra 函数: GridPieceObjFlyer$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjFlyer__Init(GridPieceObjFlyer_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441fea == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441fea = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  if (DAT_183441fef == '\0') {
    FUN_1802b54c0(&GridPieceObjFlyer_<_MyUpdate>d__19_TypeInfo);
    DAT_183441fef = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjFlyer_<_MyUpdate>d__19_TypeInfo);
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

/* ==================== GridPieceObjFlyer :: public override void Reset() { } | RVA 0x427FB0 | VA 0x180427FB0 | Ghidra 函数: GridPieceObjFlyer$$Reset ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjFlyer__Reset(GridPieceObjFlyer_o *__this,MethodInfo *method)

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
  
  if (DAT_183441feb == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441feb = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  GridPieceObjFlyer__SetFlying(__this,false,true,(MethodInfo *)0x0);
  __this_00 = (__this->fields).super.SpriteObj;
  (__this->fields)._isTransitioning = false;
  if (__this_00 != (GridSpriteObj_o *)0x0) {
    GridSpriteObj__SetSortLayer(__this_00,3,(MethodInfo *)0x0);
    handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._flyAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
    MEC_Timing__KillCoroutines
              ((MEC_CoroutineHandle_o)(__this->fields)._update.fields._id,(MethodInfo *)0x0);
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

/* ==================== GridPieceObjFlyer :: public override void Die(bool runDeathAnim) { } | RVA 0x427D80 | VA 0x180427D80 | Ghidra 函数: GridPieceObjFlyer$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjFlyer__Die(GridPieceObjFlyer_o *__this,bool runDeathAnim,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  GridPieceMarker_o *x;
  PoolMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183441fec == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441fec = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._flyAnim.fields._id;
  (__this->fields)._isTransitioning = false;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._update.fields._id,(MethodInfo *)0x0);
  x = (__this->fields).CurMarker;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    __this_00 = PoolMgr_TypeInfo->static_fields->I;
    if (__this_00 == (PoolMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    PoolMgr__RemoveMarker(__this_00,(__this->fields).CurMarker,(MethodInfo *)0x0);
    (__this->fields).CurMarker = (GridPieceMarker_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).CurMarker,0);
  }
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjFlyer :: private float PickRandomCycle() { } | RVA 0x427F70 | VA 0x180427F70 | Ghidra 函数: GridPieceObjFlyer$$PickRandomCycle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjFlyer__PickRandomCycle(GridPieceObjFlyer_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if ((__this->fields).IsFlying == false) {
    fVar1 = UnityEngine_Random__Range
                      ((__this->fields).MinGroundCycle,(__this->fields).MaxGroundCycle,
                       (MethodInfo *)0x0);
    return fVar1;
  }
  fVar1 = UnityEngine_Random__Range
                    ((__this->fields).MinFlyCycle,(__this->fields).MaxFlyCycle,(MethodInfo *)0x0);
  return fVar1;
}

/* ==================== GridPieceObjFlyer :: public void SetFlying(bool isFlying, bool force = False) { } | RVA 0x4280E0 | VA 0x1804280E0 | Ghidra 函数: GridPieceObjFlyer$$SetFlying ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjFlyer__SetFlying
               (GridPieceObjFlyer_o *__this,bool isFlying,bool force,MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  PoolMgr_o *__this_01;
  GridPieceInst_o *pGVar1;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  MEC_CoroutineHandle_o MVar5;
  Il2CppObject *msg;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar6;
  GridPieceMarker_o *pGVar7;
  undefined7 in_register_00000011;
  undefined7 in_register_00000081;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441fed == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo,CONCAT71(in_register_00000011,isFlying),
                  CONCAT71(in_register_00000081,force),(char)method);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441fed = '\x01';
  }
  cVar3 = force;
  if ((__this->fields).IsFlying != isFlying) {
    cVar3 = '\x01';
  }
  if (cVar3 != '\0') {
    pGVar1 = (__this->fields).super.Inst;
    (__this->fields).IsFlying = isFlying;
    if (pGVar1 != (GridPieceInst_o *)0x0) {
      GridPieceInst__SetState((__this->fields).super.Inst,-(uint)isFlying & 6,(MethodInfo *)0x0);
    }
    __this_00 = (UnityEngine_Behaviour_o *)(__this->fields).super.Col;
    if (__this_00 == (UnityEngine_Behaviour_o *)0x0) {
LAB_1804282d8:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    UnityEngine_Behaviour__set_enabled(__this_00,!isFlying,(MethodInfo *)0x0);
    if (!force) {
      MVar5.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._flyAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar5,(MethodInfo *)0x0);
      if (DAT_183441fee == '\0') {
        FUN_1802b54c0(&GridPieceObjFlyer_<_ChangeFlyingPos>d__18_TypeInfo);
        DAT_183441fee = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjFlyer_<_ChangeFlyingPos>d__18_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      *(bool *)&msg[2].klass = isFlying;
      MVar5 = MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this->fields)._flyAnim.fields._id = (int32_t)MVar5.fields._id;
    }
    if ((__this->fields).IsFlying != false) {
      pGVar7 = (__this->fields).CurMarker;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pGVar7,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar4) {
        __this_01 = PoolMgr_TypeInfo->static_fields->I;
        __this_02 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if ((__this_02 != (UnityEngine_Transform_o *)0x0) &&
           (pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_02,(MethodInfo *)0x0),
           __this_01 != (PoolMgr_o *)0x0)) {
          UStack_28.fields.x = (pUVar6->fields).x;
          UStack_28.fields.y = (pUVar6->fields).y;
          UStack_28.fields.z = (pUVar6->fields).z;
          pGVar7 = PoolMgr__CreateMarker
                             (__this_01,(GridPieceObj_o *)__this,&UStack_28,true,(MethodInfo *)0x0);
          (__this->fields).CurMarker = pGVar7;
          thunk_FUN_180331db0(&(__this->fields).CurMarker,pGVar7);
          return;
        }
        goto LAB_1804282d8;
      }
    }
  }
  return;
}

/* ==================== GridPieceObjFlyer :: private IEnumerator<float> _ChangeFlyingPos(bool newFlying) { } | RVA 0x428400 | VA 0x180428400 | Ghidra 函数: GridPieceObjFlyer$$_ChangeFlyingPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjFlyer___ChangeFlyingPos(GridPieceObjFlyer_o *__this,bool newFlying,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441fee == '\0') {
    FUN_1802b54c0(&GridPieceObjFlyer_<_ChangeFlyingPos>d__18_TypeInfo);
    DAT_183441fee = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjFlyer_<_ChangeFlyingPos>d__18_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(bool *)&msg[2].klass = newFlying;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjFlyer :: private IEnumerator<float> _MyUpdate() { } | RVA 0x428480 | VA 0x180428480 | Ghidra 函数: GridPieceObjFlyer$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjFlyer___MyUpdate(GridPieceObjFlyer_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441fef == '\0') {
    FUN_1802b54c0(&GridPieceObjFlyer_<_MyUpdate>d__19_TypeInfo);
    DAT_183441fef = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjFlyer_<_MyUpdate>d__19_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjFlyer :: public override void UpdateWalk() { } | RVA 0x4282E0 | VA 0x1804282E0 | Ghidra 函数: GridPieceObjFlyer$$UpdateWalk ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjFlyer__UpdateWalk(GridPieceObjFlyer_o *__this,MethodInfo *method)

{
  GridPieceMarker_o *pGVar1;
  GridSpriteObj_o *__this_00;
  code *pcVar2;
  GridPieceObj_Fields *pGVar3;
  bool bVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441ff0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441ff0 = '\x01';
  }
  if ((__this->fields).IsFlying == false) {
    GridPieceObj__UpdateWalk((GridPieceObj_o *)__this,(MethodInfo *)0x0);
    return;
  }
  pGVar1 = (__this->fields).CurMarker;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pGVar1 = (__this->fields).CurMarker;
    if (pGVar1 == (GridPieceMarker_o *)0x0) goto LAB_1804283f6;
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pGVar1,(MethodInfo *)0x0);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_1804283f6;
    pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_01,(MethodInfo *)0x0);
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_1804283f6;
    UStack_28.fields.x = (pUVar6->fields).x;
    UStack_28.fields.y = (pUVar6->fields).y;
    UStack_28.fields.z = (pUVar6->fields).z;
    UnityEngine_Transform__set_position(pUVar5,&UStack_28,(MethodInfo *)0x0);
  }
  __this_00 = (__this->fields).super.SpriteObj;
  if (__this_00 != (GridSpriteObj_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      UStack_28.fields.z = (__this->fields).super._defaultSpritePos.fields.z;
      pGVar3 = &(__this->fields).super;
      UStack_28.fields.x = (pGVar3->_defaultSpritePos).fields.x;
      UStack_28.fields.y = (pGVar3->_defaultSpritePos).fields.y;
      UnityEngine_Transform__set_localPosition(pUVar5,&UStack_28,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1804283f6:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjFlyer :: public override void AttackPlayer() { } | RVA 0x427D00 | VA 0x180427D00 | Ghidra 函数: GridPieceObjFlyer$$AttackPlayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjFlyer__AttackPlayer(GridPieceObjFlyer_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183441ff1 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441ff1 = '\x01';
  }
  if ((__this->fields).IsFlying != false) {
    GridPieceObjFlyer__SetFlying(__this,false,false,(MethodInfo *)0x0);
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._update.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  GridPieceObj__AttackPlayer((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjFlyer :: public void .ctor() { } | RVA 0x4284F0 | VA 0x1804284F0 | Ghidra 函数: GridPieceObjFlyer$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjFlyer___ctor(GridPieceObjFlyer_o *__this,MethodInfo *method)

{
  (__this->fields).MinGroundCycle = 1.0;
  (__this->fields).MaxGroundCycle = 2.0;
  (__this->fields).MinFlyCycle = 0.5;
  (__this->fields).MaxFlyCycle = 1.0;
  (__this->fields).ArrowArc = 90.0;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjFlyer.<_ChangeFlyingPos>d__18 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjFlyer.<_ChangeFlyingPos>d__18 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjFlyer.<_ChangeFlyingPos>d__18 :: private bool MoveNext() { } | RVA 0x42CCC0 | VA 0x18042CCC0 | Ghidra 函数: GridPieceObjFlyer.<_ChangeFlyingPos>d__18$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjFlyer_<_ChangeFlyingPos>d__18__MoveNext
               (GridPieceObjFlyer___ChangeFlyingPos_d__18_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  UnityEngine_Vector2_Fields v;
  int iVar5;
  int32_t iVar6;
  GridPieceObjFlyer_o *__this_00;
  UnityEngine_Behaviour_o *pUVar7;
  TimeMgr_o *pTVar8;
  UnityEngine_Vector3_StaticFields *pUVar9;
  GridSpriteObj_o *__this_01;
  Player_o *__this_02;
  PoolMgr_o *pPVar10;
  GridPieceInst_o *shooter;
  GridPieceMarker_o *x;
  code *pcVar11;
  GridPieceObj_Fields *pGVar12;
  bool bVar13;
  undefined uVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  UnityEngine_Vector2_Fields *pUVar17;
  UnityEngine_Vector2_o dir;
  int iVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar23;
  UnityEngine_Vector3_o UStack_78;
  undefined8 uStack_68;
  float fStack_60;
  
  uVar23 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  if (DAT_183441ff2 == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441ff2 = '\x01';
  }
  iVar18 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar18 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjFlyer_o *)0x0) goto LAB_18042d335;
    (__this_00->fields)._isTransitioning = true;
    if ((__this->fields).newFlying != false) {
      pUVar7 = (UnityEngine_Behaviour_o *)(__this_00->fields).super.Col;
      if (pUVar7 == (UnityEngine_Behaviour_o *)0x0) goto LAB_18042d335;
      UnityEngine_Behaviour__set_enabled(pUVar7,false,(MethodInfo *)0x0);
    }
    pTVar8 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar8 == (TimeMgr_o *)0x0) goto LAB_18042d335;
    bVar13 = (__this->fields).newFlying;
    (__this->fields)._startTime_5__2 = (pTVar8->fields)._gameTime;
    pGVar12 = &(__this_00->fields).super;
    fVar1 = (pGVar12->_defaultSpritePos).fields.y;
    fVar19 = (__this_00->fields).super._defaultSpritePos.fields.z;
    (__this->fields)._startPos_5__3.fields.x = (pGVar12->_defaultSpritePos).fields.x;
    (__this->fields)._startPos_5__3.fields.y = fVar1;
    (__this->fields)._startPos_5__3.fields.z = fVar19;
    if (bVar13 == false) {
      if (DAT_183441b81 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441b81 = '\x01';
      }
      pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar1 = (pUVar9->zeroVector).fields.y;
      fVar19 = (pUVar9->zeroVector).fields.z;
      (__this->fields)._tgtPos_5__4.fields.x = (pUVar9->zeroVector).fields.x;
      (__this->fields)._tgtPos_5__4.fields.y = fVar1;
      (__this->fields)._tgtPos_5__4.fields.z = fVar19;
    }
    else {
      (__this->fields)._tgtPos_5__4.fields.x = 0.0;
      (__this->fields)._tgtPos_5__4.fields.y = 0.0;
      (__this->fields)._tgtPos_5__4.fields.z = -0.75;
      iVar6 = (__this_00->fields).super.Type;
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar13 = StatUtl__IsBoss(iVar6,(MethodInfo *)0x0);
      if (bVar13) {
        uStack_68._0_4_ = (__this->fields)._tgtPos_5__4.fields.x;
        uStack_68._4_4_ = (__this->fields)._tgtPos_5__4.fields.y;
        fVar19 = (__this->fields)._tgtPos_5__4.fields.z;
        uVar20 = CONCAT44((float)((ulonglong)uStack_68 >> 0x20) * 1.5,(float)uStack_68 * 1.5);
        (__this->fields)._tgtPos_5__4.fields.x = (float)(int)uVar20;
        (__this->fields)._tgtPos_5__4.fields.y = (float)(int)((ulonglong)uVar20 >> 0x20);
        (__this->fields)._tgtPos_5__4.fields.z = fVar19 * 1.5;
      }
    }
  }
  else {
    if (iVar18 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar8 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar8 != (TimeMgr_o *)0x0) {
    if ((pTVar8->fields)._gameTime - (__this->fields)._startTime_5__2 < 0.25) {
      fVar19 = TimeMgr__GetPct(pTVar8,(__this->fields)._startTime_5__2,0.25,(MethodInfo *)0x0);
      UStack_78.fields.x = (__this->fields)._tgtPos_5__4.fields.x;
      UStack_78.fields.y = (__this->fields)._tgtPos_5__4.fields.y;
      uVar20._0_4_ = (__this->fields)._startPos_5__3.fields.x;
      uVar20._4_4_ = (__this->fields)._startPos_5__3.fields.y;
      if (fVar19 < 0.0) {
        fVar19 = 0.0;
      }
      else if (1.0 < fVar19) {
        fVar19 = 1.0;
      }
      uStack_68._0_4_ = (float)uVar20;
      uStack_68._4_4_ = (float)((ulonglong)uVar20 >> 0x20);
      fVar1 = (__this->fields)._tgtPos_5__4.fields.z;
      fVar2 = (__this->fields)._startPos_5__3.fields.z;
      fVar21 = (UStack_78.fields.x - (float)uStack_68) * fVar19 + (float)uStack_68;
      fVar22 = (UStack_78.fields.y - uStack_68._4_4_) * fVar19 + uStack_68._4_4_;
      fVar3 = (__this->fields)._startPos_5__3.fields.z;
      uStack_68 = uVar20;
      if (__this_00 != (GridPieceObjFlyer_o *)0x0) {
        uVar20 = CONCAT44(fVar22,fVar21);
        pGVar12 = &(__this_00->fields).super;
        (pGVar12->_defaultSpritePos).fields.x = (float)(int)uVar20;
        (pGVar12->_defaultSpritePos).fields.y = (float)(int)((ulonglong)uVar20 >> 0x20);
        (__this_00->fields).super._defaultSpritePos.fields.z = (fVar1 - fVar2) * fVar19 + fVar3;
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    else {
      fVar19 = (__this->fields)._tgtPos_5__4.fields.z;
      if (__this_00 != (GridPieceObjFlyer_o *)0x0) {
        fVar1 = (__this->fields)._tgtPos_5__4.fields.y;
        __this_01 = (__this_00->fields).super.SpriteObj;
        pGVar12 = &(__this_00->fields).super;
        (pGVar12->_defaultSpritePos).fields.x = (__this->fields)._tgtPos_5__4.fields.x;
        (pGVar12->_defaultSpritePos).fields.y = fVar1;
        (__this_00->fields).super._defaultSpritePos.fields.z = fVar19;
        if ((__this->fields).newFlying == false) {
          if (__this_01 != (GridSpriteObj_o *)0x0) {
            GridSpriteObj__SetSortLayer(__this_01,3,(MethodInfo *)0x0);
            pUVar7 = (UnityEngine_Behaviour_o *)(__this_00->fields).super.Col;
            if (pUVar7 != (UnityEngine_Behaviour_o *)0x0) {
              UnityEngine_Behaviour__set_enabled(pUVar7,true,(MethodInfo *)0x0);
              x = (__this_00->fields).CurMarker;
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar13 = UnityEngine_Object__op_Inequality
                                 ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,
                                  (MethodInfo *)0x0);
              if (bVar13) {
                pPVar10 = PoolMgr_TypeInfo->static_fields->I;
                if (pPVar10 == (PoolMgr_o *)0x0) goto LAB_18042d335;
                PoolMgr__RemoveMarker(pPVar10,(__this_00->fields).CurMarker,(MethodInfo *)0x0);
                (__this_00->fields).CurMarker = (GridPieceMarker_o *)0x0;
                thunk_FUN_180331db0(&(__this_00->fields).CurMarker,0);
              }
LAB_18042d2e9:
              (__this_00->fields)._isTransitioning = false;
              return false;
            }
          }
        }
        else if (__this_01 != (GridSpriteObj_o *)0x0) {
          GridSpriteObj__SetSortLayer(__this_01,6,(MethodInfo *)0x0);
          if ((__this_00->fields).NumArrowsPerShot < 1) goto LAB_18042d2e9;
          if (DAT_183441fc1 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441fc1 = '\x01';
          }
          pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
          uStack_68._0_4_ = (pUVar9->upVector).fields.x;
          uStack_68._4_4_ = (pUVar9->upVector).fields.y;
          fStack_60 = (pUVar9->upVector).fields.z;
          (*(__this_00->klass->vtable)._38_RunHitTilt.methodPtr)
                    (__this_00,0xbf80000000000000,&uStack_68,0x3f800000,CONCAT44(uVar23,0x3e4ccccd),
                     (__this_00->klass->vtable)._38_RunHitTilt.method);
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          __this_02 = Player_TypeInfo->static_fields->I;
          if ((__this_02 != (Player_o *)0x0) &&
             (pUVar15 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0),
             pUVar15 != (UnityEngine_Transform_o *)0x0)) {
            pUVar16 = UnityEngine_Transform__get_position(&UStack_78,pUVar15,(MethodInfo *)0x0);
            uStack_68._0_4_ = (pUVar16->fields).x;
            uStack_68._4_4_ = (pUVar16->fields).y;
            fVar19 = (pUVar16->fields).z;
            pUVar15 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
              pUVar16 = UnityEngine_Transform__get_position(&UStack_78,pUVar15,(MethodInfo *)0x0);
              uVar4._0_4_ = (pUVar16->fields).x;
              uVar4._4_4_ = (pUVar16->fields).y;
              fStack_60 = fVar19 - (pUVar16->fields).z;
              uStack_68 = CONCAT44(uStack_68._4_4_ - (float)((ulonglong)uVar4 >> 0x20),
                                   (float)uStack_68 - (float)uVar4);
              pUVar17 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(&UStack_78,&uStack_68);
              v = *pUVar17;
              iVar18 = 0;
              while (iVar18 < (__this_00->fields).NumArrowsPerShot) {
                if ((__this_00->fields).NumArrowsPerShot < 2) {
                  pPVar10 = PoolMgr_TypeInfo->static_fields->I;
                  if (pPVar10 == (PoolMgr_o *)0x0) goto LAB_18042d335;
                  PoolMgr__CreateArrow
                            (pPVar10,(__this_00->fields).TgtArrow,(__this_00->fields).super.Inst,
                             (UnityEngine_Vector2_o)v,(MethodInfo *)0x0);
                  iVar18 = iVar18 + 1;
                }
                else {
                  iVar5 = (__this_00->fields).NumArrowsPerShot;
                  pPVar10 = PoolMgr_TypeInfo->static_fields->I;
                  iVar6 = (__this_00->fields).TgtArrow;
                  shooter = (__this_00->fields).super.Inst;
                  fVar19 = (__this_00->fields).ArrowArc;
                  fVar1 = (__this_00->fields).ArrowArc;
                  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  dir = Mathk__Rotate(v,((float)iVar18 / (float)(iVar5 + -1)) * fVar1 +
                                        (float)((uint)fVar19 ^ 0x80000000) * 0.5,(MethodInfo *)0x0);
                  if (pPVar10 == (PoolMgr_o *)0x0) goto LAB_18042d335;
                  PoolMgr__CreateArrow(pPVar10,iVar6,shooter,dir,(MethodInfo *)0x0);
                  iVar18 = iVar18 + 1;
                }
              }
              goto LAB_18042d2e9;
            }
          }
        }
      }
    }
  }
LAB_18042d335:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar14 = (*pcVar11)();
  return (bool)uVar14;
}

/* ==================== GridPieceObjFlyer.<_ChangeFlyingPos>d__18 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjFlyer.<_ChangeFlyingPos>d__18 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x42D340 | VA 0x18042D340 | Ghidra 函数: GridPieceObjFlyer.<_ChangeFlyingPos>d__18$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjFlyer_<_ChangeFlyingPos>d__18__System_Collections_IEnumerator_Reset
               (GridPieceObjFlyer___ChangeFlyingPos_d__18_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjFlyer_<_ChangeFlyingPos>d__18_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjFlyer.<_ChangeFlyingPos>d__18 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjFlyer.<_MyUpdate>d__19 :: private bool MoveNext() { } | RVA 0x42E300 | VA 0x18042E300 | Ghidra 函数: GridPieceObjFlyer.<_MyUpdate>d__19$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjFlyer_<_MyUpdate>d__19__MoveNext
               (GridPieceObjFlyer___MyUpdate_d__19_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  GridPieceObjFlyer_o *__this_00;
  GridPieceInst_o *pGVar3;
  BattleSaveData_o *pBVar4;
  LevelMgr_o *pLVar5;
  code *pcVar6;
  bool bVar7;
  undefined uVar8;
  longlong lVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  
  if (DAT_183441ff3 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183441ff3 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18042e50a;
    fVar1 = (pBVar4->fields).ElapsedTime;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar5 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar5 == (LevelMgr_o *)0x0) ||
       (fVar11 = LevelMgr__GetTurnLen(pLVar5,(MethodInfo *)0x0),
       __this_00 == (GridPieceObjFlyer_o *)0x0)) goto LAB_18042e50a;
    bVar7 = (__this_00->fields).IsFlying != false;
    lVar10 = 0x1b0;
    if (bVar7) {
      lVar10 = 0x1b8;
    }
    lVar9 = 0x1ac;
    if (bVar7) {
      lVar9 = 0x1b4;
    }
    fVar12 = UnityEngine_Random__Range
                       (*(float *)((longlong)&__this_00->klass + lVar9),
                        *(float *)((longlong)&__this_00->klass + lVar10),(MethodInfo *)0x0);
    (__this->fields)._nextFlyTime_5__2 = fVar12 * fVar11 + fVar1;
  }
  else {
    if ((iVar2 != 1) && (iVar2 != 2)) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjFlyer_o *)0x0) goto LAB_18042e50a;
  }
  pGVar3 = (__this_00->fields).super.Inst;
  if (pGVar3 == (GridPieceInst_o *)0x0) {
LAB_18042e50a:
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    uVar8 = (*pcVar6)();
    return (bool)uVar8;
  }
  if ((pGVar3->fields).CurState == 1) {
    return false;
  }
  if ((pGVar3->fields).CurState == 4) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
  }
  else {
    pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18042e50a;
    fVar1 = (pBVar4->fields).ElapsedTime;
    if (((__this->fields)._nextFlyTime_5__2 <= fVar1) &&
       (bVar7 = GridPieceInst__IsFrozen((__this_00->fields).super.Inst,(MethodInfo *)0x0), !bVar7))
    {
      GridPieceObjFlyer__SetFlying
                (__this_00,(__this_00->fields).IsFlying == bVar7,false,(MethodInfo *)0x0);
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar5 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_18042e50a;
      fVar11 = LevelMgr__GetTurnLen(pLVar5,(MethodInfo *)0x0);
      fVar12 = GridPieceObjFlyer__PickRandomCycle(__this_00,(MethodInfo *)0x0);
      (__this->fields)._nextFlyTime_5__2 = fVar12 * fVar11 + fVar1;
    }
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
  }
  return true;
}

/* ==================== GridPieceObjFlyer.<_MyUpdate>d__19 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x42E510 | VA 0x18042E510 | Ghidra 函数: GridPieceObjFlyer.<_MyUpdate>d__19$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjFlyer_<_MyUpdate>d__19__System_Collections_IEnumerator_Reset
               (GridPieceObjFlyer___MyUpdate_d__19_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjFlyer_<_MyUpdate>d__19_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
